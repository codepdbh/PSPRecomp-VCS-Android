#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0150[4089] = {
    1, 0, 2, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7,
    0, 8, 0, 0, 0, 9, 0, 0, 0, 10, 0, 11, 0, 0, 0, 0, 0, 12, 0, 13, 0, 0, 14, 15, 0, 0, 0, 0, 16, 0, 17, 0,
    0, 18, 19, 0, 0, 0, 0, 20, 0, 21, 0, 0, 22, 23, 0, 0, 0, 0, 24, 0, 25, 0, 0, 26, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 29, 0, 0,
    0, 0, 0, 0, 0, 0, 30, 0, 0, 31, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 34, 0, 35, 0, 36, 0, 37, 0, 38,
    0, 0, 39, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 0, 41, 0, 42, 0, 0, 43, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0,
    0, 0, 0, 0, 45, 0, 46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 47, 0, 48, 0, 49, 0, 50, 0, 0, 0, 0, 0, 0, 0, 51,
    0, 0, 52, 0, 0, 0, 53, 0, 0, 54, 0, 55, 0, 0, 56, 0, 57, 0, 0, 58, 0, 59, 0, 60, 0, 0, 0, 0, 0, 0, 61, 0,
    0, 0, 62, 0, 0, 63, 0, 64, 0, 0, 65, 0, 0, 66, 0, 0, 67, 0, 68, 0, 0, 69, 0, 70, 0, 71, 0, 0, 0, 72, 0, 0,
    73, 74, 0, 0, 75, 0, 76, 77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 78, 0, 0, 79, 0, 0, 0, 80, 0, 0, 81, 0, 82, 0, 83,
    0, 84, 0, 0, 0, 0, 0, 0, 85, 0, 0, 0, 86, 0, 0, 87, 0, 88, 0, 0, 89, 0, 0, 90, 0, 0, 91, 0, 0, 92, 0, 0,
    0, 0, 0, 0, 93, 0, 0, 0, 0, 94, 0, 0, 95, 0, 0, 96, 0, 0, 97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 0, 99, 0,
    0, 0, 100, 0, 101, 0, 102, 0, 0, 0, 0, 0, 0, 103, 0, 104, 0, 105, 0, 0, 0, 0, 0, 106, 0, 0, 107, 0, 108, 0, 0, 0,
    109, 0, 0, 0, 110, 0, 0, 0, 0, 111, 0, 0, 0, 112, 0, 113, 0, 0, 0, 0, 0, 114, 0, 0, 0, 0, 115, 0, 0, 0, 0, 116,
    0, 0, 0, 0, 117, 0, 0, 0, 0, 118, 0, 119, 0, 0, 0, 0, 120, 0, 0, 0, 0, 0, 0, 0, 121, 0, 0, 122, 0, 0, 0, 0,
    0, 0, 123, 0, 0, 0, 124, 0, 0, 125, 0, 0, 0, 0, 126, 0, 0, 0, 0, 127, 0, 0, 128, 0, 0, 0, 0, 129, 0, 0, 0, 0,
    0, 0, 0, 0, 130, 0, 0, 131, 0, 0, 0, 0, 0, 0, 0, 132, 0, 0, 0, 0, 0, 0, 133, 134, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 135, 0, 0, 136, 0, 0, 137, 0, 0, 138, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139,
    0, 0, 0, 140, 0, 0, 0, 141, 0, 0, 0, 142, 0, 0, 143, 0, 0, 144, 0, 0, 0, 0, 145, 0, 0, 0, 146, 0, 0, 0, 147, 0,
    148, 0, 0, 0, 149, 0, 0, 0, 150, 0, 0, 151, 0, 152, 0, 0, 0, 0, 153, 0, 0, 0, 154, 0, 0, 155, 0, 0, 0, 156, 0, 157,
    0, 158, 0, 159, 0, 0, 160, 0, 161, 0, 162, 0, 0, 0, 163, 0, 0, 0, 0, 164, 0, 0, 165, 0, 166, 0, 167, 0, 0, 168, 0, 169,
    0, 0, 170, 171, 0, 0, 172, 0, 0, 0, 0, 0, 173, 0, 174, 0, 0, 0, 0, 175, 0, 176, 0, 0, 0, 0, 177, 0, 178, 0, 0, 0,
    0, 179, 0, 0, 0, 0, 0, 0, 180, 181, 0, 182, 0, 0, 183, 0, 0, 0, 0, 0, 0, 0, 0, 0, 184, 0, 0, 0, 0, 0, 0, 0,
    185, 0, 0, 0, 0, 186, 0, 0, 0, 0, 187, 0, 0, 0, 0, 0, 0, 188, 0, 0, 189, 0, 0, 0, 190, 0, 0, 0, 191, 0, 0, 192,
    0, 193, 0, 194, 0, 195, 0, 0, 0, 0, 196, 0, 197, 0, 198, 0, 199, 0, 0, 0, 200, 0, 201, 0, 0, 0, 202, 0, 203, 0, 0, 0,
    0, 0, 0, 204, 0, 205, 0, 206, 0, 0, 207, 0, 0, 208, 0, 209, 0, 210, 0, 0, 0, 211, 0, 212, 0, 0, 0, 0, 0, 213, 0, 0,
    0, 0, 214, 0, 0, 215, 0, 216, 217, 0, 218, 0, 0, 219, 0, 0, 0, 0, 0, 220, 0, 221, 0, 222, 0, 0, 0, 223, 0, 224, 0, 0,
    225, 0, 226, 0, 0, 0, 0, 0, 0, 0, 0, 0, 227, 0, 228, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 229, 0, 230, 0, 231, 0,
    0, 0, 232, 0, 0, 0, 233, 234, 0, 0, 235, 0, 236, 0, 0, 237, 0, 0, 238, 0, 0, 239, 0, 0, 240, 0, 241, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 242, 0, 0, 0, 0, 0, 0, 243, 0, 0, 244, 0, 0, 0, 0, 0, 245, 0, 0, 246, 0, 0, 0, 247, 0,
    0, 0, 0, 0, 0, 248, 0, 249, 0, 0, 0, 0, 0, 250, 0, 0, 0, 251, 0, 0, 0, 252, 0, 0, 253, 0, 0, 0, 0, 0, 0, 0,
    0, 254, 0, 0, 255, 0, 0, 0, 256, 0, 0, 0, 0, 257, 0, 0, 0, 0, 0, 0, 0, 258, 0, 0, 0, 259, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 260, 0, 0, 0, 261, 0, 0, 262, 0, 0, 263, 0, 0, 264, 0, 0, 265, 0, 0, 266, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 267, 0, 0, 0, 0, 0, 268, 269, 0, 270, 0, 271, 0, 0, 272, 0, 0, 273, 0, 0, 0, 0, 0, 274,
    0, 0, 0, 0, 0, 275, 0, 276, 0, 0, 277, 0, 0, 278, 0, 0, 279, 0, 280, 0, 0, 0, 281, 0, 0, 0, 282, 0, 283, 0, 0, 0,
    0, 284, 0, 0, 0, 0, 0, 0, 0, 285, 0, 286, 0, 0, 0, 0, 0, 0, 287, 0, 0, 0, 0, 0, 0, 0, 288, 0, 289, 0, 0, 0,
    0, 0, 290, 0, 0, 291, 0, 292, 0, 293, 0, 294, 0, 295, 0, 0, 296, 0, 0, 297, 0, 298, 0, 0, 0, 0, 0, 299, 0, 300, 0, 0,
    0, 0, 0, 0, 301, 0, 302, 0, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 0, 304, 0, 0, 0, 305, 0, 306, 0, 0, 307, 0, 0,
    308, 0, 0, 0, 0, 0, 309, 0, 310, 0, 0, 0, 0, 0, 0, 0, 0, 311, 0, 0, 0, 312, 0, 0, 313, 0, 0, 314, 0, 315, 0, 0,
    316, 0, 0, 0, 317, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 318, 0, 0, 0, 0, 0, 0, 0, 319, 0, 0, 320, 0, 0, 321,
    0, 322, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 323, 0, 0, 0, 0, 0, 0, 0, 0, 324, 0, 0, 325, 0, 0, 0,
    326, 0, 327, 0, 328, 0, 0, 329, 0, 0, 330, 0, 331, 332, 0, 333, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 334, 0, 335, 0,
    0, 0, 0, 0, 336, 0, 0, 0, 0, 0, 0, 337, 0, 0, 0, 338, 0, 0, 339, 0, 0, 0, 340, 0, 0, 341, 0, 0, 0, 0, 342, 0,
    0, 0, 343, 0, 0, 0, 344, 0, 0, 0, 345, 0, 0, 346, 0, 347, 0, 348, 0, 0, 0, 0, 349, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 350, 0, 0, 0, 0, 0, 351, 0, 352, 0, 353, 0, 0, 354, 355, 0, 356, 0, 0, 0, 0, 357, 0, 0, 0, 358, 0, 0, 0,
    359, 0, 0, 0, 0, 0, 0, 0, 0, 360, 0, 0, 361, 0, 362, 0, 0, 0, 0, 0, 0, 0, 363, 0, 364, 0, 0, 0, 0, 365, 0, 0,
    366, 0, 0, 0, 0, 0, 367, 0, 0, 368, 0, 0, 369, 0, 370, 0, 371, 0, 0, 372, 0, 373, 374, 0, 375, 0, 0, 376, 0, 0, 0, 377,
    0, 0, 378, 0, 0, 0, 0, 0, 0, 0, 379, 0, 0, 380, 0, 0, 0, 0, 0, 0, 381, 0, 0, 382, 0, 0, 0, 0, 383, 0, 0, 0,
    0, 384, 0, 0, 385, 386, 0, 0, 0, 0, 387, 0, 0, 0, 0, 0, 388, 0, 0, 0, 0, 0, 389, 0, 0, 0, 0, 0, 390, 0, 391, 0,
    0, 392, 0, 0, 393, 0, 394, 0, 395, 0, 0, 396, 0, 0, 397, 0, 0, 0, 0, 398, 0, 0, 0, 399, 0, 0, 400, 0, 0, 0, 0, 0,
    401, 0, 402, 0, 0, 403, 0, 0, 404, 0, 405, 0, 406, 0, 0, 407, 0, 0, 408, 0, 0, 0, 0, 409, 0, 0, 0, 410, 0, 0, 411, 0,
    0, 0, 0, 0, 412, 0, 0, 0, 0, 0, 413, 0, 0, 0, 0, 0, 414, 0, 415, 0, 0, 416, 0, 0, 417, 0, 418, 0, 419, 0, 0, 420,
    0, 0, 421, 0, 0, 0, 0, 422, 0, 0, 0, 423, 0, 0, 424, 0, 0, 0, 0, 0, 425, 0, 426, 0, 0, 427, 0, 0, 428, 0, 429, 0,
    430, 0, 0, 431, 0, 0, 432, 0, 0, 0, 0, 433, 0, 0, 0, 434, 0, 0, 435, 0, 0, 0, 0, 0, 436, 0, 437, 0, 0, 0, 438, 439,
    0, 0, 0, 0, 0, 0, 0, 440, 0, 441, 0, 0, 0, 0, 0, 0, 0, 0, 0, 442, 0, 0, 0, 0, 443, 0, 0, 0, 0, 0, 0, 444,
    0, 0, 0, 445, 0, 0, 446, 0, 0, 447, 0, 0, 0, 448, 0, 0, 449, 450, 0, 0, 0, 0, 0, 0, 451, 0, 452, 0, 0, 453, 0, 0,
    454, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 455, 0, 0, 0, 456, 0, 0, 457, 0, 0, 0, 0, 0, 0, 458, 0, 459, 0,
    460, 0, 0, 461, 0, 0, 462, 0, 463, 464, 0, 0, 465, 0, 0, 466, 0, 467, 0, 0, 0, 0, 0, 468, 0, 469, 0, 470, 0, 471, 0, 0,
    0, 472, 0, 473, 0, 474, 0, 475, 0, 0, 476, 0, 477, 0, 478, 0, 0, 479, 0, 0, 0, 0, 0, 480, 0, 0, 0, 0, 481, 0, 482, 0,
    0, 0, 483, 0, 484, 0, 0, 0, 0, 0, 0, 0, 485, 0, 0, 0, 0, 0, 486, 0, 487, 0, 488, 0, 0, 0, 0, 0, 0, 489, 490, 0,
    0, 0, 0, 491, 0, 0, 0, 492, 0, 0, 493, 0, 494, 0, 0, 0, 495, 0, 496, 0, 0, 497, 0, 0, 498, 0, 499, 0, 500, 0, 0, 501,
    0, 0, 502, 0, 0, 0, 0, 503, 0, 0, 504, 0, 0, 0, 0, 0, 0, 505, 0, 0, 0, 506, 0, 507, 0, 0, 508, 0, 0, 0, 0, 0,
    509, 0, 0, 0, 510, 0, 511, 0, 0, 0, 0, 0, 512, 0, 0, 513, 0, 0, 0, 0, 0, 514, 0, 0, 0, 515, 0, 516, 0, 0, 0, 0,
    0, 0, 517, 0, 0, 0, 0, 518, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 519, 0, 0, 520, 0, 0, 0, 0, 0, 521, 0, 0,
    522, 523, 0, 0, 0, 0, 0, 524, 0, 0, 0, 0, 525, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 526, 0, 0, 527, 0, 528, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 529, 0, 530, 0, 0, 0, 531, 0, 0, 0, 532, 0, 0, 0, 0, 0, 0, 0, 533, 0, 0, 534, 0, 0, 0,
    0, 0, 0, 535, 0, 536, 0, 537, 0, 0, 0, 0, 0, 0, 538, 0, 539, 0, 540, 0, 0, 0, 541, 0, 0, 0, 0, 0, 542, 0, 0, 0,
    0, 543, 0, 0, 544, 0, 0, 0, 545, 0, 0, 0, 0, 0, 546, 0, 0, 0, 0, 0, 547, 0, 0, 0, 0, 548, 549, 0, 550, 0, 551, 0,
    0, 0, 0, 552, 0, 0, 553, 0, 554, 0, 0, 0, 0, 0, 0, 0, 0, 555, 0, 556, 0, 0, 557, 0, 558, 0, 559, 0, 0, 560, 0, 0,
    0, 561, 0, 0, 0, 0, 0, 0, 0, 0, 562, 0, 0, 563, 0, 0, 564, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 565, 0,
    0, 0, 0, 0, 566, 0, 0, 0, 0, 0, 567, 0, 0, 0, 0, 568, 0, 0, 0, 0, 569, 0, 0, 0, 0, 0, 570, 0, 571, 0, 0, 572,
    0, 573, 0, 574, 0, 0, 0, 575, 0, 0, 576, 0, 577, 0, 0, 578, 0, 579, 0, 0, 0, 0, 0, 580, 0, 0, 0, 0, 581, 0, 0, 0,
    0, 582, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 583, 0, 0, 0, 0, 584, 0, 585, 0, 0, 0, 586, 0,
    0, 587, 0, 0, 0, 0, 0, 588, 0, 0, 0, 0, 589, 0, 0, 590, 0, 0, 591, 0, 0, 592, 0, 0, 593, 0, 0, 594, 0, 0, 595, 0,
    0, 0, 596, 0, 0, 597, 0, 598, 0, 599, 0, 0, 600, 0, 0, 0, 601, 0, 0, 602, 0, 603, 0, 0, 0, 604, 0, 605, 0, 0, 0, 0,
    0, 0, 0, 606, 0, 607, 0, 608, 0, 0, 609, 0, 610, 0, 0, 611, 0, 0, 0, 612, 0, 613, 0, 0, 614, 0, 615, 0, 616, 0, 617, 0,
    618, 619, 0, 0, 0, 620, 0, 621, 0, 0, 0, 0, 622, 0, 0, 623, 624, 0, 0, 0, 0, 0, 0, 625, 0, 0, 626, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 627, 0, 0, 628, 0, 0, 629, 0, 0, 0, 630, 0, 0, 631, 0, 632, 0, 0, 633, 0, 0,
    0, 0, 0, 0, 0, 634, 0, 0, 0, 0, 635, 0, 0, 0, 0, 636, 0, 0, 0, 637, 0, 0, 638, 0, 0, 639, 0, 0, 640, 0, 0, 0,
    0, 0, 641, 0, 0, 642, 0, 0, 643, 0, 0, 0, 644, 0, 0, 645, 0, 0, 0, 646, 0, 0, 647, 0, 648, 0, 649, 0, 0, 650, 0, 0,
    0, 651, 0, 0, 652, 0, 653, 0, 654, 0, 655, 0, 656, 0, 657, 0, 658, 0, 659, 0, 660, 0, 0, 661, 0, 662, 0, 663, 0, 664, 0, 0,
    0, 0, 0, 0, 665, 0, 0, 0, 0, 0, 0, 0, 666, 0, 0, 667, 0, 0, 668, 0, 0, 669, 0, 670, 0, 0, 671, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 672, 0, 0, 0, 673, 0, 0, 0, 674, 0, 675, 0, 0, 0, 0, 0, 0, 0, 676, 0, 0, 0, 0, 0, 0, 677, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 678, 0, 0, 0, 679, 0, 0, 0, 680, 0, 0, 0, 0, 0, 681, 0, 0, 0, 0, 682, 683,
    0, 0, 0, 0, 684, 0, 685, 0, 0, 0, 0, 0, 0, 686, 0, 687, 0, 688, 0, 0, 689, 0, 690, 0, 0, 691, 0, 0, 0, 692, 0, 693,
    0, 0, 694, 0, 695, 0, 696, 0, 697, 0, 698, 699, 0, 0, 0, 700, 0, 701, 0, 0, 0, 0, 702, 0, 0, 703, 704, 0, 0, 0, 0, 0,
    0, 705, 0, 0, 706, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 707, 0, 0, 708, 0, 0, 709, 0, 0,
    710, 0, 0, 711, 0, 712, 0, 713, 0, 714, 0, 715, 0, 0, 716, 0, 0, 0, 717, 0, 0, 0, 718, 0, 0, 0, 0, 0, 0, 719, 0, 0,
    0, 0, 0, 720, 0, 0, 0, 0, 0, 0, 721, 0, 0, 0, 0, 722, 0, 0, 0, 723, 0, 0, 724, 0, 0, 0, 725, 0, 726, 0, 0, 0,
    0, 0, 0, 0, 0, 727, 0, 728, 0, 0, 0, 0, 0, 0, 729, 0, 730, 0, 0, 0, 0, 0, 731, 0, 0, 732, 0, 0, 0, 0, 733, 0,
    0, 0, 0, 734, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 735, 0, 0, 0, 0, 736, 737, 0, 0, 738, 0, 0,
    739, 0, 0, 0, 0, 740, 0, 0, 0, 0, 741, 0, 0, 742, 0, 0, 743, 0, 0, 744, 0, 0, 745, 0, 0, 746, 0, 0, 747, 0, 0, 0,
    748, 0, 0, 749, 0, 750, 0, 751, 0, 0, 752, 0, 0, 0, 753, 0, 0, 754, 0, 755, 0, 0, 0, 756, 0, 757, 0, 0, 0, 0, 0, 0,
    0, 758, 0, 759, 0, 760, 0, 0, 761, 0, 762, 0, 0, 763, 0, 0, 0, 764, 0, 765, 0, 0, 766, 0, 767, 0, 768, 0, 769, 0, 770, 771,
    0, 0, 0, 772, 0, 773, 0, 0, 0, 0, 774, 0, 0, 775, 776, 0, 0, 0, 0, 0, 0, 777, 0, 0, 778, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 779, 0, 0, 780, 0, 0, 781, 0, 0, 0, 782, 0, 0, 783, 784, 0, 785, 0, 0, 0, 0, 0, 0,
    0, 786, 0, 0, 0, 787, 0, 0, 0, 0, 0, 788, 0, 789, 0, 0, 790, 0, 0, 791, 792, 0, 793, 0, 794, 0, 0, 0, 795, 0, 0, 796,
    0, 0, 0, 797, 0, 0, 0, 0, 798, 0, 0, 0, 799, 0, 0, 800, 0, 801, 0, 0, 0, 0, 802, 0, 803, 0, 0, 0, 804, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 805, 0, 0, 0, 806, 0, 0, 0, 807, 0, 0, 808, 0, 0, 809, 810, 0, 0, 0, 811, 0,
    0, 0, 812, 0, 0, 0, 0, 0, 813, 0, 814, 0, 0, 0, 0, 815, 0, 0, 0, 0, 0, 0, 816, 0, 0, 0, 0, 817, 0, 818, 0, 0,
    819, 0, 0, 0, 0, 820, 0, 0, 821, 0, 822, 0, 0, 0, 823, 0, 0, 0, 0, 824, 0, 0, 0, 0, 825, 0, 826, 0, 0, 0, 827, 0,
    0, 0, 0, 828, 0, 0, 829, 0, 830, 0, 0, 0, 0, 0, 831, 0, 0, 832, 0, 0, 0, 0, 0, 0, 833, 0, 0, 834, 0, 0, 835, 0,
    0, 836, 0, 0, 0, 0, 837, 0, 0, 0, 0, 838, 0, 0, 0, 839, 0, 0, 0, 840, 0, 0, 841, 0, 0, 0, 0, 842, 0, 843, 0, 0,
    0, 0, 0, 0, 0, 0, 844, 0, 0, 0, 845, 0, 0, 846, 0, 0, 847, 0, 0, 0, 0, 0, 0, 0, 0, 848, 0, 0, 0, 0, 0, 849,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 850, 0, 0, 0, 0, 0, 0, 851, 0, 852, 0, 853, 0, 854, 0, 0, 0, 855, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 856, 0, 0, 0, 0, 0, 857, 0, 0, 0, 0, 0, 858, 0, 0, 0, 859, 0, 0, 860, 0, 0, 0, 0, 0, 0, 0, 0,
    861, 0, 0, 0, 862, 0, 0, 0, 863, 0, 864, 0, 0, 0, 0, 0, 865, 0, 0, 0, 866, 0, 0, 867, 0, 0, 0, 0, 0, 0, 0, 0,
    868, 0, 0, 0, 869, 0, 0, 0, 870, 0, 871, 872, 0, 873, 0, 0, 0, 0, 0, 0, 0, 0, 0, 874, 0, 0, 0, 875, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 876, 0, 0, 0, 877, 0, 0, 0, 0, 0, 0, 0, 878, 0, 0, 0, 0, 0, 0, 879, 0, 0,
    0, 0, 880, 0, 0, 0, 881, 882, 0, 883, 0, 884, 0, 885, 0, 886, 0, 0, 0, 0, 0, 0, 887, 0, 0, 0, 888, 0, 0, 0, 0, 889,
    890, 0, 0, 891, 0, 0, 0, 892, 0, 0, 0, 0, 893, 894, 0, 0, 895, 0, 0, 0, 896, 0, 0, 0, 0, 897, 0, 0, 0, 898, 0, 899,
    0, 0, 0, 900, 0, 0, 0, 0, 901, 902, 0, 0, 903, 0, 0, 0, 904, 0, 0, 0, 0, 905, 906, 0, 0, 907, 0, 0, 908, 0, 909, 0,
    910, 0, 911, 0, 0, 0, 912, 0, 0, 913, 0, 0, 914, 0, 915, 916, 0, 917, 0, 0, 918, 919, 0, 920, 0, 921, 0, 922, 0, 923, 0, 0,
    0, 0, 0, 0, 924, 0, 925, 0, 0, 926, 0, 927, 0, 0, 928, 0, 0, 0, 0, 0, 0, 0, 929, 0, 0, 0, 0, 0, 0, 0, 930, 0,
    931, 0, 0, 0, 0, 0, 0, 932, 0, 0, 0, 933, 0, 0, 934, 0, 935, 0, 0, 0, 0, 0, 0, 0, 0, 936, 0, 0, 937, 0, 0, 0,
    0, 0, 0, 0, 938, 0, 939, 0, 0, 0, 0, 940, 0, 941, 0, 942, 0, 0, 943, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 944, 0, 0,
    945, 0, 0, 0, 946, 0, 0, 947, 0, 0, 948, 0, 0, 949, 0, 0, 0, 950, 0, 0, 951, 0, 0, 0, 0, 0, 0, 0, 0, 952, 953, 0,
    0, 0, 0, 954, 0, 0, 955, 0, 0, 0, 0, 0, 0, 0, 0, 0, 956, 0, 0, 0, 0, 957, 0, 0, 0, 0, 0, 0, 0, 0, 0, 958,
    0, 0, 0, 0, 0, 0, 0, 0, 959, 0, 0, 0, 0, 0, 960, 0, 0, 0, 0, 0, 0, 0, 961, 0, 0, 0, 0, 0, 0, 0, 962, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 963, 0, 964, 0, 0, 965, 0, 0, 966, 0, 0, 0, 0, 0, 0, 0, 967, 0, 0, 0, 0, 0, 0, 0,
    968, 0, 969, 970, 0, 971, 0, 0, 0, 972, 0, 0, 0, 0, 973, 0, 974, 0, 975, 0, 976, 0, 0, 0, 977, 0, 978, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 979, 0, 0, 0, 0, 0, 0, 0, 0, 0, 980, 0, 981, 0, 982, 0, 0, 0, 983, 0, 984, 0, 985, 0,
    986, 0, 0, 987, 0, 0, 0, 0, 0, 0, 988, 0, 0, 0, 0, 0, 989, 0, 990, 0, 0, 0, 0, 0, 991, 0, 0, 0, 992, 993, 0, 994,
    0, 0, 0, 995, 0, 996, 0, 0, 997, 0, 998, 0, 999, 0, 1000, 0, 1001, 0, 0, 0, 1002, 0, 0, 0, 1003, 0, 1004, 0, 0, 1005, 0, 1006,
    0, 1007, 0, 1008, 0, 1009, 0, 0, 0, 0, 0, 0, 1010, 0, 1011, 0, 1012, 0, 1013, 0, 0, 0, 1014, 0, 0, 1015, 0, 0, 0, 0, 0, 0,
    0, 0, 1016, 0, 0, 0, 0, 1017, 0, 0, 0, 1018, 0, 1019, 0, 1020, 0, 1021, 0, 1022, 0, 0, 0, 0, 0, 0, 0, 1023, 0, 1024, 0, 0,
    0, 0, 0, 0, 0, 1025, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1026, 0, 0, 0, 1027,
};
void recomp_unit_0150_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08A5C000u;
        entry_id = (entry_delta < 16356u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0150[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08A5C000;
    case 2u: goto L_08A5C008;
    case 3u: goto L_08A5C010;
    case 4u: goto L_08A5C03C;
    case 5u: goto L_08A5C048;
    case 6u: goto L_08A5C088;
    case 7u: goto L_08A5C0FC;
    case 8u: goto L_08A5C104;
    case 9u: goto L_08A5C114;
    case 10u: goto L_08A5C124;
    case 11u: goto L_08A5C12C;
    case 12u: goto L_08A5C144;
    case 13u: goto L_08A5C14C;
    case 14u: goto L_08A5C158;
    case 15u: goto L_08A5C15C;
    case 16u: goto L_08A5C170;
    case 17u: goto L_08A5C178;
    case 18u: goto L_08A5C184;
    case 19u: goto L_08A5C188;
    case 20u: goto L_08A5C19C;
    case 21u: goto L_08A5C1A4;
    case 22u: goto L_08A5C1B0;
    case 23u: goto L_08A5C1B4;
    case 24u: goto L_08A5C1C8;
    case 25u: goto L_08A5C1D0;
    case 26u: goto L_08A5C1DC;
    case 27u: goto L_08A5C244;
    case 28u: goto L_08A5C270;
    case 29u: goto L_08A5C274;
    case 30u: goto L_08A5C298;
    case 31u: goto L_08A5C2A4;
    case 32u: goto L_08A5C2AC;
    case 33u: goto L_08A5C2D0;
    case 34u: goto L_08A5C2DC;
    case 35u: goto L_08A5C2E4;
    case 36u: goto L_08A5C2EC;
    case 37u: goto L_08A5C2F4;
    case 38u: goto L_08A5C2FC;
    case 39u: goto L_08A5C308;
    case 40u: goto L_08A5C328;
    case 41u: goto L_08A5C340;
    case 42u: goto L_08A5C348;
    case 43u: goto L_08A5C354;
    case 44u: goto L_08A5C370;
    case 45u: goto L_08A5C390;
    case 46u: goto L_08A5C398;
    case 47u: goto L_08A5C3C4;
    case 48u: goto L_08A5C3CC;
    case 49u: goto L_08A5C3D4;
    case 50u: goto L_08A5C3DC;
    case 51u: goto L_08A5C3FC;
    case 52u: goto L_08A5C408;
    case 53u: goto L_08A5C418;
    case 54u: goto L_08A5C424;
    case 55u: goto L_08A5C42C;
    case 56u: goto L_08A5C438;
    case 57u: goto L_08A5C440;
    case 58u: goto L_08A5C44C;
    case 59u: goto L_08A5C454;
    case 60u: goto L_08A5C45C;
    case 61u: goto L_08A5C478;
    case 62u: goto L_08A5C488;
    case 63u: goto L_08A5C494;
    case 64u: goto L_08A5C49C;
    case 65u: goto L_08A5C4A8;
    case 66u: goto L_08A5C4B4;
    case 67u: goto L_08A5C4C0;
    case 68u: goto L_08A5C4C8;
    case 69u: goto L_08A5C4D4;
    case 70u: goto L_08A5C4DC;
    case 71u: goto L_08A5C4E4;
    case 72u: goto L_08A5C4F4;
    case 73u: goto L_08A5C500;
    case 74u: goto L_08A5C504;
    case 75u: goto L_08A5C510;
    case 76u: goto L_08A5C518;
    case 77u: goto L_08A5C51C;
    case 78u: goto L_08A5C544;
    case 79u: goto L_08A5C550;
    case 80u: goto L_08A5C560;
    case 81u: goto L_08A5C56C;
    case 82u: goto L_08A5C574;
    case 83u: goto L_08A5C57C;
    case 84u: goto L_08A5C584;
    case 85u: goto L_08A5C5A0;
    case 86u: goto L_08A5C5B0;
    case 87u: goto L_08A5C5BC;
    case 88u: goto L_08A5C5C4;
    case 89u: goto L_08A5C5D0;
    case 90u: goto L_08A5C5DC;
    case 91u: goto L_08A5C5E8;
    case 92u: goto L_08A5C5F4;
    case 93u: goto L_08A5C610;
    case 94u: goto L_08A5C624;
    case 95u: goto L_08A5C630;
    case 96u: goto L_08A5C63C;
    case 97u: goto L_08A5C648;
    case 98u: goto L_08A5C670;
    case 99u: goto L_08A5C678;
    case 100u: goto L_08A5C688;
    case 101u: goto L_08A5C690;
    case 102u: goto L_08A5C698;
    case 103u: goto L_08A5C6B4;
    case 104u: goto L_08A5C6BC;
    case 105u: goto L_08A5C6C4;
    case 106u: goto L_08A5C6DC;
    case 107u: goto L_08A5C6E8;
    case 108u: goto L_08A5C6F0;
    case 109u: goto L_08A5C700;
    case 110u: goto L_08A5C710;
    case 111u: goto L_08A5C724;
    case 112u: goto L_08A5C734;
    case 113u: goto L_08A5C73C;
    case 114u: goto L_08A5C754;
    case 115u: goto L_08A5C768;
    case 116u: goto L_08A5C77C;
    case 117u: goto L_08A5C790;
    case 118u: goto L_08A5C7A4;
    case 119u: goto L_08A5C7AC;
    case 120u: goto L_08A5C7C0;
    case 121u: goto L_08A5C7E0;
    case 122u: goto L_08A5C7EC;
    case 123u: goto L_08A5C808;
    case 124u: goto L_08A5C818;
    case 125u: goto L_08A5C824;
    case 126u: goto L_08A5C838;
    case 127u: goto L_08A5C84C;
    case 128u: goto L_08A5C858;
    case 129u: goto L_08A5C86C;
    case 130u: goto L_08A5C890;
    case 131u: goto L_08A5C89C;
    case 132u: goto L_08A5C8BC;
    case 133u: goto L_08A5C8D8;
    case 134u: goto L_08A5C8DC;
    case 135u: goto L_08A5C924;
    case 136u: goto L_08A5C930;
    case 137u: goto L_08A5C93C;
    case 138u: goto L_08A5C948;
    case 139u: goto L_08A5C97C;
    case 140u: goto L_08A5C98C;
    case 141u: goto L_08A5C99C;
    case 142u: goto L_08A5C9AC;
    case 143u: goto L_08A5C9B8;
    case 144u: goto L_08A5C9C4;
    case 145u: goto L_08A5C9D8;
    case 146u: goto L_08A5C9E8;
    case 147u: goto L_08A5C9F8;
    case 148u: goto L_08A5CA00;
    case 149u: goto L_08A5CA10;
    case 150u: goto L_08A5CA20;
    case 151u: goto L_08A5CA2C;
    case 152u: goto L_08A5CA34;
    case 153u: goto L_08A5CA48;
    case 154u: goto L_08A5CA58;
    case 155u: goto L_08A5CA64;
    case 156u: goto L_08A5CA74;
    case 157u: goto L_08A5CA7C;
    case 158u: goto L_08A5CA84;
    case 159u: goto L_08A5CA8C;
    case 160u: goto L_08A5CA98;
    case 161u: goto L_08A5CAA0;
    case 162u: goto L_08A5CAA8;
    case 163u: goto L_08A5CAB8;
    case 164u: goto L_08A5CACC;
    case 165u: goto L_08A5CAD8;
    case 166u: goto L_08A5CAE0;
    case 167u: goto L_08A5CAE8;
    case 168u: goto L_08A5CAF4;
    case 169u: goto L_08A5CAFC;
    case 170u: goto L_08A5CB08;
    case 171u: goto L_08A5CB0C;
    case 172u: goto L_08A5CB18;
    case 173u: goto L_08A5CB30;
    case 174u: goto L_08A5CB38;
    case 175u: goto L_08A5CB4C;
    case 176u: goto L_08A5CB54;
    case 177u: goto L_08A5CB68;
    case 178u: goto L_08A5CB70;
    case 179u: goto L_08A5CB84;
    case 180u: goto L_08A5CBA0;
    case 181u: goto L_08A5CBA4;
    case 182u: goto L_08A5CBAC;
    case 183u: goto L_08A5CBB8;
    case 184u: goto L_08A5CBE0;
    case 185u: goto L_08A5CC00;
    case 186u: goto L_08A5CC14;
    case 187u: goto L_08A5CC28;
    case 188u: goto L_08A5CC44;
    case 189u: goto L_08A5CC50;
    case 190u: goto L_08A5CC60;
    case 191u: goto L_08A5CC70;
    case 192u: goto L_08A5CC7C;
    case 193u: goto L_08A5CC84;
    case 194u: goto L_08A5CC8C;
    case 195u: goto L_08A5CC94;
    case 196u: goto L_08A5CCA8;
    case 197u: goto L_08A5CCB0;
    case 198u: goto L_08A5CCB8;
    case 199u: goto L_08A5CCC0;
    case 200u: goto L_08A5CCD0;
    case 201u: goto L_08A5CCD8;
    case 202u: goto L_08A5CCE8;
    case 203u: goto L_08A5CCF0;
    case 204u: goto L_08A5CD0C;
    case 205u: goto L_08A5CD14;
    case 206u: goto L_08A5CD1C;
    case 207u: goto L_08A5CD28;
    case 208u: goto L_08A5CD34;
    case 209u: goto L_08A5CD3C;
    case 210u: goto L_08A5CD44;
    case 211u: goto L_08A5CD54;
    case 212u: goto L_08A5CD5C;
    case 213u: goto L_08A5CD74;
    case 214u: goto L_08A5CD88;
    case 215u: goto L_08A5CD94;
    case 216u: goto L_08A5CD9C;
    case 217u: goto L_08A5CDA0;
    case 218u: goto L_08A5CDA8;
    case 219u: goto L_08A5CDB4;
    case 220u: goto L_08A5CDCC;
    case 221u: goto L_08A5CDD4;
    case 222u: goto L_08A5CDDC;
    case 223u: goto L_08A5CDEC;
    case 224u: goto L_08A5CDF4;
    case 225u: goto L_08A5CE00;
    case 226u: goto L_08A5CE08;
    case 227u: goto L_08A5CE30;
    case 228u: goto L_08A5CE38;
    case 229u: goto L_08A5CE68;
    case 230u: goto L_08A5CE70;
    case 231u: goto L_08A5CE78;
    case 232u: goto L_08A5CE88;
    case 233u: goto L_08A5CE98;
    case 234u: goto L_08A5CE9C;
    case 235u: goto L_08A5CEA8;
    case 236u: goto L_08A5CEB0;
    case 237u: goto L_08A5CEBC;
    case 238u: goto L_08A5CEC8;
    case 239u: goto L_08A5CED4;
    case 240u: goto L_08A5CEE0;
    case 241u: goto L_08A5CEE8;
    case 242u: goto L_08A5CF1C;
    case 243u: goto L_08A5CF38;
    case 244u: goto L_08A5CF44;
    case 245u: goto L_08A5CF5C;
    case 246u: goto L_08A5CF68;
    case 247u: goto L_08A5CF78;
    case 248u: goto L_08A5CF94;
    case 249u: goto L_08A5CF9C;
    case 250u: goto L_08A5CFB4;
    case 251u: goto L_08A5CFC4;
    case 252u: goto L_08A5CFD4;
    case 253u: goto L_08A5CFE0;
    case 254u: goto L_08A5D004;
    case 255u: goto L_08A5D010;
    case 256u: goto L_08A5D020;
    case 257u: goto L_08A5D034;
    case 258u: goto L_08A5D054;
    case 259u: goto L_08A5D064;
    case 260u: goto L_08A5D09C;
    case 261u: goto L_08A5D0AC;
    case 262u: goto L_08A5D0B8;
    case 263u: goto L_08A5D0C4;
    case 264u: goto L_08A5D0D0;
    case 265u: goto L_08A5D0DC;
    case 266u: goto L_08A5D0E8;
    case 267u: goto L_08A5D120;
    case 268u: goto L_08A5D138;
    case 269u: goto L_08A5D13C;
    case 270u: goto L_08A5D144;
    case 271u: goto L_08A5D14C;
    case 272u: goto L_08A5D158;
    case 273u: goto L_08A5D164;
    case 274u: goto L_08A5D17C;
    case 275u: goto L_08A5D194;
    case 276u: goto L_08A5D19C;
    case 277u: goto L_08A5D1A8;
    case 278u: goto L_08A5D1B4;
    case 279u: goto L_08A5D1C0;
    case 280u: goto L_08A5D1C8;
    case 281u: goto L_08A5D1D8;
    case 282u: goto L_08A5D1E8;
    case 283u: goto L_08A5D1F0;
    case 284u: goto L_08A5D204;
    case 285u: goto L_08A5D224;
    case 286u: goto L_08A5D22C;
    case 287u: goto L_08A5D248;
    case 288u: goto L_08A5D268;
    case 289u: goto L_08A5D270;
    case 290u: goto L_08A5D288;
    case 291u: goto L_08A5D294;
    case 292u: goto L_08A5D29C;
    case 293u: goto L_08A5D2A4;
    case 294u: goto L_08A5D2AC;
    case 295u: goto L_08A5D2B4;
    case 296u: goto L_08A5D2C0;
    case 297u: goto L_08A5D2CC;
    case 298u: goto L_08A5D2D4;
    case 299u: goto L_08A5D2EC;
    case 300u: goto L_08A5D2F4;
    case 301u: goto L_08A5D310;
    case 302u: goto L_08A5D318;
    case 303u: goto L_08A5D334;
    case 304u: goto L_08A5D350;
    case 305u: goto L_08A5D360;
    case 306u: goto L_08A5D368;
    case 307u: goto L_08A5D374;
    case 308u: goto L_08A5D380;
    case 309u: goto L_08A5D398;
    case 310u: goto L_08A5D3A0;
    case 311u: goto L_08A5D3C4;
    case 312u: goto L_08A5D3D4;
    case 313u: goto L_08A5D3E0;
    case 314u: goto L_08A5D3EC;
    case 315u: goto L_08A5D3F4;
    case 316u: goto L_08A5D400;
    case 317u: goto L_08A5D410;
    case 318u: goto L_08A5D444;
    case 319u: goto L_08A5D464;
    case 320u: goto L_08A5D470;
    case 321u: goto L_08A5D47C;
    case 322u: goto L_08A5D484;
    case 323u: goto L_08A5D4C0;
    case 324u: goto L_08A5D4E4;
    case 325u: goto L_08A5D4F0;
    case 326u: goto L_08A5D500;
    case 327u: goto L_08A5D508;
    case 328u: goto L_08A5D510;
    case 329u: goto L_08A5D51C;
    case 330u: goto L_08A5D528;
    case 331u: goto L_08A5D530;
    case 332u: goto L_08A5D534;
    case 333u: goto L_08A5D53C;
    case 334u: goto L_08A5D570;
    case 335u: goto L_08A5D578;
    case 336u: goto L_08A5D590;
    case 337u: goto L_08A5D5AC;
    case 338u: goto L_08A5D5BC;
    case 339u: goto L_08A5D5C8;
    case 340u: goto L_08A5D5D8;
    case 341u: goto L_08A5D5E4;
    case 342u: goto L_08A5D5F8;
    case 343u: goto L_08A5D608;
    case 344u: goto L_08A5D618;
    case 345u: goto L_08A5D628;
    case 346u: goto L_08A5D634;
    case 347u: goto L_08A5D63C;
    case 348u: goto L_08A5D644;
    case 349u: goto L_08A5D658;
    case 350u: goto L_08A5D68C;
    case 351u: goto L_08A5D6A4;
    case 352u: goto L_08A5D6AC;
    case 353u: goto L_08A5D6B4;
    case 354u: goto L_08A5D6C0;
    case 355u: goto L_08A5D6C4;
    case 356u: goto L_08A5D6CC;
    case 357u: goto L_08A5D6E0;
    case 358u: goto L_08A5D6F0;
    case 359u: goto L_08A5D700;
    case 360u: goto L_08A5D724;
    case 361u: goto L_08A5D730;
    case 362u: goto L_08A5D738;
    case 363u: goto L_08A5D758;
    case 364u: goto L_08A5D760;
    case 365u: goto L_08A5D774;
    case 366u: goto L_08A5D780;
    case 367u: goto L_08A5D798;
    case 368u: goto L_08A5D7A4;
    case 369u: goto L_08A5D7B0;
    case 370u: goto L_08A5D7B8;
    case 371u: goto L_08A5D7C0;
    case 372u: goto L_08A5D7CC;
    case 373u: goto L_08A5D7D4;
    case 374u: goto L_08A5D7D8;
    case 375u: goto L_08A5D7E0;
    case 376u: goto L_08A5D7EC;
    case 377u: goto L_08A5D7FC;
    case 378u: goto L_08A5D808;
    case 379u: goto L_08A5D828;
    case 380u: goto L_08A5D834;
    case 381u: goto L_08A5D850;
    case 382u: goto L_08A5D85C;
    case 383u: goto L_08A5D870;
    case 384u: goto L_08A5D884;
    case 385u: goto L_08A5D890;
    case 386u: goto L_08A5D894;
    case 387u: goto L_08A5D8A8;
    case 388u: goto L_08A5D8C0;
    case 389u: goto L_08A5D8D8;
    case 390u: goto L_08A5D8F0;
    case 391u: goto L_08A5D8F8;
    case 392u: goto L_08A5D904;
    case 393u: goto L_08A5D910;
    case 394u: goto L_08A5D918;
    case 395u: goto L_08A5D920;
    case 396u: goto L_08A5D92C;
    case 397u: goto L_08A5D938;
    case 398u: goto L_08A5D94C;
    case 399u: goto L_08A5D95C;
    case 400u: goto L_08A5D968;
    case 401u: goto L_08A5D980;
    case 402u: goto L_08A5D988;
    case 403u: goto L_08A5D994;
    case 404u: goto L_08A5D9A0;
    case 405u: goto L_08A5D9A8;
    case 406u: goto L_08A5D9B0;
    case 407u: goto L_08A5D9BC;
    case 408u: goto L_08A5D9C8;
    case 409u: goto L_08A5D9DC;
    case 410u: goto L_08A5D9EC;
    case 411u: goto L_08A5D9F8;
    case 412u: goto L_08A5DA10;
    case 413u: goto L_08A5DA28;
    case 414u: goto L_08A5DA40;
    case 415u: goto L_08A5DA48;
    case 416u: goto L_08A5DA54;
    case 417u: goto L_08A5DA60;
    case 418u: goto L_08A5DA68;
    case 419u: goto L_08A5DA70;
    case 420u: goto L_08A5DA7C;
    case 421u: goto L_08A5DA88;
    case 422u: goto L_08A5DA9C;
    case 423u: goto L_08A5DAAC;
    case 424u: goto L_08A5DAB8;
    case 425u: goto L_08A5DAD0;
    case 426u: goto L_08A5DAD8;
    case 427u: goto L_08A5DAE4;
    case 428u: goto L_08A5DAF0;
    case 429u: goto L_08A5DAF8;
    case 430u: goto L_08A5DB00;
    case 431u: goto L_08A5DB0C;
    case 432u: goto L_08A5DB18;
    case 433u: goto L_08A5DB2C;
    case 434u: goto L_08A5DB3C;
    case 435u: goto L_08A5DB48;
    case 436u: goto L_08A5DB60;
    case 437u: goto L_08A5DB68;
    case 438u: goto L_08A5DB78;
    case 439u: goto L_08A5DB7C;
    case 440u: goto L_08A5DB9C;
    case 441u: goto L_08A5DBA4;
    case 442u: goto L_08A5DBCC;
    case 443u: goto L_08A5DBE0;
    case 444u: goto L_08A5DBFC;
    case 445u: goto L_08A5DC0C;
    case 446u: goto L_08A5DC18;
    case 447u: goto L_08A5DC24;
    case 448u: goto L_08A5DC34;
    case 449u: goto L_08A5DC40;
    case 450u: goto L_08A5DC44;
    case 451u: goto L_08A5DC60;
    case 452u: goto L_08A5DC68;
    case 453u: goto L_08A5DC74;
    case 454u: goto L_08A5DC80;
    case 455u: goto L_08A5DCB8;
    case 456u: goto L_08A5DCC8;
    case 457u: goto L_08A5DCD4;
    case 458u: goto L_08A5DCF0;
    case 459u: goto L_08A5DCF8;
    case 460u: goto L_08A5DD00;
    case 461u: goto L_08A5DD0C;
    case 462u: goto L_08A5DD18;
    case 463u: goto L_08A5DD20;
    case 464u: goto L_08A5DD24;
    case 465u: goto L_08A5DD30;
    case 466u: goto L_08A5DD3C;
    case 467u: goto L_08A5DD44;
    case 468u: goto L_08A5DD5C;
    case 469u: goto L_08A5DD64;
    case 470u: goto L_08A5DD6C;
    case 471u: goto L_08A5DD74;
    case 472u: goto L_08A5DD84;
    case 473u: goto L_08A5DD8C;
    case 474u: goto L_08A5DD94;
    case 475u: goto L_08A5DD9C;
    case 476u: goto L_08A5DDA8;
    case 477u: goto L_08A5DDB0;
    case 478u: goto L_08A5DDB8;
    case 479u: goto L_08A5DDC4;
    case 480u: goto L_08A5DDDC;
    case 481u: goto L_08A5DDF0;
    case 482u: goto L_08A5DDF8;
    case 483u: goto L_08A5DE08;
    case 484u: goto L_08A5DE10;
    case 485u: goto L_08A5DE30;
    case 486u: goto L_08A5DE48;
    case 487u: goto L_08A5DE50;
    case 488u: goto L_08A5DE58;
    case 489u: goto L_08A5DE74;
    case 490u: goto L_08A5DE78;
    case 491u: goto L_08A5DE8C;
    case 492u: goto L_08A5DE9C;
    case 493u: goto L_08A5DEA8;
    case 494u: goto L_08A5DEB0;
    case 495u: goto L_08A5DEC0;
    case 496u: goto L_08A5DEC8;
    case 497u: goto L_08A5DED4;
    case 498u: goto L_08A5DEE0;
    case 499u: goto L_08A5DEE8;
    case 500u: goto L_08A5DEF0;
    case 501u: goto L_08A5DEFC;
    case 502u: goto L_08A5DF08;
    case 503u: goto L_08A5DF1C;
    case 504u: goto L_08A5DF28;
    case 505u: goto L_08A5DF44;
    case 506u: goto L_08A5DF54;
    case 507u: goto L_08A5DF5C;
    case 508u: goto L_08A5DF68;
    case 509u: goto L_08A5DF80;
    case 510u: goto L_08A5DF90;
    case 511u: goto L_08A5DF98;
    case 512u: goto L_08A5DFB0;
    case 513u: goto L_08A5DFBC;
    case 514u: goto L_08A5DFD4;
    case 515u: goto L_08A5DFE4;
    case 516u: goto L_08A5DFEC;
    case 517u: goto L_08A5E008;
    case 518u: goto L_08A5E01C;
    case 519u: goto L_08A5E050;
    case 520u: goto L_08A5E05C;
    case 521u: goto L_08A5E074;
    case 522u: goto L_08A5E080;
    case 523u: goto L_08A5E084;
    case 524u: goto L_08A5E09C;
    case 525u: goto L_08A5E0B0;
    case 526u: goto L_08A5E0DC;
    case 527u: goto L_08A5E0E8;
    case 528u: goto L_08A5E0F0;
    case 529u: goto L_08A5E11C;
    case 530u: goto L_08A5E124;
    case 531u: goto L_08A5E134;
    case 532u: goto L_08A5E144;
    case 533u: goto L_08A5E164;
    case 534u: goto L_08A5E170;
    case 535u: goto L_08A5E18C;
    case 536u: goto L_08A5E194;
    case 537u: goto L_08A5E19C;
    case 538u: goto L_08A5E1B8;
    case 539u: goto L_08A5E1C0;
    case 540u: goto L_08A5E1C8;
    case 541u: goto L_08A5E1D8;
    case 542u: goto L_08A5E1F0;
    case 543u: goto L_08A5E204;
    case 544u: goto L_08A5E210;
    case 545u: goto L_08A5E220;
    case 546u: goto L_08A5E238;
    case 547u: goto L_08A5E250;
    case 548u: goto L_08A5E264;
    case 549u: goto L_08A5E268;
    case 550u: goto L_08A5E270;
    case 551u: goto L_08A5E278;
    case 552u: goto L_08A5E28C;
    case 553u: goto L_08A5E298;
    case 554u: goto L_08A5E2A0;
    case 555u: goto L_08A5E2C4;
    case 556u: goto L_08A5E2CC;
    case 557u: goto L_08A5E2D8;
    case 558u: goto L_08A5E2E0;
    case 559u: goto L_08A5E2E8;
    case 560u: goto L_08A5E2F4;
    case 561u: goto L_08A5E304;
    case 562u: goto L_08A5E328;
    case 563u: goto L_08A5E334;
    case 564u: goto L_08A5E340;
    case 565u: goto L_08A5E378;
    case 566u: goto L_08A5E390;
    case 567u: goto L_08A5E3A8;
    case 568u: goto L_08A5E3BC;
    case 569u: goto L_08A5E3D0;
    case 570u: goto L_08A5E3E8;
    case 571u: goto L_08A5E3F0;
    case 572u: goto L_08A5E3FC;
    case 573u: goto L_08A5E404;
    case 574u: goto L_08A5E40C;
    case 575u: goto L_08A5E41C;
    case 576u: goto L_08A5E428;
    case 577u: goto L_08A5E430;
    case 578u: goto L_08A5E43C;
    case 579u: goto L_08A5E444;
    case 580u: goto L_08A5E45C;
    case 581u: goto L_08A5E470;
    case 582u: goto L_08A5E484;
    case 583u: goto L_08A5E4CC;
    case 584u: goto L_08A5E4E0;
    case 585u: goto L_08A5E4E8;
    case 586u: goto L_08A5E4F8;
    case 587u: goto L_08A5E504;
    case 588u: goto L_08A5E51C;
    case 589u: goto L_08A5E530;
    case 590u: goto L_08A5E53C;
    case 591u: goto L_08A5E548;
    case 592u: goto L_08A5E554;
    case 593u: goto L_08A5E560;
    case 594u: goto L_08A5E56C;
    case 595u: goto L_08A5E578;
    case 596u: goto L_08A5E588;
    case 597u: goto L_08A5E594;
    case 598u: goto L_08A5E59C;
    case 599u: goto L_08A5E5A4;
    case 600u: goto L_08A5E5B0;
    case 601u: goto L_08A5E5C0;
    case 602u: goto L_08A5E5CC;
    case 603u: goto L_08A5E5D4;
    case 604u: goto L_08A5E5E4;
    case 605u: goto L_08A5E5EC;
    case 606u: goto L_08A5E60C;
    case 607u: goto L_08A5E614;
    case 608u: goto L_08A5E61C;
    case 609u: goto L_08A5E628;
    case 610u: goto L_08A5E630;
    case 611u: goto L_08A5E63C;
    case 612u: goto L_08A5E64C;
    case 613u: goto L_08A5E654;
    case 614u: goto L_08A5E660;
    case 615u: goto L_08A5E668;
    case 616u: goto L_08A5E670;
    case 617u: goto L_08A5E678;
    case 618u: goto L_08A5E680;
    case 619u: goto L_08A5E684;
    case 620u: goto L_08A5E694;
    case 621u: goto L_08A5E69C;
    case 622u: goto L_08A5E6B0;
    case 623u: goto L_08A5E6BC;
    case 624u: goto L_08A5E6C0;
    case 625u: goto L_08A5E6DC;
    case 626u: goto L_08A5E6E8;
    case 627u: goto L_08A5E72C;
    case 628u: goto L_08A5E738;
    case 629u: goto L_08A5E744;
    case 630u: goto L_08A5E754;
    case 631u: goto L_08A5E760;
    case 632u: goto L_08A5E768;
    case 633u: goto L_08A5E774;
    case 634u: goto L_08A5E794;
    case 635u: goto L_08A5E7A8;
    case 636u: goto L_08A5E7BC;
    case 637u: goto L_08A5E7CC;
    case 638u: goto L_08A5E7D8;
    case 639u: goto L_08A5E7E4;
    case 640u: goto L_08A5E7F0;
    case 641u: goto L_08A5E808;
    case 642u: goto L_08A5E814;
    case 643u: goto L_08A5E820;
    case 644u: goto L_08A5E830;
    case 645u: goto L_08A5E83C;
    case 646u: goto L_08A5E84C;
    case 647u: goto L_08A5E858;
    case 648u: goto L_08A5E860;
    case 649u: goto L_08A5E868;
    case 650u: goto L_08A5E874;
    case 651u: goto L_08A5E884;
    case 652u: goto L_08A5E890;
    case 653u: goto L_08A5E898;
    case 654u: goto L_08A5E8A0;
    case 655u: goto L_08A5E8A8;
    case 656u: goto L_08A5E8B0;
    case 657u: goto L_08A5E8B8;
    case 658u: goto L_08A5E8C0;
    case 659u: goto L_08A5E8C8;
    case 660u: goto L_08A5E8D0;
    case 661u: goto L_08A5E8DC;
    case 662u: goto L_08A5E8E4;
    case 663u: goto L_08A5E8EC;
    case 664u: goto L_08A5E8F4;
    case 665u: goto L_08A5E910;
    case 666u: goto L_08A5E930;
    case 667u: goto L_08A5E93C;
    case 668u: goto L_08A5E948;
    case 669u: goto L_08A5E954;
    case 670u: goto L_08A5E95C;
    case 671u: goto L_08A5E968;
    case 672u: goto L_08A5E990;
    case 673u: goto L_08A5E9A0;
    case 674u: goto L_08A5E9B0;
    case 675u: goto L_08A5E9B8;
    case 676u: goto L_08A5E9D8;
    case 677u: goto L_08A5E9F4;
    case 678u: goto L_08A5EA2C;
    case 679u: goto L_08A5EA3C;
    case 680u: goto L_08A5EA4C;
    case 681u: goto L_08A5EA64;
    case 682u: goto L_08A5EA78;
    case 683u: goto L_08A5EA7C;
    case 684u: goto L_08A5EA90;
    case 685u: goto L_08A5EA98;
    case 686u: goto L_08A5EAB4;
    case 687u: goto L_08A5EABC;
    case 688u: goto L_08A5EAC4;
    case 689u: goto L_08A5EAD0;
    case 690u: goto L_08A5EAD8;
    case 691u: goto L_08A5EAE4;
    case 692u: goto L_08A5EAF4;
    case 693u: goto L_08A5EAFC;
    case 694u: goto L_08A5EB08;
    case 695u: goto L_08A5EB10;
    case 696u: goto L_08A5EB18;
    case 697u: goto L_08A5EB20;
    case 698u: goto L_08A5EB28;
    case 699u: goto L_08A5EB2C;
    case 700u: goto L_08A5EB3C;
    case 701u: goto L_08A5EB44;
    case 702u: goto L_08A5EB58;
    case 703u: goto L_08A5EB64;
    case 704u: goto L_08A5EB68;
    case 705u: goto L_08A5EB84;
    case 706u: goto L_08A5EB90;
    case 707u: goto L_08A5EBDC;
    case 708u: goto L_08A5EBE8;
    case 709u: goto L_08A5EBF4;
    case 710u: goto L_08A5EC00;
    case 711u: goto L_08A5EC0C;
    case 712u: goto L_08A5EC14;
    case 713u: goto L_08A5EC1C;
    case 714u: goto L_08A5EC24;
    case 715u: goto L_08A5EC2C;
    case 716u: goto L_08A5EC38;
    case 717u: goto L_08A5EC48;
    case 718u: goto L_08A5EC58;
    case 719u: goto L_08A5EC74;
    case 720u: goto L_08A5EC8C;
    case 721u: goto L_08A5ECA8;
    case 722u: goto L_08A5ECBC;
    case 723u: goto L_08A5ECCC;
    case 724u: goto L_08A5ECD8;
    case 725u: goto L_08A5ECE8;
    case 726u: goto L_08A5ECF0;
    case 727u: goto L_08A5ED14;
    case 728u: goto L_08A5ED1C;
    case 729u: goto L_08A5ED38;
    case 730u: goto L_08A5ED40;
    case 731u: goto L_08A5ED58;
    case 732u: goto L_08A5ED64;
    case 733u: goto L_08A5ED78;
    case 734u: goto L_08A5ED8C;
    case 735u: goto L_08A5EDD0;
    case 736u: goto L_08A5EDE4;
    case 737u: goto L_08A5EDE8;
    case 738u: goto L_08A5EDF4;
    case 739u: goto L_08A5EE00;
    case 740u: goto L_08A5EE14;
    case 741u: goto L_08A5EE28;
    case 742u: goto L_08A5EE34;
    case 743u: goto L_08A5EE40;
    case 744u: goto L_08A5EE4C;
    case 745u: goto L_08A5EE58;
    case 746u: goto L_08A5EE64;
    case 747u: goto L_08A5EE70;
    case 748u: goto L_08A5EE80;
    case 749u: goto L_08A5EE8C;
    case 750u: goto L_08A5EE94;
    case 751u: goto L_08A5EE9C;
    case 752u: goto L_08A5EEA8;
    case 753u: goto L_08A5EEB8;
    case 754u: goto L_08A5EEC4;
    case 755u: goto L_08A5EECC;
    case 756u: goto L_08A5EEDC;
    case 757u: goto L_08A5EEE4;
    case 758u: goto L_08A5EF04;
    case 759u: goto L_08A5EF0C;
    case 760u: goto L_08A5EF14;
    case 761u: goto L_08A5EF20;
    case 762u: goto L_08A5EF28;
    case 763u: goto L_08A5EF34;
    case 764u: goto L_08A5EF44;
    case 765u: goto L_08A5EF4C;
    case 766u: goto L_08A5EF58;
    case 767u: goto L_08A5EF60;
    case 768u: goto L_08A5EF68;
    case 769u: goto L_08A5EF70;
    case 770u: goto L_08A5EF78;
    case 771u: goto L_08A5EF7C;
    case 772u: goto L_08A5EF8C;
    case 773u: goto L_08A5EF94;
    case 774u: goto L_08A5EFA8;
    case 775u: goto L_08A5EFB4;
    case 776u: goto L_08A5EFB8;
    case 777u: goto L_08A5EFD4;
    case 778u: goto L_08A5EFE0;
    case 779u: goto L_08A5F024;
    case 780u: goto L_08A5F030;
    case 781u: goto L_08A5F03C;
    case 782u: goto L_08A5F04C;
    case 783u: goto L_08A5F058;
    case 784u: goto L_08A5F05C;
    case 785u: goto L_08A5F064;
    case 786u: goto L_08A5F084;
    case 787u: goto L_08A5F094;
    case 788u: goto L_08A5F0AC;
    case 789u: goto L_08A5F0B4;
    case 790u: goto L_08A5F0C0;
    case 791u: goto L_08A5F0CC;
    case 792u: goto L_08A5F0D0;
    case 793u: goto L_08A5F0D8;
    case 794u: goto L_08A5F0E0;
    case 795u: goto L_08A5F0F0;
    case 796u: goto L_08A5F0FC;
    case 797u: goto L_08A5F10C;
    case 798u: goto L_08A5F120;
    case 799u: goto L_08A5F130;
    case 800u: goto L_08A5F13C;
    case 801u: goto L_08A5F144;
    case 802u: goto L_08A5F158;
    case 803u: goto L_08A5F160;
    case 804u: goto L_08A5F170;
    case 805u: goto L_08A5F1AC;
    case 806u: goto L_08A5F1BC;
    case 807u: goto L_08A5F1CC;
    case 808u: goto L_08A5F1D8;
    case 809u: goto L_08A5F1E4;
    case 810u: goto L_08A5F1E8;
    case 811u: goto L_08A5F1F8;
    case 812u: goto L_08A5F208;
    case 813u: goto L_08A5F220;
    case 814u: goto L_08A5F228;
    case 815u: goto L_08A5F23C;
    case 816u: goto L_08A5F258;
    case 817u: goto L_08A5F26C;
    case 818u: goto L_08A5F274;
    case 819u: goto L_08A5F280;
    case 820u: goto L_08A5F294;
    case 821u: goto L_08A5F2A0;
    case 822u: goto L_08A5F2A8;
    case 823u: goto L_08A5F2B8;
    case 824u: goto L_08A5F2CC;
    case 825u: goto L_08A5F2E0;
    case 826u: goto L_08A5F2E8;
    case 827u: goto L_08A5F2F8;
    case 828u: goto L_08A5F30C;
    case 829u: goto L_08A5F318;
    case 830u: goto L_08A5F320;
    case 831u: goto L_08A5F338;
    case 832u: goto L_08A5F344;
    case 833u: goto L_08A5F360;
    case 834u: goto L_08A5F36C;
    case 835u: goto L_08A5F378;
    case 836u: goto L_08A5F384;
    case 837u: goto L_08A5F398;
    case 838u: goto L_08A5F3AC;
    case 839u: goto L_08A5F3BC;
    case 840u: goto L_08A5F3CC;
    case 841u: goto L_08A5F3D8;
    case 842u: goto L_08A5F3EC;
    case 843u: goto L_08A5F3F4;
    case 844u: goto L_08A5F418;
    case 845u: goto L_08A5F428;
    case 846u: goto L_08A5F434;
    case 847u: goto L_08A5F440;
    case 848u: goto L_08A5F464;
    case 849u: goto L_08A5F47C;
    case 850u: goto L_08A5F4A4;
    case 851u: goto L_08A5F4C0;
    case 852u: goto L_08A5F4C8;
    case 853u: goto L_08A5F4D0;
    case 854u: goto L_08A5F4D8;
    case 855u: goto L_08A5F4E8;
    case 856u: goto L_08A5F510;
    case 857u: goto L_08A5F528;
    case 858u: goto L_08A5F540;
    case 859u: goto L_08A5F550;
    case 860u: goto L_08A5F55C;
    case 861u: goto L_08A5F580;
    case 862u: goto L_08A5F590;
    case 863u: goto L_08A5F5A0;
    case 864u: goto L_08A5F5A8;
    case 865u: goto L_08A5F5C0;
    case 866u: goto L_08A5F5D0;
    case 867u: goto L_08A5F5DC;
    case 868u: goto L_08A5F600;
    case 869u: goto L_08A5F610;
    case 870u: goto L_08A5F620;
    case 871u: goto L_08A5F628;
    case 872u: goto L_08A5F62C;
    case 873u: goto L_08A5F634;
    case 874u: goto L_08A5F65C;
    case 875u: goto L_08A5F66C;
    case 876u: goto L_08A5F6A8;
    case 877u: goto L_08A5F6B8;
    case 878u: goto L_08A5F6D8;
    case 879u: goto L_08A5F6F4;
    case 880u: goto L_08A5F708;
    case 881u: goto L_08A5F718;
    case 882u: goto L_08A5F71C;
    case 883u: goto L_08A5F724;
    case 884u: goto L_08A5F72C;
    case 885u: goto L_08A5F734;
    case 886u: goto L_08A5F73C;
    case 887u: goto L_08A5F758;
    case 888u: goto L_08A5F768;
    case 889u: goto L_08A5F77C;
    case 890u: goto L_08A5F780;
    case 891u: goto L_08A5F78C;
    case 892u: goto L_08A5F79C;
    case 893u: goto L_08A5F7B0;
    case 894u: goto L_08A5F7B4;
    case 895u: goto L_08A5F7C0;
    case 896u: goto L_08A5F7D0;
    case 897u: goto L_08A5F7E4;
    case 898u: goto L_08A5F7F4;
    case 899u: goto L_08A5F7FC;
    case 900u: goto L_08A5F80C;
    case 901u: goto L_08A5F820;
    case 902u: goto L_08A5F824;
    case 903u: goto L_08A5F830;
    case 904u: goto L_08A5F840;
    case 905u: goto L_08A5F854;
    case 906u: goto L_08A5F858;
    case 907u: goto L_08A5F864;
    case 908u: goto L_08A5F870;
    case 909u: goto L_08A5F878;
    case 910u: goto L_08A5F880;
    case 911u: goto L_08A5F888;
    case 912u: goto L_08A5F898;
    case 913u: goto L_08A5F8A4;
    case 914u: goto L_08A5F8B0;
    case 915u: goto L_08A5F8B8;
    case 916u: goto L_08A5F8BC;
    case 917u: goto L_08A5F8C4;
    case 918u: goto L_08A5F8D0;
    case 919u: goto L_08A5F8D4;
    case 920u: goto L_08A5F8DC;
    case 921u: goto L_08A5F8E4;
    case 922u: goto L_08A5F8EC;
    case 923u: goto L_08A5F8F4;
    case 924u: goto L_08A5F910;
    case 925u: goto L_08A5F918;
    case 926u: goto L_08A5F924;
    case 927u: goto L_08A5F92C;
    case 928u: goto L_08A5F938;
    case 929u: goto L_08A5F958;
    case 930u: goto L_08A5F978;
    case 931u: goto L_08A5F980;
    case 932u: goto L_08A5F99C;
    case 933u: goto L_08A5F9AC;
    case 934u: goto L_08A5F9B8;
    case 935u: goto L_08A5F9C0;
    case 936u: goto L_08A5F9E4;
    case 937u: goto L_08A5F9F0;
    case 938u: goto L_08A5FA10;
    case 939u: goto L_08A5FA18;
    case 940u: goto L_08A5FA2C;
    case 941u: goto L_08A5FA34;
    case 942u: goto L_08A5FA3C;
    case 943u: goto L_08A5FA48;
    case 944u: goto L_08A5FA74;
    case 945u: goto L_08A5FA80;
    case 946u: goto L_08A5FA90;
    case 947u: goto L_08A5FA9C;
    case 948u: goto L_08A5FAA8;
    case 949u: goto L_08A5FAB4;
    case 950u: goto L_08A5FAC4;
    case 951u: goto L_08A5FAD0;
    case 952u: goto L_08A5FAF4;
    case 953u: goto L_08A5FAF8;
    case 954u: goto L_08A5FB0C;
    case 955u: goto L_08A5FB18;
    case 956u: goto L_08A5FB40;
    case 957u: goto L_08A5FB54;
    case 958u: goto L_08A5FB7C;
    case 959u: goto L_08A5FBA0;
    case 960u: goto L_08A5FBB8;
    case 961u: goto L_08A5FBD8;
    case 962u: goto L_08A5FBF8;
    case 963u: goto L_08A5FC20;
    case 964u: goto L_08A5FC28;
    case 965u: goto L_08A5FC34;
    case 966u: goto L_08A5FC40;
    case 967u: goto L_08A5FC60;
    case 968u: goto L_08A5FC80;
    case 969u: goto L_08A5FC88;
    case 970u: goto L_08A5FC8C;
    case 971u: goto L_08A5FC94;
    case 972u: goto L_08A5FCA4;
    case 973u: goto L_08A5FCB8;
    case 974u: goto L_08A5FCC0;
    case 975u: goto L_08A5FCC8;
    case 976u: goto L_08A5FCD0;
    case 977u: goto L_08A5FCE0;
    case 978u: goto L_08A5FCE8;
    case 979u: goto L_08A5FD20;
    case 980u: goto L_08A5FD48;
    case 981u: goto L_08A5FD50;
    case 982u: goto L_08A5FD58;
    case 983u: goto L_08A5FD68;
    case 984u: goto L_08A5FD70;
    case 985u: goto L_08A5FD78;
    case 986u: goto L_08A5FD80;
    case 987u: goto L_08A5FD8C;
    case 988u: goto L_08A5FDA8;
    case 989u: goto L_08A5FDC0;
    case 990u: goto L_08A5FDC8;
    case 991u: goto L_08A5FDE0;
    case 992u: goto L_08A5FDF0;
    case 993u: goto L_08A5FDF4;
    case 994u: goto L_08A5FDFC;
    case 995u: goto L_08A5FE0C;
    case 996u: goto L_08A5FE14;
    case 997u: goto L_08A5FE20;
    case 998u: goto L_08A5FE28;
    case 999u: goto L_08A5FE30;
    case 1000u: goto L_08A5FE38;
    case 1001u: goto L_08A5FE40;
    case 1002u: goto L_08A5FE50;
    case 1003u: goto L_08A5FE60;
    case 1004u: goto L_08A5FE68;
    case 1005u: goto L_08A5FE74;
    case 1006u: goto L_08A5FE7C;
    case 1007u: goto L_08A5FE84;
    case 1008u: goto L_08A5FE8C;
    case 1009u: goto L_08A5FE94;
    case 1010u: goto L_08A5FEB0;
    case 1011u: goto L_08A5FEB8;
    case 1012u: goto L_08A5FEC0;
    case 1013u: goto L_08A5FEC8;
    case 1014u: goto L_08A5FED8;
    case 1015u: goto L_08A5FEE4;
    case 1016u: goto L_08A5FF08;
    case 1017u: goto L_08A5FF1C;
    case 1018u: goto L_08A5FF2C;
    case 1019u: goto L_08A5FF34;
    case 1020u: goto L_08A5FF3C;
    case 1021u: goto L_08A5FF44;
    case 1022u: goto L_08A5FF4C;
    case 1023u: goto L_08A5FF6C;
    case 1024u: goto L_08A5FF74;
    case 1025u: goto L_08A5FF94;
    case 1026u: goto L_08A5FFD0;
    case 1027u: goto L_08A5FFE0;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08A5C000:
    ctx.gpr[31] = (0x08A5C008u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 650u, 0x08A6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5C008u) goto L_08A5C008;
    return;
L_08A5C008:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C0FC;
      }
      goto L_08A5C010;
    }
L_08A5C010:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1524)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(160));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(608)));
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[28]));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5C048;
      }
      goto L_08A5C03C;
    }
L_08A5C03C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1493)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C0FC;
      }
      goto L_08A5C048;
    }
L_08A5C048:
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(320));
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
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (ctx.gpr[23] + static_cast<std::uint32_t>(192));
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(16));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_08A5C088;
    }
    goto L_08A5C088;
L_08A5C088:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1524)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(212)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[7]);
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[31] = (0x08A5C0FCu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 650u, 0x08A6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5C0FCu) goto L_08A5C0FC;
    return;
L_08A5C0FC:
    ctx.gpr[31] = (0x08A5C104u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 472u, 0x08A9348Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5C104u) goto L_08A5C104;
    return;
L_08A5C104:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C12C;
      }
      goto L_08A5C114;
    }
L_08A5C114:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7924)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A5C12C;
      }
      goto L_08A5C124;
    }
L_08A5C124:
    ctx.gpr[31] = (0x08A5C12Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 480u, 0x08A42AF4u>(ctx, &aot_mem) && ctx.pc == 0x08A5C12Cu) goto L_08A5C12C;
    return;
L_08A5C12C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1216)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1220)));
        goto L_08A5C15C;
    }
    goto L_08A5C144;
L_08A5C144:
    ctx.gpr[31] = (0x08A5C14Cu);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1118)));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 256u, 0x08A92204u>(ctx, &aot_mem) && ctx.pc == 0x08A5C14Cu) goto L_08A5C14C;
    return;
L_08A5C14C:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5C1DC;
      }
      goto L_08A5C158;
    }
L_08A5C158:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1220)));
    goto L_08A5C15C;
L_08A5C15C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1224)));
        goto L_08A5C188;
    }
    goto L_08A5C170;
L_08A5C170:
    ctx.gpr[31] = (0x08A5C178u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1150)));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 256u, 0x08A92204u>(ctx, &aot_mem) && ctx.pc == 0x08A5C178u) goto L_08A5C178;
    return;
L_08A5C178:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5C1DC;
      }
      goto L_08A5C184;
    }
L_08A5C184:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1224)));
    goto L_08A5C188;
L_08A5C188:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1228)));
        goto L_08A5C1B4;
    }
    goto L_08A5C19C;
L_08A5C19C:
    ctx.gpr[31] = (0x08A5C1A4u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1182)));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 256u, 0x08A92204u>(ctx, &aot_mem) && ctx.pc == 0x08A5C1A4u) goto L_08A5C1A4;
    return;
L_08A5C1A4:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5C1DC;
      }
      goto L_08A5C1B0;
    }
L_08A5C1B0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1228)));
    goto L_08A5C1B4;
L_08A5C1B4:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5C2DC;
      }
      goto L_08A5C1C8;
    }
L_08A5C1C8:
    ctx.gpr[31] = (0x08A5C1D0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1214)));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 256u, 0x08A92204u>(ctx, &aot_mem) && ctx.pc == 0x08A5C1D0u) goto L_08A5C1D0;
    return;
L_08A5C1D0:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5C2DC;
      }
      goto L_08A5C1DC;
    }
L_08A5C1DC:
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[6] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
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
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(604)));
    ctx.gpr[4] = (16025u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5C2A4;
      }
      goto L_08A5C244;
    }
L_08A5C244:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (15800u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 20972u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A5C274;
      }
      goto L_08A5C270;
    }
L_08A5C270:
    ctx.gpr[22] = (0u | 1u);
    goto L_08A5C274;
L_08A5C274:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08A5C298u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 39u, 0x08A582F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5C298u) goto L_08A5C298;
    return;
L_08A5C298:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5C2A4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 486u, 0x08A93564u>(ctx, &aot_mem) && ctx.pc == 0x08A5C2A4u) goto L_08A5C2A4;
    return;
L_08A5C2A4:
    ctx.gpr[31] = (0x08A5C2ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5C2ACu) goto L_08A5C2AC;
    return;
L_08A5C2AC:
    ctx.gpr[4] = (48291u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5C2D0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 39u, 0x08A582F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5C2D0u) goto L_08A5C2D0;
    return;
L_08A5C2D0:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C2DCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 128u, 0x08A58998u>(ctx, &aot_mem) && ctx.pc == 0x08A5C2DCu) goto L_08A5C2DC;
    return;
L_08A5C2DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C678;
      }
      goto L_08A5C2E4;
    }
L_08A5C2E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 1u);
      if (branch_taken) {
          goto L_08A5C678;
      }
      goto L_08A5C2EC;
    }
L_08A5C2EC:
    ctx.gpr[31] = (0x08A5C2F4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 689u, 0x08B0EFBCu>(ctx, &aot_mem) && ctx.pc == 0x08A5C2F4u) goto L_08A5C2F4;
    return;
L_08A5C2F4:
    ctx.gpr[31] = (0x08A5C2FCu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 579u, 0x08A66A70u>(ctx, &aot_mem) && ctx.pc == 0x08A5C2FCu) goto L_08A5C2FC;
    return;
L_08A5C2FC:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C308u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 497u, 0x08B4234Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5C308u) goto L_08A5C308;
    return;
L_08A5C308:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1494)));
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1493), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1495), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1494), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    ctx.gpr[31] = (0x08A5C328u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(384));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 146u, 0x08A58AE4u>(ctx, &aot_mem) && ctx.pc == 0x08A5C328u) goto L_08A5C328;
    return;
L_08A5C328:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(644));
    ctx.fpr[12] = ctx.fpr[0] / ctx.fpr[12];
    ctx.gpr[31] = (0x08A5C340u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0053_entry, 53u, 658u, 0x088DBBACu>(ctx, &aot_mem) && ctx.pc == 0x08A5C340u) goto L_08A5C340;
    return;
L_08A5C340:
    ctx.gpr[31] = (0x08A5C348u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 79u, 0x08A58630u>(ctx, &aot_mem) && ctx.pc == 0x08A5C348u) goto L_08A5C348;
    return;
L_08A5C348:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5C354u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5C354u) goto L_08A5C354;
    return;
L_08A5C354:
    ctx.gpr[7] = (16128u << 16u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[31] = (0x08A5C370u);
    { const float fs = ctx.fpr[26]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 267u, 0x08B01014u>(ctx, &aot_mem) && ctx.pc == 0x08A5C370u) goto L_08A5C370;
    return;
L_08A5C370:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1284)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1288)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1284), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A5C390u);
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1288), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 209u, 0x08A58E20u>(ctx, &aot_mem) && ctx.pc == 0x08A5C390u) goto L_08A5C390;
    return;
L_08A5C390:
    ctx.gpr[31] = (0x08A5C398u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 206u, 0x08A58E04u>(ctx, &aot_mem) && ctx.pc == 0x08A5C398u) goto L_08A5C398;
    return;
L_08A5C398:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(616))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(617))))));
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(616), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[21]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0151_entry, 151u, 118u, 0x08A6083Cu>(ctx, &aot_mem); return;
      }
      goto L_08A5C3C4;
    }
L_08A5C3C4:
    ctx.gpr[31] = (0x08A5C3CCu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 689u, 0x08B0EFBCu>(ctx, &aot_mem) && ctx.pc == 0x08A5C3CCu) goto L_08A5C3CC;
    return;
L_08A5C3CC:
    ctx.gpr[31] = (0x08A5C3D4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 482u, 0x08B4658Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5C3D4u) goto L_08A5C3D4;
    return;
L_08A5C3D4:
    ctx.gpr[31] = (0x08A5C3DCu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 209u, 0x08A58E20u>(ctx, &aot_mem) && ctx.pc == 0x08A5C3DCu) goto L_08A5C3DC;
    return;
L_08A5C3DC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(615))))));
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] & 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (0u | 1u);
      if (branch_taken) {
          goto L_08A5C42C;
      }
      goto L_08A5C3FC;
    }
L_08A5C3FC:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C408u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 159u, 0x08A58B60u>(ctx, &aot_mem) && ctx.pc == 0x08A5C408u) goto L_08A5C408;
    return;
L_08A5C408:
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C418u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 161u, 0x08A58B70u>(ctx, &aot_mem) && ctx.pc == 0x08A5C418u) goto L_08A5C418;
    return;
L_08A5C418:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C424u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 63u, 0x08B00424u>(ctx, &aot_mem) && ctx.pc == 0x08A5C424u) goto L_08A5C424;
    return;
L_08A5C424:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C438;
      }
      goto L_08A5C42C;
    }
L_08A5C42C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A5C438;
L_08A5C438:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C678;
      }
      goto L_08A5C440;
    }
L_08A5C440:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C44Cu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 161u, 0x08A58B70u>(ctx, &aot_mem) && ctx.pc == 0x08A5C44Cu) goto L_08A5C44C;
    return;
L_08A5C44C:
    ctx.gpr[31] = (0x08A5C454u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5C454u) goto L_08A5C454;
    return;
L_08A5C454:
    ctx.gpr[31] = (0x08A5C45Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 60u, 0x08A584E4u>(ctx, &aot_mem) && ctx.pc == 0x08A5C45Cu) goto L_08A5C45C;
    return;
L_08A5C45C:
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5C488;
      }
      goto L_08A5C478;
    }
L_08A5C478:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C49C;
      }
      goto L_08A5C488;
    }
L_08A5C488:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C494u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 63u, 0x08B00424u>(ctx, &aot_mem) && ctx.pc == 0x08A5C494u) goto L_08A5C494;
    return;
L_08A5C494:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C4A8;
      }
      goto L_08A5C49C;
    }
L_08A5C49C:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C4A8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 63u, 0x08B00424u>(ctx, &aot_mem) && ctx.pc == 0x08A5C4A8u) goto L_08A5C4A8;
    return;
L_08A5C4A8:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C4B4u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 159u, 0x08A58B60u>(ctx, &aot_mem) && ctx.pc == 0x08A5C4B4u) goto L_08A5C4B4;
    return;
L_08A5C4B4:
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(700), 0u);
    ctx.gpr[31] = (0x08A5C4C0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 162u, 0x08A58B78u>(ctx, &aot_mem) && ctx.pc == 0x08A5C4C0u) goto L_08A5C4C0;
    return;
L_08A5C4C0:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
        goto L_08A5C504;
    }
    goto L_08A5C4C8;
L_08A5C4C8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(565)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
      if (branch_taken) {
          goto L_08A5C4E4;
      }
      goto L_08A5C4D4;
    }
L_08A5C4D4:
    ctx.gpr[31] = (0x08A5C4DCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5C4DCu) goto L_08A5C4DC;
    return;
L_08A5C4DC:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
        goto L_08A5C504;
    }
    goto L_08A5C4E4;
L_08A5C4E4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(615))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
        goto L_08A5C504;
    }
    goto L_08A5C4F4;
L_08A5C4F4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(620))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A5C518;
      }
      goto L_08A5C500;
    }
L_08A5C500:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    goto L_08A5C504;
L_08A5C504:
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C518;
      }
      goto L_08A5C510;
    }
L_08A5C510:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 1u);
      if (branch_taken) {
          goto L_08A5C51C;
      }
      goto L_08A5C518;
    }
L_08A5C518:
    ctx.gpr[19] = (0u | 0u);
    goto L_08A5C51C;
L_08A5C51C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1528), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-17));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1532), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(615))))));
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] & 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C56C;
      }
      goto L_08A5C544;
    }
L_08A5C544:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C550u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 159u, 0x08A58B60u>(ctx, &aot_mem) && ctx.pc == 0x08A5C550u) goto L_08A5C550;
    return;
L_08A5C550:
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C560u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 161u, 0x08A58B70u>(ctx, &aot_mem) && ctx.pc == 0x08A5C560u) goto L_08A5C560;
    return;
L_08A5C560:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C56Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 63u, 0x08B00424u>(ctx, &aot_mem) && ctx.pc == 0x08A5C56Cu) goto L_08A5C56C;
    return;
L_08A5C56C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C678;
      }
      goto L_08A5C574;
    }
L_08A5C574:
    ctx.gpr[31] = (0x08A5C57Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5C57Cu) goto L_08A5C57C;
    return;
L_08A5C57C:
    ctx.gpr[31] = (0x08A5C584u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 60u, 0x08A584E4u>(ctx, &aot_mem) && ctx.pc == 0x08A5C584u) goto L_08A5C584;
    return;
L_08A5C584:
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5C5C4;
      }
      goto L_08A5C5A0;
    }
L_08A5C5A0:
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C5B0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 161u, 0x08A58B70u>(ctx, &aot_mem) && ctx.pc == 0x08A5C5B0u) goto L_08A5C5B0;
    return;
L_08A5C5B0:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C5BCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 63u, 0x08B00424u>(ctx, &aot_mem) && ctx.pc == 0x08A5C5BCu) goto L_08A5C5BC;
    return;
L_08A5C5BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C5DC;
      }
      goto L_08A5C5C4;
    }
L_08A5C5C4:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C5D0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 161u, 0x08A58B70u>(ctx, &aot_mem) && ctx.pc == 0x08A5C5D0u) goto L_08A5C5D0;
    return;
L_08A5C5D0:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C5DCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 63u, 0x08B00424u>(ctx, &aot_mem) && ctx.pc == 0x08A5C5DCu) goto L_08A5C5DC;
    return;
L_08A5C5DC:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C5E8u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 158u, 0x08A58B58u>(ctx, &aot_mem) && ctx.pc == 0x08A5C5E8u) goto L_08A5C5E8;
    return;
L_08A5C5E8:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C5F4u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 159u, 0x08A58B60u>(ctx, &aot_mem) && ctx.pc == 0x08A5C5F4u) goto L_08A5C5F4;
    return;
L_08A5C5F4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-17));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(700), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[19] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A5C678;
      }
      goto L_08A5C610;
    }
L_08A5C610:
    ctx.gpr[5] = (15692u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C624u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 161u, 0x08A58B70u>(ctx, &aot_mem) && ctx.pc == 0x08A5C624u) goto L_08A5C624;
    return;
L_08A5C624:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C630u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 63u, 0x08B00424u>(ctx, &aot_mem) && ctx.pc == 0x08A5C630u) goto L_08A5C630;
    return;
L_08A5C630:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C63Cu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 158u, 0x08A58B58u>(ctx, &aot_mem) && ctx.pc == 0x08A5C63Cu) goto L_08A5C63C;
    return;
L_08A5C63C:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C648u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 159u, 0x08A58B60u>(ctx, &aot_mem) && ctx.pc == 0x08A5C648u) goto L_08A5C648;
    return;
L_08A5C648:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-17));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(700), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1528), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08A5C670u);
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1532), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 399u, 0x08A42398u>(ctx, &aot_mem) && ctx.pc == 0x08A5C670u) goto L_08A5C670;
    return;
L_08A5C670:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1380), 0u);
      if (branch_taken) {
          goto L_08A5C678;
      }
      goto L_08A5C678;
    }
L_08A5C678:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C6E8;
      }
      goto L_08A5C688;
    }
L_08A5C688:
    ctx.gpr[31] = (0x08A5C690u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 78u, 0x08A58628u>(ctx, &aot_mem) && ctx.pc == 0x08A5C690u) goto L_08A5C690;
    return;
L_08A5C690:
    ctx.gpr[31] = (0x08A5C698u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 54u, 0x08A58450u>(ctx, &aot_mem) && ctx.pc == 0x08A5C698u) goto L_08A5C698;
    return;
L_08A5C698:
    ctx.gpr[4] = (16051u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5C6DC;
      }
      goto L_08A5C6B4;
    }
L_08A5C6B4:
    ctx.gpr[31] = (0x08A5C6BCu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 79u, 0x08A58630u>(ctx, &aot_mem) && ctx.pc == 0x08A5C6BCu) goto L_08A5C6BC;
    return;
L_08A5C6BC:
    ctx.gpr[31] = (0x08A5C6C4u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 54u, 0x08A58450u>(ctx, &aot_mem) && ctx.pc == 0x08A5C6C4u) goto L_08A5C6C4;
    return;
L_08A5C6C4:
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5C6E8;
      }
      goto L_08A5C6DC;
    }
L_08A5C6DC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A5C6E8;
L_08A5C6E8:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C710;
      }
      goto L_08A5C6F0;
    }
L_08A5C6F0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5C710;
      }
      goto L_08A5C700;
    }
L_08A5C700:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CAA0;
      }
      goto L_08A5C710;
    }
L_08A5C710:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5880)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(10032));
    ctx.gpr[31] = (0x08A5C724u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 57u, 0x08A58490u>(ctx, &aot_mem) && ctx.pc == 0x08A5C724u) goto L_08A5C724;
    return;
L_08A5C724:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A5C734u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 33u, 0x08A58250u>(ctx, &aot_mem) && ctx.pc == 0x08A5C734u) goto L_08A5C734;
    return;
L_08A5C734:
    ctx.gpr[31] = (0x08A5C73Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5C73Cu) goto L_08A5C73C;
    return;
L_08A5C73C:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[23] + static_cast<std::uint32_t>(192));
    ctx.gpr[4] = (49024u << 16u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5C8D8;
      }
      goto L_08A5C754;
    }
L_08A5C754:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1248)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[28])) && ctx.fpr[12] == ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5C824;
      }
      goto L_08A5C768;
    }
L_08A5C768:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1252)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[28])) && ctx.fpr[12] == ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5C824;
      }
      goto L_08A5C77C;
    }
L_08A5C77C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1256)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[28])) && ctx.fpr[12] == ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5876)));
      if (branch_taken) {
          goto L_08A5C7A4;
      }
      goto L_08A5C790;
    }
L_08A5C790:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1260)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[28])) && ctx.fpr[12] == ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5C818;
      }
      goto L_08A5C7A4;
    }
L_08A5C7A4:
    ctx.gpr[31] = (0x08A5C7ACu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 79u, 0x08A58630u>(ctx, &aot_mem) && ctx.pc == 0x08A5C7ACu) goto L_08A5C7AC;
    return;
L_08A5C7AC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5C818;
      }
      goto L_08A5C7C0;
    }
L_08A5C7C0:
    ctx.gpr[4] = (15759u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 23593u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x08A5C7E0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 79u, 0x08A58630u>(ctx, &aot_mem) && ctx.pc == 0x08A5C7E0u) goto L_08A5C7E0;
    return;
L_08A5C7E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08A5C7ECu);
    ctx.fpr[12] = ctx.fpr[30] - ctx.fpr[12];
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 54u, 0x08A58450u>(ctx, &aot_mem) && ctx.pc == 0x08A5C7ECu) goto L_08A5C7EC;
    return;
L_08A5C7EC:
    ctx.gpr[4] = (16000u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(276));
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    ctx.gpr[31] = (0x08A5C808u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 42u, 0x08A58350u>(ctx, &aot_mem) && ctx.pc == 0x08A5C808u) goto L_08A5C808;
    return;
L_08A5C808:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[0];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5C8D8;
      }
      goto L_08A5C818;
    }
L_08A5C818:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5872)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5C8D8;
      }
      goto L_08A5C824;
    }
L_08A5C824:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1256)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[28])) && ctx.fpr[12] == ctx.fpr[28]));
    // nop
    if (!ctx.fpu_condition()) {
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2109), static_cast<std::uint8_t>(ctx.gpr[22]));
        goto L_08A5C8DC;
    }
    goto L_08A5C838;
L_08A5C838:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1260)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[28])) && ctx.fpr[12] == ctx.fpr[28]));
    // nop
    if (!ctx.fpu_condition()) {
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2109), static_cast<std::uint8_t>(ctx.gpr[22]));
        goto L_08A5C8DC;
    }
    goto L_08A5C84C;
L_08A5C84C:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5876)));
    ctx.gpr[31] = (0x08A5C858u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 79u, 0x08A58630u>(ctx, &aot_mem) && ctx.pc == 0x08A5C858u) goto L_08A5C858;
    return;
L_08A5C858:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (15820u << 16u);
      if (branch_taken) {
          goto L_08A5C8D8;
      }
      goto L_08A5C86C;
    }
L_08A5C86C:
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2112), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (0x08A5C890u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 79u, 0x08A58630u>(ctx, &aot_mem) && ctx.pc == 0x08A5C890u) goto L_08A5C890;
    return;
L_08A5C890:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08A5C89Cu);
    ctx.fpr[12] = ctx.fpr[30] - ctx.fpr[12];
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 54u, 0x08A58450u>(ctx, &aot_mem) && ctx.pc == 0x08A5C89Cu) goto L_08A5C89C;
    return;
L_08A5C89C:
    ctx.gpr[4] = (16025u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(284));
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(280));
    ctx.gpr[31] = (0x08A5C8BCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 42u, 0x08A58350u>(ctx, &aot_mem) && ctx.pc == 0x08A5C8BCu) goto L_08A5C8BC;
    return;
L_08A5C8BC:
    ctx.gpr[4] = (16230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2112)));
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[12];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5C8D8;
L_08A5C8D8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2109), static_cast<std::uint8_t>(ctx.gpr[22]));
    goto L_08A5C8DC;
L_08A5C8DC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5868)));
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    ctx.fpr[12] = ctx.fpr[20] / ctx.fpr[12];
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[20];
    ctx.fpr[13] = ctx.fpr[20] / ctx.fpr[13];
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[31] = (0x08A5C924u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5C924u) goto L_08A5C924;
    return;
L_08A5C924:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08A5C930u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 53u, 0x08A58424u>(ctx, &aot_mem) && ctx.pc == 0x08A5C930u) goto L_08A5C930;
    return;
L_08A5C930:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08A5C93Cu);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5C93Cu) goto L_08A5C93C;
    return;
L_08A5C93C:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A5C948u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 53u, 0x08A58424u>(ctx, &aot_mem) && ctx.pc == 0x08A5C948u) goto L_08A5C948;
    return;
L_08A5C948:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    ctx.fpr[20] = ctx.fpr[13] - ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C97Cu);
    ctx.fpr[22] = ctx.fpr[15] - ctx.fpr[14];
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 80u, 0x08A58638u>(ctx, &aot_mem) && ctx.pc == 0x08A5C97Cu) goto L_08A5C97C;
    return;
L_08A5C97C:
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08A5C98Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 39u, 0x08A582F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5C98Cu) goto L_08A5C98C;
    return;
L_08A5C98C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08A5C99Cu);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 40u, 0x08A58314u>(ctx, &aot_mem) && ctx.pc == 0x08A5C99Cu) goto L_08A5C99C;
    return;
L_08A5C99C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(212)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5C9ACu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 40u, 0x08A58314u>(ctx, &aot_mem) && ctx.pc == 0x08A5C9ACu) goto L_08A5C9AC;
    return;
L_08A5C9AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5C9B8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5C9B8u) goto L_08A5C9B8;
    return;
L_08A5C9B8:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    ctx.gpr[31] = (0x08A5C9C4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 78u, 0x08A58628u>(ctx, &aot_mem) && ctx.pc == 0x08A5C9C4u) goto L_08A5C9C4;
    return;
L_08A5C9C4:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5C9D8u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 32u, 0x08A58230u>(ctx, &aot_mem) && ctx.pc == 0x08A5C9D8u) goto L_08A5C9D8;
    return;
L_08A5C9D8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A5C9E8u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 37u, 0x08A582C8u>(ctx, &aot_mem) && ctx.pc == 0x08A5C9E8u) goto L_08A5C9E8;
    return;
L_08A5C9E8:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5C9F8u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 130u, 0x08A589BCu>(ctx, &aot_mem) && ctx.pc == 0x08A5C9F8u) goto L_08A5C9F8;
    return;
L_08A5C9F8:
    ctx.gpr[31] = (0x08A5CA00u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 80u, 0x08A58638u>(ctx, &aot_mem) && ctx.pc == 0x08A5CA00u) goto L_08A5CA00;
    return;
L_08A5CA00:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A5CA10u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 40u, 0x08A58314u>(ctx, &aot_mem) && ctx.pc == 0x08A5CA10u) goto L_08A5CA10;
    return;
L_08A5CA10:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(212)));
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08A5CA20u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 40u, 0x08A58314u>(ctx, &aot_mem) && ctx.pc == 0x08A5CA20u) goto L_08A5CA20;
    return;
L_08A5CA20:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5CA2Cu);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5CA2Cu) goto L_08A5CA2C;
    return;
L_08A5CA2C:
    ctx.gpr[31] = (0x08A5CA34u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 79u, 0x08A58630u>(ctx, &aot_mem) && ctx.pc == 0x08A5CA34u) goto L_08A5CA34;
    return;
L_08A5CA34:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5CA48u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 32u, 0x08A58230u>(ctx, &aot_mem) && ctx.pc == 0x08A5CA48u) goto L_08A5CA48;
    return;
L_08A5CA48:
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A5CA58u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 37u, 0x08A582C8u>(ctx, &aot_mem) && ctx.pc == 0x08A5CA58u) goto L_08A5CA58;
    return;
L_08A5CA58:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5CA64u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5CA64u) goto L_08A5CA64;
    return;
L_08A5CA64:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5CA74u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 130u, 0x08A589BCu>(ctx, &aot_mem) && ctx.pc == 0x08A5CA74u) goto L_08A5CA74;
    return;
L_08A5CA74:
    ctx.gpr[31] = (0x08A5CA7Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5CA7Cu) goto L_08A5CA7C;
    return;
L_08A5CA7C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[22] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2109)));
      if (branch_taken) {
          goto L_08A5CA98;
      }
      goto L_08A5CA84;
    }
L_08A5CA84:
    ctx.gpr[31] = (0x08A5CA8Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 145u, 0x08A58ADCu>(ctx, &aot_mem) && ctx.pc == 0x08A5CA8Cu) goto L_08A5CA8C;
    return;
L_08A5CA8C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5CA98u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5CA98u) goto L_08A5CA98;
    return;
L_08A5CA98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CACC;
      }
      goto L_08A5CAA0;
    }
L_08A5CAA0:
    ctx.gpr[31] = (0x08A5CAA8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 145u, 0x08A58ADCu>(ctx, &aot_mem) && ctx.pc == 0x08A5CAA8u) goto L_08A5CAA8;
    return;
L_08A5CAA8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    ctx.gpr[31] = (0x08A5CAB8u);
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 145u, 0x08A58ADCu>(ctx, &aot_mem) && ctx.pc == 0x08A5CAB8u) goto L_08A5CAB8;
    return;
L_08A5CAB8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(200), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5CACC;
L_08A5CACC:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x08A5CAD8u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 109u, 0x08A587FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5CAD8u) goto L_08A5CAD8;
    return;
L_08A5CAD8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CDA0;
      }
      goto L_08A5CAE0;
    }
L_08A5CAE0:
    ctx.gpr[31] = (0x08A5CAE8u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5CAE8u) goto L_08A5CAE8;
    return;
L_08A5CAE8:
    ctx.gpr[4] = (0u | 4u);
    if (ctx.gpr[2] == ctx.gpr[4]) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
        goto L_08A5CB0C;
    }
    goto L_08A5CAF4;
L_08A5CAF4:
    ctx.gpr[31] = (0x08A5CAFCu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5CAFCu) goto L_08A5CAFC;
    return;
L_08A5CAFC:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5CDA0;
      }
      goto L_08A5CB08;
    }
L_08A5CB08:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    goto L_08A5CB0C;
L_08A5CB0C:
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CDA0;
      }
      goto L_08A5CB18;
    }
L_08A5CB18:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(616))))));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[18] = (ctx.gpr[23] + static_cast<std::uint32_t>(112));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[23] + static_cast<std::uint32_t>(176));
      if (branch_taken) {
          goto L_08A5CBA4;
      }
      goto L_08A5CB30;
    }
L_08A5CB30:
    ctx.gpr[31] = (0x08A5CB38u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5CB38u) goto L_08A5CB38;
    return;
L_08A5CB38:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[28])) && ctx.fpr[12] == ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5CBA4;
      }
      goto L_08A5CB4C;
    }
L_08A5CB4C:
    ctx.gpr[31] = (0x08A5CB54u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5CB54u) goto L_08A5CB54;
    return;
L_08A5CB54:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[28])) && ctx.fpr[12] == ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5CBA4;
      }
      goto L_08A5CB68;
    }
L_08A5CB68:
    ctx.gpr[31] = (0x08A5CB70u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5CB70u) goto L_08A5CB70;
    return;
L_08A5CB70:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[28])) && ctx.fpr[12] == ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5CBA4;
      }
      goto L_08A5CB84;
    }
L_08A5CB84:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1244)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5CBA4;
      }
      goto L_08A5CBA0;
    }
L_08A5CBA0:
    ctx.gpr[16] = (0u | 1u);
    goto L_08A5CBA4;
L_08A5CBA4:
    ctx.gpr[31] = (0x08A5CBACu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5CBACu) goto L_08A5CBAC;
    return;
L_08A5CBAC:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[4] = (15172u << 16u);
      if (branch_taken) {
          goto L_08A5CBE0;
      }
      goto L_08A5CBB8;
    }
L_08A5CBB8:
    ctx.gpr[4] = (15300u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39846u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (15044u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39846u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (15477u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5CC00;
      }
      goto L_08A5CBE0;
    }
L_08A5CBE0:
    ctx.gpr[4] = (ctx.gpr[4] | 39846u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (14955u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 60923u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (15267u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08A5CC00;
L_08A5CC00:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2116), ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2109), static_cast<std::uint8_t>(ctx.gpr[22]));
    ctx.gpr[30] = (ctx.gpr[23] + static_cast<std::uint32_t>(160));
    ctx.gpr[31] = (0x08A5CC14u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5CC14u) goto L_08A5CC14;
    return;
L_08A5CC14:
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(304));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(160));
    ctx.gpr[31] = (0x08A5CC28u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 37u, 0x08A582C8u>(ctx, &aot_mem) && ctx.pc == 0x08A5CC28u) goto L_08A5CC28;
    return;
L_08A5CC28:
    ctx.gpr[6] = (16384u << 16u);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[31] = (0x08A5CC44u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 41u, 0x08A58330u>(ctx, &aot_mem) && ctx.pc == 0x08A5CC44u) goto L_08A5CC44;
    return;
L_08A5CC44:
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08A5CC50u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5CC50u) goto L_08A5CC50;
    return;
L_08A5CC50:
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(176));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A5CC60u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 37u, 0x08A582C8u>(ctx, &aot_mem) && ctx.pc == 0x08A5CC60u) goto L_08A5CC60;
    return;
L_08A5CC60:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[31] = (0x08A5CC70u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 41u, 0x08A58330u>(ctx, &aot_mem) && ctx.pc == 0x08A5CC70u) goto L_08A5CC70;
    return;
L_08A5CC70:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5CC7Cu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5CC7Cu) goto L_08A5CC7C;
    return;
L_08A5CC7C:
    ctx.gpr[31] = (0x08A5CC84u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 60u, 0x08A584E4u>(ctx, &aot_mem) && ctx.pc == 0x08A5CC84u) goto L_08A5CC84;
    return;
L_08A5CC84:
    ctx.gpr[31] = (0x08A5CC8Cu);
    ctx.fpr[30] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5CC8Cu) goto L_08A5CC8C;
    return;
L_08A5CC8C:
    ctx.gpr[31] = (0x08A5CC94u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 51u, 0x08A58410u>(ctx, &aot_mem) && ctx.pc == 0x08A5CC94u) goto L_08A5CC94;
    return;
L_08A5CC94:
    ctx.gpr[22] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2109)));
    ctx.set_fpu_condition((ctx.fpr[30] <= ctx.fpr[0]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2116)));
      if (branch_taken) {
          goto L_08A5CCE8;
      }
      goto L_08A5CCA8;
    }
L_08A5CCA8:
    ctx.gpr[31] = (0x08A5CCB0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 60u, 0x08A584E4u>(ctx, &aot_mem) && ctx.pc == 0x08A5CCB0u) goto L_08A5CCB0;
    return;
L_08A5CCB0:
    ctx.gpr[31] = (0x08A5CCB8u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5CCB8u) goto L_08A5CCB8;
    return;
L_08A5CCB8:
    ctx.gpr[31] = (0x08A5CCC0u);
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 51u, 0x08A58410u>(ctx, &aot_mem) && ctx.pc == 0x08A5CCC0u) goto L_08A5CCC0;
    return;
L_08A5CCC0:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[0]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5CCE8;
      }
      goto L_08A5CCD0;
    }
L_08A5CCD0:
    ctx.gpr[31] = (0x08A5CCD8u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 133u, 0x08A58A6Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5CCD8u) goto L_08A5CCD8;
    return;
L_08A5CCD8:
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5CCF0;
      }
      goto L_08A5CCE8;
    }
L_08A5CCE8:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CD9C;
      }
      goto L_08A5CCF0;
    }
L_08A5CCF0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(309)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(309), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(309)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 11 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CD14;
      }
      goto L_08A5CD0C;
    }
L_08A5CD0C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CDA0;
      }
      goto L_08A5CD14;
    }
L_08A5CD14:
    ctx.gpr[31] = (0x08A5CD1Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 86u, 0x08A58690u>(ctx, &aot_mem) && ctx.pc == 0x08A5CD1Cu) goto L_08A5CD1C;
    return;
L_08A5CD1C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A5CD28u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 86u, 0x08A58690u>(ctx, &aot_mem) && ctx.pc == 0x08A5CD28u) goto L_08A5CD28;
    return;
L_08A5CD28:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A5CD34u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 518u, 0x08B42524u>(ctx, &aot_mem) && ctx.pc == 0x08A5CD34u) goto L_08A5CD34;
    return;
L_08A5CD34:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CDA0;
      }
      goto L_08A5CD3C;
    }
L_08A5CD3C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CD54;
      }
      goto L_08A5CD44;
    }
L_08A5CD44:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(309)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 11 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CD5C;
      }
      goto L_08A5CD54;
    }
L_08A5CD54:
    ctx.gpr[4] = (0u | 10u);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(309), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A5CD5C;
L_08A5CD5C:
    ctx.gpr[20] = (0u | 1u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x08A5CD74u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 576u, 0x08A66A30u>(ctx, &aot_mem) && ctx.pc == 0x08A5CD74u) goto L_08A5CD74;
    return;
L_08A5CD74:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(320));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x08A5CD88u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 55u, 0x08A5845Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5CD88u) goto L_08A5CD88;
    return;
L_08A5CD88:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5CD94u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5CD94u) goto L_08A5CD94;
    return;
L_08A5CD94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CDA0;
      }
      goto L_08A5CD9C;
    }
L_08A5CD9C:
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(309), static_cast<std::uint8_t>(0u));
    goto L_08A5CDA0;
L_08A5CDA0:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[23] | 0u);
    goto L_08A5CDA8;
L_08A5CDA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1404)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CDDC;
      }
      goto L_08A5CDB4;
    }
L_08A5CDB4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(617))))));
    ctx.gpr[4] = (ctx.gpr[4] | 32u);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7925)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CDDC;
      }
      goto L_08A5CDCC;
    }
L_08A5CDCC:
    ctx.gpr[31] = (0x08A5CDD4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1404)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 111u, 0x08A58834u>(ctx, &aot_mem) && ctx.pc == 0x08A5CDD4u) goto L_08A5CDD4;
    return;
L_08A5CDD4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CDF4;
      }
      goto L_08A5CDDC;
    }
L_08A5CDDC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A5CDA8;
      }
      goto L_08A5CDEC;
    }
L_08A5CDEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CE08;
      }
      goto L_08A5CDF4;
    }
L_08A5CDF4:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5CE00u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 112u, 0x08A58844u>(ctx, &aot_mem) && ctx.pc == 0x08A5CE00u) goto L_08A5CE00;
    return;
L_08A5CE00:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0151_entry, 151u, 118u, 0x08A6083Cu>(ctx, &aot_mem); return;
      }
      goto L_08A5CE08;
    }
L_08A5CE08:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(617))))));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2060), ctx.gpr[5]);
    ctx.gpr[5] = (15948u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-17));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (0u | 2u);
      if (branch_taken) {
          goto L_08A5CE38;
      }
      goto L_08A5CE30;
    }
L_08A5CE30:
    ctx.gpr[20] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(309), static_cast<std::uint8_t>(0u));
    goto L_08A5CE38;
L_08A5CE38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(92)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(416));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[5]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    jump_target = ctx.gpr[10];
    ctx.gpr[31] = (0x08A5CE68u);
    ctx.gpr[9] = (0u | 42u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A5CE68u) goto L_08A5CE68;
    return;
L_08A5CE68:
    ctx.gpr[31] = (0x08A5CE70u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 101u, 0x08A5876Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5CE70u) goto L_08A5CE70;
    return;
L_08A5CE70:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CE88;
      }
      goto L_08A5CE78;
    }
L_08A5CE78:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(304))))));
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(304), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A5CEA8;
      }
      goto L_08A5CE88;
    }
L_08A5CE88:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(304))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5CE9C;
      }
      goto L_08A5CE98;
    }
L_08A5CE98:
    ctx.gpr[20] = (0u | 0u);
    goto L_08A5CE9C;
L_08A5CE9C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(304))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(304), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A5CEA8;
L_08A5CEA8:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2108), static_cast<std::uint8_t>(ctx.gpr[20]));
      if (branch_taken) {
          goto L_08A5D064;
      }
      goto L_08A5CEB0;
    }
L_08A5CEB0:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5CEBCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 107u, 0x08A587B4u>(ctx, &aot_mem) && ctx.pc == 0x08A5CEBCu) goto L_08A5CEBC;
    return;
L_08A5CEBC:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5CEC8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 110u, 0x08A5880Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5CEC8u) goto L_08A5CEC8;
    return;
L_08A5CEC8:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5CED4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 112u, 0x08A58844u>(ctx, &aot_mem) && ctx.pc == 0x08A5CED4u) goto L_08A5CED4;
    return;
L_08A5CED4:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5CEE0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 113u, 0x08A5886Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5CEE0u) goto L_08A5CEE0;
    return;
L_08A5CEE0:
    ctx.gpr[31] = (0x08A5CEE8u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 126u, 0x08A5897Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5CEE8u) goto L_08A5CEE8;
    return;
L_08A5CEE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (65520u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(616))))));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[16]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(617))))));
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(616), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08A5CF1Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 127u, 0x08A58984u>(ctx, &aot_mem) && ctx.pc == 0x08A5CF1Cu) goto L_08A5CF1C;
    return;
L_08A5CF1C:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(336));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[17] = (ctx.gpr[23] + static_cast<std::uint32_t>(144));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5CF38u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 55u, 0x08A5845Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5CF38u) goto L_08A5CF38;
    return;
L_08A5CF38:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5CF44u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5CF44u) goto L_08A5CF44;
    return;
L_08A5CF44:
    ctx.gpr[17] = (ctx.gpr[23] + static_cast<std::uint32_t>(128));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x08A5CF5Cu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 55u, 0x08A5845Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5CF5Cu) goto L_08A5CF5C;
    return;
L_08A5CF5C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5CF68u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5CF68u) goto L_08A5CF68;
    return;
L_08A5CF68:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (16050u << 16u);
      if (branch_taken) {
          goto L_08A5CFB4;
      }
      goto L_08A5CF78;
    }
L_08A5CF78:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1512)));
    ctx.gpr[4] = (ctx.gpr[4] | 47299u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5CFB4;
      }
      goto L_08A5CF94;
    }
L_08A5CF94:
    ctx.gpr[31] = (0x08A5CF9Cu);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1512)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5CF9Cu) goto L_08A5CF9C;
    return;
L_08A5CF9C:
    ctx.gpr[4] = (15502u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 64053u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1512), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5CFB4;
L_08A5CFB4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D054;
      }
      goto L_08A5CFC4;
    }
L_08A5CFC4:
    ctx.gpr[4] = (16248u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 20972u);
    ctx.gpr[31] = (0x08A5CFD4u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5CFD4u) goto L_08A5CFD4;
    return;
L_08A5CFD4:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A5CFE0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 53u, 0x08A58424u>(ctx, &aot_mem) && ctx.pc == 0x08A5CFE0u) goto L_08A5CFE0;
    return;
L_08A5CFE0:
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(352), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(360), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08A5D004u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 78u, 0x08A58628u>(ctx, &aot_mem) && ctx.pc == 0x08A5D004u) goto L_08A5D004;
    return;
L_08A5D004:
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08A5D010u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(360));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 42u, 0x08A58350u>(ctx, &aot_mem) && ctx.pc == 0x08A5D010u) goto L_08A5D010;
    return;
L_08A5D010:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(356), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(356));
    ctx.gpr[31] = (0x08A5D020u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(352));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 45u, 0x08A58378u>(ctx, &aot_mem) && ctx.pc == 0x08A5D020u) goto L_08A5D020;
    return;
L_08A5D020:
    ctx.fpr[20] = ctx.fpr[24] - ctx.fpr[22];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1520)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08A5D034u);
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 50u, 0x08A583E8u>(ctx, &aot_mem) && ctx.pc == 0x08A5D034u) goto L_08A5D034;
    return;
L_08A5D034:
    ctx.gpr[4] = (16006u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 2706u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[12];
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1516), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5D054;
L_08A5D054:
    ctx.gpr[4] = (16128u << 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2092), static_cast<std::uint8_t>(ctx.gpr[19]));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5F8F4;
      }
      goto L_08A5D064;
    }
L_08A5D064:
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (16051u << 16u);
    { const float fs = ctx.fpr[26]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[6] = (ctx.gpr[6] | 13107u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(616))))));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(1040));
    ctx.gpr[6] = (16512u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2096), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2052), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A5D1C0;
      }
      goto L_08A5D09C;
    }
L_08A5D09C:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(704));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5D0ACu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 912u, 0x0885F828u>(ctx, &aot_mem) && ctx.pc == 0x08A5D0ACu) goto L_08A5D0AC;
    return;
L_08A5D0AC:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5D0B8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 108u, 0x08A587D8u>(ctx, &aot_mem) && ctx.pc == 0x08A5D0B8u) goto L_08A5D0B8;
    return;
L_08A5D0B8:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5D0C4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 107u, 0x08A587B4u>(ctx, &aot_mem) && ctx.pc == 0x08A5D0C4u) goto L_08A5D0C4;
    return;
L_08A5D0C4:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5D0D0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 110u, 0x08A5880Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5D0D0u) goto L_08A5D0D0;
    return;
L_08A5D0D0:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5D0DCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 112u, 0x08A58844u>(ctx, &aot_mem) && ctx.pc == 0x08A5D0DCu) goto L_08A5D0DC;
    return;
L_08A5D0DC:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5D0E8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 113u, 0x08A5886Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5D0E8u) goto L_08A5D0E8;
    return;
L_08A5D0E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(236)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-16385));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(264), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(92)));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(192));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A5D120u);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A5D120u) goto L_08A5D120;
    return;
L_08A5D120:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(200));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A5D138u);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A5D138u) goto L_08A5D138;
    return;
L_08A5D138:
    ctx.gpr[16] = (0u | 0u);
    goto L_08A5D13C;
L_08A5D13C:
    ctx.gpr[31] = (0x08A5D144u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 766u, 0x08A67ED0u>(ctx, &aot_mem) && ctx.pc == 0x08A5D144u) goto L_08A5D144;
    return;
L_08A5D144:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 5 ? 1u : 0u);
      if (branch_taken) {
          goto L_08A5D19C;
      }
      goto L_08A5D14C;
    }
L_08A5D14C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] & 65535u);
      if (branch_taken) {
          goto L_08A5D19C;
      }
      goto L_08A5D158;
    }
L_08A5D158:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5D164u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 7u, 0x08860358u>(ctx, &aot_mem) && ctx.pc == 0x08A5D164u) goto L_08A5D164;
    return;
L_08A5D164:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(192));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A5D17Cu);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A5D17Cu) goto L_08A5D17C;
    return;
L_08A5D17C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(200));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A5D194u);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A5D194u) goto L_08A5D194;
    return;
L_08A5D194:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D13C;
      }
      goto L_08A5D19C;
    }
L_08A5D19C:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5D1A8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 110u, 0x08A5880Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5D1A8u) goto L_08A5D1A8;
    return;
L_08A5D1A8:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5D1B4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 108u, 0x08A587D8u>(ctx, &aot_mem) && ctx.pc == 0x08A5D1B4u) goto L_08A5D1B4;
    return;
L_08A5D1B4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5D1C0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 70u, 0x08A585C0u>(ctx, &aot_mem) && ctx.pc == 0x08A5D1C0u) goto L_08A5D1C0;
    return;
L_08A5D1C0:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2092), static_cast<std::uint8_t>(ctx.gpr[19]));
      if (branch_taken) {
          goto L_08A5D288;
      }
      goto L_08A5D1C8;
    }
L_08A5D1C8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D288;
      }
      goto L_08A5D1D8;
    }
L_08A5D1D8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D288;
      }
      goto L_08A5D1E8;
    }
L_08A5D1E8:
    ctx.gpr[31] = (0x08A5D1F0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 78u, 0x08A58628u>(ctx, &aot_mem) && ctx.pc == 0x08A5D1F0u) goto L_08A5D1F0;
    return;
L_08A5D1F0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D248;
      }
      goto L_08A5D204;
    }
L_08A5D204:
    ctx.gpr[4] = (48863u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(600)));
    ctx.gpr[4] = (ctx.gpr[4] | 26355u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D288;
      }
      goto L_08A5D224;
    }
L_08A5D224:
    ctx.gpr[31] = (0x08A5D22Cu);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(600)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5D22Cu) goto L_08A5D22C;
    return;
L_08A5D22C:
    ctx.gpr[4] = (15374u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 64053u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(600), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5D288;
      }
      goto L_08A5D248;
    }
L_08A5D248:
    ctx.gpr[4] = (16095u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(600)));
    ctx.gpr[4] = (ctx.gpr[4] | 26355u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D288;
      }
      goto L_08A5D268;
    }
L_08A5D268:
    ctx.gpr[31] = (0x08A5D270u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(600)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5D270u) goto L_08A5D270;
    return;
L_08A5D270:
    ctx.gpr[4] = (15374u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 64053u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(600), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5D288;
L_08A5D288:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(220)));
    ctx.gpr[31] = (0x08A5D294u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5D294u) goto L_08A5D294;
    return;
L_08A5D294:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D3EC;
      }
      goto L_08A5D29C;
    }
L_08A5D29C:
    ctx.gpr[31] = (0x08A5D2A4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 162u, 0x08A58B78u>(ctx, &aot_mem) && ctx.pc == 0x08A5D2A4u) goto L_08A5D2A4;
    return;
L_08A5D2A4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D3EC;
      }
      goto L_08A5D2AC;
    }
L_08A5D2AC:
    ctx.gpr[31] = (0x08A5D2B4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 162u, 0x08A58B78u>(ctx, &aot_mem) && ctx.pc == 0x08A5D2B4u) goto L_08A5D2B4;
    return;
L_08A5D2B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08A5D2C0u);
    ctx.gpr[5] = (0u | 192u);
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 206u, 0x0886D4BCu>(ctx, &aot_mem) && ctx.pc == 0x08A5D2C0u) goto L_08A5D2C0;
    return;
L_08A5D2C0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D3EC;
      }
      goto L_08A5D2CC;
    }
L_08A5D2CC:
    ctx.gpr[31] = (0x08A5D2D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 99u, 0x08A5875Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5D2D4u) goto L_08A5D2D4;
    return;
L_08A5D2D4:
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D3EC;
      }
      goto L_08A5D2EC;
    }
L_08A5D2EC:
    ctx.gpr[31] = (0x08A5D2F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 100u, 0x08A58764u>(ctx, &aot_mem) && ctx.pc == 0x08A5D2F4u) goto L_08A5D2F4;
    return;
L_08A5D2F4:
    ctx.gpr[4] = (15733u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D3EC;
      }
      goto L_08A5D310;
    }
L_08A5D310:
    ctx.gpr[31] = (0x08A5D318u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 100u, 0x08A58764u>(ctx, &aot_mem) && ctx.pc == 0x08A5D318u) goto L_08A5D318;
    return;
L_08A5D318:
    ctx.gpr[4] = (15887u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 23593u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16153u << 16u);
      if (branch_taken) {
          goto L_08A5D3EC;
      }
      goto L_08A5D334;
    }
L_08A5D334:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(220)));
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5D350u);
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(220), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 160u, 0x08A58B68u>(ctx, &aot_mem) && ctx.pc == 0x08A5D350u) goto L_08A5D350;
    return;
L_08A5D350:
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D3EC;
      }
      goto L_08A5D360;
    }
L_08A5D360:
    ctx.gpr[31] = (0x08A5D368u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5D368u) goto L_08A5D368;
    return;
L_08A5D368:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5D374u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 79u, 0x08A58630u>(ctx, &aot_mem) && ctx.pc == 0x08A5D374u) goto L_08A5D374;
    return;
L_08A5D374:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5D380u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 35u, 0x08A58298u>(ctx, &aot_mem) && ctx.pc == 0x08A5D380u) goto L_08A5D380;
    return;
L_08A5D380:
    ctx.gpr[4] = (16000u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D3EC;
      }
      goto L_08A5D398;
    }
L_08A5D398:
    ctx.gpr[31] = (0x08A5D3A0u);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(784));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5D3A0u) goto L_08A5D3A0;
    return;
L_08A5D3A0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (15363u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[30]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[4] | 4719u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[31] = (0x08A5D3C4u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[26] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[26] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 79u, 0x08A58630u>(ctx, &aot_mem) && ctx.pc == 0x08A5D3C4u) goto L_08A5D3C4;
    return;
L_08A5D3C4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5D3D4u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 39u, 0x08A582F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5D3D4u) goto L_08A5D3D4;
    return;
L_08A5D3D4:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5D3E0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 128u, 0x08A58998u>(ctx, &aot_mem) && ctx.pc == 0x08A5D3E0u) goto L_08A5D3E0;
    return;
L_08A5D3E0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A5D3EC;
L_08A5D3EC:
    ctx.gpr[31] = (0x08A5D3F4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 579u, 0x08A66A70u>(ctx, &aot_mem) && ctx.pc == 0x08A5D3F4u) goto L_08A5D3F4;
    return;
L_08A5D3F4:
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(220), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A5D400u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 717u, 0x08A5B60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5D400u) goto L_08A5D400;
    return;
L_08A5D400:
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[4] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    goto L_08A5D410;
L_08A5D410:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1316)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1332)));
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[14];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1216)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[13];
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[13] = ctx.fpr[15] / ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1216), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A5D410;
      }
      goto L_08A5D444;
    }
L_08A5D444:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2109), static_cast<std::uint8_t>(ctx.gpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(592), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(596), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(600), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(604), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08A5D464u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5D464u) goto L_08A5D464;
    return;
L_08A5D464:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5D470u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 79u, 0x08A58630u>(ctx, &aot_mem) && ctx.pc == 0x08A5D470u) goto L_08A5D470;
    return;
L_08A5D470:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5D47Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 35u, 0x08A58298u>(ctx, &aot_mem) && ctx.pc == 0x08A5D47Cu) goto L_08A5D47C;
    return;
L_08A5D47C:
    ctx.gpr[31] = (0x08A5D484u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 54u, 0x08A58450u>(ctx, &aot_mem) && ctx.pc == 0x08A5D484u) goto L_08A5D484;
    return;
L_08A5D484:
    ctx.gpr[4] = (16928u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16025u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.gpr[16] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(800));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(816));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(832));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[22] = (ctx.gpr[5] & 65535u);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(98));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 1u));
    goto L_08A5D4C0;
L_08A5D4C0:
    ctx.gpr[4] = (ctx.gpr[4] >> 31u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1076)));
    ctx.gpr[17] = (ctx.gpr[16] << 2u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[30];
    ctx.gpr[17] = (ctx.gpr[23] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08A5D4F0;
      }
      goto L_08A5D4E4;
    }
L_08A5D4E4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1216), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5D578;
      }
      goto L_08A5D4F0;
    }
L_08A5D4F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1076)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A5D578;
      }
      goto L_08A5D500;
    }
L_08A5D500:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D510;
      }
      goto L_08A5D508;
    }
L_08A5D508:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08A5D534;
      }
      goto L_08A5D510;
    }
L_08A5D510:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08A5D51Cu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 122u, 0x08A588FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5D51Cu) goto L_08A5D51C;
    return;
L_08A5D51C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 100 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D530;
      }
      goto L_08A5D528;
    }
L_08A5D528:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 1u);
      if (branch_taken) {
          goto L_08A5D534;
      }
      goto L_08A5D530;
    }
L_08A5D530:
    ctx.gpr[19] = (0u | 0u);
    goto L_08A5D534;
L_08A5D534:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D578;
      }
      goto L_08A5D53C;
    }
L_08A5D53C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1332)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1316)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1216)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1216), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D578;
      }
      goto L_08A5D570;
    }
L_08A5D570:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1216), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5D578;
L_08A5D578:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1216)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D644;
      }
      goto L_08A5D590;
    }
L_08A5D590:
    ctx.gpr[4] = (ctx.gpr[16] << 4u);
    ctx.gpr[17] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] << 5u);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2120), ctx.gpr[22]);
    ctx.gpr[31] = (0x08A5D5ACu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1088));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 115u, 0x08A58898u>(ctx, &aot_mem) && ctx.pc == 0x08A5D5ACu) goto L_08A5D5AC;
    return;
L_08A5D5AC:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2116), ctx.gpr[21]);
    ctx.gpr[31] = (0x08A5D5BCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5D5BCu) goto L_08A5D5BC;
    return;
L_08A5D5BC:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5D5C8u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 86u, 0x08A58690u>(ctx, &aot_mem) && ctx.pc == 0x08A5D5C8u) goto L_08A5D5C8;
    return;
L_08A5D5C8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A5D5D8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 38u, 0x08A582E0u>(ctx, &aot_mem) && ctx.pc == 0x08A5D5D8u) goto L_08A5D5D8;
    return;
L_08A5D5D8:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(528));
    ctx.gpr[31] = (0x08A5D5E4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5D5E4u) goto L_08A5D5E4;
    return;
L_08A5D5E4:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2056)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(400));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A5D5F8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 91u, 0x08A586C8u>(ctx, &aot_mem) && ctx.pc == 0x08A5D5F8u) goto L_08A5D5F8;
    return;
L_08A5D5F8:
    ctx.gpr[22] = (ctx.gpr[2] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A5D608u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 91u, 0x08A586C8u>(ctx, &aot_mem) && ctx.pc == 0x08A5D608u) goto L_08A5D608;
    return;
L_08A5D608:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A5D618u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 38u, 0x08A582E0u>(ctx, &aot_mem) && ctx.pc == 0x08A5D618u) goto L_08A5D618;
    return;
L_08A5D618:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5D628u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 32u, 0x08A58230u>(ctx, &aot_mem) && ctx.pc == 0x08A5D628u) goto L_08A5D628;
    return;
L_08A5D628:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5D634u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5D634u) goto L_08A5D634;
    return;
L_08A5D634:
    ctx.gpr[31] = (0x08A5D63Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 58u, 0x08A584A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5D63Cu) goto L_08A5D63C;
    return;
L_08A5D63C:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2116)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2120)));
    goto L_08A5D644;
L_08A5D644:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[16] = (ctx.gpr[16] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 1u));
      if (branch_taken) {
          goto L_08A5D4C0;
      }
      goto L_08A5D658;
    }
L_08A5D658:
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1272), 0u);
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1268), 0u);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1279), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1278), static_cast<std::uint8_t>(0u));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(848));
    ctx.gpr[19] = (ctx.gpr[23] | 0u);
    ctx.gpr[18] = (ctx.gpr[23] + static_cast<std::uint32_t>(1088));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(400));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(528));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(592));
    goto L_08A5D68C;
L_08A5D68C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1216)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D7E0;
      }
      goto L_08A5D6A4;
    }
L_08A5D6A4:
    ctx.gpr[31] = (0x08A5D6ACu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 144u, 0x08A58AD4u>(ctx, &aot_mem) && ctx.pc == 0x08A5D6ACu) goto L_08A5D6AC;
    return;
L_08A5D6AC:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[30];
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08A5D6C0;
      }
      goto L_08A5D6B4;
    }
L_08A5D6B4:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5D6C4;
      }
      goto L_08A5D6C0;
    }
L_08A5D6C0:
    ctx.fpr[20] = ctx.fpr[26] - ctx.fpr[20];
    goto L_08A5D6C4;
L_08A5D6C4:
    ctx.gpr[31] = (0x08A5D6CCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5D6CCu) goto L_08A5D6CC;
    return;
L_08A5D6CC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D730;
      }
      goto L_08A5D6E0;
    }
L_08A5D6E0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2124), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2112), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[31] = (0x08A5D6F0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 142u, 0x08A58AC4u>(ctx, &aot_mem) && ctx.pc == 0x08A5D6F0u) goto L_08A5D6F0;
    return;
L_08A5D6F0:
    ctx.fpr[30] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1216)));
    ctx.gpr[31] = (0x08A5D700u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5D700u) goto L_08A5D700;
    return;
L_08A5D700:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5D724u);
    ctx.gpr[8] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0153_entry, 153u, 27u, 0x08A684ACu>(ctx, &aot_mem) && ctx.pc == 0x08A5D724u) goto L_08A5D724;
    return;
L_08A5D724:
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2112)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2124)));
      if (branch_taken) {
          goto L_08A5D758;
      }
      goto L_08A5D730;
    }
L_08A5D730:
    ctx.gpr[31] = (0x08A5D738u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 142u, 0x08A58AC4u>(ctx, &aot_mem) && ctx.pc == 0x08A5D738u) goto L_08A5D738;
    return;
L_08A5D738:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1216)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5D758u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0153_entry, 153u, 19u, 0x08A68394u>(ctx, &aot_mem) && ctx.pc == 0x08A5D758u) goto L_08A5D758;
    return;
L_08A5D758:
    ctx.gpr[31] = (0x08A5D760u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5D760u) goto L_08A5D760;
    return;
L_08A5D760:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    ctx.gpr[7] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[8] = (0u | 1u);
      if (branch_taken) {
          goto L_08A5D7D8;
      }
      goto L_08A5D774;
    }
L_08A5D774:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 34 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
      if (branch_taken) {
          goto L_08A5D7D8;
      }
      goto L_08A5D780;
    }
L_08A5D780:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(9256)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A5D798:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D7B0;
      }
      goto L_08A5D7A4;
    }
L_08A5D7A4:
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1268), ctx.gpr[30]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1278), static_cast<std::uint8_t>(ctx.gpr[8]));
      if (branch_taken) {
          goto L_08A5D7B8;
      }
      goto L_08A5D7B0;
    }
L_08A5D7B0:
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1272), ctx.gpr[30]);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1279), static_cast<std::uint8_t>(ctx.gpr[8]));
    goto L_08A5D7B8;
L_08A5D7B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D7D8;
      }
      goto L_08A5D7C0;
    }
L_08A5D7C0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D7D4;
      }
      goto L_08A5D7CC;
    }
L_08A5D7CC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1268), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08A5D7D8;
      }
      goto L_08A5D7D4;
    }
L_08A5D7D4:
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1272), ctx.gpr[7]);
    goto L_08A5D7D8;
L_08A5D7D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D808;
      }
      goto L_08A5D7E0;
    }
L_08A5D7E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2056)));
    ctx.gpr[31] = (0x08A5D7ECu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 91u, 0x08A586C8u>(ctx, &aot_mem) && ctx.pc == 0x08A5D7ECu) goto L_08A5D7EC;
    return;
L_08A5D7EC:
    ctx.gpr[6] = (ctx.gpr[2] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A5D7FCu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 32u, 0x08A58230u>(ctx, &aot_mem) && ctx.pc == 0x08A5D7FCu) goto L_08A5D7FC;
    return;
L_08A5D7FC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5D808u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5D808u) goto L_08A5D808;
    return;
L_08A5D808:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(32));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A5D68C;
      }
      goto L_08A5D828;
    }
L_08A5D828:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(864));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(880));
    goto L_08A5D834;
L_08A5D834:
    ctx.gpr[18] = (ctx.gpr[19] << 4u);
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[6] + static_cast<std::uint32_t>(464));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(528));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5D850u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 132u, 0x08A589ECu>(ctx, &aot_mem) && ctx.pc == 0x08A5D850u) goto L_08A5D850;
    return;
L_08A5D850:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5D85Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5D85Cu) goto L_08A5D85C;
    return;
L_08A5D85C:
    ctx.gpr[16] = (ctx.gpr[19] << 2u);
    ctx.gpr[16] = (ctx.gpr[23] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1404)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D894;
      }
      goto L_08A5D870;
    }
L_08A5D870:
    ctx.gpr[6] = (ctx.gpr[23] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1404)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1424));
    ctx.gpr[31] = (0x08A5D884u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 132u, 0x08A589ECu>(ctx, &aot_mem) && ctx.pc == 0x08A5D884u) goto L_08A5D884;
    return;
L_08A5D884:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5D890u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 486u, 0x08A93564u>(ctx, &aot_mem) && ctx.pc == 0x08A5D890u) goto L_08A5D890;
    return;
L_08A5D890:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1404), 0u);
    goto L_08A5D894;
L_08A5D894:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D834;
      }
      goto L_08A5D8A8;
    }
L_08A5D8A8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1216)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D8D8;
      }
      goto L_08A5D8C0;
    }
L_08A5D8C0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1220)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D9F8;
      }
      goto L_08A5D8D8;
    }
L_08A5D8D8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1216)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(608));
      if (branch_taken) {
          goto L_08A5D918;
      }
      goto L_08A5D8F0;
    }
L_08A5D8F0:
    ctx.gpr[31] = (0x08A5D8F8u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1088));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5D8F8u) goto L_08A5D8F8;
    return;
L_08A5D8F8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(896));
    ctx.gpr[31] = (0x08A5D904u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5D904u) goto L_08A5D904;
    return;
L_08A5D904:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5D910u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5D910u) goto L_08A5D910;
    return;
L_08A5D910:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D938;
      }
      goto L_08A5D918;
    }
L_08A5D918:
    ctx.gpr[31] = (0x08A5D920u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1120));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5D920u) goto L_08A5D920;
    return;
L_08A5D920:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(912));
    ctx.gpr[31] = (0x08A5D92Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5D92Cu) goto L_08A5D92C;
    return;
L_08A5D92C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5D938u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5D938u) goto L_08A5D938;
    return;
L_08A5D938:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(616)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D968;
      }
      goto L_08A5D94C;
    }
L_08A5D94C:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(928));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5D95Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 36u, 0x08A582B4u>(ctx, &aot_mem) && ctx.pc == 0x08A5D95Cu) goto L_08A5D95C;
    return;
L_08A5D95C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(400));
    ctx.gpr[31] = (0x08A5D968u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5D968u) goto L_08A5D968;
    return;
L_08A5D968:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1220)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D9A8;
      }
      goto L_08A5D980;
    }
L_08A5D980:
    ctx.gpr[31] = (0x08A5D988u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1120));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5D988u) goto L_08A5D988;
    return;
L_08A5D988:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(944));
    ctx.gpr[31] = (0x08A5D994u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5D994u) goto L_08A5D994;
    return;
L_08A5D994:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5D9A0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5D9A0u) goto L_08A5D9A0;
    return;
L_08A5D9A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5D9C8;
      }
      goto L_08A5D9A8;
    }
L_08A5D9A8:
    ctx.gpr[31] = (0x08A5D9B0u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1088));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5D9B0u) goto L_08A5D9B0;
    return;
L_08A5D9B0:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(960));
    ctx.gpr[31] = (0x08A5D9BCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5D9BCu) goto L_08A5D9BC;
    return;
L_08A5D9BC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5D9C8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5D9C8u) goto L_08A5D9C8;
    return;
L_08A5D9C8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(616)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5D9F8;
      }
      goto L_08A5D9DC;
    }
L_08A5D9DC:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(976));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5D9ECu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 36u, 0x08A582B4u>(ctx, &aot_mem) && ctx.pc == 0x08A5D9ECu) goto L_08A5D9EC;
    return;
L_08A5D9EC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(416));
    ctx.gpr[31] = (0x08A5D9F8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5D9F8u) goto L_08A5D9F8;
    return;
L_08A5D9F8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1224)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5DA28;
      }
      goto L_08A5DA10;
    }
L_08A5DA10:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1228)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5DB48;
      }
      goto L_08A5DA28;
    }
L_08A5DA28:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1224)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(608));
      if (branch_taken) {
          goto L_08A5DA68;
      }
      goto L_08A5DA40;
    }
L_08A5DA40:
    ctx.gpr[31] = (0x08A5DA48u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1152));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5DA48u) goto L_08A5DA48;
    return;
L_08A5DA48:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(992));
    ctx.gpr[31] = (0x08A5DA54u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5DA54u) goto L_08A5DA54;
    return;
L_08A5DA54:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5DA60u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5DA60u) goto L_08A5DA60;
    return;
L_08A5DA60:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5DA88;
      }
      goto L_08A5DA68;
    }
L_08A5DA68:
    ctx.gpr[31] = (0x08A5DA70u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1184));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5DA70u) goto L_08A5DA70;
    return;
L_08A5DA70:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1008));
    ctx.gpr[31] = (0x08A5DA7Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5DA7Cu) goto L_08A5DA7C;
    return;
L_08A5DA7C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5DA88u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5DA88u) goto L_08A5DA88;
    return;
L_08A5DA88:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(616)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5DAB8;
      }
      goto L_08A5DA9C;
    }
L_08A5DA9C:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1024));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5DAACu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 36u, 0x08A582B4u>(ctx, &aot_mem) && ctx.pc == 0x08A5DAACu) goto L_08A5DAAC;
    return;
L_08A5DAAC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(432));
    ctx.gpr[31] = (0x08A5DAB8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5DAB8u) goto L_08A5DAB8;
    return;
L_08A5DAB8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1228)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5DAF8;
      }
      goto L_08A5DAD0;
    }
L_08A5DAD0:
    ctx.gpr[31] = (0x08A5DAD8u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1184));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5DAD8u) goto L_08A5DAD8;
    return;
L_08A5DAD8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    ctx.gpr[31] = (0x08A5DAE4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5DAE4u) goto L_08A5DAE4;
    return;
L_08A5DAE4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5DAF0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5DAF0u) goto L_08A5DAF0;
    return;
L_08A5DAF0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5DB18;
      }
      goto L_08A5DAF8;
    }
L_08A5DAF8:
    ctx.gpr[31] = (0x08A5DB00u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1152));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5DB00u) goto L_08A5DB00;
    return;
L_08A5DB00:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1056));
    ctx.gpr[31] = (0x08A5DB0Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5DB0Cu) goto L_08A5DB0C;
    return;
L_08A5DB0C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5DB18u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5DB18u) goto L_08A5DB18;
    return;
L_08A5DB18:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(616)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5DB48;
      }
      goto L_08A5DB2C;
    }
L_08A5DB2C:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1072));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5DB3Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 36u, 0x08A582B4u>(ctx, &aot_mem) && ctx.pc == 0x08A5DB3Cu) goto L_08A5DB3C;
    return;
L_08A5DB3C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(448));
    ctx.gpr[31] = (0x08A5DB48u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5DB48u) goto L_08A5DB48;
    return;
L_08A5DB48:
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(364), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A5DB60u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5DB60u) goto L_08A5DB60;
    return;
L_08A5DB60:
    ctx.gpr[31] = (0x08A5DB68u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 59u, 0x08A584C8u>(ctx, &aot_mem) && ctx.pc == 0x08A5DB68u) goto L_08A5DB68;
    return;
L_08A5DB68:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(368), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(368));
    ctx.gpr[31] = (0x08A5DB78u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(364));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 45u, 0x08A58378u>(ctx, &aot_mem) && ctx.pc == 0x08A5DB78u) goto L_08A5DB78;
    return;
L_08A5DB78:
    ctx.gpr[17] = (0u | 0u);
    goto L_08A5DB7C;
L_08A5DB7C:
    ctx.gpr[16] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[16]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1216)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5DBCC;
      }
      goto L_08A5DB9C;
    }
L_08A5DB9C:
    ctx.gpr[31] = (0x08A5DBA4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 143u, 0x08A58ACCu>(ctx, &aot_mem) && ctx.pc == 0x08A5DBA4u) goto L_08A5DBA4;
    return;
L_08A5DBA4:
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[16]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(592)));
    ctx.gpr[4] = (ctx.gpr[17] << 4u);
    ctx.gpr[7] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(400));
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(528));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(464));
    ctx.gpr[31] = (0x08A5DBCCu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0153_entry, 153u, 39u, 0x08A68620u>(ctx, &aot_mem) && ctx.pc == 0x08A5DBCCu) goto L_08A5DBCC;
    return;
L_08A5DBCC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[17] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5DB7C;
      }
      goto L_08A5DBE0;
    }
L_08A5DBE0:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(1088));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(1104));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(464));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(528));
    ctx.gpr[16] = (ctx.gpr[23] | 0u);
    ctx.gpr[18] = (ctx.gpr[23] + static_cast<std::uint32_t>(1424));
    goto L_08A5DBFC;
L_08A5DBFC:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A5DC0Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 132u, 0x08A589ECu>(ctx, &aot_mem) && ctx.pc == 0x08A5DC0Cu) goto L_08A5DC0C;
    return;
L_08A5DC0C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5DC18u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5DC18u) goto L_08A5DC18;
    return;
L_08A5DC18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1404)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5DC44;
      }
      goto L_08A5DC24;
    }
L_08A5DC24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1404)));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A5DC34u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 132u, 0x08A589ECu>(ctx, &aot_mem) && ctx.pc == 0x08A5DC34u) goto L_08A5DC34;
    return;
L_08A5DC34:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5DC40u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 486u, 0x08A93564u>(ctx, &aot_mem) && ctx.pc == 0x08A5DC40u) goto L_08A5DC40;
    return;
L_08A5DC40:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1404), 0u);
    goto L_08A5DC44;
L_08A5DC44:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A5DBFC;
      }
      goto L_08A5DC60;
    }
L_08A5DC60:
    ctx.gpr[31] = (0x08A5DC68u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5DC68u) goto L_08A5DC68;
    return;
L_08A5DC68:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5DC74u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 79u, 0x08A58630u>(ctx, &aot_mem) && ctx.pc == 0x08A5DC74u) goto L_08A5DC74;
    return;
L_08A5DC74:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5DC80u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 35u, 0x08A58298u>(ctx, &aot_mem) && ctx.pc == 0x08A5DC80u) goto L_08A5DC80;
    return;
L_08A5DC80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(624), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(1810)));
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1494)));
    ctx.gpr[8] = (0u < ctx.gpr[8] ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[8] & 255u);
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(604));
    ctx.gpr[6] = (ctx.gpr[23] + static_cast<std::uint32_t>(644));
    ctx.gpr[7] = (ctx.gpr[23] + static_cast<std::uint32_t>(648));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(624));
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08A5DCB8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0053_entry, 53u, 665u, 0x088DBC28u>(ctx, &aot_mem) && ctx.pc == 0x08A5DCB8u) goto L_08A5DCB8;
    return;
L_08A5DCB8:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(216)));
    ctx.fpr[22] = ctx.fpr[0] / ctx.fpr[22];
    ctx.gpr[31] = (0x08A5DCC8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5DCC8u) goto L_08A5DCC8;
    return;
L_08A5DCC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    ctx.gpr[31] = (0x08A5DCD4u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 138u, 0x08A58AA4u>(ctx, &aot_mem) && ctx.pc == 0x08A5DCD4u) goto L_08A5DCD4;
    return;
L_08A5DCD4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(608)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[31] = (0x08A5DCF0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2104), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5DCF0u) goto L_08A5DCF0;
    return;
L_08A5DCF0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5DD24;
      }
      goto L_08A5DCF8;
    }
L_08A5DCF8:
    ctx.gpr[31] = (0x08A5DD00u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5DD00u) goto L_08A5DD00;
    return;
L_08A5DD00:
    ctx.gpr[4] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5DD24;
      }
      goto L_08A5DD0C;
    }
L_08A5DD0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    ctx.gpr[31] = (0x08A5DD18u);
    ctx.gpr[5] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 136u, 0x08A58A84u>(ctx, &aot_mem) && ctx.pc == 0x08A5DD18u) goto L_08A5DD18;
    return;
L_08A5DD18:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5DD24;
      }
      goto L_08A5DD20;
    }
L_08A5DD20:
    ctx.gpr[16] = (0u | 1u);
    goto L_08A5DD24;
L_08A5DD24:
    ctx.gpr[16] = (ctx.gpr[16] & 255u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (16256u << 16u);
      if (branch_taken) {
          goto L_08A5DD3C;
      }
      goto L_08A5DD30;
    }
L_08A5DD30:
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2084), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08A5DD5C;
      }
      goto L_08A5DD3C;
    }
L_08A5DD3C:
    ctx.gpr[31] = (0x08A5DD44u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 139u, 0x08A58AACu>(ctx, &aot_mem) && ctx.pc == 0x08A5DD44u) goto L_08A5DD44;
    return;
L_08A5DD44:
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2084), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5DD5C;
L_08A5DD5C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5DD6C;
      }
      goto L_08A5DD64;
    }
L_08A5DD64:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[28] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08A5DD84;
      }
      goto L_08A5DD6C;
    }
L_08A5DD6C:
    ctx.gpr[31] = (0x08A5DD74u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 139u, 0x08A58AACu>(ctx, &aot_mem) && ctx.pc == 0x08A5DD74u) goto L_08A5DD74;
    return;
L_08A5DD74:
    ctx.fpr[28] = ctx.fpr[20] - ctx.fpr[0];
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[28]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[28] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[28] = fs * ft; }
    goto L_08A5DD84;
L_08A5DD84:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5DD94;
      }
      goto L_08A5DD8C;
    }
L_08A5DD8C:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[30] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08A5DDA8;
      }
      goto L_08A5DD94;
    }
L_08A5DD94:
    ctx.gpr[31] = (0x08A5DD9Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 141u, 0x08A58ABCu>(ctx, &aot_mem) && ctx.pc == 0x08A5DD9Cu) goto L_08A5DD9C;
    return;
L_08A5DD9C:
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[30]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[30] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[30] = fs * ft; }
    goto L_08A5DDA8;
L_08A5DDA8:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (16384u << 16u);
      if (branch_taken) {
          goto L_08A5DDB8;
      }
      goto L_08A5DDB0;
    }
L_08A5DDB0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2088), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08A5DDC4;
      }
      goto L_08A5DDB8;
    }
L_08A5DDB8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[30];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2088), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5DDC4;
L_08A5DDC4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1494)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1493), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1495), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08A5DDDCu);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1494), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 54u, 0x08A58450u>(ctx, &aot_mem) && ctx.pc == 0x08A5DDDCu) goto L_08A5DDDC;
    return;
L_08A5DDDC:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5DE08;
      }
      goto L_08A5DDF0;
    }
L_08A5DDF0:
    ctx.gpr[31] = (0x08A5DDF8u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 54u, 0x08A58450u>(ctx, &aot_mem) && ctx.pc == 0x08A5DDF8u) goto L_08A5DDF8;
    return;
L_08A5DDF8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(640)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(640), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5DE10;
      }
      goto L_08A5DE08;
    }
L_08A5DE08:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(640), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5DE10;
L_08A5DE10:
    ctx.gpr[17] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(1120));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(1124));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(1136));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(1152));
    ctx.gpr[16] = (ctx.gpr[23] | 0u);
    ctx.gpr[18] = (ctx.gpr[23] + static_cast<std::uint32_t>(1088));
    goto L_08A5DE30;
L_08A5DE30:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1216)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5DE50;
      }
      goto L_08A5DE48;
    }
L_08A5DE48:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1248), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
      if (branch_taken) {
          goto L_08A5DE78;
      }
      goto L_08A5DE50;
    }
L_08A5DE50:
    ctx.gpr[31] = (0x08A5DE58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5DE58u) goto L_08A5DE58;
    return;
L_08A5DE58:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1248)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1124), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[0];
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A5DE74u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1120), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 45u, 0x08A58378u>(ctx, &aot_mem) && ctx.pc == 0x08A5DE74u) goto L_08A5DE74;
    return;
L_08A5DE74:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1248), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A5DE78;
L_08A5DE78:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1248)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5DF08;
      }
      goto L_08A5DE8C;
    }
L_08A5DE8C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1493)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[30];
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1493), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A5DEA8;
      }
      goto L_08A5DE9C;
    }
L_08A5DE9C:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5DEB0;
      }
      goto L_08A5DEA8;
    }
L_08A5DEA8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(1494), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A5DEB0;
L_08A5DEB0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1493)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A5DEE8;
      }
      goto L_08A5DEC0;
    }
L_08A5DEC0:
    ctx.gpr[31] = (0x08A5DEC8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5DEC8u) goto L_08A5DEC8;
    return;
L_08A5DEC8:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A5DED4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5DED4u) goto L_08A5DED4;
    return;
L_08A5DED4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2052)));
    ctx.gpr[31] = (0x08A5DEE0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5DEE0u) goto L_08A5DEE0;
    return;
L_08A5DEE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5DF08;
      }
      goto L_08A5DEE8;
    }
L_08A5DEE8:
    ctx.gpr[31] = (0x08A5DEF0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5DEF0u) goto L_08A5DEF0;
    return;
L_08A5DEF0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A5DEFCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5DEFCu) goto L_08A5DEFC;
    return;
L_08A5DEFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2052)));
    ctx.gpr[31] = (0x08A5DF08u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5DF08u) goto L_08A5DF08;
    return;
L_08A5DF08:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08A5DE30;
      }
      goto L_08A5DF1C;
    }
L_08A5DF1C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1493)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08A5DF98;
      }
      goto L_08A5DF28;
    }
L_08A5DF28:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1493)));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1168));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(1040));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08A5DF44u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 41u, 0x08A58330u>(ctx, &aot_mem) && ctx.pc == 0x08A5DF44u) goto L_08A5DF44;
    return;
L_08A5DF44:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2052)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5DF54u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5DF54u) goto L_08A5DF54;
    return;
L_08A5DF54:
    ctx.gpr[31] = (0x08A5DF5Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 80u, 0x08A58638u>(ctx, &aot_mem) && ctx.pc == 0x08A5DF5Cu) goto L_08A5DF5C;
    return;
L_08A5DF5C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5DF68u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 35u, 0x08A58298u>(ctx, &aot_mem) && ctx.pc == 0x08A5DF68u) goto L_08A5DF68;
    return;
L_08A5DF68:
    ctx.gpr[4] = (48896u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5DF90;
      }
      goto L_08A5DF80;
    }
L_08A5DF80:
    ctx.gpr[5] = (49024u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5DF90u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 62u, 0x08A5850Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5DF90u) goto L_08A5DF90;
    return;
L_08A5DF90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5DFBC;
      }
      goto L_08A5DF98;
    }
L_08A5DF98:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1184));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A5DFB0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 55u, 0x08A5845Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5DFB0u) goto L_08A5DFB0;
    return;
L_08A5DFB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2052)));
    ctx.gpr[31] = (0x08A5DFBCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5DFBCu) goto L_08A5DFBC;
    return;
L_08A5DFBC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1216)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1220)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (0u | 32u);
      if (branch_taken) {
          goto L_08A5DFE4;
      }
      goto L_08A5DFD4;
    }
L_08A5DFD4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[23] | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2080), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5DFEC;
      }
      goto L_08A5DFE4;
    }
L_08A5DFE4:
    ctx.gpr[17] = (ctx.gpr[23] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2080), ctx.gpr[4]);
    goto L_08A5DFEC;
L_08A5DFEC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2072), ctx.gpr[17]);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2056)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(640), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5E008u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 91u, 0x08A586C8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E008u) goto L_08A5E008;
    return;
L_08A5E008:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(644), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A5E01Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 91u, 0x08A586C8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E01Cu) goto L_08A5E01C;
    return;
L_08A5E01C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1216)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1316)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2096)));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(384));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(640));
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.gpr[31] = (0x08A5E050u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(648), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 32u, 0x08A58230u>(ctx, &aot_mem) && ctx.pc == 0x08A5E050u) goto L_08A5E050;
    return;
L_08A5E050:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(640));
    ctx.gpr[31] = (0x08A5E05Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5E05Cu) goto L_08A5E05C;
    return;
L_08A5E05C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1224)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1228)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[17] = (ctx.gpr[23] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08A5E080;
      }
      goto L_08A5E074;
    }
L_08A5E074:
    ctx.gpr[17] = (ctx.gpr[23] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 64u);
      if (branch_taken) {
          goto L_08A5E084;
      }
      goto L_08A5E080;
    }
L_08A5E080:
    ctx.gpr[19] = (0u | 96u);
    goto L_08A5E084;
L_08A5E084:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2068), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5E09Cu);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 91u, 0x08A586C8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E09Cu) goto L_08A5E09C;
    return;
L_08A5E09C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A5E0B0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 91u, 0x08A586C8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E0B0u) goto L_08A5E0B0;
    return;
L_08A5E0B0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1216)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1324)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(656));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.gpr[31] = (0x08A5E0DCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(664), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 32u, 0x08A58230u>(ctx, &aot_mem) && ctx.pc == 0x08A5E0DCu) goto L_08A5E0DC;
    return;
L_08A5E0DC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(656));
    ctx.gpr[31] = (0x08A5E0E8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5E0E8u) goto L_08A5E0E8;
    return;
L_08A5E0E8:
    ctx.gpr[31] = (0x08A5E0F0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 134u, 0x08A58A74u>(ctx, &aot_mem) && ctx.pc == 0x08A5E0F0u) goto L_08A5E0F0;
    return;
L_08A5E0F0:
    ctx.gpr[4] = (15235u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1352)));
    ctx.gpr[4] = (ctx.gpr[4] | 4718u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16000u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[31] = (0x08A5E11Cu);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[26] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[26] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5E11Cu) goto L_08A5E11C;
    return;
L_08A5E11C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5E18C;
      }
      goto L_08A5E124;
    }
L_08A5E124:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5E18C;
      }
      goto L_08A5E134;
    }
L_08A5E134:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5E18C;
      }
      goto L_08A5E144;
    }
L_08A5E144:
    ctx.gpr[4] = (16050u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1512)));
    ctx.gpr[4] = (ctx.gpr[4] | 47299u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2076), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08A5E428;
      }
      goto L_08A5E164;
    }
L_08A5E164:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2076), ctx.gpr[19]);
    ctx.gpr[31] = (0x08A5E170u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1512)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5E170u) goto L_08A5E170;
    return;
L_08A5E170:
    ctx.gpr[4] = (15574u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 30544u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1512), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5E428;
      }
      goto L_08A5E18C;
    }
L_08A5E18C:
    ctx.gpr[31] = (0x08A5E194u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5E194u) goto L_08A5E194;
    return;
L_08A5E194:
    ctx.gpr[31] = (0x08A5E19Cu);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 54u, 0x08A58450u>(ctx, &aot_mem) && ctx.pc == 0x08A5E19Cu) goto L_08A5E19C;
    return;
L_08A5E19C:
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5E220;
      }
      goto L_08A5E1B8;
    }
L_08A5E1B8:
    ctx.gpr[31] = (0x08A5E1C0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5E1C0u) goto L_08A5E1C0;
    return;
L_08A5E1C0:
    ctx.gpr[31] = (0x08A5E1C8u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 54u, 0x08A58450u>(ctx, &aot_mem) && ctx.pc == 0x08A5E1C8u) goto L_08A5E1C8;
    return;
L_08A5E1C8:
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5E220;
      }
      goto L_08A5E1D8;
    }
L_08A5E1D8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(600)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5E220;
      }
      goto L_08A5E1F0;
    }
L_08A5E1F0:
    ctx.gpr[4] = (16245u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2076), ctx.gpr[19]);
    ctx.gpr[31] = (0x08A5E204u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5E204u) goto L_08A5E204;
    return;
L_08A5E204:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A5E210u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 53u, 0x08A58424u>(ctx, &aot_mem) && ctx.pc == 0x08A5E210u) goto L_08A5E210;
    return;
L_08A5E210:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1512)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1512), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5E428;
      }
      goto L_08A5E220;
    }
L_08A5E220:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2076), ctx.gpr[19]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(624)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5E3F0;
      }
      goto L_08A5E238;
    }
L_08A5E238:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1248)));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    if (!ctx.fpu_condition()) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2076), ctx.gpr[19]);
        goto L_08A5E268;
    }
    goto L_08A5E250;
L_08A5E250:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1252)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2076), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08A5E3F0;
      }
      goto L_08A5E264;
    }
L_08A5E264:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2076), ctx.gpr[19]);
    goto L_08A5E268;
L_08A5E268:
    ctx.gpr[31] = (0x08A5E270u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5E270u) goto L_08A5E270;
    return;
L_08A5E270:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5E3F0;
      }
      goto L_08A5E278;
    }
L_08A5E278:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(1216));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2076), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5E28Cu);
    ctx.gpr[5] = (0u | 29u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 117u, 0x08A588A8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E28Cu) goto L_08A5E28C;
    return;
L_08A5E28C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5E298u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 118u, 0x08A588B0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E298u) goto L_08A5E298;
    return;
L_08A5E298:
    ctx.gpr[31] = (0x08A5E2A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 253u, 0x08A921ACu>(ctx, &aot_mem) && ctx.pc == 0x08A5E2A0u) goto L_08A5E2A0;
    return;
L_08A5E2A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (ctx.gpr[23] + ctx.gpr[19]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1088));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    ctx.gpr[31] = (0x08A5E2C4u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E2C4u) goto L_08A5E2C4;
    return;
L_08A5E2C4:
    ctx.gpr[31] = (0x08A5E2CCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 256u, 0x08A92204u>(ctx, &aot_mem) && ctx.pc == 0x08A5E2CCu) goto L_08A5E2CC;
    return;
L_08A5E2CC:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1208));
      if (branch_taken) {
          goto L_08A5E2F4;
      }
      goto L_08A5E2D8;
    }
L_08A5E2D8:
    ctx.gpr[31] = (0x08A5E2E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E2E0u) goto L_08A5E2E0;
    return;
L_08A5E2E0:
    ctx.gpr[31] = (0x08A5E2E8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 256u, 0x08A92204u>(ctx, &aot_mem) && ctx.pc == 0x08A5E2E8u) goto L_08A5E2E8;
    return;
L_08A5E2E8:
    ctx.gpr[4] = (0u | 4u);
    if (ctx.gpr[2] != ctx.gpr[4]) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(624)));
        goto L_08A5E304;
    }
    goto L_08A5E2F4;
L_08A5E2F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(624)));
    goto L_08A5E304;
L_08A5E304:
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] / ctx.fpr[12];
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1204));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1204), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08A5E328u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 42u, 0x08A58350u>(ctx, &aot_mem) && ctx.pc == 0x08A5E328u) goto L_08A5E328;
    return;
L_08A5E328:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1200), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08A5E334u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 50u, 0x08A583E8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E334u) goto L_08A5E334;
    return;
L_08A5E334:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    ctx.gpr[31] = (0x08A5E340u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 140u, 0x08A58AB4u>(ctx, &aot_mem) && ctx.pc == 0x08A5E340u) goto L_08A5E340;
    return;
L_08A5E340:
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17204u << 16u);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(600)));
    ctx.fpr[12] = ctx.fpr[20] / ctx.fpr[12];
    ctx.fpr[15] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1200), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5E390;
      }
      goto L_08A5E378;
    }
L_08A5E378:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1516)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5E3BC;
      }
      goto L_08A5E390;
    }
L_08A5E390:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(600)));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5E3D0;
      }
      goto L_08A5E3A8;
    }
L_08A5E3A8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1516)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5E3D0;
      }
      goto L_08A5E3BC;
    }
L_08A5E3BC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1200)));
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1200), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5E3D0;
L_08A5E3D0:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1200));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A5E3E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 42u, 0x08A58350u>(ctx, &aot_mem) && ctx.pc == 0x08A5E3E8u) goto L_08A5E3E8;
    return;
L_08A5E3E8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1200), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08A5E3FC;
      }
      goto L_08A5E3F0;
    }
L_08A5E3F0:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1200), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5E3FC;
L_08A5E3FC:
    ctx.gpr[31] = (0x08A5E404u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5E404u) goto L_08A5E404;
    return;
L_08A5E404:
    if (ctx.gpr[2] == 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(600)));
        goto L_08A5E41C;
    }
    goto L_08A5E40C;
L_08A5E40C:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1200), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(600)));
    goto L_08A5E41C;
L_08A5E41C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1200)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1512), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5E428;
L_08A5E428:
    ctx.gpr[31] = (0x08A5E430u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5E430u) goto L_08A5E430;
    return;
L_08A5E430:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(688));
    ctx.gpr[31] = (0x08A5E43Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 57u, 0x08A58490u>(ctx, &aot_mem) && ctx.pc == 0x08A5E43Cu) goto L_08A5E43C;
    return;
L_08A5E43C:
    ctx.gpr[31] = (0x08A5E444u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 135u, 0x08A58A7Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5E444u) goto L_08A5E444;
    return;
L_08A5E444:
    ctx.gpr[4] = (8192u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[2] & ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2064), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5E794;
      }
      goto L_08A5E45C;
    }
L_08A5E45C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1248)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5E484;
      }
      goto L_08A5E470;
    }
L_08A5E470:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1252)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (16243u << 16u);
      if (branch_taken) {
          goto L_08A5E774;
      }
      goto L_08A5E484;
    }
L_08A5E484:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2080)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1256)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2084)));
    ctx.gpr[16] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2104)));
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1292));
    ctx.gpr[21] = (0u | 0u);
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(1296));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1264));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1088));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(1312));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(672));
    ctx.gpr[22] = (ctx.gpr[28] + static_cast<std::uint32_t>(7188));
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2048), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5E4E8;
      }
      goto L_08A5E4CC;
    }
L_08A5E4CC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1260)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08A5E4E8;
      }
      goto L_08A5E4E0;
    }
L_08A5E4E0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[21] = (ctx.gpr[30] | 0u);
    goto L_08A5E4E8;
L_08A5E4E8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2120), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2124), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08A5E4F8u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1512)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 48u, 0x08A583A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E4F8u) goto L_08A5E4F8;
    return;
L_08A5E4F8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1512)));
    ctx.gpr[31] = (0x08A5E504u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 49u, 0x08A583C4u>(ctx, &aot_mem) && ctx.pc == 0x08A5E504u) goto L_08A5E504;
    return;
L_08A5E504:
    ctx.fpr[24] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) ^ 0x80000000u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08A5E51Cu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 55u, 0x08A5845Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5E51Cu) goto L_08A5E51C;
    return;
L_08A5E51C:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(1248));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5E530u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 32u, 0x08A58230u>(ctx, &aot_mem) && ctx.pc == 0x08A5E530u) goto L_08A5E530;
    return;
L_08A5E530:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5E53Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5E53Cu) goto L_08A5E53C;
    return;
L_08A5E53C:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(1280));
    ctx.gpr[31] = (0x08A5E548u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E548u) goto L_08A5E548;
    return;
L_08A5E548:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A5E554u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5E554u) goto L_08A5E554;
    return;
L_08A5E554:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5E560u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 35u, 0x08A58298u>(ctx, &aot_mem) && ctx.pc == 0x08A5E560u) goto L_08A5E560;
    return;
L_08A5E560:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08A5E56Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E56Cu) goto L_08A5E56C;
    return;
L_08A5E56C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A5E578u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5E578u) goto L_08A5E578;
    return;
L_08A5E578:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A5E588u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 39u, 0x08A582F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E588u) goto L_08A5E588;
    return;
L_08A5E588:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5E594u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 486u, 0x08A93564u>(ctx, &aot_mem) && ctx.pc == 0x08A5E594u) goto L_08A5E594;
    return;
L_08A5E594:
    ctx.gpr[31] = (0x08A5E59Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 58u, 0x08A584A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E59Cu) goto L_08A5E59C;
    return;
L_08A5E59C:
    ctx.gpr[31] = (0x08A5E5A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E5A4u) goto L_08A5E5A4;
    return;
L_08A5E5A4:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A5E5B0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5E5B0u) goto L_08A5E5B0;
    return;
L_08A5E5B0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5E5C0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 31u, 0x08A58218u>(ctx, &aot_mem) && ctx.pc == 0x08A5E5C0u) goto L_08A5E5C0;
    return;
L_08A5E5C0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A5E5CCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5E5CCu) goto L_08A5E5CC;
    return;
L_08A5E5CC:
    ctx.gpr[31] = (0x08A5E5D4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 58u, 0x08A584A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E5D4u) goto L_08A5E5D4;
    return;
L_08A5E5D4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7184), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5E5E4u);
    ctx.gpr[5] = (0u | 29u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 117u, 0x08A588A8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E5E4u) goto L_08A5E5E4;
    return;
L_08A5E5E4:
    ctx.gpr[31] = (0x08A5E5ECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 253u, 0x08A921ACu>(ctx, &aot_mem) && ctx.pc == 0x08A5E5ECu) goto L_08A5E5EC;
    return;
L_08A5E5EC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1392)));
    { const float fs = ctx.fpr[26]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    ctx.gpr[4] = (16256u << 16u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[24]));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2124)));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2120)));
      if (branch_taken) {
          goto L_08A5E660;
      }
      goto L_08A5E60C;
    }
L_08A5E60C:
    ctx.gpr[31] = (0x08A5E614u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E614u) goto L_08A5E614;
    return;
L_08A5E614:
    ctx.gpr[31] = (0x08A5E61Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 256u, 0x08A92204u>(ctx, &aot_mem) && ctx.pc == 0x08A5E61Cu) goto L_08A5E61C;
    return;
L_08A5E61C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08A5E660;
      }
      goto L_08A5E628;
    }
L_08A5E628:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
        goto L_08A5E64C;
    }
    goto L_08A5E630;
L_08A5E630:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5E654;
      }
      goto L_08A5E63C;
    }
L_08A5E63C:
    ctx.gpr[4] = (16179u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5E660;
      }
      goto L_08A5E64C;
    }
L_08A5E64C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5E660;
      }
      goto L_08A5E654;
    }
L_08A5E654:
    ctx.gpr[4] = (16230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08A5E660;
L_08A5E660:
    ctx.gpr[31] = (0x08A5E668u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 103u, 0x08A58790u>(ctx, &aot_mem) && ctx.pc == 0x08A5E668u) goto L_08A5E668;
    return;
L_08A5E668:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5E684;
      }
      goto L_08A5E670;
    }
L_08A5E670:
    ctx.gpr[31] = (0x08A5E678u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E678u) goto L_08A5E678;
    return;
L_08A5E678:
    ctx.gpr[31] = (0x08A5E680u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 266u, 0x08A92268u>(ctx, &aot_mem) && ctx.pc == 0x08A5E680u) goto L_08A5E680;
    return;
L_08A5E680:
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    goto L_08A5E684;
L_08A5E684:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1076)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A5E6C0;
      }
      goto L_08A5E694;
    }
L_08A5E694:
    ctx.gpr[31] = (0x08A5E69Cu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08A5E69Cu) goto L_08A5E69C;
    return;
L_08A5E69C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5780)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5784)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08A5E6B0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E6B0u) goto L_08A5E6B0;
    return;
L_08A5E6B0:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08A5E6BCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E6BCu) goto L_08A5E6BC;
    return;
L_08A5E6BC:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A5E6C0;
L_08A5E6C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1500)));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(640));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7188), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5E6DCu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 132u, 0x08A589ECu>(ctx, &aot_mem) && ctx.pc == 0x08A5E6DCu) goto L_08A5E6DC;
    return;
L_08A5E6DC:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A5E6E8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5E6E8u) goto L_08A5E6E8;
    return;
L_08A5E6E8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7184)));
    { const float fs = ctx.fpr[30]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1076)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2048)));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[9] = (0u | 2u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08A5E72Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0193_entry, 193u, 648u, 0x08B0B42Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5E72Cu) goto L_08A5E72C;
    return;
L_08A5E72C:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5E738u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 655u, 0x08B02764u>(ctx, &aot_mem) && ctx.pc == 0x08A5E738u) goto L_08A5E738;
    return;
L_08A5E738:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2109)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5E768;
      }
      goto L_08A5E744;
    }
L_08A5E744:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7188)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2100)));
      if (branch_taken) {
          goto L_08A5E760;
      }
      goto L_08A5E754;
    }
L_08A5E754:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7188)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[30];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08A5E768;
      }
      goto L_08A5E760;
    }
L_08A5E760:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7188), 0u);
    goto L_08A5E768;
L_08A5E768:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2100)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08A5E794;
      }
      goto L_08A5E774;
    }
L_08A5E774:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1292)));
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1284)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1292), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1284), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08A5E794;
L_08A5E794:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1256)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08A5E7BC;
      }
      goto L_08A5E7A8;
    }
L_08A5E7A8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1260)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08A5EC1C;
      }
      goto L_08A5E7BC;
    }
L_08A5E7BC:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(1360));
    ctx.gpr[31] = (0x08A5E7CCu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 79u, 0x08A58630u>(ctx, &aot_mem) && ctx.pc == 0x08A5E7CCu) goto L_08A5E7CC;
    return;
L_08A5E7CC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5E7D8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 57u, 0x08A58490u>(ctx, &aot_mem) && ctx.pc == 0x08A5E7D8u) goto L_08A5E7D8;
    return;
L_08A5E7D8:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(1376));
    ctx.gpr[31] = (0x08A5E7E4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 78u, 0x08A58628u>(ctx, &aot_mem) && ctx.pc == 0x08A5E7E4u) goto L_08A5E7E4;
    return;
L_08A5E7E4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A5E7F0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 57u, 0x08A58490u>(ctx, &aot_mem) && ctx.pc == 0x08A5E7F0u) goto L_08A5E7F0;
    return;
L_08A5E7F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2076)));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(1328));
    ctx.gpr[16] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1088));
    ctx.gpr[31] = (0x08A5E808u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E808u) goto L_08A5E808;
    return;
L_08A5E808:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A5E814u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5E814u) goto L_08A5E814;
    return;
L_08A5E814:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5E820u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 35u, 0x08A58298u>(ctx, &aot_mem) && ctx.pc == 0x08A5E820u) goto L_08A5E820;
    return;
L_08A5E820:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1344));
    ctx.gpr[31] = (0x08A5E830u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E830u) goto L_08A5E830;
    return;
L_08A5E830:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A5E83Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5E83Cu) goto L_08A5E83C;
    return;
L_08A5E83C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08A5E84Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 39u, 0x08A582F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E84Cu) goto L_08A5E84C;
    return;
L_08A5E84C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5E858u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 486u, 0x08A93564u>(ctx, &aot_mem) && ctx.pc == 0x08A5E858u) goto L_08A5E858;
    return;
L_08A5E858:
    ctx.gpr[31] = (0x08A5E860u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 58u, 0x08A584A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E860u) goto L_08A5E860;
    return;
L_08A5E860:
    ctx.gpr[31] = (0x08A5E868u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E868u) goto L_08A5E868;
    return;
L_08A5E868:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A5E874u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5E874u) goto L_08A5E874;
    return;
L_08A5E874:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5E884u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 31u, 0x08A58218u>(ctx, &aot_mem) && ctx.pc == 0x08A5E884u) goto L_08A5E884;
    return;
L_08A5E884:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A5E890u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5E890u) goto L_08A5E890;
    return;
L_08A5E890:
    ctx.gpr[31] = (0x08A5E898u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 58u, 0x08A584A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E898u) goto L_08A5E898;
    return;
L_08A5E898:
    ctx.gpr[31] = (0x08A5E8A0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 157u, 0x08A58B48u>(ctx, &aot_mem) && ctx.pc == 0x08A5E8A0u) goto L_08A5E8A0;
    return;
L_08A5E8A0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(672));
      if (branch_taken) {
          goto L_08A5E8DC;
      }
      goto L_08A5E8A8;
    }
L_08A5E8A8:
    ctx.gpr[31] = (0x08A5E8B0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08A5E8B0u) goto L_08A5E8B0;
    return;
L_08A5E8B0:
    ctx.gpr[31] = (0x08A5E8B8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 92u, 0x08A586D8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E8B8u) goto L_08A5E8B8;
    return;
L_08A5E8B8:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08A5E910;
      }
      goto L_08A5E8C0;
    }
L_08A5E8C0:
    ctx.gpr[31] = (0x08A5E8C8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08A5E8C8u) goto L_08A5E8C8;
    return;
L_08A5E8C8:
    ctx.gpr[31] = (0x08A5E8D0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 92u, 0x08A586D8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E8D0u) goto L_08A5E8D0;
    return;
L_08A5E8D0:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5E910;
      }
      goto L_08A5E8DC;
    }
L_08A5E8DC:
    ctx.gpr[31] = (0x08A5E8E4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 157u, 0x08A58B48u>(ctx, &aot_mem) && ctx.pc == 0x08A5E8E4u) goto L_08A5E8E4;
    return;
L_08A5E8E4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5E930;
      }
      goto L_08A5E8EC;
    }
L_08A5E8EC:
    ctx.gpr[31] = (0x08A5E8F4u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(624));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 28u, 0x08A581F0u>(ctx, &aot_mem) && ctx.pc == 0x08A5E8F4u) goto L_08A5E8F4;
    return;
L_08A5E8F4:
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5E930;
      }
      goto L_08A5E910;
    }
L_08A5E910:
    ctx.gpr[4] = (18076u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16256u << 16u);
    { const float fs = ctx.fpr[28]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1388), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5EA4C;
      }
      goto L_08A5E930;
    }
L_08A5E930:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[23] + static_cast<std::uint32_t>(1384)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5E9B8;
      }
      goto L_08A5E93C;
    }
L_08A5E93C:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A5E948u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 114u, 0x08A58890u>(ctx, &aot_mem) && ctx.pc == 0x08A5E948u) goto L_08A5E948;
    return;
L_08A5E948:
    ctx.gpr[4] = (0u | 179u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    { const float fs = ctx.fpr[28]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
      if (branch_taken) {
          goto L_08A5EA4C;
      }
      goto L_08A5E954;
    }
L_08A5E954:
    ctx.gpr[31] = (0x08A5E95Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 114u, 0x08A58890u>(ctx, &aot_mem) && ctx.pc == 0x08A5E95Cu) goto L_08A5E95C;
    return;
L_08A5E95C:
    ctx.gpr[4] = (0u | 178u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5EA4C;
      }
      goto L_08A5E968;
    }
L_08A5E968:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(600)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(212)));
    ctx.gpr[4] = (47940u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[4] | 39846u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(1392));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5E990u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 78u, 0x08A58628u>(ctx, &aot_mem) && ctx.pc == 0x08A5E990u) goto L_08A5E990;
    return;
L_08A5E990:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5E9A0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 39u, 0x08A582F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5E9A0u) goto L_08A5E9A0;
    return;
L_08A5E9A0:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(560));
    ctx.gpr[31] = (0x08A5E9B0u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 130u, 0x08A589BCu>(ctx, &aot_mem) && ctx.pc == 0x08A5E9B0u) goto L_08A5E9B0;
    return;
L_08A5E9B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5EA4C;
      }
      goto L_08A5E9B8;
    }
L_08A5E9B8:
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2104)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1388)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    { const float fs = ctx.fpr[28]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
      if (branch_taken) {
          goto L_08A5EA4C;
      }
      goto L_08A5E9D8;
    }
L_08A5E9D8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(604)));
    ctx.gpr[4] = (16192u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5EA4C;
      }
      goto L_08A5E9F4;
    }
L_08A5E9F4:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1388)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(600)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[22];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(212)));
    ctx.gpr[4] = (47940u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39846u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(1408));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[26]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[31] = (0x08A5EA2Cu);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 78u, 0x08A58628u>(ctx, &aot_mem) && ctx.pc == 0x08A5EA2Cu) goto L_08A5EA2C;
    return;
L_08A5EA2C:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5EA3Cu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 39u, 0x08A582F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5EA3Cu) goto L_08A5EA3C;
    return;
L_08A5EA3C:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(560));
    ctx.gpr[31] = (0x08A5EA4Cu);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 130u, 0x08A589BCu>(ctx, &aot_mem) && ctx.pc == 0x08A5EA4Cu) goto L_08A5EA4C;
    return;
L_08A5EA4C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7184)));
    ctx.fpr[28] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5EA7C;
      }
      goto L_08A5EA64;
    }
L_08A5EA64:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2104)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5EA7C;
      }
      goto L_08A5EA78;
    }
L_08A5EA78:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2104), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    goto L_08A5EA7C;
L_08A5EA7C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2100)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A5EA90u);
    ctx.gpr[5] = (0u | 29u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 117u, 0x08A588A8u>(ctx, &aot_mem) && ctx.pc == 0x08A5EA90u) goto L_08A5EA90;
    return;
L_08A5EA90:
    ctx.gpr[31] = (0x08A5EA98u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 253u, 0x08A921ACu>(ctx, &aot_mem) && ctx.pc == 0x08A5EA98u) goto L_08A5EA98;
    return;
L_08A5EA98:
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1392)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5EB08;
      }
      goto L_08A5EAB4;
    }
L_08A5EAB4:
    ctx.gpr[31] = (0x08A5EABCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5EABCu) goto L_08A5EABC;
    return;
L_08A5EABC:
    ctx.gpr[31] = (0x08A5EAC4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 256u, 0x08A92204u>(ctx, &aot_mem) && ctx.pc == 0x08A5EAC4u) goto L_08A5EAC4;
    return;
L_08A5EAC4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08A5EB08;
      }
      goto L_08A5EAD0;
    }
L_08A5EAD0:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
        goto L_08A5EAF4;
    }
    goto L_08A5EAD8;
L_08A5EAD8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5EAFC;
      }
      goto L_08A5EAE4;
    }
L_08A5EAE4:
    ctx.gpr[4] = (16179u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5EB08;
      }
      goto L_08A5EAF4;
    }
L_08A5EAF4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5EB08;
      }
      goto L_08A5EAFC;
    }
L_08A5EAFC:
    ctx.gpr[4] = (16230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08A5EB08;
L_08A5EB08:
    ctx.gpr[31] = (0x08A5EB10u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 103u, 0x08A58790u>(ctx, &aot_mem) && ctx.pc == 0x08A5EB10u) goto L_08A5EB10;
    return;
L_08A5EB10:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5EB2C;
      }
      goto L_08A5EB18;
    }
L_08A5EB18:
    ctx.gpr[31] = (0x08A5EB20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5EB20u) goto L_08A5EB20;
    return;
L_08A5EB20:
    ctx.gpr[31] = (0x08A5EB28u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 266u, 0x08A92268u>(ctx, &aot_mem) && ctx.pc == 0x08A5EB28u) goto L_08A5EB28;
    return;
L_08A5EB28:
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    goto L_08A5EB2C;
L_08A5EB2C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1077)));
    ctx.gpr[16] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08A5EB68;
      }
      goto L_08A5EB3C;
    }
L_08A5EB3C:
    ctx.gpr[31] = (0x08A5EB44u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08A5EB44u) goto L_08A5EB44;
    return;
L_08A5EB44:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5780)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5784)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08A5EB58u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08A5EB58u) goto L_08A5EB58;
    return;
L_08A5EB58:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08A5EB64u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08A5EB64u) goto L_08A5EB64;
    return;
L_08A5EB64:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A5EB68;
L_08A5EB68:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1504)));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(656));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7192), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5EB84u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 132u, 0x08A589ECu>(ctx, &aot_mem) && ctx.pc == 0x08A5EB84u) goto L_08A5EB84;
    return;
L_08A5EB84:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A5EB90u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5EB90u) goto L_08A5EB90;
    return;
L_08A5EB90:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2088)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7184)));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1077)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[3] = (ctx.gpr[28] + static_cast<std::uint32_t>(7192));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[11] = (ctx.gpr[23] + static_cast<std::uint32_t>(1296));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    ctx.gpr[9] = (0u | 2u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[31] = (0x08A5EBDCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0193_entry, 193u, 648u, 0x08B0B42Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5EBDCu) goto L_08A5EBDC;
    return;
L_08A5EBDC:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5EBE8u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 655u, 0x08B02764u>(ctx, &aot_mem) && ctx.pc == 0x08A5EBE8u) goto L_08A5EBE8;
    return;
L_08A5EBE8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2109)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5EC14;
      }
      goto L_08A5EBF4;
    }
L_08A5EBF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7192)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2100)));
      if (branch_taken) {
          goto L_08A5EC0C;
      }
      goto L_08A5EC00;
    }
L_08A5EC00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7192)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[30];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08A5EC14;
      }
      goto L_08A5EC0C;
    }
L_08A5EC0C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7192), 0u);
    goto L_08A5EC14;
L_08A5EC14:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5ECCC;
      }
      goto L_08A5EC1C;
    }
L_08A5EC1C:
    ctx.gpr[31] = (0x08A5EC24u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 157u, 0x08A58B48u>(ctx, &aot_mem) && ctx.pc == 0x08A5EC24u) goto L_08A5EC24;
    return;
L_08A5EC24:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.fpr[28] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08A5EC38;
      }
      goto L_08A5EC2C;
    }
L_08A5EC2C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1296), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
      if (branch_taken) {
          goto L_08A5ECBC;
      }
      goto L_08A5EC38;
    }
L_08A5EC38:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[22]) || std::isnan(ctx.fpr[28])) && ctx.fpr[22] == ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08A5ECBC;
      }
      goto L_08A5EC48;
    }
L_08A5EC48:
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08A5EC8C;
      }
      goto L_08A5EC58;
    }
L_08A5EC58:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1296)));
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (15948u << 16u);
      if (branch_taken) {
          goto L_08A5ECBC;
      }
      goto L_08A5EC74;
    }
L_08A5EC74:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1296)));
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1296), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5ECBC;
      }
      goto L_08A5EC8C;
    }
L_08A5EC8C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1296)));
    ctx.gpr[4] = (49152u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (15820u << 16u);
      if (branch_taken) {
          goto L_08A5ECBC;
      }
      goto L_08A5ECA8;
    }
L_08A5ECA8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1296)));
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1296), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5ECBC;
L_08A5ECBC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1288)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1296)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1288), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5ECCC;
L_08A5ECCC:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[23] + static_cast<std::uint32_t>(1384)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5ED1C;
      }
      goto L_08A5ECD8;
    }
L_08A5ECD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1504)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A5ED1C;
      }
      goto L_08A5ECE8;
    }
L_08A5ECE8:
    ctx.gpr[31] = (0x08A5ECF0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1388)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5ECF0u) goto L_08A5ECF0;
    return;
L_08A5ECF0:
    ctx.gpr[4] = (15107u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4719u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1388), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5ED58;
      }
      goto L_08A5ED14;
    }
L_08A5ED14:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1388), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
      if (branch_taken) {
          goto L_08A5ED58;
      }
      goto L_08A5ED1C;
    }
L_08A5ED1C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1388)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5ED58;
      }
      goto L_08A5ED38;
    }
L_08A5ED38:
    ctx.gpr[31] = (0x08A5ED40u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1388)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5ED40u) goto L_08A5ED40;
    return;
L_08A5ED40:
    ctx.gpr[4] = (15267u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1388), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5ED58;
L_08A5ED58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2064)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F084;
      }
      goto L_08A5ED64;
    }
L_08A5ED64:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1248)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5ED8C;
      }
      goto L_08A5ED78;
    }
L_08A5ED78:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1252)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (16243u << 16u);
      if (branch_taken) {
          goto L_08A5F064;
      }
      goto L_08A5ED8C;
    }
L_08A5ED8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2080)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1256)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2084)));
    ctx.gpr[16] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[28]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2104)));
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1292));
    ctx.gpr[20] = (0u | 0u);
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1088));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(672));
    ctx.gpr[22] = (ctx.gpr[28] + static_cast<std::uint32_t>(7188));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(1472));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2048), ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1440));
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(1488));
      if (branch_taken) {
          goto L_08A5EDE8;
      }
      goto L_08A5EDD0;
    }
L_08A5EDD0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1260)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5EDE8;
      }
      goto L_08A5EDE4;
    }
L_08A5EDE4:
    ctx.gpr[20] = (ctx.gpr[30] | 0u);
    goto L_08A5EDE8;
L_08A5EDE8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2128), ctx.gpr[20]);
    ctx.gpr[31] = (0x08A5EDF4u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1512)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 48u, 0x08A583A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5EDF4u) goto L_08A5EDF4;
    return;
L_08A5EDF4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1512)));
    ctx.gpr[31] = (0x08A5EE00u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 49u, 0x08A583C4u>(ctx, &aot_mem) && ctx.pc == 0x08A5EE00u) goto L_08A5EE00;
    return;
L_08A5EE00:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) ^ 0x80000000u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08A5EE14u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 55u, 0x08A5845Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5EE14u) goto L_08A5EE14;
    return;
L_08A5EE14:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(1424));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5EE28u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 32u, 0x08A58230u>(ctx, &aot_mem) && ctx.pc == 0x08A5EE28u) goto L_08A5EE28;
    return;
L_08A5EE28:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5EE34u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5EE34u) goto L_08A5EE34;
    return;
L_08A5EE34:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(1456));
    ctx.gpr[31] = (0x08A5EE40u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5EE40u) goto L_08A5EE40;
    return;
L_08A5EE40:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A5EE4Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5EE4Cu) goto L_08A5EE4C;
    return;
L_08A5EE4C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5EE58u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 35u, 0x08A58298u>(ctx, &aot_mem) && ctx.pc == 0x08A5EE58u) goto L_08A5EE58;
    return;
L_08A5EE58:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08A5EE64u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5EE64u) goto L_08A5EE64;
    return;
L_08A5EE64:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A5EE70u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5EE70u) goto L_08A5EE70;
    return;
L_08A5EE70:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A5EE80u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 39u, 0x08A582F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5EE80u) goto L_08A5EE80;
    return;
L_08A5EE80:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5EE8Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 486u, 0x08A93564u>(ctx, &aot_mem) && ctx.pc == 0x08A5EE8Cu) goto L_08A5EE8C;
    return;
L_08A5EE8C:
    ctx.gpr[31] = (0x08A5EE94u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 58u, 0x08A584A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5EE94u) goto L_08A5EE94;
    return;
L_08A5EE94:
    ctx.gpr[31] = (0x08A5EE9Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 116u, 0x08A588A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5EE9Cu) goto L_08A5EE9C;
    return;
L_08A5EE9C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A5EEA8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 56u, 0x08A58470u>(ctx, &aot_mem) && ctx.pc == 0x08A5EEA8u) goto L_08A5EEA8;
    return;
L_08A5EEA8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5EEB8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 31u, 0x08A58218u>(ctx, &aot_mem) && ctx.pc == 0x08A5EEB8u) goto L_08A5EEB8;
    return;
L_08A5EEB8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A5EEC4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5EEC4u) goto L_08A5EEC4;
    return;
L_08A5EEC4:
    ctx.gpr[31] = (0x08A5EECCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 58u, 0x08A584A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5EECCu) goto L_08A5EECC;
    return;
L_08A5EECC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7184), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5EEDCu);
    ctx.gpr[5] = (0u | 29u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 117u, 0x08A588A8u>(ctx, &aot_mem) && ctx.pc == 0x08A5EEDCu) goto L_08A5EEDC;
    return;
L_08A5EEDC:
    ctx.gpr[31] = (0x08A5EEE4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 253u, 0x08A921ACu>(ctx, &aot_mem) && ctx.pc == 0x08A5EEE4u) goto L_08A5EEE4;
    return;
L_08A5EEE4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1392)));
    { const float fs = ctx.fpr[26]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2128)));
      if (branch_taken) {
          goto L_08A5EF58;
      }
      goto L_08A5EF04;
    }
L_08A5EF04:
    ctx.gpr[31] = (0x08A5EF0Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5EF0Cu) goto L_08A5EF0C;
    return;
L_08A5EF0C:
    ctx.gpr[31] = (0x08A5EF14u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 256u, 0x08A92204u>(ctx, &aot_mem) && ctx.pc == 0x08A5EF14u) goto L_08A5EF14;
    return;
L_08A5EF14:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08A5EF58;
      }
      goto L_08A5EF20;
    }
L_08A5EF20:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
        goto L_08A5EF44;
    }
    goto L_08A5EF28;
L_08A5EF28:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5EF4C;
      }
      goto L_08A5EF34;
    }
L_08A5EF34:
    ctx.gpr[4] = (16179u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5EF58;
      }
      goto L_08A5EF44;
    }
L_08A5EF44:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5EF58;
      }
      goto L_08A5EF4C;
    }
L_08A5EF4C:
    ctx.gpr[4] = (16230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08A5EF58;
L_08A5EF58:
    ctx.gpr[31] = (0x08A5EF60u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 103u, 0x08A58790u>(ctx, &aot_mem) && ctx.pc == 0x08A5EF60u) goto L_08A5EF60;
    return;
L_08A5EF60:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5EF7C;
      }
      goto L_08A5EF68;
    }
L_08A5EF68:
    ctx.gpr[31] = (0x08A5EF70u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5EF70u) goto L_08A5EF70;
    return;
L_08A5EF70:
    ctx.gpr[31] = (0x08A5EF78u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 266u, 0x08A92268u>(ctx, &aot_mem) && ctx.pc == 0x08A5EF78u) goto L_08A5EF78;
    return;
L_08A5EF78:
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    goto L_08A5EF7C;
L_08A5EF7C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1076)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A5EFB8;
      }
      goto L_08A5EF8C;
    }
L_08A5EF8C:
    ctx.gpr[31] = (0x08A5EF94u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08A5EF94u) goto L_08A5EF94;
    return;
L_08A5EF94:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5780)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5784)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08A5EFA8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08A5EFA8u) goto L_08A5EFA8;
    return;
L_08A5EFA8:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08A5EFB4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08A5EFB4u) goto L_08A5EFB4;
    return;
L_08A5EFB4:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A5EFB8;
L_08A5EFB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1500)));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(640));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7188), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5EFD4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 132u, 0x08A589ECu>(ctx, &aot_mem) && ctx.pc == 0x08A5EFD4u) goto L_08A5EFD4;
    return;
L_08A5EFD4:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A5EFE0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5EFE0u) goto L_08A5EFE0;
    return;
L_08A5EFE0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7184)));
    { const float fs = ctx.fpr[30]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1076)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2048)));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[9] = (0u | 2u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08A5F024u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0193_entry, 193u, 648u, 0x08B0B42Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5F024u) goto L_08A5F024;
    return;
L_08A5F024:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5F030u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 655u, 0x08B02764u>(ctx, &aot_mem) && ctx.pc == 0x08A5F030u) goto L_08A5F030;
    return;
L_08A5F030:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2109)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F05C;
      }
      goto L_08A5F03C;
    }
L_08A5F03C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7188)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A5F058;
      }
      goto L_08A5F04C;
    }
L_08A5F04C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7188)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08A5F05C;
      }
      goto L_08A5F058;
    }
L_08A5F058:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7188), 0u);
    goto L_08A5F05C;
L_08A5F05C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F084;
      }
      goto L_08A5F064;
    }
L_08A5F064:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1292)));
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1284)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1292), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1284), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08A5F084;
L_08A5F084:
    ctx.gpr[16] = (0u | 0u);
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x08A5F094u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 162u, 0x08A58B78u>(ctx, &aot_mem) && ctx.pc == 0x08A5F094u) goto L_08A5F094;
    return;
L_08A5F094:
    ctx.gpr[4] = (15948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A5F0D0;
      }
      goto L_08A5F0AC;
    }
L_08A5F0AC:
    ctx.gpr[31] = (0x08A5F0B4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 162u, 0x08A58B78u>(ctx, &aot_mem) && ctx.pc == 0x08A5F0B4u) goto L_08A5F0B4;
    return;
L_08A5F0B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08A5F0C0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 353u, 0x08A5990Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5F0C0u) goto L_08A5F0C0;
    return;
L_08A5F0C0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5F0CCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 206u, 0x0886D4BCu>(ctx, &aot_mem) && ctx.pc == 0x08A5F0CCu) goto L_08A5F0CC;
    return;
L_08A5F0CC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_08A5F0D0;
L_08A5F0D0:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F0F0;
      }
      goto L_08A5F0D8;
    }
L_08A5F0D8:
    ctx.gpr[31] = (0x08A5F0E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 99u, 0x08A5875Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5F0E0u) goto L_08A5F0E0;
    return;
L_08A5F0E0:
    ctx.gpr[4] = (15922u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 47299u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
    goto L_08A5F0F0;
L_08A5F0F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2092)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F10C;
      }
      goto L_08A5F0FC;
    }
L_08A5F0FC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F3AC;
      }
      goto L_08A5F10C;
    }
L_08A5F10C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2052)));
    ctx.gpr[16] = (ctx.gpr[23] + static_cast<std::uint32_t>(1056));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(1504));
    ctx.gpr[31] = (0x08A5F120u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 79u, 0x08A58630u>(ctx, &aot_mem) && ctx.pc == 0x08A5F120u) goto L_08A5F120;
    return;
L_08A5F120:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5F130u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 31u, 0x08A58218u>(ctx, &aot_mem) && ctx.pc == 0x08A5F130u) goto L_08A5F130;
    return;
L_08A5F130:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5F13Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5F13Cu) goto L_08A5F13C;
    return;
L_08A5F13C:
    ctx.gpr[31] = (0x08A5F144u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 58u, 0x08A584A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5F144u) goto L_08A5F144;
    return;
L_08A5F144:
    ctx.gpr[5] = (15363u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1493)));
    ctx.gpr[5] = (ctx.gpr[5] | 4719u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A5F1AC;
      }
      goto L_08A5F158;
    }
L_08A5F158:
    ctx.gpr[31] = (0x08A5F160u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2124), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5F160u) goto L_08A5F160;
    return;
L_08A5F160:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(352)));
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08A5F170u);
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(600)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 140u, 0x08A58AB4u>(ctx, &aot_mem) && ctx.pc == 0x08A5F170u) goto L_08A5F170;
    return;
L_08A5F170:
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17204u << 16u);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (48896u << 16u);
    ctx.fpr[12] = ctx.fpr[30] / ctx.fpr[12];
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2124)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
      if (branch_taken) {
          goto L_08A5F1E8;
      }
      goto L_08A5F1AC;
    }
L_08A5F1AC:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(688));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(1536));
    ctx.gpr[31] = (0x08A5F1BCu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5F1BCu) goto L_08A5F1BC;
    return;
L_08A5F1BC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5F1CCu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 38u, 0x08A582E0u>(ctx, &aot_mem) && ctx.pc == 0x08A5F1CCu) goto L_08A5F1CC;
    return;
L_08A5F1CC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5F1D8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5F1D8u) goto L_08A5F1D8;
    return;
L_08A5F1D8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5F1E4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 35u, 0x08A58298u>(ctx, &aot_mem) && ctx.pc == 0x08A5F1E4u) goto L_08A5F1E4;
    return;
L_08A5F1E4:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A5F1E8;
L_08A5F1E8:
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08A5F1F8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5F1F8u) goto L_08A5F1F8;
    return;
L_08A5F1F8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1524), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1524));
    ctx.gpr[31] = (0x08A5F208u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1520));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 45u, 0x08A58378u>(ctx, &aot_mem) && ctx.pc == 0x08A5F208u) goto L_08A5F208;
    return;
L_08A5F208:
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1076)));
    ctx.fpr[20] = ctx.fpr[20] / ctx.fpr[12];
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A5F320;
      }
      goto L_08A5F220;
    }
L_08A5F220:
    ctx.gpr[31] = (0x08A5F228u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08A5F228u) goto L_08A5F228;
    return;
L_08A5F228:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A5F23Cu);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08A5F23Cu) goto L_08A5F23C;
    return;
L_08A5F23C:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5780)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5784)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5F258u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08A5F258u) goto L_08A5F258;
    return;
L_08A5F258:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5F26Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5F26Cu) goto L_08A5F26C;
    return;
L_08A5F26C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08A5F2A8;
      }
      goto L_08A5F274;
    }
L_08A5F274:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    ctx.gpr[31] = (0x08A5F280u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08A5F280u) goto L_08A5F280;
    return;
L_08A5F280:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5F294u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08A5F294u) goto L_08A5F294;
    return;
L_08A5F294:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08A5F2A0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08A5F2A0u) goto L_08A5F2A0;
    return;
L_08A5F2A0:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08A5F36C;
      }
      goto L_08A5F2A8;
    }
L_08A5F2A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A5F2B8u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08A5F2B8u) goto L_08A5F2B8;
    return;
L_08A5F2B8:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5F2CCu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08A5F2CCu) goto L_08A5F2CC;
    return;
L_08A5F2CC:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5F2E0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5F2E0u) goto L_08A5F2E0;
    return;
L_08A5F2E0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08A5F36C;
      }
      goto L_08A5F2E8;
    }
L_08A5F2E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A5F2F8u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08A5F2F8u) goto L_08A5F2F8;
    return;
L_08A5F2F8:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5F30Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08A5F30Cu) goto L_08A5F30C;
    return;
L_08A5F30C:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08A5F318u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08A5F318u) goto L_08A5F318;
    return;
L_08A5F318:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08A5F36C;
      }
      goto L_08A5F320;
    }
L_08A5F320:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5F344;
      }
      goto L_08A5F338;
    }
L_08A5F338:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08A5F36C;
      }
      goto L_08A5F344;
    }
L_08A5F344:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5F36C;
      }
      goto L_08A5F360;
    }
L_08A5F360:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) ^ 0x80000000u);
    goto L_08A5F36C;
L_08A5F36C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1072)));
    ctx.gpr[31] = (0x08A5F378u);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5F378u) goto L_08A5F378;
    return;
L_08A5F378:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08A5F384u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 53u, 0x08A58424u>(ctx, &aot_mem) && ctx.pc == 0x08A5F384u) goto L_08A5F384;
    return;
L_08A5F384:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1520)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[22] = ctx.fpr[26] - ctx.fpr[0];
    ctx.gpr[31] = (0x08A5F398u);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 50u, 0x08A583E8u>(ctx, &aot_mem) && ctx.pc == 0x08A5F398u) goto L_08A5F398;
    return;
L_08A5F398:
    ctx.fpr[12] = ctx.fpr[0] - ctx.fpr[24];
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5F440;
      }
      goto L_08A5F3AC;
    }
L_08A5F3AC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F418;
      }
      goto L_08A5F3BC;
    }
L_08A5F3BC:
    ctx.gpr[4] = (16248u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 20972u);
    ctx.gpr[31] = (0x08A5F3CCu);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5F3CCu) goto L_08A5F3CC;
    return;
L_08A5F3CC:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A5F3D8u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 53u, 0x08A58424u>(ctx, &aot_mem) && ctx.pc == 0x08A5F3D8u) goto L_08A5F3D8;
    return;
L_08A5F3D8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1520)));
    ctx.fpr[22] = ctx.fpr[26] - ctx.fpr[0];
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5F3ECu);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 78u, 0x08A58628u>(ctx, &aot_mem) && ctx.pc == 0x08A5F3ECu) goto L_08A5F3EC;
    return;
L_08A5F3EC:
    ctx.gpr[31] = (0x08A5F3F4u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 50u, 0x08A583E8u>(ctx, &aot_mem) && ctx.pc == 0x08A5F3F4u) goto L_08A5F3F4;
    return;
L_08A5F3F4:
    ctx.gpr[4] = (16006u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 2706u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[0] + ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[24];
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5F440;
      }
      goto L_08A5F418;
    }
L_08A5F418:
    ctx.gpr[4] = (16243u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.gpr[31] = (0x08A5F428u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5F428u) goto L_08A5F428;
    return;
L_08A5F428:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A5F434u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 53u, 0x08A58424u>(ctx, &aot_mem) && ctx.pc == 0x08A5F434u) goto L_08A5F434;
    return;
L_08A5F434:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1520)));
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5F440;
L_08A5F440:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1520)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1216)));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1516), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.gpr[4] = (16128u << 16u);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5F47C;
      }
      goto L_08A5F464;
    }
L_08A5F464:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1220)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5F628;
      }
      goto L_08A5F47C;
    }
L_08A5F47C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(608)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(604)));
    ctx.gpr[4] = (16230u << 16u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (15523u << 16u);
      if (branch_taken) {
          goto L_08A5F628;
      }
      goto L_08A5F4A4;
    }
L_08A5F4A4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(624)));
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5F628;
      }
      goto L_08A5F4C0;
    }
L_08A5F4C0:
    ctx.gpr[31] = (0x08A5F4C8u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 157u, 0x08A58B48u>(ctx, &aot_mem) && ctx.pc == 0x08A5F4C8u) goto L_08A5F4C8;
    return;
L_08A5F4C8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F628;
      }
      goto L_08A5F4D0;
    }
L_08A5F4D0:
    ctx.gpr[31] = (0x08A5F4D8u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1392)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5F4D8u) goto L_08A5F4D8;
    return;
L_08A5F4D8:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08A5F4E8u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 120u, 0x08A588C0u>(ctx, &aot_mem) && ctx.pc == 0x08A5F4E8u) goto L_08A5F4E8;
    return;
L_08A5F4E8:
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[30]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1224)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1392), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(560));
      if (branch_taken) {
          goto L_08A5F528;
      }
      goto L_08A5F510;
    }
L_08A5F510:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1228)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5F5A8;
      }
      goto L_08A5F528;
    }
L_08A5F528:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1568), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1552));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1576), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1576));
    ctx.gpr[31] = (0x08A5F540u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(624));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 45u, 0x08A58378u>(ctx, &aot_mem) && ctx.pc == 0x08A5F540u) goto L_08A5F540;
    return;
L_08A5F540:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1572), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1572));
    ctx.gpr[31] = (0x08A5F550u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1568));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 42u, 0x08A58350u>(ctx, &aot_mem) && ctx.pc == 0x08A5F550u) goto L_08A5F550;
    return;
L_08A5F550:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1392)));
    ctx.gpr[31] = (0x08A5F55Cu);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 48u, 0x08A583A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5F55Cu) goto L_08A5F55C;
    return;
L_08A5F55C:
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(212)));
    ctx.gpr[4] = (15605u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5F580u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 78u, 0x08A58628u>(ctx, &aot_mem) && ctx.pc == 0x08A5F580u) goto L_08A5F580;
    return;
L_08A5F580:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5F590u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 39u, 0x08A582F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5F590u) goto L_08A5F590;
    return;
L_08A5F590:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5F5A0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 130u, 0x08A589BCu>(ctx, &aot_mem) && ctx.pc == 0x08A5F5A0u) goto L_08A5F5A0;
    return;
L_08A5F5A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F62C;
      }
      goto L_08A5F5A8;
    }
L_08A5F5A8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1600), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1584));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1608), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1608));
    ctx.gpr[31] = (0x08A5F5C0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(624));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 45u, 0x08A58378u>(ctx, &aot_mem) && ctx.pc == 0x08A5F5C0u) goto L_08A5F5C0;
    return;
L_08A5F5C0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1604), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1604));
    ctx.gpr[31] = (0x08A5F5D0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1600));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 42u, 0x08A58350u>(ctx, &aot_mem) && ctx.pc == 0x08A5F5D0u) goto L_08A5F5D0;
    return;
L_08A5F5D0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1392)));
    ctx.gpr[31] = (0x08A5F5DCu);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 48u, 0x08A583A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5F5DCu) goto L_08A5F5DC;
    return;
L_08A5F5DC:
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(212)));
    ctx.gpr[4] = (15333u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 24642u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5F600u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 78u, 0x08A58628u>(ctx, &aot_mem) && ctx.pc == 0x08A5F600u) goto L_08A5F600;
    return;
L_08A5F600:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5F610u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 39u, 0x08A582F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5F610u) goto L_08A5F610;
    return;
L_08A5F610:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5F620u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 130u, 0x08A589BCu>(ctx, &aot_mem) && ctx.pc == 0x08A5F620u) goto L_08A5F620;
    return;
L_08A5F620:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F62C;
      }
      goto L_08A5F628;
    }
L_08A5F628:
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1392), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    goto L_08A5F62C;
L_08A5F62C:
    ctx.gpr[31] = (0x08A5F634u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[23] + static_cast<std::uint32_t>(86))))));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 87u, 0x08A58698u>(ctx, &aot_mem) && ctx.pc == 0x08A5F634u) goto L_08A5F634;
    return;
L_08A5F634:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2056)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2080)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2072)));
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1216)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08A5F66C;
      }
      goto L_08A5F65C;
    }
L_08A5F65C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1216)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1316)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    goto L_08A5F66C;
L_08A5F66C:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1300)));
    ctx.gpr[5] = (16192u << 16u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2076)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2068)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1216)));
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[28]));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1300), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08A5F6B8;
      }
      goto L_08A5F6A8;
    }
L_08A5F6A8:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1216)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1316)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    goto L_08A5F6B8;
L_08A5F6B8:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1304)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[28] | 0u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1304), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A5F6D8;
L_08A5F6D8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(7188)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(1500), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A5F6D8;
      }
      goto L_08A5F6F4;
    }
L_08A5F6F4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(604)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5F71C;
      }
      goto L_08A5F708;
    }
L_08A5F708:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1504)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A5F71C;
      }
      goto L_08A5F718;
    }
L_08A5F718:
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1504), 0u);
    goto L_08A5F71C;
L_08A5F71C:
    ctx.gpr[31] = (0x08A5F724u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5F724u) goto L_08A5F724;
    return;
L_08A5F724:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F8DC;
      }
      goto L_08A5F72C;
    }
L_08A5F72C:
    ctx.gpr[31] = (0x08A5F734u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 296u, 0x08B011F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5F734u) goto L_08A5F734;
    return;
L_08A5F734:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F878;
      }
      goto L_08A5F73C;
    }
L_08A5F73C:
    ctx.gpr[4] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5680));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(166)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(158)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F7FC;
      }
      goto L_08A5F758;
    }
L_08A5F758:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(166)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(7));
    if (static_cast<std::int32_t>(ctx.gpr[5]) >= 0) {
    ctx.gpr[5] = (ctx.gpr[5] & 7u);
        goto L_08A5F77C;
    }
    goto L_08A5F768;
L_08A5F768:
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] & 7u);
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5F780;
      }
      goto L_08A5F77C;
    }
L_08A5F77C:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08A5F780;
L_08A5F780:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(158)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F7F4;
      }
      goto L_08A5F78C;
    }
L_08A5F78C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(166)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    if (static_cast<std::int32_t>(ctx.gpr[5]) >= 0) {
    ctx.gpr[5] = (ctx.gpr[5] & 7u);
        goto L_08A5F7B0;
    }
    goto L_08A5F79C;
L_08A5F79C:
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] & 7u);
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5F7B4;
      }
      goto L_08A5F7B0;
    }
L_08A5F7B0:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08A5F7B4;
L_08A5F7B4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(158)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F7F4;
      }
      goto L_08A5F7C0;
    }
L_08A5F7C0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(700), 0u);
      if (branch_taken) {
          goto L_08A5F7E4;
      }
      goto L_08A5F7D0;
    }
L_08A5F7D0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A5F8F4;
      }
      goto L_08A5F7E4;
    }
L_08A5F7E4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] | 32u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A5F8F4;
      }
      goto L_08A5F7F4;
    }
L_08A5F7F4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(700), 0u);
      if (branch_taken) {
          goto L_08A5F8F4;
      }
      goto L_08A5F7FC;
    }
L_08A5F7FC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(166)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(7));
    if (static_cast<std::int32_t>(ctx.gpr[5]) >= 0) {
    ctx.gpr[5] = (ctx.gpr[5] & 7u);
        goto L_08A5F820;
    }
    goto L_08A5F80C;
L_08A5F80C:
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] & 7u);
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5F824;
      }
      goto L_08A5F820;
    }
L_08A5F820:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08A5F824;
L_08A5F824:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(158)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F870;
      }
      goto L_08A5F830;
    }
L_08A5F830:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(166)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    if (static_cast<std::int32_t>(ctx.gpr[5]) >= 0) {
    ctx.gpr[5] = (ctx.gpr[5] & 7u);
        goto L_08A5F854;
    }
    goto L_08A5F840;
L_08A5F840:
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] & 7u);
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5F858;
      }
      goto L_08A5F854;
    }
L_08A5F854:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08A5F858;
L_08A5F858:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(158)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F870;
      }
      goto L_08A5F864;
    }
L_08A5F864:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(700), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5F8F4;
      }
      goto L_08A5F870;
    }
L_08A5F870:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(700), 0u);
      if (branch_taken) {
          goto L_08A5F8F4;
      }
      goto L_08A5F878;
    }
L_08A5F878:
    ctx.gpr[31] = (0x08A5F880u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 164u, 0x08A58B88u>(ctx, &aot_mem) && ctx.pc == 0x08A5F880u) goto L_08A5F880;
    return;
L_08A5F880:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F8F4;
      }
      goto L_08A5F888;
    }
L_08A5F888:
    ctx.gpr[16] = (2238u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-5680));
    ctx.gpr[31] = (0x08A5F898u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 400u, 0x0898D1ACu>(ctx, &aot_mem) && ctx.pc == 0x08A5F898u) goto L_08A5F898;
    return;
L_08A5F898:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A5F8A4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 163u, 0x08A58B80u>(ctx, &aot_mem) && ctx.pc == 0x08A5F8A4u) goto L_08A5F8A4;
    return;
L_08A5F8A4:
    ctx.gpr[4] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5F8BC;
      }
      goto L_08A5F8B0;
    }
L_08A5F8B0:
    ctx.gpr[31] = (0x08A5F8B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 414u, 0x0898D238u>(ctx, &aot_mem) && ctx.pc == 0x08A5F8B8u) goto L_08A5F8B8;
    return;
L_08A5F8B8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08A5F8BC;
L_08A5F8BC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F8D0;
      }
      goto L_08A5F8C4;
    }
L_08A5F8C4:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(700), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5F8D4;
      }
      goto L_08A5F8D0;
    }
L_08A5F8D0:
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(700), 0u);
    goto L_08A5F8D4;
L_08A5F8D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F8F4;
      }
      goto L_08A5F8DC;
    }
L_08A5F8DC:
    ctx.gpr[31] = (0x08A5F8E4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 164u, 0x08A58B88u>(ctx, &aot_mem) && ctx.pc == 0x08A5F8E4u) goto L_08A5F8E4;
    return;
L_08A5F8E4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5F8F4;
      }
      goto L_08A5F8EC;
    }
L_08A5F8EC:
    ctx.gpr[31] = (0x08A5F8F4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 206u, 0x08A58E04u>(ctx, &aot_mem) && ctx.pc == 0x08A5F8F4u) goto L_08A5F8F4;
    return;
L_08A5F8F4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(636)));
    ctx.gpr[4] = (17274u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5FC88;
      }
      goto L_08A5F910;
    }
L_08A5F910:
    ctx.gpr[31] = (0x08A5F918u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5F918u) goto L_08A5F918;
    return;
L_08A5F918:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5FC88;
      }
      goto L_08A5F924;
    }
L_08A5F924:
    ctx.gpr[31] = (0x08A5F92Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 163u, 0x08A58B80u>(ctx, &aot_mem) && ctx.pc == 0x08A5F92Cu) goto L_08A5F92C;
    return;
L_08A5F92C:
    ctx.gpr[4] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5F980;
      }
      goto L_08A5F938;
    }
L_08A5F938:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(92)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(344));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[5]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A5F958u);
    ctx.gpr[5] = (0u | 13u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A5F958u) goto L_08A5F958;
    return;
L_08A5F958:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 15u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(344));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A5F978u);
    ctx.gpr[6] = (0u | 1u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A5F978u) goto L_08A5F978;
    return;
L_08A5F978:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5FC8C;
      }
      goto L_08A5F980;
    }
L_08A5F980:
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.gpr[31] = (0x08A5F99Cu);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A5F99Cu) goto L_08A5F99C;
    return;
L_08A5F99C:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(1632));
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    { const bool branch_taken = ctx.gpr[23] != ctx.gpr[2];
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1648));
      if (branch_taken) {
          goto L_08A5FA18;
      }
      goto L_08A5F9AC;
    }
L_08A5F9AC:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A5F9B8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 111u, 0x08A1CA54u>(ctx, &aot_mem) && ctx.pc == 0x08A5F9B8u) goto L_08A5F9B8;
    return;
L_08A5F9B8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5FA18;
      }
      goto L_08A5F9C0;
    }
L_08A5F9C0:
    ctx.gpr[5] = (16281u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[5] = (ctx.gpr[5] | 39322u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1664));
    ctx.gpr[5] = (48844u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.gpr[31] = (0x08A5F9E4u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 55u, 0x08A5845Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5F9E4u) goto L_08A5F9E4;
    return;
L_08A5F9E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5F9F0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5F9F0u) goto L_08A5F9F0;
    return;
L_08A5F9F0:
    ctx.gpr[4] = (15436u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1648), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1652), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x08A5FA10u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 120u, 0x08A588C0u>(ctx, &aot_mem) && ctx.pc == 0x08A5FA10u) goto L_08A5FA10;
    return;
L_08A5FA10:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1656), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08A5FAF8;
      }
      goto L_08A5FA18;
    }
L_08A5FA18:
    ctx.gpr[4] = (16025u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08A5FA2Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 114u, 0x08A58890u>(ctx, &aot_mem) && ctx.pc == 0x08A5FA2Cu) goto L_08A5FA2C;
    return;
L_08A5FA2C:
    ctx.gpr[31] = (0x08A5FA34u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 87u, 0x08A58698u>(ctx, &aot_mem) && ctx.pc == 0x08A5FA34u) goto L_08A5FA34;
    return;
L_08A5FA34:
    ctx.gpr[31] = (0x08A5FA3Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 152u, 0x08A58B20u>(ctx, &aot_mem) && ctx.pc == 0x08A5FA3Cu) goto L_08A5FA3C;
    return;
L_08A5FA3C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5FA48u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5FA48u) goto L_08A5FA48;
    return;
L_08A5FA48:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1640)));
    ctx.gpr[4] = (15544u << 16u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[26];
    ctx.gpr[4] = (ctx.gpr[4] | 20972u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(1680));
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[26] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[26] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1640), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08A5FA74u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 120u, 0x08A588C0u>(ctx, &aot_mem) && ctx.pc == 0x08A5FA74u) goto L_08A5FA74;
    return;
L_08A5FA74:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08A5FA80u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 78u, 0x08A58628u>(ctx, &aot_mem) && ctx.pc == 0x08A5FA80u) goto L_08A5FA80;
    return;
L_08A5FA80:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08A5FA90u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 39u, 0x08A582F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5FA90u) goto L_08A5FA90;
    return;
L_08A5FA90:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5FA9Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5FA9Cu) goto L_08A5FA9C;
    return;
L_08A5FA9C:
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[30]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[31] = (0x08A5FAA8u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 120u, 0x08A588C0u>(ctx, &aot_mem) && ctx.pc == 0x08A5FAA8u) goto L_08A5FAA8;
    return;
L_08A5FAA8:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08A5FAB4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 79u, 0x08A58630u>(ctx, &aot_mem) && ctx.pc == 0x08A5FAB4u) goto L_08A5FAB4;
    return;
L_08A5FAB4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08A5FAC4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 39u, 0x08A582F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5FAC4u) goto L_08A5FAC4;
    return;
L_08A5FAC4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5FAD0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 486u, 0x08A93564u>(ctx, &aot_mem) && ctx.pc == 0x08A5FAD0u) goto L_08A5FAD0;
    return;
L_08A5FAD0:
    ctx.gpr[4] = (15139u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (15523u << 16u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08A5FAF4u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 120u, 0x08A588C0u>(ctx, &aot_mem) && ctx.pc == 0x08A5FAF4u) goto L_08A5FAF4;
    return;
L_08A5FAF4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1656), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A5FAF8;
L_08A5FAF8:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(1616));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5FB0Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 34u, 0x08A58270u>(ctx, &aot_mem) && ctx.pc == 0x08A5FB0Cu) goto L_08A5FB0C;
    return;
L_08A5FB0C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5FB18u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 61u, 0x08A584FCu>(ctx, &aot_mem) && ctx.pc == 0x08A5FB18u) goto L_08A5FB18;
    return;
L_08A5FB18:
    ctx.gpr[4] = (0u | 27u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08A5FB40u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0062_entry, 62u, 716u, 0x088FF060u>(ctx, &aot_mem) && ctx.pc == 0x08A5FB40u) goto L_08A5FB40;
    return;
L_08A5FB40:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x08A5FB54u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 55u, 0x08A5845Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5FB54u) goto L_08A5FB54;
    return;
L_08A5FB54:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (0u | 56u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08A5FB7Cu);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0062_entry, 62u, 716u, 0x088FF060u>(ctx, &aot_mem) && ctx.pc == 0x08A5FB7Cu) goto L_08A5FB7C;
    return;
L_08A5FB7C:
    ctx.gpr[4] = (48928u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16160u << 16u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08A5FBA0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 120u, 0x08A588C0u>(ctx, &aot_mem) && ctx.pc == 0x08A5FBA0u) goto L_08A5FBA0;
    return;
L_08A5FBA0:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1632)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[0];
    ctx.gpr[31] = (0x08A5FBB8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1632), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 120u, 0x08A588C0u>(ctx, &aot_mem) && ctx.pc == 0x08A5FBB8u) goto L_08A5FBB8;
    return;
L_08A5FBB8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1636)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (16416u << 16u);
    ctx.fpr[14] = ctx.fpr[13] + ctx.fpr[0];
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1636), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[31] = (0x08A5FBD8u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 120u, 0x08A588C0u>(ctx, &aot_mem) && ctx.pc == 0x08A5FBD8u) goto L_08A5FBD8;
    return;
L_08A5FBD8:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1640)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[15] = ctx.fpr[14] + ctx.fpr[0];
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x08A5FBF8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1640), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 55u, 0x08A5845Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5FBF8u) goto L_08A5FBF8;
    return;
L_08A5FBF8:
    ctx.gpr[4] = (0u | 57u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08A5FC20u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0062_entry, 62u, 716u, 0x088FF060u>(ctx, &aot_mem) && ctx.pc == 0x08A5FC20u) goto L_08A5FC20;
    return;
L_08A5FC20:
    ctx.gpr[31] = (0x08A5FC28u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1400)));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 94u, 0x08A586E8u>(ctx, &aot_mem) && ctx.pc == 0x08A5FC28u) goto L_08A5FC28;
    return;
L_08A5FC28:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08A5FC40;
      }
      goto L_08A5FC34;
    }
L_08A5FC34:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08A5FC40;
L_08A5FC40:
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[4] = (17820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1400), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A5FC80;
      }
      goto L_08A5FC60;
    }
L_08A5FC60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1488)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(328));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A5FC80u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A5FC80u) goto L_08A5FC80;
    return;
L_08A5FC80:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5FC8C;
      }
      goto L_08A5FC88;
    }
L_08A5FC88:
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(1400), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    goto L_08A5FC8C;
L_08A5FC8C:
    ctx.gpr[31] = (0x08A5FC94u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 46u, 0x08B002DCu>(ctx, &aot_mem) && ctx.pc == 0x08A5FC94u) goto L_08A5FC94;
    return;
L_08A5FC94:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5FCD0;
      }
      goto L_08A5FCA4;
    }
L_08A5FCA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A5FCD0;
      }
      goto L_08A5FCB8;
    }
L_08A5FCB8:
    ctx.gpr[31] = (0x08A5FCC0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 296u, 0x08B011F8u>(ctx, &aot_mem) && ctx.pc == 0x08A5FCC0u) goto L_08A5FCC0;
    return;
L_08A5FCC0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5FCD0;
      }
      goto L_08A5FCC8;
    }
L_08A5FCC8:
    ctx.gpr[31] = (0x08A5FCD0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 205u, 0x08B10D4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5FCD0u) goto L_08A5FCD0;
    return;
L_08A5FCD0:
    ctx.fpr[24] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A5FCE0u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5FCE0u) goto L_08A5FCE0;
    return;
L_08A5FCE0:
    ctx.gpr[31] = (0x08A5FCE8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 60u, 0x08A584E4u>(ctx, &aot_mem) && ctx.pc == 0x08A5FCE8u) goto L_08A5FCE8;
    return;
L_08A5FCE8:
    ctx.gpr[4] = (15651u << 16u);
    ctx.fpr[28] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[4] | 55051u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (15692u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[22] = (0u | 19u);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (0u | 25u);
    ctx.gpr[20] = (0u | 18u);
    ctx.gpr[19] = (0u | 33u);
    ctx.gpr[17] = (ctx.gpr[23] | 0u);
    ctx.gpr[16] = (ctx.gpr[23] + static_cast<std::uint32_t>(1088));
    goto L_08A5FD20;
L_08A5FD20:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1232)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1216)));
    ctx.gpr[4] = (16025u << 16u);
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5FDF4;
      }
      goto L_08A5FD48;
    }
L_08A5FD48:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5FD58;
      }
      goto L_08A5FD50;
    }
L_08A5FD50:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08A5FDF4;
      }
      goto L_08A5FD58;
    }
L_08A5FD58:
    ctx.set_fpu_condition((ctx.fpr[28] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5FDF4;
      }
      goto L_08A5FD68;
    }
L_08A5FD68:
    ctx.gpr[31] = (0x08A5FD70u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5FD70u) goto L_08A5FD70;
    return;
L_08A5FD70:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5FD8C;
      }
      goto L_08A5FD78;
    }
L_08A5FD78:
    ctx.gpr[31] = (0x08A5FD80u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5FD80u) goto L_08A5FD80;
    return;
L_08A5FD80:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5FDF4;
      }
      goto L_08A5FD8C;
    }
L_08A5FD8C:
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[18]);
    ctx.gpr[5] = (16128u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1076)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
      if (branch_taken) {
          goto L_08A5FDC8;
      }
      goto L_08A5FDA8;
    }
L_08A5FDA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2060)));
    ctx.gpr[7] = (16256u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[31] = (0x08A5FDC0u);
    ctx.gpr[6] = (0u | 14u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08A5FDC0u) goto L_08A5FDC0;
    return;
L_08A5FDC0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5FDE0;
      }
      goto L_08A5FDC8;
    }
L_08A5FDC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2060)));
    ctx.gpr[7] = (16256u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[31] = (0x08A5FDE0u);
    ctx.gpr[6] = (0u | 13u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08A5FDE0u) goto L_08A5FDE0;
    return;
L_08A5FDE0:
    ctx.set_fpu_condition((ctx.fpr[24] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5FDF4;
      }
      goto L_08A5FDF0;
    }
L_08A5FDF0:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_08A5FDF4;
L_08A5FDF4:
    ctx.gpr[31] = (0x08A5FDFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A5FDFCu) goto L_08A5FDFC;
    return;
L_08A5FDFC:
    ctx.gpr[4] = (15948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    { const bool branch_taken = ctx.gpr[23] != ctx.gpr[2];
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5FEE4;
      }
      goto L_08A5FE0C;
    }
L_08A5FE0C:
    ctx.gpr[31] = (0x08A5FE14u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5FE14u) goto L_08A5FE14;
    return;
L_08A5FE14:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5FE40;
      }
      goto L_08A5FE20;
    }
L_08A5FE20:
    ctx.gpr[31] = (0x08A5FE28u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5FE28u) goto L_08A5FE28;
    return;
L_08A5FE28:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08A5FE40;
      }
      goto L_08A5FE30;
    }
L_08A5FE30:
    ctx.gpr[31] = (0x08A5FE38u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5FE38u) goto L_08A5FE38;
    return;
L_08A5FE38:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08A5FE60;
      }
      goto L_08A5FE40;
    }
L_08A5FE40:
    ctx.set_fpu_condition((ctx.fpr[22] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5FEE4;
      }
      goto L_08A5FE50;
    }
L_08A5FE50:
    ctx.gpr[4] = (16025u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A5FEE4;
      }
      goto L_08A5FE60;
    }
L_08A5FE60:
    ctx.gpr[31] = (0x08A5FE68u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5FE68u) goto L_08A5FE68;
    return;
L_08A5FE68:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5FE94;
      }
      goto L_08A5FE74;
    }
L_08A5FE74:
    ctx.gpr[31] = (0x08A5FE7Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5FE7Cu) goto L_08A5FE7C;
    return;
L_08A5FE7C:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08A5FE94;
      }
      goto L_08A5FE84;
    }
L_08A5FE84:
    ctx.gpr[31] = (0x08A5FE8Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5FE8Cu) goto L_08A5FE8C;
    return;
L_08A5FE8C:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08A5FEB8;
      }
      goto L_08A5FE94;
    }
L_08A5FE94:
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[22] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5FEE4;
      }
      goto L_08A5FEB0;
    }
L_08A5FEB0:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08A5FEE4;
      }
      goto L_08A5FEB8;
    }
L_08A5FEB8:
    ctx.gpr[31] = (0x08A5FEC0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 119u, 0x08A588B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5FEC0u) goto L_08A5FEC0;
    return;
L_08A5FEC0:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08A5FEE4;
      }
      goto L_08A5FEC8;
    }
L_08A5FEC8:
    ctx.set_fpu_condition((ctx.fpr[22] < ctx.fpr[30]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5FEE4;
      }
      goto L_08A5FED8;
    }
L_08A5FED8:
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08A5FEE4;
L_08A5FEE4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1216)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1232), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5888)));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1216), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A5FD20;
      }
      goto L_08A5FF08;
    }
L_08A5FF08:
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[24] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A5FF2C;
      }
      goto L_08A5FF1C;
    }
L_08A5FF1C:
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[20]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(616))))));
        (void)rt.invoke_chained_direct<&recomp_unit_0151_entry, 151u, 9u, 0x08A600C0u>(ctx, &aot_mem); return;
    }
    goto L_08A5FF2C;
L_08A5FF2C:
    ctx.gpr[31] = (0x08A5FF34u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 102u, 0x08A58780u>(ctx, &aot_mem) && ctx.pc == 0x08A5FF34u) goto L_08A5FF34;
    return;
L_08A5FF34:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(616))))));
        (void)rt.invoke_chained_direct<&recomp_unit_0151_entry, 151u, 9u, 0x08A600C0u>(ctx, &aot_mem); return;
    }
    goto L_08A5FF3C;
L_08A5FF3C:
    ctx.gpr[31] = (0x08A5FF44u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 125u, 0x08A58974u>(ctx, &aot_mem) && ctx.pc == 0x08A5FF44u) goto L_08A5FF44;
    return;
L_08A5FF44:
    ctx.gpr[31] = (0x08A5FF4Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 60u, 0x08A584E4u>(ctx, &aot_mem) && ctx.pc == 0x08A5FF4Cu) goto L_08A5FF4C;
    return;
L_08A5FF4C:
    ctx.gpr[4] = (15395u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[4] | 55051u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(616))))));
        (void)rt.invoke_chained_direct<&recomp_unit_0151_entry, 151u, 9u, 0x08A600C0u>(ctx, &aot_mem); return;
    }
    goto L_08A5FF6C;
L_08A5FF6C:
    ctx.gpr[31] = (0x08A5FF74u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 52u, 0x08A58418u>(ctx, &aot_mem) && ctx.pc == 0x08A5FF74u) goto L_08A5FF74;
    return;
L_08A5FF74:
    ctx.gpr[4] = (17224u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17658u << 16u);
    ctx.set_fpu_condition((ctx.fpr[24] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0151_entry, 151u, 4u, 0x08A6002Cu>(ctx, &aot_mem); return;
      }
      goto L_08A5FF94;
    }
L_08A5FF94:
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(208)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[6] = (17274u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[15];
    ctx.gpr[7] = (17096u << 16u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1696));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1700));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1696), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[31] = (0x08A5FFD0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1700), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 42u, 0x08A58350u>(ctx, &aot_mem) && ctx.pc == 0x08A5FFD0u) goto L_08A5FFD0;
    return;
L_08A5FFD0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A5FFE0u);
    ctx.gpr[16] = (ctx.gpr[4] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 98u, 0x08A58754u>(ctx, &aot_mem) && ctx.pc == 0x08A5FFE0u) goto L_08A5FFE0;
    return;
L_08A5FFE0:
    ctx.gpr[4] = (18076u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08A60000u; return;
}

void recomp_unit_0150(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0150_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_150(Runtime &runtime) {
    runtime.register_generated_unit(150u, 0x08A5C000u, 16384u, &recomp_unit_0150, &recomp_unit_0150_entry);
    runtime.register_function(0x08A5C000u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C008u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C010u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C03Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C048u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C088u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C0FCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C104u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C114u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C124u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C12Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C144u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C14Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C158u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C15Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C170u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C178u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C184u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C188u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C19Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C1A4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C1B0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C1B4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C1C8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C1D0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C1DCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C244u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C270u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C274u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C298u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C2A4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C2ACu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C2D0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C2DCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C2E4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C2ECu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C2F4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C2FCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C308u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C328u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C340u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C348u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C354u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C370u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C390u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C398u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C3C4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C3CCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C3D4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C3DCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C3FCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C408u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C418u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C424u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C42Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C438u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C440u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C44Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C454u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C45Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C478u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C488u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C494u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C49Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C4A8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C4B4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C4C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C4C8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C4D4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C4DCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C4E4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C4F4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C500u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C504u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C510u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C518u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C51Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C544u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C550u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C560u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C56Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C574u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C57Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C584u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C5A0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C5B0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C5BCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C5C4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C5D0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C5DCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C5E8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C5F4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C610u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C624u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C630u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C63Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C648u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C670u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C678u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C688u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C690u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C698u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C6B4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C6BCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C6C4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C6DCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C6E8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C6F0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C700u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C710u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C724u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C734u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C73Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C754u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C768u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C77Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C790u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C7A4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C7ACu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C7C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C7E0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C7ECu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C808u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C818u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C824u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C838u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C84Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C858u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C86Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C890u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C89Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C8BCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C8D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C8DCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C924u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C930u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C93Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C948u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C97Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C98Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C99Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C9ACu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C9B8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C9C4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C9D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C9E8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5C9F8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CA00u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CA10u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CA20u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CA2Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CA34u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CA48u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CA58u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CA64u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CA74u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CA7Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CA84u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CA8Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CA98u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CAA0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CAA8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CAB8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CACCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CAD8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CAE0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CAE8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CAF4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CAFCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CB08u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CB0Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CB18u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CB30u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CB38u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CB4Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CB54u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CB68u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CB70u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CB84u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CBA0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CBA4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CBACu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CBB8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CBE0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CC00u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CC14u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CC28u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CC44u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CC50u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CC60u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CC70u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CC7Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CC84u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CC8Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CC94u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CCA8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CCB0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CCB8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CCC0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CCD0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CCD8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CCE8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CCF0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CD0Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CD14u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CD1Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CD28u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CD34u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CD3Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CD44u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CD54u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CD5Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CD74u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CD88u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CD94u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CD9Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CDA0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CDA8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CDB4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CDCCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CDD4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CDDCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CDECu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CDF4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CE00u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CE08u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CE30u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CE38u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CE68u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CE70u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CE78u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CE88u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CE98u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CE9Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CEA8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CEB0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CEBCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CEC8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CED4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CEE0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CEE8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CF1Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CF38u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CF44u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CF5Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CF68u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CF78u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CF94u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CF9Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CFB4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CFC4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CFD4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5CFE0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D004u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D010u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D020u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D034u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D054u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D064u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D09Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D0ACu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D0B8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D0C4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D0D0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D0DCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D0E8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D120u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D138u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D13Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D144u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D14Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D158u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D164u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D17Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D194u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D19Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D1A8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D1B4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D1C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D1C8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D1D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D1E8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D1F0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D204u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D224u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D22Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D248u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D268u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D270u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D288u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D294u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D29Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D2A4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D2ACu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D2B4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D2C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D2CCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D2D4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D2ECu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D2F4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D310u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D318u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D334u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D350u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D360u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D368u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D374u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D380u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D398u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D3A0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D3C4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D3D4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D3E0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D3ECu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D3F4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D400u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D410u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D444u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D464u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D470u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D47Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D484u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D4C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D4E4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D4F0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D500u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D508u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D510u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D51Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D528u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D530u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D534u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D53Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D570u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D578u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D590u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D5ACu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D5BCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D5C8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D5D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D5E4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D5F8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D608u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D618u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D628u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D634u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D63Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D644u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D658u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D68Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D6A4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D6ACu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D6B4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D6C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D6C4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D6CCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D6E0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D6F0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D700u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D724u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D730u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D738u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D758u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D760u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D774u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D780u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D798u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D7A4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D7B0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D7B8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D7C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D7CCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D7D4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D7D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D7E0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D7ECu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D7FCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D808u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D828u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D834u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D850u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D85Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D870u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D884u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D890u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D894u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D8A8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D8C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D8D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D8F0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D8F8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D904u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D910u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D918u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D920u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D92Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D938u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D94Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D95Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D968u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D980u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D988u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D994u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D9A0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D9A8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D9B0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D9BCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D9C8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D9DCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D9ECu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5D9F8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DA10u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DA28u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DA40u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DA48u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DA54u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DA60u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DA68u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DA70u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DA7Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DA88u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DA9Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DAACu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DAB8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DAD0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DAD8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DAE4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DAF0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DAF8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DB00u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DB0Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DB18u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DB2Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DB3Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DB48u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DB60u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DB68u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DB78u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DB7Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DB9Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DBA4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DBCCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DBE0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DBFCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DC0Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DC18u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DC24u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DC34u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DC40u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DC44u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DC60u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DC68u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DC74u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DC80u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DCB8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DCC8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DCD4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DCF0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DCF8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD00u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD0Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD18u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD20u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD24u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD30u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD3Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD44u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD5Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD64u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD6Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD74u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD84u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD8Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD94u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DD9Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DDA8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DDB0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DDB8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DDC4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DDDCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DDF0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DDF8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DE08u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DE10u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DE30u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DE48u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DE50u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DE58u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DE74u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DE78u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DE8Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DE9Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DEA8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DEB0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DEC0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DEC8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DED4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DEE0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DEE8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DEF0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DEFCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DF08u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DF1Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DF28u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DF44u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DF54u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DF5Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DF68u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DF80u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DF90u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DF98u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DFB0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DFBCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DFD4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DFE4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5DFECu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E008u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E01Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E050u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E05Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E074u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E080u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E084u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E09Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E0B0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E0DCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E0E8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E0F0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E11Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E124u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E134u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E144u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E164u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E170u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E18Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E194u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E19Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E1B8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E1C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E1C8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E1D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E1F0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E204u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E210u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E220u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E238u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E250u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E264u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E268u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E270u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E278u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E28Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E298u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E2A0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E2C4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E2CCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E2D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E2E0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E2E8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E2F4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E304u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E328u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E334u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E340u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E378u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E390u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E3A8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E3BCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E3D0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E3E8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E3F0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E3FCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E404u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E40Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E41Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E428u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E430u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E43Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E444u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E45Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E470u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E484u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E4CCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E4E0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E4E8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E4F8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E504u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E51Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E530u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E53Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E548u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E554u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E560u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E56Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E578u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E588u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E594u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E59Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E5A4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E5B0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E5C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E5CCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E5D4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E5E4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E5ECu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E60Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E614u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E61Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E628u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E630u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E63Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E64Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E654u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E660u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E668u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E670u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E678u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E680u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E684u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E694u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E69Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E6B0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E6BCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E6C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E6DCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E6E8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E72Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E738u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E744u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E754u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E760u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E768u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E774u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E794u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E7A8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E7BCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E7CCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E7D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E7E4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E7F0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E808u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E814u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E820u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E830u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E83Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E84Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E858u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E860u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E868u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E874u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E884u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E890u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E898u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E8A0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E8A8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E8B0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E8B8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E8C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E8C8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E8D0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E8DCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E8E4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E8ECu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E8F4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E910u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E930u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E93Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E948u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E954u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E95Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E968u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E990u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E9A0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E9B0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E9B8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E9D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5E9F4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EA2Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EA3Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EA4Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EA64u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EA78u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EA7Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EA90u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EA98u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EAB4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EABCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EAC4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EAD0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EAD8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EAE4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EAF4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EAFCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EB08u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EB10u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EB18u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EB20u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EB28u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EB2Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EB3Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EB44u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EB58u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EB64u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EB68u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EB84u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EB90u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EBDCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EBE8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EBF4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EC00u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EC0Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EC14u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EC1Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EC24u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EC2Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EC38u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EC48u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EC58u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EC74u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EC8Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5ECA8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5ECBCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5ECCCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5ECD8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5ECE8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5ECF0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5ED14u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5ED1Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5ED38u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5ED40u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5ED58u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5ED64u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5ED78u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5ED8Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EDD0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EDE4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EDE8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EDF4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EE00u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EE14u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EE28u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EE34u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EE40u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EE4Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EE58u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EE64u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EE70u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EE80u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EE8Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EE94u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EE9Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EEA8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EEB8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EEC4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EECCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EEDCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EEE4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF04u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF0Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF14u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF20u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF28u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF34u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF44u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF4Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF58u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF60u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF68u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF70u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF78u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF7Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF8Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EF94u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EFA8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EFB4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EFB8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EFD4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5EFE0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F024u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F030u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F03Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F04Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F058u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F05Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F064u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F084u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F094u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F0ACu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F0B4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F0C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F0CCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F0D0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F0D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F0E0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F0F0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F0FCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F10Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F120u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F130u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F13Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F144u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F158u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F160u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F170u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F1ACu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F1BCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F1CCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F1D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F1E4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F1E8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F1F8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F208u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F220u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F228u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F23Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F258u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F26Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F274u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F280u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F294u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F2A0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F2A8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F2B8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F2CCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F2E0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F2E8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F2F8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F30Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F318u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F320u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F338u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F344u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F360u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F36Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F378u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F384u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F398u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F3ACu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F3BCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F3CCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F3D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F3ECu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F3F4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F418u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F428u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F434u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F440u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F464u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F47Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F4A4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F4C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F4C8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F4D0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F4D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F4E8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F510u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F528u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F540u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F550u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F55Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F580u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F590u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F5A0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F5A8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F5C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F5D0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F5DCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F600u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F610u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F620u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F628u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F62Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F634u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F65Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F66Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F6A8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F6B8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F6D8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F6F4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F708u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F718u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F71Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F724u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F72Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F734u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F73Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F758u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F768u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F77Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F780u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F78Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F79Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F7B0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F7B4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F7C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F7D0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F7E4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F7F4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F7FCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F80Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F820u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F824u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F830u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F840u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F854u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F858u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F864u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F870u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F878u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F880u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F888u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F898u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F8A4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F8B0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F8B8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F8BCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F8C4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F8D0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F8D4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F8DCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F8E4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F8ECu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F8F4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F910u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F918u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F924u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F92Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F938u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F958u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F978u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F980u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F99Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F9ACu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F9B8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F9C0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F9E4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5F9F0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FA10u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FA18u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FA2Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FA34u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FA3Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FA48u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FA74u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FA80u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FA90u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FA9Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FAA8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FAB4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FAC4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FAD0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FAF4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FAF8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FB0Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FB18u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FB40u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FB54u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FB7Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FBA0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FBB8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FBD8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FBF8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FC20u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FC28u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FC34u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FC40u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FC60u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FC80u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FC88u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FC8Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FC94u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FCA4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FCB8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FCC0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FCC8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FCD0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FCE0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FCE8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FD20u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FD48u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FD50u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FD58u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FD68u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FD70u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FD78u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FD80u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FD8Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FDA8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FDC0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FDC8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FDE0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FDF0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FDF4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FDFCu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE0Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE14u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE20u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE28u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE30u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE38u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE40u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE50u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE60u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE68u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE74u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE7Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE84u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE8Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FE94u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FEB0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FEB8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FEC0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FEC8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FED8u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FEE4u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FF08u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FF1Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FF2Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FF34u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FF3Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FF44u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FF4Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FF6Cu, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FF74u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FF94u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FFD0u, &recomp_unit_0150, "recomp_unit_0150");
    runtime.register_function(0x08A5FFE0u, &recomp_unit_0150, "recomp_unit_0150");
}
} // namespace psprecomp
