#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0171[4095] = {
    1, 0, 2, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 4, 0, 5, 6, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0,
    0, 0, 15, 0, 16, 0, 17, 0, 0, 18, 0, 0, 0, 19, 0, 0, 0, 20, 0, 0, 21, 0, 0, 22, 0, 23, 0, 24, 0, 0, 0, 0,
    25, 26, 27, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 0, 0, 30, 0, 31, 0, 0, 32, 0, 33, 0, 34, 0, 35, 0, 36,
    0, 37, 0, 0, 0, 0, 38, 0, 39, 0, 0, 40, 0, 41, 0, 42, 0, 43, 0, 44, 0, 45, 0, 0, 0, 0, 46, 0, 0, 0, 0, 47,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 49, 0, 0, 0, 0, 0, 50, 0, 0, 51, 0, 52, 0,
    0, 0, 0, 53, 0, 0, 0, 54, 0, 0, 55, 0, 0, 0, 0, 56, 0, 0, 57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 59, 0, 0, 0, 60, 0, 0, 0, 0, 0, 0, 0, 61, 0, 0, 62, 0, 0, 0, 0, 0, 0, 0, 63, 0, 0, 0,
    64, 0, 0, 0, 0, 0, 0, 0, 65, 0, 0, 66, 0, 67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 0, 0, 0, 69, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 70, 0, 0, 71, 0, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0, 0, 0, 0, 73, 0, 0, 0, 0, 74, 0, 0, 0,
    0, 75, 0, 0, 0, 76, 0, 77, 0, 78, 79, 0, 0, 80, 0, 0, 81, 0, 0, 82, 0, 0, 0, 83, 0, 84, 0, 0, 0, 85, 0, 0,
    86, 0, 0, 0, 87, 0, 0, 0, 88, 0, 89, 0, 0, 0, 0, 90, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 92, 0, 0, 0, 0, 0, 0, 93, 0, 94, 0, 0, 0, 0, 95, 0, 0, 0, 96, 0, 97, 0, 98, 0, 99, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 101, 0, 0, 0, 0, 0, 0, 0, 0, 102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 103, 0, 0, 0, 0, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 105, 0, 0, 0, 106, 0, 0, 107, 0,
    0, 0, 108, 0, 109, 0, 0, 110, 0, 111, 0, 0, 0, 0, 0, 112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 113, 0, 0, 114, 0, 0, 0,
    0, 0, 0, 115, 0, 0, 116, 0, 0, 0, 117, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 118, 0, 119, 0, 0, 0, 0, 120,
    0, 0, 0, 0, 0, 0, 0, 121, 0, 0, 0, 0, 122, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 123, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 124, 0, 0, 0, 0, 0, 125, 0, 0, 0, 0, 0, 126, 0, 0, 0, 0, 0,
    127, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 129, 0, 0, 0, 0, 130, 0, 0, 0, 0, 131, 0, 0, 0, 0, 132, 0, 0,
    0, 0, 133, 0, 0, 134, 0, 135, 0, 0, 136, 0, 0, 0, 137, 0, 138, 0, 0, 0, 0, 0, 139, 0, 0, 0, 140, 0, 0, 141, 0, 0,
    0, 142, 0, 0, 143, 144, 0, 145, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 0, 0, 0, 147, 0, 148, 0, 149, 150, 0,
    0, 0, 0, 0, 0, 151, 0, 152, 0, 0, 0, 0, 0, 0, 0, 153, 0, 0, 154, 0, 0, 0, 0, 0, 155, 156, 0, 0, 0, 0, 0, 0,
    157, 0, 0, 0, 0, 0, 158, 0, 0, 0, 0, 0, 0, 159, 0, 0, 0, 0, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 161, 0, 162, 0, 0, 163, 0, 0, 164, 0, 0, 0, 0, 0, 0, 0, 0, 165, 0, 0, 0, 0, 0, 0, 0, 0, 166, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 167, 0, 0, 0, 168, 0, 0, 0, 0, 0, 169, 0, 170, 0, 171, 0, 172, 0, 173, 0, 174, 0, 175, 0, 176,
    0, 177, 0, 178, 0, 179, 0, 180, 0, 181, 0, 182, 0, 0, 183, 0, 184, 0, 185, 0, 186, 0, 187, 0, 188, 0, 189, 0, 190, 0, 191, 0,
    192, 0, 193, 0, 194, 0, 195, 0, 196, 0, 197, 0, 198, 0, 199, 0, 200, 0, 201, 0, 202, 0, 203, 0, 204, 0, 205, 0, 206, 0, 207, 0,
    208, 0, 209, 0, 210, 0, 211, 0, 212, 0, 213, 0, 214, 0, 215, 0, 216, 0, 217, 0, 218, 0, 219, 0, 220, 0, 221, 0, 222, 0, 223, 0,
    224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 229, 0, 230, 0, 231, 0, 232, 0, 233, 0, 234, 0, 235, 0, 236, 0, 237, 0, 238, 0, 239, 0,
    240, 0, 241, 0, 242, 0, 243, 0, 244, 0, 245, 0, 246, 0, 247, 0, 248, 0, 249, 0, 250, 0, 251, 0, 252, 0, 253, 0, 254, 0, 255, 0,
    256, 0, 257, 0, 258, 0, 259, 0, 260, 0, 261, 0, 262, 0, 263, 0, 264, 0, 265, 0, 266, 0, 267, 0, 268, 0, 269, 0, 270, 0, 271, 0,
    272, 0, 273, 0, 274, 0, 275, 0, 276, 0, 277, 0, 278, 0, 279, 0, 280, 0, 281, 0, 282, 0, 283, 0, 284, 0, 285, 0, 286, 0, 287, 0,
    288, 0, 289, 0, 290, 0, 291, 0, 292, 0, 293, 0, 294, 0, 295, 0, 296, 0, 297, 0, 298, 0, 299, 0, 300, 0, 301, 0, 302, 0, 303, 0,
    304, 0, 0, 0, 305, 0, 306, 0, 0, 0, 307, 0, 0, 0, 0, 0, 0, 308, 0, 0, 309, 0, 0, 0, 0, 0, 310, 0, 311, 0, 312, 0,
    313, 0, 314, 0, 315, 0, 316, 0, 317, 0, 0, 318, 0, 319, 0, 320, 0, 321, 0, 322, 0, 0, 323, 0, 324, 0, 325, 0, 326, 0, 327, 0,
    328, 0, 329, 0, 330, 0, 331, 0, 332, 0, 333, 334, 0, 335, 0, 0, 0, 336, 0, 0, 0, 0, 0, 337, 0, 338, 0, 339, 0, 340, 0, 341,
    0, 342, 0, 343, 0, 344, 0, 345, 0, 346, 0, 347, 0, 348, 0, 349, 0, 350, 0, 351, 0, 352, 0, 353, 0, 354, 0, 355, 0, 0, 0, 0,
    0, 0, 0, 0, 356, 0, 0, 0, 357, 0, 0, 358, 0, 359, 0, 0, 0, 0, 0, 360, 0, 361, 0, 362, 0, 363, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 364, 0, 0, 0, 365, 0, 0, 0, 366, 0, 0, 0, 0, 0, 367, 0, 0, 0, 368, 0, 0, 0, 369, 370, 0, 0, 371, 372,
    0, 0, 373, 0, 0, 0, 0, 0, 374, 0, 375, 0, 0, 0, 376, 0, 0, 0, 0, 0, 0, 0, 377, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 378, 0, 0, 0, 0, 379, 0, 0, 0, 0, 380, 0, 0, 381, 0, 0, 0, 382, 0, 383, 384, 0, 0, 0, 0, 0, 0, 385, 0,
    386, 0, 0, 0, 0, 0, 0, 0, 0, 387, 0, 388, 0, 0, 0, 0, 0, 0, 0, 0, 0, 389, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 390, 0, 0, 0, 0, 391, 0, 0, 0, 0, 392, 0, 0, 393, 0, 0, 0, 394, 0, 395, 396, 0, 0, 0, 0, 0, 0, 397, 0, 398,
    0, 0, 0, 0, 0, 0, 0, 0, 399, 0, 400, 0, 0, 0, 0, 0, 0, 0, 0, 0, 401, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 402, 0, 0, 0, 403, 0, 0, 0, 0, 0, 404, 0, 0, 405, 0, 0, 0, 406, 0, 0, 0, 407, 0, 408, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 409, 0, 0, 0, 0, 0, 0, 0, 0, 0, 410, 0, 0, 0, 0, 0, 411, 0, 0, 0, 412, 0, 0, 413, 0, 0, 0, 414, 0, 415,
    0, 0, 0, 0, 0, 0, 416, 417, 0, 0, 0, 0, 0, 418, 0, 0, 0, 0, 0, 0, 0, 0, 0, 419, 0, 0, 0, 420, 0, 0, 421, 0,
    422, 0, 0, 423, 0, 0, 0, 0, 424, 0, 0, 425, 0, 0, 0, 426, 0, 427, 0, 0, 0, 0, 0, 0, 0, 428, 0, 429, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 430, 0, 0, 0, 431, 0, 0, 0, 432, 0, 0, 0, 0, 0, 0, 0, 0, 433, 0, 0, 434, 0, 0, 0, 0, 435, 0,
    436, 0, 0, 0, 437, 0, 438, 0, 0, 0, 0, 0, 439, 0, 0, 0, 0, 440, 0, 0, 0, 441, 0, 0, 0, 0, 442, 0, 0, 0, 443, 0,
    444, 0, 0, 445, 0, 0, 0, 0, 0, 0, 446, 0, 447, 0, 0, 448, 0, 0, 0, 449, 0, 0, 0, 450, 0, 451, 0, 0, 452, 0, 0, 0,
    0, 0, 453, 0, 0, 454, 0, 0, 455, 0, 456, 0, 0, 457, 0, 0, 0, 458, 0, 459, 0, 460, 0, 0, 0, 0, 461, 462, 0, 463, 0, 0,
    464, 0, 0, 0, 465, 0, 466, 0, 0, 0, 0, 0, 0, 467, 0, 0, 0, 0, 0, 468, 0, 0, 0, 0, 469, 0, 470, 0, 0, 471, 0, 472,
    0, 0, 473, 0, 0, 0, 0, 0, 0, 0, 474, 0, 475, 0, 0, 0, 476, 0, 0, 0, 0, 0, 477, 0, 0, 0, 0, 478, 0, 0, 0, 0,
    479, 0, 0, 0, 0, 480, 0, 0, 0, 0, 481, 0, 0, 0, 0, 482, 0, 0, 0, 0, 483, 0, 0, 0, 0, 484, 0, 0, 0, 0, 485, 0,
    0, 0, 0, 486, 0, 0, 487, 0, 0, 488, 0, 0, 489, 0, 490, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 491, 0, 492,
    0, 0, 0, 493, 494, 0, 0, 495, 0, 0, 0, 496, 0, 497, 0, 0, 0, 498, 0, 499, 0, 500, 0, 0, 501, 0, 0, 502, 0, 0, 0, 0,
    0, 503, 0, 0, 0, 0, 504, 0, 505, 0, 0, 506, 507, 0, 0, 0, 0, 0, 0, 0, 0, 508, 0, 0, 0, 0, 0, 0, 0, 509, 0, 0,
    510, 0, 511, 0, 0, 512, 0, 513, 0, 514, 0, 0, 0, 515, 0, 516, 0, 0, 517, 0, 0, 518, 0, 0, 0, 0, 519, 0, 0, 520, 0, 0,
    0, 0, 0, 0, 521, 0, 0, 0, 522, 0, 0, 523, 0, 524, 0, 0, 0, 0, 0, 525, 0, 0, 0, 526, 0, 0, 527, 0, 0, 528, 0, 529,
    0, 530, 0, 531, 0, 532, 533, 0, 0, 534, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 535, 0, 536, 0, 0, 0, 0, 537,
    0, 538, 0, 0, 0, 0, 539, 0, 540, 0, 0, 0, 541, 0, 542, 0, 543, 0, 0, 544, 545, 0, 0, 0, 0, 0, 0, 0, 546, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 547, 0, 0, 0, 548, 0, 549, 0, 0, 0, 550, 0, 0, 0, 0, 551, 0, 552, 0, 553, 0, 554, 0, 555,
    0, 556, 0, 0, 0, 0, 0, 0, 0, 557, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 558, 0, 0, 0, 0, 0, 0, 0, 559, 0, 0,
    0, 560, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 561, 0, 562, 0, 0, 563, 0, 0, 0, 564, 0, 0, 0, 0, 0, 0, 0, 0, 0, 565,
    0, 0, 0, 0, 0, 0, 0, 0, 566, 0, 567, 0, 568, 0, 0, 0, 0, 0, 0, 569, 0, 0, 0, 0, 0, 0, 0, 570, 0, 0, 0, 0,
    0, 0, 0, 571, 0, 0, 0, 572, 0, 573, 0, 574, 575, 0, 0, 0, 0, 576, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 577, 0, 0,
    578, 0, 579, 0, 580, 0, 581, 0, 582, 0, 0, 0, 583, 0, 0, 584, 0, 0, 0, 0, 585, 0, 586, 0, 0, 0, 587, 0, 588, 0, 589, 0,
    0, 0, 0, 0, 0, 0, 590, 0, 0, 0, 0, 0, 0, 0, 591, 0, 0, 0, 0, 0, 0, 0, 592, 0, 0, 0, 593, 0, 0, 594, 0, 0,
    0, 0, 0, 0, 595, 0, 596, 0, 0, 597, 0, 0, 598, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 599, 0, 0, 600, 0, 601, 0,
    0, 0, 602, 0, 603, 0, 0, 0, 604, 0, 605, 0, 0, 606, 0, 0, 0, 0, 607, 0, 0, 0, 0, 0, 608, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 609, 0, 0, 0, 0, 0, 610, 0, 0, 0, 0, 0, 611, 0, 0, 0, 612, 0, 0, 613, 0, 614, 0, 0, 0,
    615, 616, 0, 0, 617, 0, 618, 0, 0, 619, 0, 620, 0, 0, 0, 0, 0, 621, 0, 0, 622, 0, 0, 0, 0, 0, 623, 0, 0, 0, 0, 624,
    0, 0, 625, 0, 626, 0, 627, 0, 628, 0, 0, 0, 0, 0, 629, 0, 630, 0, 0, 0, 631, 0, 0, 0, 0, 632, 0, 0, 633, 0, 0, 0,
    0, 0, 634, 0, 0, 0, 0, 635, 0, 0, 0, 636, 0, 637, 0, 0, 0, 0, 638, 0, 639, 0, 640, 641, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 642, 0, 0, 0, 0, 0, 0, 0, 0, 0, 643, 0, 0, 0, 644, 0, 0, 0, 645, 0, 0, 0, 0, 0, 0, 0, 646, 0, 0, 0,
    0, 0, 0, 647, 0, 0, 648, 0, 0, 0, 0, 0, 649, 0, 0, 0, 0, 650, 0, 0, 0, 0, 651, 0, 0, 652, 0, 653, 654, 0, 0, 0,
    655, 0, 0, 656, 0, 0, 0, 657, 0, 658, 0, 0, 0, 0, 659, 660, 0, 0, 0, 0, 0, 0, 0, 661, 0, 0, 0, 0, 0, 0, 0, 0,
    662, 0, 0, 0, 663, 0, 0, 664, 0, 0, 665, 0, 0, 0, 0, 666, 0, 0, 0, 0, 0, 667, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 668, 0, 669, 0, 0, 670, 0, 0, 0, 671, 0, 0, 0, 0, 672, 0, 0, 0, 673, 0, 0, 0, 674, 0,
    0, 0, 675, 0, 676, 0, 677, 0, 0, 0, 678, 0, 0, 0, 0, 0, 0, 0, 679, 0, 0, 0, 680, 0, 681, 0, 682, 0, 0, 0, 683, 0,
    0, 684, 0, 0, 685, 0, 686, 0, 0, 687, 0, 688, 0, 0, 689, 0, 0, 0, 690, 0, 0, 0, 691, 0, 0, 692, 0, 693, 0, 694, 0, 695,
    0, 0, 696, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 697, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 698, 0, 0,
    0, 0, 699, 0, 0, 0, 0, 0, 0, 700, 0, 0, 701, 0, 0, 702, 0, 0, 0, 0, 0, 703, 0, 704, 0, 0, 705, 0, 0, 706, 0, 0,
    707, 0, 708, 0, 709, 0, 0, 710, 711, 0, 0, 0, 712, 0, 0, 0, 713, 0, 0, 0, 0, 0, 0, 0, 714, 715, 0, 0, 0, 0, 716, 0,
    0, 717, 0, 0, 0, 0, 0, 718, 0, 719, 0, 720, 0, 721, 0, 0, 0, 722, 0, 0, 0, 723, 0, 724, 725, 0, 0, 0, 0, 0, 726, 0,
    727, 0, 728, 0, 729, 0, 0, 730, 0, 0, 0, 0, 0, 731, 0, 732, 0, 0, 0, 733, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    734, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 735, 0, 0, 0, 0, 0, 736, 0, 737, 0, 0, 0, 0, 0, 0, 0, 738, 0, 0,
    739, 0, 0, 740, 0, 741, 0, 742, 0, 743, 0, 0, 0, 744, 0, 0, 745, 0, 0, 0, 746, 0, 747, 748, 0, 0, 0, 0, 0, 0, 749, 0,
    750, 751, 0, 0, 0, 0, 0, 0, 752, 0, 0, 0, 753, 0, 754, 755, 0, 0, 0, 0, 0, 756, 0, 0, 757, 0, 0, 0, 758, 0, 759, 760,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 761, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 762,
    0, 0, 763, 0, 764, 0, 0, 765, 0, 0, 0, 0, 0, 0, 766, 0, 0, 0, 0, 0, 767, 0, 768, 0, 769, 0, 0, 770, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 771, 0, 0, 0, 0, 0, 772, 0, 773, 0, 774, 0, 0, 0, 0, 0, 775, 0, 0, 0, 776, 0, 0, 0, 777, 0, 0,
    0, 778, 0, 0, 0, 0, 0, 779, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 780, 0, 0, 0, 0, 0, 0, 781, 0, 0, 0, 782,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 783, 0, 0, 0, 784, 0, 0, 0, 0, 0, 785, 0, 0, 0, 786, 0, 0, 0, 0, 787, 0, 788, 0,
    0, 0, 0, 789, 0, 790, 0, 0, 0, 791, 0, 792, 0, 0, 0, 793, 0, 0, 794, 0, 795, 0, 796, 0, 797, 0, 0, 0, 798, 0, 0, 799,
    0, 800, 0, 801, 0, 0, 0, 0, 802, 0, 0, 0, 803, 0, 0, 804, 0, 0, 0, 0, 805, 0, 0, 0, 806, 0, 807, 0, 0, 0, 0, 808,
    0, 809, 0, 810, 0, 811, 0, 0, 0, 0, 0, 0, 0, 0, 0, 812, 0, 0, 0, 813, 0, 0, 814, 0, 815, 0, 816, 0, 817, 0, 818, 0,
    0, 819, 0, 0, 0, 820, 0, 821, 0, 0, 822, 0, 0, 0, 0, 823, 0, 0, 0, 0, 824, 0, 825, 826, 0, 0, 0, 827, 0, 828, 0, 0,
    0, 0, 0, 829, 0, 830, 0, 0, 831, 0, 832, 0, 833, 0, 834, 0, 0, 0, 0, 835, 0, 836, 0, 837, 0, 0, 0, 0, 838, 0, 839, 0,
    0, 0, 0, 840, 0, 841, 0, 842, 0, 0, 843, 0, 844, 0, 0, 0, 0, 0, 0, 0, 845, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 846, 0, 0, 0, 0, 0, 847, 0, 0, 848, 0, 0, 0, 849, 0, 0, 0, 0, 850, 0, 851, 852, 0, 0, 0, 0, 0, 0, 853, 0, 0,
    0, 0, 854, 0, 0, 0, 0, 855, 0, 856, 857, 0, 0, 0, 0, 0, 0, 858, 0, 0, 0, 0, 0, 0, 0, 0, 0, 859, 0, 0, 0, 860,
    0, 0, 0, 0, 0, 861, 0, 0, 0, 862, 0, 0, 863, 0, 0, 0, 0, 0, 864, 0, 0, 0, 865, 0, 866, 0, 0, 0, 867, 0, 868, 0,
    0, 869, 0, 0, 0, 0, 870, 0, 871, 0, 0, 0, 0, 872, 0, 0, 0, 0, 0, 0, 873, 0, 0, 874, 0, 0, 0, 0, 0, 875, 0, 0,
    0, 876, 0, 877, 0, 0, 878, 0, 879, 0, 0, 0, 0, 880, 0, 881, 0, 0, 0, 882, 0, 883, 0, 0, 0, 884, 0, 0, 885, 0, 0, 0,
    886, 0, 0, 887, 0, 888, 0, 889, 0, 0, 0, 890, 0, 0, 891, 0, 0, 0, 892, 0, 0, 893, 0, 894, 895, 0, 0, 0, 0, 0, 0, 0,
    0, 896, 0, 0, 0, 0, 897, 0, 0, 0, 0, 0, 0, 0, 898, 0, 0, 0, 0, 0, 0, 899, 0, 0, 0, 0, 0, 900, 0, 0, 901, 0,
    902, 0, 0, 0, 0, 903, 0, 0, 0, 904, 0, 0, 905, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 906, 0, 907, 0, 0, 908, 0, 909, 0,
    0, 0, 0, 0, 910, 0, 911, 0, 912, 0, 0, 0, 0, 913, 0, 0, 0, 0, 0, 914, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    915, 0, 916, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 917, 0, 918, 0, 0, 0, 0, 919, 0, 920, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 921, 0, 922, 0, 923, 0, 924, 0, 0, 0, 0, 0, 0, 0, 0, 0, 925, 0, 926, 0, 927, 0, 928, 0, 929, 0, 0, 0, 0, 0,
    930, 0, 931, 0, 932, 0, 0, 933, 0, 0, 934, 0, 0, 0, 0, 0, 0, 935, 0, 0, 0, 0, 0, 0, 0, 0, 0, 936, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 937, 0, 0, 0, 0, 938, 0, 939, 0, 0, 940, 0, 0, 0, 0, 941, 0, 942, 0, 0, 0, 943, 0, 0, 0, 0, 0, 944, 0, 0,
    0, 0, 0, 945, 0, 946, 0, 947, 0, 0, 948, 0, 0, 0, 0, 949, 0, 0, 0, 950, 0, 951, 0, 0, 0, 952, 0, 953, 0, 0, 0, 0,
    0, 0, 954, 0, 0, 955, 0, 956, 957, 0, 958, 0, 0, 0, 959, 0, 0, 0, 0, 960, 0, 0, 961, 0, 962, 963, 0, 0, 0, 0, 964, 0,
    0, 965, 966, 0, 967, 0, 968, 0, 0, 0, 0, 969, 0, 0, 0, 970, 0, 0, 0, 0, 971, 0, 0, 0, 972, 0, 0, 0, 0, 973, 0, 974,
    0, 975, 0, 0, 0, 0, 976, 0, 0, 0, 977, 0, 0, 978, 0, 0, 0, 0, 0, 979, 0, 980, 0, 981, 0, 982, 0, 0, 983, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 984, 0, 0, 985, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 986, 0, 0, 987, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 988, 0, 0, 989, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 990, 0, 0, 991, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 992, 0, 0, 993, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 994, 0, 995, 0, 0, 996, 0, 0, 0,
    0, 997, 0, 998, 0, 999, 0, 1000, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1001, 0, 1002, 0, 0, 0, 0, 0, 0, 0, 1003, 0, 0, 1004,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1005, 0, 0, 0, 0, 0, 0, 1006, 0, 1007, 0, 1008, 0, 1009, 0, 0, 0, 0, 1010,
};
void recomp_unit_0171_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AB0000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0171[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AB0000;
    case 2u: goto L_08AB0008;
    case 3u: goto L_08AB0014;
    case 4u: goto L_08AB0034;
    case 5u: goto L_08AB003C;
    case 6u: goto L_08AB0040;
    case 7u: goto L_08AB0048;
    case 8u: goto L_08AB008C;
    case 9u: goto L_08AB00BC;
    case 10u: goto L_08AB00E0;
    case 11u: goto L_08AB0140;
    case 12u: goto L_08AB0158;
    case 13u: goto L_08AB01B8;
    case 14u: goto L_08AB01F4;
    case 15u: goto L_08AB0208;
    case 16u: goto L_08AB0210;
    case 17u: goto L_08AB0218;
    case 18u: goto L_08AB0224;
    case 19u: goto L_08AB0234;
    case 20u: goto L_08AB0244;
    case 21u: goto L_08AB0250;
    case 22u: goto L_08AB025C;
    case 23u: goto L_08AB0264;
    case 24u: goto L_08AB026C;
    case 25u: goto L_08AB0280;
    case 26u: goto L_08AB0284;
    case 27u: goto L_08AB0288;
    case 28u: goto L_08AB0294;
    case 29u: goto L_08AB02B4;
    case 30u: goto L_08AB02C8;
    case 31u: goto L_08AB02D0;
    case 32u: goto L_08AB02DC;
    case 33u: goto L_08AB02E4;
    case 34u: goto L_08AB02EC;
    case 35u: goto L_08AB02F4;
    case 36u: goto L_08AB02FC;
    case 37u: goto L_08AB0304;
    case 38u: goto L_08AB0318;
    case 39u: goto L_08AB0320;
    case 40u: goto L_08AB032C;
    case 41u: goto L_08AB0334;
    case 42u: goto L_08AB033C;
    case 43u: goto L_08AB0344;
    case 44u: goto L_08AB034C;
    case 45u: goto L_08AB0354;
    case 46u: goto L_08AB0368;
    case 47u: goto L_08AB037C;
    case 48u: goto L_08AB03B0;
    case 49u: goto L_08AB03CC;
    case 50u: goto L_08AB03E4;
    case 51u: goto L_08AB03F0;
    case 52u: goto L_08AB03F8;
    case 53u: goto L_08AB040C;
    case 54u: goto L_08AB041C;
    case 55u: goto L_08AB0428;
    case 56u: goto L_08AB043C;
    case 57u: goto L_08AB0448;
    case 58u: goto L_08AB0494;
    case 59u: goto L_08AB0514;
    case 60u: goto L_08AB0524;
    case 61u: goto L_08AB0544;
    case 62u: goto L_08AB0550;
    case 63u: goto L_08AB0570;
    case 64u: goto L_08AB0580;
    case 65u: goto L_08AB05A0;
    case 66u: goto L_08AB05AC;
    case 67u: goto L_08AB05B4;
    case 68u: goto L_08AB05DC;
    case 69u: goto L_08AB05EC;
    case 70u: goto L_08AB0614;
    case 71u: goto L_08AB0620;
    case 72u: goto L_08AB063C;
    case 73u: goto L_08AB065C;
    case 74u: goto L_08AB0670;
    case 75u: goto L_08AB0684;
    case 76u: goto L_08AB0694;
    case 77u: goto L_08AB069C;
    case 78u: goto L_08AB06A4;
    case 79u: goto L_08AB06A8;
    case 80u: goto L_08AB06B4;
    case 81u: goto L_08AB06C0;
    case 82u: goto L_08AB06CC;
    case 83u: goto L_08AB06DC;
    case 84u: goto L_08AB06E4;
    case 85u: goto L_08AB06F4;
    case 86u: goto L_08AB0700;
    case 87u: goto L_08AB0710;
    case 88u: goto L_08AB0720;
    case 89u: goto L_08AB0728;
    case 90u: goto L_08AB073C;
    case 91u: goto L_08AB0758;
    case 92u: goto L_08AB0788;
    case 93u: goto L_08AB07A4;
    case 94u: goto L_08AB07AC;
    case 95u: goto L_08AB07C0;
    case 96u: goto L_08AB07D0;
    case 97u: goto L_08AB07D8;
    case 98u: goto L_08AB07E0;
    case 99u: goto L_08AB07E8;
    case 100u: goto L_08AB081C;
    case 101u: goto L_08AB0830;
    case 102u: goto L_08AB0854;
    case 103u: goto L_08AB0890;
    case 104u: goto L_08AB08A4;
    case 105u: goto L_08AB08DC;
    case 106u: goto L_08AB08EC;
    case 107u: goto L_08AB08F8;
    case 108u: goto L_08AB0908;
    case 109u: goto L_08AB0910;
    case 110u: goto L_08AB091C;
    case 111u: goto L_08AB0924;
    case 112u: goto L_08AB093C;
    case 113u: goto L_08AB0964;
    case 114u: goto L_08AB0970;
    case 115u: goto L_08AB098C;
    case 116u: goto L_08AB0998;
    case 117u: goto L_08AB09A8;
    case 118u: goto L_08AB09E0;
    case 119u: goto L_08AB09E8;
    case 120u: goto L_08AB09FC;
    case 121u: goto L_08AB0A1C;
    case 122u: goto L_08AB0A30;
    case 123u: goto L_08AB0A8C;
    case 124u: goto L_08AB0AB8;
    case 125u: goto L_08AB0AD0;
    case 126u: goto L_08AB0AE8;
    case 127u: goto L_08AB0B00;
    case 128u: goto L_08AB0B20;
    case 129u: goto L_08AB0B38;
    case 130u: goto L_08AB0B4C;
    case 131u: goto L_08AB0B60;
    case 132u: goto L_08AB0B74;
    case 133u: goto L_08AB0B88;
    case 134u: goto L_08AB0B94;
    case 135u: goto L_08AB0B9C;
    case 136u: goto L_08AB0BA8;
    case 137u: goto L_08AB0BB8;
    case 138u: goto L_08AB0BC0;
    case 139u: goto L_08AB0BD8;
    case 140u: goto L_08AB0BE8;
    case 141u: goto L_08AB0BF4;
    case 142u: goto L_08AB0C04;
    case 143u: goto L_08AB0C10;
    case 144u: goto L_08AB0C14;
    case 145u: goto L_08AB0C1C;
    case 146u: goto L_08AB0C4C;
    case 147u: goto L_08AB0C64;
    case 148u: goto L_08AB0C6C;
    case 149u: goto L_08AB0C74;
    case 150u: goto L_08AB0C78;
    case 151u: goto L_08AB0C94;
    case 152u: goto L_08AB0C9C;
    case 153u: goto L_08AB0CBC;
    case 154u: goto L_08AB0CC8;
    case 155u: goto L_08AB0CE0;
    case 156u: goto L_08AB0CE4;
    case 157u: goto L_08AB0D00;
    case 158u: goto L_08AB0D18;
    case 159u: goto L_08AB0D34;
    case 160u: goto L_08AB0D48;
    case 161u: goto L_08AB0D84;
    case 162u: goto L_08AB0D8C;
    case 163u: goto L_08AB0D98;
    case 164u: goto L_08AB0DA4;
    case 165u: goto L_08AB0DC8;
    case 166u: goto L_08AB0DEC;
    case 167u: goto L_08AB0E1C;
    case 168u: goto L_08AB0E2C;
    case 169u: goto L_08AB0E44;
    case 170u: goto L_08AB0E4C;
    case 171u: goto L_08AB0E54;
    case 172u: goto L_08AB0E5C;
    case 173u: goto L_08AB0E64;
    case 174u: goto L_08AB0E6C;
    case 175u: goto L_08AB0E74;
    case 176u: goto L_08AB0E7C;
    case 177u: goto L_08AB0E84;
    case 178u: goto L_08AB0E8C;
    case 179u: goto L_08AB0E94;
    case 180u: goto L_08AB0E9C;
    case 181u: goto L_08AB0EA4;
    case 182u: goto L_08AB0EAC;
    case 183u: goto L_08AB0EB8;
    case 184u: goto L_08AB0EC0;
    case 185u: goto L_08AB0EC8;
    case 186u: goto L_08AB0ED0;
    case 187u: goto L_08AB0ED8;
    case 188u: goto L_08AB0EE0;
    case 189u: goto L_08AB0EE8;
    case 190u: goto L_08AB0EF0;
    case 191u: goto L_08AB0EF8;
    case 192u: goto L_08AB0F00;
    case 193u: goto L_08AB0F08;
    case 194u: goto L_08AB0F10;
    case 195u: goto L_08AB0F18;
    case 196u: goto L_08AB0F20;
    case 197u: goto L_08AB0F28;
    case 198u: goto L_08AB0F30;
    case 199u: goto L_08AB0F38;
    case 200u: goto L_08AB0F40;
    case 201u: goto L_08AB0F48;
    case 202u: goto L_08AB0F50;
    case 203u: goto L_08AB0F58;
    case 204u: goto L_08AB0F60;
    case 205u: goto L_08AB0F68;
    case 206u: goto L_08AB0F70;
    case 207u: goto L_08AB0F78;
    case 208u: goto L_08AB0F80;
    case 209u: goto L_08AB0F88;
    case 210u: goto L_08AB0F90;
    case 211u: goto L_08AB0F98;
    case 212u: goto L_08AB0FA0;
    case 213u: goto L_08AB0FA8;
    case 214u: goto L_08AB0FB0;
    case 215u: goto L_08AB0FB8;
    case 216u: goto L_08AB0FC0;
    case 217u: goto L_08AB0FC8;
    case 218u: goto L_08AB0FD0;
    case 219u: goto L_08AB0FD8;
    case 220u: goto L_08AB0FE0;
    case 221u: goto L_08AB0FE8;
    case 222u: goto L_08AB0FF0;
    case 223u: goto L_08AB0FF8;
    case 224u: goto L_08AB1000;
    case 225u: goto L_08AB1008;
    case 226u: goto L_08AB1010;
    case 227u: goto L_08AB1018;
    case 228u: goto L_08AB1020;
    case 229u: goto L_08AB1028;
    case 230u: goto L_08AB1030;
    case 231u: goto L_08AB1038;
    case 232u: goto L_08AB1040;
    case 233u: goto L_08AB1048;
    case 234u: goto L_08AB1050;
    case 235u: goto L_08AB1058;
    case 236u: goto L_08AB1060;
    case 237u: goto L_08AB1068;
    case 238u: goto L_08AB1070;
    case 239u: goto L_08AB1078;
    case 240u: goto L_08AB1080;
    case 241u: goto L_08AB1088;
    case 242u: goto L_08AB1090;
    case 243u: goto L_08AB1098;
    case 244u: goto L_08AB10A0;
    case 245u: goto L_08AB10A8;
    case 246u: goto L_08AB10B0;
    case 247u: goto L_08AB10B8;
    case 248u: goto L_08AB10C0;
    case 249u: goto L_08AB10C8;
    case 250u: goto L_08AB10D0;
    case 251u: goto L_08AB10D8;
    case 252u: goto L_08AB10E0;
    case 253u: goto L_08AB10E8;
    case 254u: goto L_08AB10F0;
    case 255u: goto L_08AB10F8;
    case 256u: goto L_08AB1100;
    case 257u: goto L_08AB1108;
    case 258u: goto L_08AB1110;
    case 259u: goto L_08AB1118;
    case 260u: goto L_08AB1120;
    case 261u: goto L_08AB1128;
    case 262u: goto L_08AB1130;
    case 263u: goto L_08AB1138;
    case 264u: goto L_08AB1140;
    case 265u: goto L_08AB1148;
    case 266u: goto L_08AB1150;
    case 267u: goto L_08AB1158;
    case 268u: goto L_08AB1160;
    case 269u: goto L_08AB1168;
    case 270u: goto L_08AB1170;
    case 271u: goto L_08AB1178;
    case 272u: goto L_08AB1180;
    case 273u: goto L_08AB1188;
    case 274u: goto L_08AB1190;
    case 275u: goto L_08AB1198;
    case 276u: goto L_08AB11A0;
    case 277u: goto L_08AB11A8;
    case 278u: goto L_08AB11B0;
    case 279u: goto L_08AB11B8;
    case 280u: goto L_08AB11C0;
    case 281u: goto L_08AB11C8;
    case 282u: goto L_08AB11D0;
    case 283u: goto L_08AB11D8;
    case 284u: goto L_08AB11E0;
    case 285u: goto L_08AB11E8;
    case 286u: goto L_08AB11F0;
    case 287u: goto L_08AB11F8;
    case 288u: goto L_08AB1200;
    case 289u: goto L_08AB1208;
    case 290u: goto L_08AB1210;
    case 291u: goto L_08AB1218;
    case 292u: goto L_08AB1220;
    case 293u: goto L_08AB1228;
    case 294u: goto L_08AB1230;
    case 295u: goto L_08AB1238;
    case 296u: goto L_08AB1240;
    case 297u: goto L_08AB1248;
    case 298u: goto L_08AB1250;
    case 299u: goto L_08AB1258;
    case 300u: goto L_08AB1260;
    case 301u: goto L_08AB1268;
    case 302u: goto L_08AB1270;
    case 303u: goto L_08AB1278;
    case 304u: goto L_08AB1280;
    case 305u: goto L_08AB1290;
    case 306u: goto L_08AB1298;
    case 307u: goto L_08AB12A8;
    case 308u: goto L_08AB12C4;
    case 309u: goto L_08AB12D0;
    case 310u: goto L_08AB12E8;
    case 311u: goto L_08AB12F0;
    case 312u: goto L_08AB12F8;
    case 313u: goto L_08AB1300;
    case 314u: goto L_08AB1308;
    case 315u: goto L_08AB1310;
    case 316u: goto L_08AB1318;
    case 317u: goto L_08AB1320;
    case 318u: goto L_08AB132C;
    case 319u: goto L_08AB1334;
    case 320u: goto L_08AB133C;
    case 321u: goto L_08AB1344;
    case 322u: goto L_08AB134C;
    case 323u: goto L_08AB1358;
    case 324u: goto L_08AB1360;
    case 325u: goto L_08AB1368;
    case 326u: goto L_08AB1370;
    case 327u: goto L_08AB1378;
    case 328u: goto L_08AB1380;
    case 329u: goto L_08AB1388;
    case 330u: goto L_08AB1390;
    case 331u: goto L_08AB1398;
    case 332u: goto L_08AB13A0;
    case 333u: goto L_08AB13A8;
    case 334u: goto L_08AB13AC;
    case 335u: goto L_08AB13B4;
    case 336u: goto L_08AB13C4;
    case 337u: goto L_08AB13DC;
    case 338u: goto L_08AB13E4;
    case 339u: goto L_08AB13EC;
    case 340u: goto L_08AB13F4;
    case 341u: goto L_08AB13FC;
    case 342u: goto L_08AB1404;
    case 343u: goto L_08AB140C;
    case 344u: goto L_08AB1414;
    case 345u: goto L_08AB141C;
    case 346u: goto L_08AB1424;
    case 347u: goto L_08AB142C;
    case 348u: goto L_08AB1434;
    case 349u: goto L_08AB143C;
    case 350u: goto L_08AB1444;
    case 351u: goto L_08AB144C;
    case 352u: goto L_08AB1454;
    case 353u: goto L_08AB145C;
    case 354u: goto L_08AB1464;
    case 355u: goto L_08AB146C;
    case 356u: goto L_08AB1490;
    case 357u: goto L_08AB14A0;
    case 358u: goto L_08AB14AC;
    case 359u: goto L_08AB14B4;
    case 360u: goto L_08AB14CC;
    case 361u: goto L_08AB14D4;
    case 362u: goto L_08AB14DC;
    case 363u: goto L_08AB14E4;
    case 364u: goto L_08AB1510;
    case 365u: goto L_08AB1520;
    case 366u: goto L_08AB1530;
    case 367u: goto L_08AB1548;
    case 368u: goto L_08AB1558;
    case 369u: goto L_08AB1568;
    case 370u: goto L_08AB156C;
    case 371u: goto L_08AB1578;
    case 372u: goto L_08AB157C;
    case 373u: goto L_08AB1588;
    case 374u: goto L_08AB15A0;
    case 375u: goto L_08AB15A8;
    case 376u: goto L_08AB15B8;
    case 377u: goto L_08AB15D8;
    case 378u: goto L_08AB160C;
    case 379u: goto L_08AB1620;
    case 380u: goto L_08AB1634;
    case 381u: goto L_08AB1640;
    case 382u: goto L_08AB1650;
    case 383u: goto L_08AB1658;
    case 384u: goto L_08AB165C;
    case 385u: goto L_08AB1678;
    case 386u: goto L_08AB1680;
    case 387u: goto L_08AB16A4;
    case 388u: goto L_08AB16AC;
    case 389u: goto L_08AB16D4;
    case 390u: goto L_08AB1708;
    case 391u: goto L_08AB171C;
    case 392u: goto L_08AB1730;
    case 393u: goto L_08AB173C;
    case 394u: goto L_08AB174C;
    case 395u: goto L_08AB1754;
    case 396u: goto L_08AB1758;
    case 397u: goto L_08AB1774;
    case 398u: goto L_08AB177C;
    case 399u: goto L_08AB17A0;
    case 400u: goto L_08AB17A8;
    case 401u: goto L_08AB17D0;
    case 402u: goto L_08AB1804;
    case 403u: goto L_08AB1814;
    case 404u: goto L_08AB182C;
    case 405u: goto L_08AB1838;
    case 406u: goto L_08AB1848;
    case 407u: goto L_08AB1858;
    case 408u: goto L_08AB1860;
    case 409u: goto L_08AB1888;
    case 410u: goto L_08AB18B0;
    case 411u: goto L_08AB18C8;
    case 412u: goto L_08AB18D8;
    case 413u: goto L_08AB18E4;
    case 414u: goto L_08AB18F4;
    case 415u: goto L_08AB18FC;
    case 416u: goto L_08AB1918;
    case 417u: goto L_08AB191C;
    case 418u: goto L_08AB1934;
    case 419u: goto L_08AB195C;
    case 420u: goto L_08AB196C;
    case 421u: goto L_08AB1978;
    case 422u: goto L_08AB1980;
    case 423u: goto L_08AB198C;
    case 424u: goto L_08AB19A0;
    case 425u: goto L_08AB19AC;
    case 426u: goto L_08AB19BC;
    case 427u: goto L_08AB19C4;
    case 428u: goto L_08AB19E4;
    case 429u: goto L_08AB19EC;
    case 430u: goto L_08AB1A14;
    case 431u: goto L_08AB1A24;
    case 432u: goto L_08AB1A34;
    case 433u: goto L_08AB1A58;
    case 434u: goto L_08AB1A64;
    case 435u: goto L_08AB1A78;
    case 436u: goto L_08AB1A80;
    case 437u: goto L_08AB1A90;
    case 438u: goto L_08AB1A98;
    case 439u: goto L_08AB1AB0;
    case 440u: goto L_08AB1AC4;
    case 441u: goto L_08AB1AD4;
    case 442u: goto L_08AB1AE8;
    case 443u: goto L_08AB1AF8;
    case 444u: goto L_08AB1B00;
    case 445u: goto L_08AB1B0C;
    case 446u: goto L_08AB1B28;
    case 447u: goto L_08AB1B30;
    case 448u: goto L_08AB1B3C;
    case 449u: goto L_08AB1B4C;
    case 450u: goto L_08AB1B5C;
    case 451u: goto L_08AB1B64;
    case 452u: goto L_08AB1B70;
    case 453u: goto L_08AB1B88;
    case 454u: goto L_08AB1B94;
    case 455u: goto L_08AB1BA0;
    case 456u: goto L_08AB1BA8;
    case 457u: goto L_08AB1BB4;
    case 458u: goto L_08AB1BC4;
    case 459u: goto L_08AB1BCC;
    case 460u: goto L_08AB1BD4;
    case 461u: goto L_08AB1BE8;
    case 462u: goto L_08AB1BEC;
    case 463u: goto L_08AB1BF4;
    case 464u: goto L_08AB1C00;
    case 465u: goto L_08AB1C10;
    case 466u: goto L_08AB1C18;
    case 467u: goto L_08AB1C34;
    case 468u: goto L_08AB1C4C;
    case 469u: goto L_08AB1C60;
    case 470u: goto L_08AB1C68;
    case 471u: goto L_08AB1C74;
    case 472u: goto L_08AB1C7C;
    case 473u: goto L_08AB1C88;
    case 474u: goto L_08AB1CA8;
    case 475u: goto L_08AB1CB0;
    case 476u: goto L_08AB1CC0;
    case 477u: goto L_08AB1CD8;
    case 478u: goto L_08AB1CEC;
    case 479u: goto L_08AB1D00;
    case 480u: goto L_08AB1D14;
    case 481u: goto L_08AB1D28;
    case 482u: goto L_08AB1D3C;
    case 483u: goto L_08AB1D50;
    case 484u: goto L_08AB1D64;
    case 485u: goto L_08AB1D78;
    case 486u: goto L_08AB1D8C;
    case 487u: goto L_08AB1D98;
    case 488u: goto L_08AB1DA4;
    case 489u: goto L_08AB1DB0;
    case 490u: goto L_08AB1DB8;
    case 491u: goto L_08AB1DF4;
    case 492u: goto L_08AB1DFC;
    case 493u: goto L_08AB1E0C;
    case 494u: goto L_08AB1E10;
    case 495u: goto L_08AB1E1C;
    case 496u: goto L_08AB1E2C;
    case 497u: goto L_08AB1E34;
    case 498u: goto L_08AB1E44;
    case 499u: goto L_08AB1E4C;
    case 500u: goto L_08AB1E54;
    case 501u: goto L_08AB1E60;
    case 502u: goto L_08AB1E6C;
    case 503u: goto L_08AB1E84;
    case 504u: goto L_08AB1E98;
    case 505u: goto L_08AB1EA0;
    case 506u: goto L_08AB1EAC;
    case 507u: goto L_08AB1EB0;
    case 508u: goto L_08AB1ED4;
    case 509u: goto L_08AB1EF4;
    case 510u: goto L_08AB1F00;
    case 511u: goto L_08AB1F08;
    case 512u: goto L_08AB1F14;
    case 513u: goto L_08AB1F1C;
    case 514u: goto L_08AB1F24;
    case 515u: goto L_08AB1F34;
    case 516u: goto L_08AB1F3C;
    case 517u: goto L_08AB1F48;
    case 518u: goto L_08AB1F54;
    case 519u: goto L_08AB1F68;
    case 520u: goto L_08AB1F74;
    case 521u: goto L_08AB1F90;
    case 522u: goto L_08AB1FA0;
    case 523u: goto L_08AB1FAC;
    case 524u: goto L_08AB1FB4;
    case 525u: goto L_08AB1FCC;
    case 526u: goto L_08AB1FDC;
    case 527u: goto L_08AB1FE8;
    case 528u: goto L_08AB1FF4;
    case 529u: goto L_08AB1FFC;
    case 530u: goto L_08AB2004;
    case 531u: goto L_08AB200C;
    case 532u: goto L_08AB2014;
    case 533u: goto L_08AB2018;
    case 534u: goto L_08AB2024;
    case 535u: goto L_08AB2060;
    case 536u: goto L_08AB2068;
    case 537u: goto L_08AB207C;
    case 538u: goto L_08AB2084;
    case 539u: goto L_08AB2098;
    case 540u: goto L_08AB20A0;
    case 541u: goto L_08AB20B0;
    case 542u: goto L_08AB20B8;
    case 543u: goto L_08AB20C0;
    case 544u: goto L_08AB20CC;
    case 545u: goto L_08AB20D0;
    case 546u: goto L_08AB20F0;
    case 547u: goto L_08AB2120;
    case 548u: goto L_08AB2130;
    case 549u: goto L_08AB2138;
    case 550u: goto L_08AB2148;
    case 551u: goto L_08AB215C;
    case 552u: goto L_08AB2164;
    case 553u: goto L_08AB216C;
    case 554u: goto L_08AB2174;
    case 555u: goto L_08AB217C;
    case 556u: goto L_08AB2184;
    case 557u: goto L_08AB21A4;
    case 558u: goto L_08AB21D4;
    case 559u: goto L_08AB21F4;
    case 560u: goto L_08AB2204;
    case 561u: goto L_08AB2230;
    case 562u: goto L_08AB2238;
    case 563u: goto L_08AB2244;
    case 564u: goto L_08AB2254;
    case 565u: goto L_08AB227C;
    case 566u: goto L_08AB22A0;
    case 567u: goto L_08AB22A8;
    case 568u: goto L_08AB22B0;
    case 569u: goto L_08AB22CC;
    case 570u: goto L_08AB22EC;
    case 571u: goto L_08AB230C;
    case 572u: goto L_08AB231C;
    case 573u: goto L_08AB2324;
    case 574u: goto L_08AB232C;
    case 575u: goto L_08AB2330;
    case 576u: goto L_08AB2344;
    case 577u: goto L_08AB2374;
    case 578u: goto L_08AB2380;
    case 579u: goto L_08AB2388;
    case 580u: goto L_08AB2390;
    case 581u: goto L_08AB2398;
    case 582u: goto L_08AB23A0;
    case 583u: goto L_08AB23B0;
    case 584u: goto L_08AB23BC;
    case 585u: goto L_08AB23D0;
    case 586u: goto L_08AB23D8;
    case 587u: goto L_08AB23E8;
    case 588u: goto L_08AB23F0;
    case 589u: goto L_08AB23F8;
    case 590u: goto L_08AB2418;
    case 591u: goto L_08AB2438;
    case 592u: goto L_08AB2458;
    case 593u: goto L_08AB2468;
    case 594u: goto L_08AB2474;
    case 595u: goto L_08AB2490;
    case 596u: goto L_08AB2498;
    case 597u: goto L_08AB24A4;
    case 598u: goto L_08AB24B0;
    case 599u: goto L_08AB24E4;
    case 600u: goto L_08AB24F0;
    case 601u: goto L_08AB24F8;
    case 602u: goto L_08AB2508;
    case 603u: goto L_08AB2510;
    case 604u: goto L_08AB2520;
    case 605u: goto L_08AB2528;
    case 606u: goto L_08AB2534;
    case 607u: goto L_08AB2548;
    case 608u: goto L_08AB2560;
    case 609u: goto L_08AB259C;
    case 610u: goto L_08AB25B4;
    case 611u: goto L_08AB25CC;
    case 612u: goto L_08AB25DC;
    case 613u: goto L_08AB25E8;
    case 614u: goto L_08AB25F0;
    case 615u: goto L_08AB2600;
    case 616u: goto L_08AB2604;
    case 617u: goto L_08AB2610;
    case 618u: goto L_08AB2618;
    case 619u: goto L_08AB2624;
    case 620u: goto L_08AB262C;
    case 621u: goto L_08AB2644;
    case 622u: goto L_08AB2650;
    case 623u: goto L_08AB2668;
    case 624u: goto L_08AB267C;
    case 625u: goto L_08AB2688;
    case 626u: goto L_08AB2690;
    case 627u: goto L_08AB2698;
    case 628u: goto L_08AB26A0;
    case 629u: goto L_08AB26B8;
    case 630u: goto L_08AB26C0;
    case 631u: goto L_08AB26D0;
    case 632u: goto L_08AB26E4;
    case 633u: goto L_08AB26F0;
    case 634u: goto L_08AB2708;
    case 635u: goto L_08AB271C;
    case 636u: goto L_08AB272C;
    case 637u: goto L_08AB2734;
    case 638u: goto L_08AB2748;
    case 639u: goto L_08AB2750;
    case 640u: goto L_08AB2758;
    case 641u: goto L_08AB275C;
    case 642u: goto L_08AB2788;
    case 643u: goto L_08AB27B0;
    case 644u: goto L_08AB27C0;
    case 645u: goto L_08AB27D0;
    case 646u: goto L_08AB27F0;
    case 647u: goto L_08AB280C;
    case 648u: goto L_08AB2818;
    case 649u: goto L_08AB2830;
    case 650u: goto L_08AB2844;
    case 651u: goto L_08AB2858;
    case 652u: goto L_08AB2864;
    case 653u: goto L_08AB286C;
    case 654u: goto L_08AB2870;
    case 655u: goto L_08AB2880;
    case 656u: goto L_08AB288C;
    case 657u: goto L_08AB289C;
    case 658u: goto L_08AB28A4;
    case 659u: goto L_08AB28B8;
    case 660u: goto L_08AB28BC;
    case 661u: goto L_08AB28DC;
    case 662u: goto L_08AB2900;
    case 663u: goto L_08AB2910;
    case 664u: goto L_08AB291C;
    case 665u: goto L_08AB2928;
    case 666u: goto L_08AB293C;
    case 667u: goto L_08AB2954;
    case 668u: goto L_08AB29A0;
    case 669u: goto L_08AB29A8;
    case 670u: goto L_08AB29B4;
    case 671u: goto L_08AB29C4;
    case 672u: goto L_08AB29D8;
    case 673u: goto L_08AB29E8;
    case 674u: goto L_08AB29F8;
    case 675u: goto L_08AB2A08;
    case 676u: goto L_08AB2A10;
    case 677u: goto L_08AB2A18;
    case 678u: goto L_08AB2A28;
    case 679u: goto L_08AB2A48;
    case 680u: goto L_08AB2A58;
    case 681u: goto L_08AB2A60;
    case 682u: goto L_08AB2A68;
    case 683u: goto L_08AB2A78;
    case 684u: goto L_08AB2A84;
    case 685u: goto L_08AB2A90;
    case 686u: goto L_08AB2A98;
    case 687u: goto L_08AB2AA4;
    case 688u: goto L_08AB2AAC;
    case 689u: goto L_08AB2AB8;
    case 690u: goto L_08AB2AC8;
    case 691u: goto L_08AB2AD8;
    case 692u: goto L_08AB2AE4;
    case 693u: goto L_08AB2AEC;
    case 694u: goto L_08AB2AF4;
    case 695u: goto L_08AB2AFC;
    case 696u: goto L_08AB2B08;
    case 697u: goto L_08AB2B38;
    case 698u: goto L_08AB2B74;
    case 699u: goto L_08AB2B88;
    case 700u: goto L_08AB2BA4;
    case 701u: goto L_08AB2BB0;
    case 702u: goto L_08AB2BBC;
    case 703u: goto L_08AB2BD4;
    case 704u: goto L_08AB2BDC;
    case 705u: goto L_08AB2BE8;
    case 706u: goto L_08AB2BF4;
    case 707u: goto L_08AB2C00;
    case 708u: goto L_08AB2C08;
    case 709u: goto L_08AB2C10;
    case 710u: goto L_08AB2C1C;
    case 711u: goto L_08AB2C20;
    case 712u: goto L_08AB2C30;
    case 713u: goto L_08AB2C40;
    case 714u: goto L_08AB2C60;
    case 715u: goto L_08AB2C64;
    case 716u: goto L_08AB2C78;
    case 717u: goto L_08AB2C84;
    case 718u: goto L_08AB2C9C;
    case 719u: goto L_08AB2CA4;
    case 720u: goto L_08AB2CAC;
    case 721u: goto L_08AB2CB4;
    case 722u: goto L_08AB2CC4;
    case 723u: goto L_08AB2CD4;
    case 724u: goto L_08AB2CDC;
    case 725u: goto L_08AB2CE0;
    case 726u: goto L_08AB2CF8;
    case 727u: goto L_08AB2D00;
    case 728u: goto L_08AB2D08;
    case 729u: goto L_08AB2D10;
    case 730u: goto L_08AB2D1C;
    case 731u: goto L_08AB2D34;
    case 732u: goto L_08AB2D3C;
    case 733u: goto L_08AB2D4C;
    case 734u: goto L_08AB2D80;
    case 735u: goto L_08AB2DB4;
    case 736u: goto L_08AB2DCC;
    case 737u: goto L_08AB2DD4;
    case 738u: goto L_08AB2DF4;
    case 739u: goto L_08AB2E00;
    case 740u: goto L_08AB2E0C;
    case 741u: goto L_08AB2E14;
    case 742u: goto L_08AB2E1C;
    case 743u: goto L_08AB2E24;
    case 744u: goto L_08AB2E34;
    case 745u: goto L_08AB2E40;
    case 746u: goto L_08AB2E50;
    case 747u: goto L_08AB2E58;
    case 748u: goto L_08AB2E5C;
    case 749u: goto L_08AB2E78;
    case 750u: goto L_08AB2E80;
    case 751u: goto L_08AB2E84;
    case 752u: goto L_08AB2EA0;
    case 753u: goto L_08AB2EB0;
    case 754u: goto L_08AB2EB8;
    case 755u: goto L_08AB2EBC;
    case 756u: goto L_08AB2ED4;
    case 757u: goto L_08AB2EE0;
    case 758u: goto L_08AB2EF0;
    case 759u: goto L_08AB2EF8;
    case 760u: goto L_08AB2EFC;
    case 761u: goto L_08AB2F30;
    case 762u: goto L_08AB2F7C;
    case 763u: goto L_08AB2F88;
    case 764u: goto L_08AB2F90;
    case 765u: goto L_08AB2F9C;
    case 766u: goto L_08AB2FB8;
    case 767u: goto L_08AB2FD0;
    case 768u: goto L_08AB2FD8;
    case 769u: goto L_08AB2FE0;
    case 770u: goto L_08AB2FEC;
    case 771u: goto L_08AB3014;
    case 772u: goto L_08AB302C;
    case 773u: goto L_08AB3034;
    case 774u: goto L_08AB303C;
    case 775u: goto L_08AB3054;
    case 776u: goto L_08AB3064;
    case 777u: goto L_08AB3074;
    case 778u: goto L_08AB3084;
    case 779u: goto L_08AB309C;
    case 780u: goto L_08AB30D0;
    case 781u: goto L_08AB30EC;
    case 782u: goto L_08AB30FC;
    case 783u: goto L_08AB3124;
    case 784u: goto L_08AB3134;
    case 785u: goto L_08AB314C;
    case 786u: goto L_08AB315C;
    case 787u: goto L_08AB3170;
    case 788u: goto L_08AB3178;
    case 789u: goto L_08AB318C;
    case 790u: goto L_08AB3194;
    case 791u: goto L_08AB31A4;
    case 792u: goto L_08AB31AC;
    case 793u: goto L_08AB31BC;
    case 794u: goto L_08AB31C8;
    case 795u: goto L_08AB31D0;
    case 796u: goto L_08AB31D8;
    case 797u: goto L_08AB31E0;
    case 798u: goto L_08AB31F0;
    case 799u: goto L_08AB31FC;
    case 800u: goto L_08AB3204;
    case 801u: goto L_08AB320C;
    case 802u: goto L_08AB3220;
    case 803u: goto L_08AB3230;
    case 804u: goto L_08AB323C;
    case 805u: goto L_08AB3250;
    case 806u: goto L_08AB3260;
    case 807u: goto L_08AB3268;
    case 808u: goto L_08AB327C;
    case 809u: goto L_08AB3284;
    case 810u: goto L_08AB328C;
    case 811u: goto L_08AB3294;
    case 812u: goto L_08AB32BC;
    case 813u: goto L_08AB32CC;
    case 814u: goto L_08AB32D8;
    case 815u: goto L_08AB32E0;
    case 816u: goto L_08AB32E8;
    case 817u: goto L_08AB32F0;
    case 818u: goto L_08AB32F8;
    case 819u: goto L_08AB3304;
    case 820u: goto L_08AB3314;
    case 821u: goto L_08AB331C;
    case 822u: goto L_08AB3328;
    case 823u: goto L_08AB333C;
    case 824u: goto L_08AB3350;
    case 825u: goto L_08AB3358;
    case 826u: goto L_08AB335C;
    case 827u: goto L_08AB336C;
    case 828u: goto L_08AB3374;
    case 829u: goto L_08AB338C;
    case 830u: goto L_08AB3394;
    case 831u: goto L_08AB33A0;
    case 832u: goto L_08AB33A8;
    case 833u: goto L_08AB33B0;
    case 834u: goto L_08AB33B8;
    case 835u: goto L_08AB33CC;
    case 836u: goto L_08AB33D4;
    case 837u: goto L_08AB33DC;
    case 838u: goto L_08AB33F0;
    case 839u: goto L_08AB33F8;
    case 840u: goto L_08AB340C;
    case 841u: goto L_08AB3414;
    case 842u: goto L_08AB341C;
    case 843u: goto L_08AB3428;
    case 844u: goto L_08AB3430;
    case 845u: goto L_08AB3450;
    case 846u: goto L_08AB3484;
    case 847u: goto L_08AB349C;
    case 848u: goto L_08AB34A8;
    case 849u: goto L_08AB34B8;
    case 850u: goto L_08AB34CC;
    case 851u: goto L_08AB34D4;
    case 852u: goto L_08AB34D8;
    case 853u: goto L_08AB34F4;
    case 854u: goto L_08AB3508;
    case 855u: goto L_08AB351C;
    case 856u: goto L_08AB3524;
    case 857u: goto L_08AB3528;
    case 858u: goto L_08AB3544;
    case 859u: goto L_08AB356C;
    case 860u: goto L_08AB357C;
    case 861u: goto L_08AB3594;
    case 862u: goto L_08AB35A4;
    case 863u: goto L_08AB35B0;
    case 864u: goto L_08AB35C8;
    case 865u: goto L_08AB35D8;
    case 866u: goto L_08AB35E0;
    case 867u: goto L_08AB35F0;
    case 868u: goto L_08AB35F8;
    case 869u: goto L_08AB3604;
    case 870u: goto L_08AB3618;
    case 871u: goto L_08AB3620;
    case 872u: goto L_08AB3634;
    case 873u: goto L_08AB3650;
    case 874u: goto L_08AB365C;
    case 875u: goto L_08AB3674;
    case 876u: goto L_08AB3684;
    case 877u: goto L_08AB368C;
    case 878u: goto L_08AB3698;
    case 879u: goto L_08AB36A0;
    case 880u: goto L_08AB36B4;
    case 881u: goto L_08AB36BC;
    case 882u: goto L_08AB36CC;
    case 883u: goto L_08AB36D4;
    case 884u: goto L_08AB36E4;
    case 885u: goto L_08AB36F0;
    case 886u: goto L_08AB3700;
    case 887u: goto L_08AB370C;
    case 888u: goto L_08AB3714;
    case 889u: goto L_08AB371C;
    case 890u: goto L_08AB372C;
    case 891u: goto L_08AB3738;
    case 892u: goto L_08AB3748;
    case 893u: goto L_08AB3754;
    case 894u: goto L_08AB375C;
    case 895u: goto L_08AB3760;
    case 896u: goto L_08AB3784;
    case 897u: goto L_08AB3798;
    case 898u: goto L_08AB37B8;
    case 899u: goto L_08AB37D4;
    case 900u: goto L_08AB37EC;
    case 901u: goto L_08AB37F8;
    case 902u: goto L_08AB3800;
    case 903u: goto L_08AB3814;
    case 904u: goto L_08AB3824;
    case 905u: goto L_08AB3830;
    case 906u: goto L_08AB385C;
    case 907u: goto L_08AB3864;
    case 908u: goto L_08AB3870;
    case 909u: goto L_08AB3878;
    case 910u: goto L_08AB3890;
    case 911u: goto L_08AB3898;
    case 912u: goto L_08AB38A0;
    case 913u: goto L_08AB38B4;
    case 914u: goto L_08AB38CC;
    case 915u: goto L_08AB3900;
    case 916u: goto L_08AB3908;
    case 917u: goto L_08AB3938;
    case 918u: goto L_08AB3940;
    case 919u: goto L_08AB3954;
    case 920u: goto L_08AB395C;
    case 921u: goto L_08AB3988;
    case 922u: goto L_08AB3990;
    case 923u: goto L_08AB3998;
    case 924u: goto L_08AB39A0;
    case 925u: goto L_08AB39C8;
    case 926u: goto L_08AB39D0;
    case 927u: goto L_08AB39D8;
    case 928u: goto L_08AB39E0;
    case 929u: goto L_08AB39E8;
    case 930u: goto L_08AB3A00;
    case 931u: goto L_08AB3A08;
    case 932u: goto L_08AB3A10;
    case 933u: goto L_08AB3A1C;
    case 934u: goto L_08AB3A28;
    case 935u: goto L_08AB3A44;
    case 936u: goto L_08AB3A6C;
    case 937u: goto L_08AB3B08;
    case 938u: goto L_08AB3B1C;
    case 939u: goto L_08AB3B24;
    case 940u: goto L_08AB3B30;
    case 941u: goto L_08AB3B44;
    case 942u: goto L_08AB3B4C;
    case 943u: goto L_08AB3B5C;
    case 944u: goto L_08AB3B74;
    case 945u: goto L_08AB3B8C;
    case 946u: goto L_08AB3B94;
    case 947u: goto L_08AB3B9C;
    case 948u: goto L_08AB3BA8;
    case 949u: goto L_08AB3BBC;
    case 950u: goto L_08AB3BCC;
    case 951u: goto L_08AB3BD4;
    case 952u: goto L_08AB3BE4;
    case 953u: goto L_08AB3BEC;
    case 954u: goto L_08AB3C08;
    case 955u: goto L_08AB3C14;
    case 956u: goto L_08AB3C1C;
    case 957u: goto L_08AB3C20;
    case 958u: goto L_08AB3C28;
    case 959u: goto L_08AB3C38;
    case 960u: goto L_08AB3C4C;
    case 961u: goto L_08AB3C58;
    case 962u: goto L_08AB3C60;
    case 963u: goto L_08AB3C64;
    case 964u: goto L_08AB3C78;
    case 965u: goto L_08AB3C84;
    case 966u: goto L_08AB3C88;
    case 967u: goto L_08AB3C90;
    case 968u: goto L_08AB3C98;
    case 969u: goto L_08AB3CAC;
    case 970u: goto L_08AB3CBC;
    case 971u: goto L_08AB3CD0;
    case 972u: goto L_08AB3CE0;
    case 973u: goto L_08AB3CF4;
    case 974u: goto L_08AB3CFC;
    case 975u: goto L_08AB3D04;
    case 976u: goto L_08AB3D18;
    case 977u: goto L_08AB3D28;
    case 978u: goto L_08AB3D34;
    case 979u: goto L_08AB3D4C;
    case 980u: goto L_08AB3D54;
    case 981u: goto L_08AB3D5C;
    case 982u: goto L_08AB3D64;
    case 983u: goto L_08AB3D70;
    case 984u: goto L_08AB3DA4;
    case 985u: goto L_08AB3DB0;
    case 986u: goto L_08AB3DE4;
    case 987u: goto L_08AB3DF0;
    case 988u: goto L_08AB3E24;
    case 989u: goto L_08AB3E30;
    case 990u: goto L_08AB3E64;
    case 991u: goto L_08AB3E70;
    case 992u: goto L_08AB3EA0;
    case 993u: goto L_08AB3EAC;
    case 994u: goto L_08AB3EDC;
    case 995u: goto L_08AB3EE4;
    case 996u: goto L_08AB3EF0;
    case 997u: goto L_08AB3F04;
    case 998u: goto L_08AB3F0C;
    case 999u: goto L_08AB3F14;
    case 1000u: goto L_08AB3F1C;
    case 1001u: goto L_08AB3F48;
    case 1002u: goto L_08AB3F50;
    case 1003u: goto L_08AB3F70;
    case 1004u: goto L_08AB3F7C;
    case 1005u: goto L_08AB3FB0;
    case 1006u: goto L_08AB3FCC;
    case 1007u: goto L_08AB3FD4;
    case 1008u: goto L_08AB3FDC;
    case 1009u: goto L_08AB3FE4;
    case 1010u: goto L_08AB3FF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AB0000:
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AB0014;
      }
      goto L_08AB0008;
    }
L_08AB0008:
    ctx.gpr[5] = (17024u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_08AB0014;
L_08AB0014:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (17279u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[28] = ctx.fpr[28] / ctx.fpr[13];
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0040;
      }
      goto L_08AB0034;
    }
L_08AB0034:
    ctx.gpr[31] = (0x08AB003Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AB003Cu) goto L_08AB003C;
    return;
L_08AB003C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AB0040;
L_08AB0040:
    ctx.gpr[31] = (0x08AB0048u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 574u, 0x089BADA0u>(ctx, &aot_mem) && ctx.pc == 0x08AB0048u) goto L_08AB0048;
    return;
L_08AB0048:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (16267u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 34079u);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    { const float fs = ctx.fpr[28]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[26]; const float ft = ctx.fpr[28]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[26] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[26] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.fpr[14] = ctx.fpr[12] + ctx.fpr[26];
    ctx.gpr[31] = (0x08AB008Cu);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x08AB008Cu) goto L_08AB008C;
    return;
L_08AB008C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AB00BCu);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x08AB00BCu) goto L_08AB00BC;
    return;
L_08AB00BC:
    { const float fs = ctx.fpr[30]; const float ft = ctx.fpr[28]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[28] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[28] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[26];
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[14] = ctx.fpr[13] + ctx.fpr[28];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08AB00E0u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x08AB00E0u) goto L_08AB00E0;
    return;
L_08AB00E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08AB0140u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x08AB0140u) goto L_08AB0140;
    return;
L_08AB0140:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.fpr[14] = ctx.fpr[12] + ctx.fpr[28];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AB0158u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x08AB0158u) goto L_08AB0158;
    return;
L_08AB0158:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08AB01B8u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x08AB01B8u) goto L_08AB01B8;
    return;
L_08AB01B8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB01F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB0208u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AB0234;
L_08AB0208:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0218;
      }
      goto L_08AB0210;
    }
L_08AB0210:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB0224;
      }
      goto L_08AB0218;
    }
L_08AB0218:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(68));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    goto L_08AB0224;
L_08AB0224:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB0234:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0264;
      }
      goto L_08AB0244;
    }
L_08AB0244:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AB0250u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15952)));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 140u, 0x08B70E58u>(ctx, &aot_mem) && ctx.pc == 0x08AB0250u) goto L_08AB0250;
    return;
L_08AB0250:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB026C;
      }
      goto L_08AB025C;
    }
L_08AB025C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0284;
      }
      goto L_08AB0264;
    }
L_08AB0264:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB0288;
      }
      goto L_08AB026C;
    }
L_08AB026C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15952)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0284;
      }
      goto L_08AB0280;
    }
L_08AB0280:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AB0284;
L_08AB0284:
    ctx.gpr[2] = (ctx.gpr[4] & 255u);
    goto L_08AB0288;
L_08AB0288:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB0294:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(68));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0354;
      }
      goto L_08AB02B4;
    }
L_08AB02B4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AB02D0;
      }
      goto L_08AB02C8;
    }
L_08AB02C8:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    goto L_08AB02D0;
L_08AB02D0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB02E4;
      }
      goto L_08AB02DC;
    }
L_08AB02DC:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    goto L_08AB02E4;
L_08AB02E4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB02F4;
      }
      goto L_08AB02EC;
    }
L_08AB02EC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08AB02F4;
L_08AB02F4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0304;
      }
      goto L_08AB02FC;
    }
L_08AB02FC:
    ctx.gpr[31] = (0x08AB0304u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 595u, 0x08807CB8u>(ctx, &aot_mem) && ctx.pc == 0x08AB0304u) goto L_08AB0304;
    return;
L_08AB0304:
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08AB0320;
      }
      goto L_08AB0318;
    }
L_08AB0318:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    goto L_08AB0320;
L_08AB0320:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0334;
      }
      goto L_08AB032C;
    }
L_08AB032C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    goto L_08AB0334;
L_08AB0334:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0344;
      }
      goto L_08AB033C;
    }
L_08AB033C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    goto L_08AB0344;
L_08AB0344:
    ctx.gpr[31] = (0x08AB034Cu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0094_entry, 94u, 758u, 0x0897EF2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB034Cu) goto L_08AB034C;
    return;
L_08AB034C:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB02B4;
      }
      goto L_08AB0354;
    }
L_08AB0354:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB0368:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB037Cu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 416u, 0x08AD1F68u>(ctx, &aot_mem) && ctx.pc == 0x08AB037Cu) goto L_08AB037C;
    return;
L_08AB037C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-15));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32016));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(92), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 12u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB03B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AB03F8;
      }
      goto L_08AB03CC;
    }
L_08AB03CC:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32016));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB03E4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 1132u, 0x08ACFD9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB03E4u) goto L_08AB03E4;
    return;
L_08AB03E4:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB03F8;
      }
      goto L_08AB03F0;
    }
L_08AB03F0:
    ctx.gpr[31] = (0x08AB03F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AB0428;
L_08AB03F8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB040C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB041Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15952)));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 129u, 0x08B70D58u>(ctx, &aot_mem) && ctx.pc == 0x08AB041Cu) goto L_08AB041C;
    return;
L_08AB041C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB0428:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB043Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15952)));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 137u, 0x08B70E14u>(ctx, &aot_mem) && ctx.pc == 0x08AB043Cu) goto L_08AB043C;
    return;
L_08AB043C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB0448:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(80));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[31]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AB0494u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AB0494u) goto L_08AB0494;
    return;
L_08AB0494:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (17056u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[12] / ctx.fpr[16];
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[0] = ctx.fpr[14] + ctx.fpr[17];
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.fpr[0] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[9]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (0u | 49u);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[6] = (16840u << 16u);
    ctx.gpr[7] = (16128u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[19] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 49u);
        goto L_08AB0514;
    }
    goto L_08AB0514;
L_08AB0514:
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[8]) < 0 ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[8] = (0u | 0u);
        goto L_08AB0524;
    }
    goto L_08AB0524;
L_08AB0524:
    ctx.fpr[0] = ctx.fpr[15] / ctx.fpr[16];
    ctx.gpr[5] = (0u | 49u);
    ctx.fpr[0] = ctx.fpr[0] + ctx.fpr[18];
    ctx.fpr[0] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 49u);
        goto L_08AB0544;
    }
    goto L_08AB0544;
L_08AB0544:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 0u);
        goto L_08AB0550;
    }
    goto L_08AB0550;
L_08AB0550:
    ctx.fpr[0] = ctx.fpr[14] / ctx.fpr[16];
    ctx.gpr[6] = (0u | 49u);
    ctx.fpr[0] = ctx.fpr[0] + ctx.fpr[17];
    ctx.fpr[0] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (0u | 49u);
        goto L_08AB0570;
    }
    goto L_08AB0570;
L_08AB0570:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[7]) < 0 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[7] = (0u | 0u);
        goto L_08AB0580;
    }
    goto L_08AB0580;
L_08AB0580:
    ctx.fpr[0] = ctx.fpr[13] / ctx.fpr[16];
    ctx.gpr[6] = (0u | 49u);
    ctx.fpr[0] = ctx.fpr[0] + ctx.fpr[18];
    ctx.fpr[0] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (0u | 49u);
        goto L_08AB05A0;
    }
    goto L_08AB05A0;
L_08AB05A0:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AB05B4;
      }
      goto L_08AB05AC;
    }
L_08AB05AC:
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    goto L_08AB05B4;
L_08AB05B4:
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[16];
    ctx.gpr[6] = (0u | 49u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[17];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (0u | 49u);
        goto L_08AB05DC;
    }
    goto L_08AB05DC;
L_08AB05DC:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 0 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[6] = (0u | 0u);
        goto L_08AB05EC;
    }
    goto L_08AB05EC;
L_08AB05EC:
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[13];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[16];
    ctx.gpr[5] = (0u | 49u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[18];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[30] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[30] = (0u | 49u);
        goto L_08AB0614;
    }
    goto L_08AB0614;
L_08AB0614:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[30]) < 0 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[30] = (0u | 0u);
        goto L_08AB0620;
    }
    goto L_08AB0620;
L_08AB0620:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[23] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
      if (branch_taken) {
          goto L_08AB0758;
      }
      goto L_08AB063C;
    }
L_08AB063C:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(68));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    goto L_08AB065C;
L_08AB065C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB073C;
      }
      goto L_08AB0670;
    }
L_08AB0670:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[21] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[21] = (ctx.gpr[21] - ctx.gpr[4]);
    goto L_08AB0684;
L_08AB0684:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AB06A4;
      }
      goto L_08AB0694;
    }
L_08AB0694:
    { const bool branch_taken = ctx.gpr[30] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_08AB06A4;
      }
      goto L_08AB069C;
    }
L_08AB069C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AB06A8;
      }
      goto L_08AB06A4;
    }
L_08AB06A4:
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(52));
    goto L_08AB06A8;
L_08AB06A8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AB06B4u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 593u, 0x08807C9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB06B4u) goto L_08AB06B4;
    return;
L_08AB06B4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB06CC;
      }
      goto L_08AB06C0;
    }
L_08AB06C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08AB06CC;
L_08AB06CC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB06E4;
      }
      goto L_08AB06DC;
    }
L_08AB06DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    goto L_08AB06E4;
L_08AB06E4:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AB06F4u);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0094_entry, 94u, 756u, 0x0897EF10u>(ctx, &aot_mem) && ctx.pc == 0x08AB06F4u) goto L_08AB06F4;
    return;
L_08AB06F4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
      if (branch_taken) {
          goto L_08AB0710;
      }
      goto L_08AB0700;
    }
L_08AB0700:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[19]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08AB0710;
L_08AB0710:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB0728;
      }
      goto L_08AB0720;
    }
L_08AB0720:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    goto L_08AB0728;
L_08AB0728:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(56));
      if (branch_taken) {
          goto L_08AB0684;
      }
      goto L_08AB073C;
    }
L_08AB073C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(50));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB065C;
      }
      goto L_08AB0758;
    }
L_08AB0758:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB0788:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2280u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(3152));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB07A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB0368;
L_08AB07A4:
    ctx.gpr[31] = (0x08AB07ACu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2760));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB07ACu) goto L_08AB07AC;
    return;
L_08AB07AC:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(10304));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2748));
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB07C0u);
    ctx.gpr[7] = (0u | 96u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 309u, 0x08A31648u>(ctx, &aot_mem) && ctx.pc == 0x08AB07C0u) goto L_08AB07C0;
    return;
L_08AB07C0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB07D0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB07D8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB07E0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB07E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[4] << 3u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB081Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x08AB081Cu) goto L_08AB081C;
    return;
L_08AB081C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB0830u);
    ctx.gpr[6] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0132_entry, 132u, 576u, 0x08A17124u>(ctx, &aot_mem) && ctx.pc == 0x08AB0830u) goto L_08AB0830;
    return;
L_08AB0830:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[16]));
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
L_08AB0854:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(28));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB0890u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0890u) goto L_08AB0890;
    return;
L_08AB0890:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB08A4u);
    ctx.gpr[6] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0132_entry, 132u, 576u, 0x08A17124u>(ctx, &aot_mem) && ctx.pc == 0x08AB08A4u) goto L_08AB08A4;
    return;
L_08AB08A4:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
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
L_08AB08DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(72));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    goto L_08AB08EC;
L_08AB08EC:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0924;
      }
      goto L_08AB08F8;
    }
L_08AB08F8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0924;
      }
      goto L_08AB0908;
    }
L_08AB0908:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB091C;
      }
      goto L_08AB0910;
    }
L_08AB0910:
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AB08EC;
      }
      goto L_08AB091C;
    }
L_08AB091C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0964;
      }
      goto L_08AB0924;
    }
L_08AB0924:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AB093Cu);
    ctx.gpr[7] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x08AB093Cu) goto L_08AB093C;
    return;
L_08AB093C:
    ctx.gpr[4] = (0u | 10u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08AB0964;
L_08AB0964:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB0970:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    goto L_08AB098C;
L_08AB098C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB09E8;
      }
      goto L_08AB0998;
    }
L_08AB0998:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB09E8;
      }
      goto L_08AB09A8;
    }
L_08AB09A8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[6]);
    ctx.gpr[31] = (0x08AB09E0u);
    ctx.gpr[6] = (0u | 10u);
    if (rt.invoke_chained_direct<&recomp_unit_0132_entry, 132u, 576u, 0x08A17124u>(ctx, &aot_mem) && ctx.pc == 0x08AB09E0u) goto L_08AB09E0;
    return;
L_08AB09E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
      if (branch_taken) {
          goto L_08AB098C;
      }
      goto L_08AB09E8;
    }
L_08AB09E8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB09FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB0A1Cu);
    ctx.gpr[7] = (0u | 72u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0A1Cu) goto L_08AB0A1C;
    return;
L_08AB0A1C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB0A30u);
    ctx.gpr[6] = (0u | 9u);
    if (rt.invoke_chained_direct<&recomp_unit_0132_entry, 132u, 576u, 0x08A17124u>(ctx, &aot_mem) && ctx.pc == 0x08AB0A30u) goto L_08AB0A30;
    return;
L_08AB0A30:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(44), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(68), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(69), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(70), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(71), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(60), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB0A8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB0AB8u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0AB8u) goto L_08AB0AB8;
    return;
L_08AB0AB8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[31] = (0x08AB0AD0u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0AD0u) goto L_08AB0AD0;
    return;
L_08AB0AD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[31] = (0x08AB0AE8u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0AE8u) goto L_08AB0AE8;
    return;
L_08AB0AE8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[31] = (0x08AB0B00u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0B00u) goto L_08AB0B00;
    return;
L_08AB0B00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB0B20u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0B20u) goto L_08AB0B20;
    return;
L_08AB0B20:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[31] = (0x08AB0B38u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0B38u) goto L_08AB0B38;
    return;
L_08AB0B38:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 72u);
    ctx.gpr[31] = (0x08AB0B4Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0B4Cu) goto L_08AB0B4C;
    return;
L_08AB0B4C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB0B60:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(6)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(7)));
        goto L_08AB0B88;
    }
    goto L_08AB0B74;
L_08AB0B74:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(7)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08AB0B94;
      }
      goto L_08AB0B88;
    }
L_08AB0B88:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(28));
    goto L_08AB0B94;
L_08AB0B94:
    ctx.gpr[31] = (0x08AB0B9Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0B9Cu) goto L_08AB0B9C;
    return;
L_08AB0B9C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB0BA8:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    goto L_08AB0BB8;
L_08AB0BB8:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0C10;
      }
      goto L_08AB0BC0;
    }
L_08AB0BC0:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[7]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(4)));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[11]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0C10;
      }
      goto L_08AB0BD8;
    }
L_08AB0BD8:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(8)));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[11]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0BF4;
      }
      goto L_08AB0BE8;
    }
L_08AB0BE8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0C04;
      }
      goto L_08AB0BF4;
    }
L_08AB0BF4:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB0BB8;
      }
      goto L_08AB0C04;
    }
L_08AB0C04:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AB0C14;
      }
      goto L_08AB0C10;
    }
L_08AB0C10:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AB0C14;
L_08AB0C14:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB0C1C:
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
    ctx.gpr[31] = (0x08AB0C4Cu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB0C4Cu) goto L_08AB0C4C;
    return;
L_08AB0C4C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[31] = (0x08AB0C64u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 487u, 0x08862D50u>(ctx, &aot_mem) && ctx.pc == 0x08AB0C64u) goto L_08AB0C64;
    return;
L_08AB0C64:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0C74;
      }
      goto L_08AB0C6C;
    }
L_08AB0C6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB0C78;
      }
      goto L_08AB0C74;
    }
L_08AB0C74:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AB0C78;
L_08AB0C78:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB0C9C;
      }
      goto L_08AB0C94;
    }
L_08AB0C94:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AB0CE4;
      }
      goto L_08AB0C9C;
    }
L_08AB0C9C:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB0CC8;
      }
      goto L_08AB0CBC;
    }
L_08AB0CBC:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AB0CE4;
      }
      goto L_08AB0CC8;
    }
L_08AB0CC8:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB0CE4;
      }
      goto L_08AB0CE0;
    }
L_08AB0CE0:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08AB0CE4;
L_08AB0CE4:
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
L_08AB0D00:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB0D18u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0D18u) goto L_08AB0D18;
    return;
L_08AB0D18:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(150)));
    ctx.gpr[5] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB0D34u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08AB0D34u) goto L_08AB0D34;
    return;
L_08AB0D34:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB0D48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB0D84u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB0D84u) goto L_08AB0D84;
    return;
L_08AB0D84:
    ctx.gpr[31] = (0x08AB0D8Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0D8Cu) goto L_08AB0D8C;
    return;
L_08AB0D8C:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB0D98u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x08AB0D98u) goto L_08AB0D98;
    return;
L_08AB0D98:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
    ctx.gpr[31] = (0x08AB0DA4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 988u, 0x0898BEC4u>(ctx, &aot_mem) && ctx.pc == 0x08AB0DA4u) goto L_08AB0DA4;
    return;
L_08AB0DA4:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(6))))));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AB0DC8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08AB0DC8u) goto L_08AB0DC8;
    return;
L_08AB0DC8:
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
L_08AB0DEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB0E1Cu);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB0E1Cu) goto L_08AB0E1C;
    return;
L_08AB0E1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(45) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0E2C;
    }
L_08AB0E2C:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(10968)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB0E44:
    ctx.gpr[31] = (0x08AB0E4Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0E4Cu) goto L_08AB0E4C;
    return;
L_08AB0E4C:
    ctx.gpr[31] = (0x08AB0E54u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 122u, 0x0898C498u>(ctx, &aot_mem) && ctx.pc == 0x08AB0E54u) goto L_08AB0E54;
    return;
L_08AB0E54:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0E5C;
    }
L_08AB0E5C:
    ctx.gpr[31] = (0x08AB0E64u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0E64u) goto L_08AB0E64;
    return;
L_08AB0E64:
    ctx.gpr[31] = (0x08AB0E6Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 469u, 0x0898D478u>(ctx, &aot_mem) && ctx.pc == 0x08AB0E6Cu) goto L_08AB0E6C;
    return;
L_08AB0E6C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0E74;
    }
L_08AB0E74:
    ctx.gpr[31] = (0x08AB0E7Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0E7Cu) goto L_08AB0E7C;
    return;
L_08AB0E7C:
    ctx.gpr[31] = (0x08AB0E84u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 1167u, 0x0898F6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AB0E84u) goto L_08AB0E84;
    return;
L_08AB0E84:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0E8C;
    }
L_08AB0E8C:
    ctx.gpr[31] = (0x08AB0E94u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0E94u) goto L_08AB0E94;
    return;
L_08AB0E94:
    ctx.gpr[31] = (0x08AB0E9Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 133u, 0x0898C500u>(ctx, &aot_mem) && ctx.pc == 0x08AB0E9Cu) goto L_08AB0E9C;
    return;
L_08AB0E9C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0EA4;
    }
L_08AB0EA4:
    ctx.gpr[31] = (0x08AB0EACu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0EACu) goto L_08AB0EAC;
    return;
L_08AB0EAC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB0EB8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 154u, 0x0898C5ECu>(ctx, &aot_mem) && ctx.pc == 0x08AB0EB8u) goto L_08AB0EB8;
    return;
L_08AB0EB8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0EC0;
    }
L_08AB0EC0:
    ctx.gpr[31] = (0x08AB0EC8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0EC8u) goto L_08AB0EC8;
    return;
L_08AB0EC8:
    ctx.gpr[31] = (0x08AB0ED0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 171u, 0x0898C6E0u>(ctx, &aot_mem) && ctx.pc == 0x08AB0ED0u) goto L_08AB0ED0;
    return;
L_08AB0ED0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0ED8;
    }
L_08AB0ED8:
    ctx.gpr[31] = (0x08AB0EE0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0EE0u) goto L_08AB0EE0;
    return;
L_08AB0EE0:
    ctx.gpr[31] = (0x08AB0EE8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 195u, 0x0898C824u>(ctx, &aot_mem) && ctx.pc == 0x08AB0EE8u) goto L_08AB0EE8;
    return;
L_08AB0EE8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0EF0;
    }
L_08AB0EF0:
    ctx.gpr[31] = (0x08AB0EF8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0EF8u) goto L_08AB0EF8;
    return;
L_08AB0EF8:
    ctx.gpr[31] = (0x08AB0F00u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 205u, 0x0898C8B0u>(ctx, &aot_mem) && ctx.pc == 0x08AB0F00u) goto L_08AB0F00;
    return;
L_08AB0F00:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0F08;
    }
L_08AB0F08:
    ctx.gpr[31] = (0x08AB0F10u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0F10u) goto L_08AB0F10;
    return;
L_08AB0F10:
    ctx.gpr[31] = (0x08AB0F18u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 229u, 0x0898CA08u>(ctx, &aot_mem) && ctx.pc == 0x08AB0F18u) goto L_08AB0F18;
    return;
L_08AB0F18:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0F20;
    }
L_08AB0F20:
    ctx.gpr[31] = (0x08AB0F28u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0F28u) goto L_08AB0F28;
    return;
L_08AB0F28:
    ctx.gpr[31] = (0x08AB0F30u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 281u, 0x0898CC5Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB0F30u) goto L_08AB0F30;
    return;
L_08AB0F30:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0F38;
    }
L_08AB0F38:
    ctx.gpr[31] = (0x08AB0F40u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0F40u) goto L_08AB0F40;
    return;
L_08AB0F40:
    ctx.gpr[31] = (0x08AB0F48u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 333u, 0x0898CEB4u>(ctx, &aot_mem) && ctx.pc == 0x08AB0F48u) goto L_08AB0F48;
    return;
L_08AB0F48:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0F50;
    }
L_08AB0F50:
    ctx.gpr[31] = (0x08AB0F58u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0F58u) goto L_08AB0F58;
    return;
L_08AB0F58:
    ctx.gpr[31] = (0x08AB0F60u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 390u, 0x0898D14Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB0F60u) goto L_08AB0F60;
    return;
L_08AB0F60:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0F68;
    }
L_08AB0F68:
    ctx.gpr[31] = (0x08AB0F70u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0F70u) goto L_08AB0F70;
    return;
L_08AB0F70:
    ctx.gpr[31] = (0x08AB0F78u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 400u, 0x0898D1ACu>(ctx, &aot_mem) && ctx.pc == 0x08AB0F78u) goto L_08AB0F78;
    return;
L_08AB0F78:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0F80;
    }
L_08AB0F80:
    ctx.gpr[31] = (0x08AB0F88u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0F88u) goto L_08AB0F88;
    return;
L_08AB0F88:
    ctx.gpr[31] = (0x08AB0F90u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 414u, 0x0898D238u>(ctx, &aot_mem) && ctx.pc == 0x08AB0F90u) goto L_08AB0F90;
    return;
L_08AB0F90:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0F98;
    }
L_08AB0F98:
    ctx.gpr[31] = (0x08AB0FA0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0FA0u) goto L_08AB0FA0;
    return;
L_08AB0FA0:
    ctx.gpr[31] = (0x08AB0FA8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 428u, 0x0898D2C4u>(ctx, &aot_mem) && ctx.pc == 0x08AB0FA8u) goto L_08AB0FA8;
    return;
L_08AB0FA8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0FB0;
    }
L_08AB0FB0:
    ctx.gpr[31] = (0x08AB0FB8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0FB8u) goto L_08AB0FB8;
    return;
L_08AB0FB8:
    ctx.gpr[31] = (0x08AB0FC0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 432u, 0x0898D2F0u>(ctx, &aot_mem) && ctx.pc == 0x08AB0FC0u) goto L_08AB0FC0;
    return;
L_08AB0FC0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0FC8;
    }
L_08AB0FC8:
    ctx.gpr[31] = (0x08AB0FD0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0FD0u) goto L_08AB0FD0;
    return;
L_08AB0FD0:
    ctx.gpr[31] = (0x08AB0FD8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 448u, 0x0898D388u>(ctx, &aot_mem) && ctx.pc == 0x08AB0FD8u) goto L_08AB0FD8;
    return;
L_08AB0FD8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0FE0;
    }
L_08AB0FE0:
    ctx.gpr[31] = (0x08AB0FE8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB0FE8u) goto L_08AB0FE8;
    return;
L_08AB0FE8:
    ctx.gpr[31] = (0x08AB0FF0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 469u, 0x0898D478u>(ctx, &aot_mem) && ctx.pc == 0x08AB0FF0u) goto L_08AB0FF0;
    return;
L_08AB0FF0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB0FF8;
    }
L_08AB0FF8:
    ctx.gpr[31] = (0x08AB1000u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1000u) goto L_08AB1000;
    return;
L_08AB1000:
    ctx.gpr[31] = (0x08AB1008u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 473u, 0x0898D4A0u>(ctx, &aot_mem) && ctx.pc == 0x08AB1008u) goto L_08AB1008;
    return;
L_08AB1008:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1010;
    }
L_08AB1010:
    ctx.gpr[31] = (0x08AB1018u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1018u) goto L_08AB1018;
    return;
L_08AB1018:
    ctx.gpr[31] = (0x08AB1020u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 481u, 0x0898D4F0u>(ctx, &aot_mem) && ctx.pc == 0x08AB1020u) goto L_08AB1020;
    return;
L_08AB1020:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1028;
    }
L_08AB1028:
    ctx.gpr[31] = (0x08AB1030u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1030u) goto L_08AB1030;
    return;
L_08AB1030:
    ctx.gpr[31] = (0x08AB1038u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 493u, 0x0898D564u>(ctx, &aot_mem) && ctx.pc == 0x08AB1038u) goto L_08AB1038;
    return;
L_08AB1038:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1040;
    }
L_08AB1040:
    ctx.gpr[31] = (0x08AB1048u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1048u) goto L_08AB1048;
    return;
L_08AB1048:
    ctx.gpr[31] = (0x08AB1050u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 500u, 0x0898D5A8u>(ctx, &aot_mem) && ctx.pc == 0x08AB1050u) goto L_08AB1050;
    return;
L_08AB1050:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1058;
    }
L_08AB1058:
    ctx.gpr[31] = (0x08AB1060u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1060u) goto L_08AB1060;
    return;
L_08AB1060:
    ctx.gpr[31] = (0x08AB1068u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 511u, 0x0898D610u>(ctx, &aot_mem) && ctx.pc == 0x08AB1068u) goto L_08AB1068;
    return;
L_08AB1068:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1070;
    }
L_08AB1070:
    ctx.gpr[31] = (0x08AB1078u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1078u) goto L_08AB1078;
    return;
L_08AB1078:
    ctx.gpr[31] = (0x08AB1080u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 523u, 0x0898D68Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB1080u) goto L_08AB1080;
    return;
L_08AB1080:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1088;
    }
L_08AB1088:
    ctx.gpr[31] = (0x08AB1090u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1090u) goto L_08AB1090;
    return;
L_08AB1090:
    ctx.gpr[31] = (0x08AB1098u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 556u, 0x0898D7F0u>(ctx, &aot_mem) && ctx.pc == 0x08AB1098u) goto L_08AB1098;
    return;
L_08AB1098:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB10A0;
    }
L_08AB10A0:
    ctx.gpr[31] = (0x08AB10A8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB10A8u) goto L_08AB10A8;
    return;
L_08AB10A8:
    ctx.gpr[31] = (0x08AB10B0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 563u, 0x0898D844u>(ctx, &aot_mem) && ctx.pc == 0x08AB10B0u) goto L_08AB10B0;
    return;
L_08AB10B0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB10B8;
    }
L_08AB10B8:
    ctx.gpr[31] = (0x08AB10C0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB10C0u) goto L_08AB10C0;
    return;
L_08AB10C0:
    ctx.gpr[31] = (0x08AB10C8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 570u, 0x0898D898u>(ctx, &aot_mem) && ctx.pc == 0x08AB10C8u) goto L_08AB10C8;
    return;
L_08AB10C8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB10D0;
    }
L_08AB10D0:
    ctx.gpr[31] = (0x08AB10D8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB10D8u) goto L_08AB10D8;
    return;
L_08AB10D8:
    ctx.gpr[31] = (0x08AB10E0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 577u, 0x0898D8F4u>(ctx, &aot_mem) && ctx.pc == 0x08AB10E0u) goto L_08AB10E0;
    return;
L_08AB10E0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB10E8;
    }
L_08AB10E8:
    ctx.gpr[31] = (0x08AB10F0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB10F0u) goto L_08AB10F0;
    return;
L_08AB10F0:
    ctx.gpr[31] = (0x08AB10F8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 589u, 0x0898D978u>(ctx, &aot_mem) && ctx.pc == 0x08AB10F8u) goto L_08AB10F8;
    return;
L_08AB10F8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1100;
    }
L_08AB1100:
    ctx.gpr[31] = (0x08AB1108u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1108u) goto L_08AB1108;
    return;
L_08AB1108:
    ctx.gpr[31] = (0x08AB1110u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 624u, 0x0898DAF8u>(ctx, &aot_mem) && ctx.pc == 0x08AB1110u) goto L_08AB1110;
    return;
L_08AB1110:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1118;
    }
L_08AB1118:
    ctx.gpr[31] = (0x08AB1120u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1120u) goto L_08AB1120;
    return;
L_08AB1120:
    ctx.gpr[31] = (0x08AB1128u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 642u, 0x0898DBD8u>(ctx, &aot_mem) && ctx.pc == 0x08AB1128u) goto L_08AB1128;
    return;
L_08AB1128:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1130;
    }
L_08AB1130:
    ctx.gpr[31] = (0x08AB1138u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1138u) goto L_08AB1138;
    return;
L_08AB1138:
    ctx.gpr[31] = (0x08AB1140u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 694u, 0x0898DE34u>(ctx, &aot_mem) && ctx.pc == 0x08AB1140u) goto L_08AB1140;
    return;
L_08AB1140:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1148;
    }
L_08AB1148:
    ctx.gpr[31] = (0x08AB1150u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1150u) goto L_08AB1150;
    return;
L_08AB1150:
    ctx.gpr[31] = (0x08AB1158u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 753u, 0x0898E0D4u>(ctx, &aot_mem) && ctx.pc == 0x08AB1158u) goto L_08AB1158;
    return;
L_08AB1158:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1160;
    }
L_08AB1160:
    ctx.gpr[31] = (0x08AB1168u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1168u) goto L_08AB1168;
    return;
L_08AB1168:
    ctx.gpr[31] = (0x08AB1170u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 760u, 0x0898E11Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB1170u) goto L_08AB1170;
    return;
L_08AB1170:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1178;
    }
L_08AB1178:
    ctx.gpr[31] = (0x08AB1180u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1180u) goto L_08AB1180;
    return;
L_08AB1180:
    ctx.gpr[31] = (0x08AB1188u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 767u, 0x0898E164u>(ctx, &aot_mem) && ctx.pc == 0x08AB1188u) goto L_08AB1188;
    return;
L_08AB1188:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1190;
    }
L_08AB1190:
    ctx.gpr[31] = (0x08AB1198u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1198u) goto L_08AB1198;
    return;
L_08AB1198:
    ctx.gpr[31] = (0x08AB11A0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 784u, 0x0898E290u>(ctx, &aot_mem) && ctx.pc == 0x08AB11A0u) goto L_08AB11A0;
    return;
L_08AB11A0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB11A8;
    }
L_08AB11A8:
    ctx.gpr[31] = (0x08AB11B0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB11B0u) goto L_08AB11B0;
    return;
L_08AB11B0:
    ctx.gpr[31] = (0x08AB11B8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 803u, 0x0898E3B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB11B8u) goto L_08AB11B8;
    return;
L_08AB11B8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB11C0;
    }
L_08AB11C0:
    ctx.gpr[31] = (0x08AB11C8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB11C8u) goto L_08AB11C8;
    return;
L_08AB11C8:
    ctx.gpr[31] = (0x08AB11D0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 823u, 0x0898E4C0u>(ctx, &aot_mem) && ctx.pc == 0x08AB11D0u) goto L_08AB11D0;
    return;
L_08AB11D0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB11D8;
    }
L_08AB11D8:
    ctx.gpr[31] = (0x08AB11E0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB11E0u) goto L_08AB11E0;
    return;
L_08AB11E0:
    ctx.gpr[31] = (0x08AB11E8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 53u, 0x0898C200u>(ctx, &aot_mem) && ctx.pc == 0x08AB11E8u) goto L_08AB11E8;
    return;
L_08AB11E8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB11F0;
    }
L_08AB11F0:
    ctx.gpr[31] = (0x08AB11F8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB11F8u) goto L_08AB11F8;
    return;
L_08AB11F8:
    ctx.gpr[31] = (0x08AB1200u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 60u, 0x0898C248u>(ctx, &aot_mem) && ctx.pc == 0x08AB1200u) goto L_08AB1200;
    return;
L_08AB1200:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1208;
    }
L_08AB1208:
    ctx.gpr[31] = (0x08AB1210u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1210u) goto L_08AB1210;
    return;
L_08AB1210:
    ctx.gpr[31] = (0x08AB1218u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 67u, 0x0898C290u>(ctx, &aot_mem) && ctx.pc == 0x08AB1218u) goto L_08AB1218;
    return;
L_08AB1218:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1220;
    }
L_08AB1220:
    ctx.gpr[31] = (0x08AB1228u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1228u) goto L_08AB1228;
    return;
L_08AB1228:
    ctx.gpr[31] = (0x08AB1230u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 74u, 0x0898C2D8u>(ctx, &aot_mem) && ctx.pc == 0x08AB1230u) goto L_08AB1230;
    return;
L_08AB1230:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1238;
    }
L_08AB1238:
    ctx.gpr[31] = (0x08AB1240u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1240u) goto L_08AB1240;
    return;
L_08AB1240:
    ctx.gpr[31] = (0x08AB1248u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 81u, 0x0898C320u>(ctx, &aot_mem) && ctx.pc == 0x08AB1248u) goto L_08AB1248;
    return;
L_08AB1248:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1250;
    }
L_08AB1250:
    ctx.gpr[31] = (0x08AB1258u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1258u) goto L_08AB1258;
    return;
L_08AB1258:
    ctx.gpr[31] = (0x08AB1260u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 82u, 0x0898C32Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB1260u) goto L_08AB1260;
    return;
L_08AB1260:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1268;
    }
L_08AB1268:
    ctx.gpr[31] = (0x08AB1270u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB1270u) goto L_08AB1270;
    return;
L_08AB1270:
    ctx.gpr[31] = (0x08AB1278u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 105u, 0x0898C3FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB1278u) goto L_08AB1278;
    return;
L_08AB1278:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AB1290;
      }
      goto L_08AB1280;
    }
L_08AB1280:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(2063), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AB1290;
L_08AB1290:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1298;
      }
      goto L_08AB1298;
    }
L_08AB1298:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB12A8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08AB12A8u) goto L_08AB12A8;
    return;
L_08AB12A8:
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
L_08AB12C4:
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(54) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB13A8;
      }
      goto L_08AB12D0;
    }
L_08AB12D0:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(11192)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB12E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2688));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB12F0;
    }
L_08AB12F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2684));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB12F8;
    }
L_08AB12F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2676));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1300;
    }
L_08AB1300:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2668));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1308;
    }
L_08AB1308:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2660));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1310;
    }
L_08AB1310:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2652));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1318;
    }
L_08AB1318:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2644));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1320;
    }
L_08AB1320:
    ctx.gpr[2] = (2232u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(11152));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB132C;
    }
L_08AB132C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2636));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1334;
    }
L_08AB1334:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2624));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB133C;
    }
L_08AB133C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2612));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1344;
    }
L_08AB1344:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2604));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB134C;
    }
L_08AB134C:
    ctx.gpr[2] = (2232u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(11172));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1358;
    }
L_08AB1358:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2592));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1360;
    }
L_08AB1360:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2580));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1368;
    }
L_08AB1368:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2568));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1370;
    }
L_08AB1370:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2560));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1378;
    }
L_08AB1378:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2548));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1380;
    }
L_08AB1380:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2540));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1388;
    }
L_08AB1388:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2532));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1390;
    }
L_08AB1390:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2524));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB1398;
    }
L_08AB1398:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2516));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB13A0;
    }
L_08AB13A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2508));
      if (branch_taken) {
          goto L_08AB13AC;
      }
      goto L_08AB13A8;
    }
L_08AB13A8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AB13AC;
L_08AB13AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB13B4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(17) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB13C4;
    }
L_08AB13C4:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(11408)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB13DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 3u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB13E4;
    }
L_08AB13E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 5u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB13EC;
    }
L_08AB13EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 32u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB13F4;
    }
L_08AB13F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 22u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB13FC;
    }
L_08AB13FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 34u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB1404;
    }
L_08AB1404:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 24u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB140C;
    }
L_08AB140C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 41u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB1414;
    }
L_08AB1414:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 51u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB141C;
    }
L_08AB141C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 43u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB1424;
    }
L_08AB1424:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 53u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB142C;
    }
L_08AB142C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 42u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB1434;
    }
L_08AB1434:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 52u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB143C;
    }
L_08AB143C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 33u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB1444;
    }
L_08AB1444:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 23u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB144C;
    }
L_08AB144C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 31u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB1454;
    }
L_08AB1454:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 21u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB145C;
    }
L_08AB145C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 4u);
      if (branch_taken) {
          goto L_08AB1464;
      }
      goto L_08AB1464;
    }
L_08AB1464:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB146C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB1490u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB1490u) goto L_08AB1490;
    return;
L_08AB1490:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08AB14AC;
      }
      goto L_08AB14A0;
    }
L_08AB14A0:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08AB14AC;
L_08AB14AC:
    ctx.gpr[31] = (0x08AB14B4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AB14B4u) goto L_08AB14B4;
    return;
L_08AB14B4:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB14CC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AB14DC;
      }
      goto L_08AB14D4;
    }
L_08AB14D4:
    ctx.gpr[2] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    goto L_08AB14DC;
L_08AB14DC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB14E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB1510u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB1510u) goto L_08AB1510;
    return;
L_08AB1510:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB1520u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08AB1520u) goto L_08AB1520;
    return;
L_08AB1520:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AB1530u);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AB14CC;
L_08AB1530:
    ctx.gpr[6] = (49024u << 16u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB1548u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 300u, 0x0889D684u>(ctx, &aot_mem) && ctx.pc == 0x08AB1548u) goto L_08AB1548;
    return;
L_08AB1548:
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AB1558u);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_08AB14CC;
L_08AB1558:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[17]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AB156C;
      }
      goto L_08AB1568;
    }
L_08AB1568:
    ctx.gpr[17] = (ctx.gpr[19] | 0u);
    goto L_08AB156C;
L_08AB156C:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB157C;
      }
      goto L_08AB1578;
    }
L_08AB1578:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AB157C;
L_08AB157C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB15A8;
      }
      goto L_08AB1588;
    }
L_08AB1588:
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[17]);
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08AB15A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 426u, 0x08806DE0u>(ctx, &aot_mem) && ctx.pc == 0x08AB15A0u) goto L_08AB15A0;
    return;
L_08AB15A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB15B8;
      }
      goto L_08AB15A8;
    }
L_08AB15A8:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2404));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB15B8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 426u, 0x08806DE0u>(ctx, &aot_mem) && ctx.pc == 0x08AB15B8u) goto L_08AB15B8;
    return;
L_08AB15B8:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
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
L_08AB15D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1072));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1060), ctx.gpr[21]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[21] = (0u | 1u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1044), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1048), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1052), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1056), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1064), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB160Cu);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB160Cu) goto L_08AB160C;
    return;
L_08AB160C:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB1620u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 453u, 0x0889DFC8u>(ctx, &aot_mem) && ctx.pc == 0x08AB1620u) goto L_08AB1620;
    return;
L_08AB1620:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08AB16A4;
      }
      goto L_08AB1634;
    }
L_08AB1634:
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(15480));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    goto L_08AB1640;
L_08AB1640:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AB165C;
      }
      goto L_08AB1650;
    }
L_08AB1650:
    ctx.gpr[31] = (0x08AB1658u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 429u, 0x0889DDECu>(ctx, &aot_mem) && ctx.pc == 0x08AB1658u) goto L_08AB1658;
    return;
L_08AB1658:
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[18]);
    goto L_08AB165C;
L_08AB165C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1680;
      }
      goto L_08AB1678;
    }
L_08AB1678:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AB1680;
      }
      goto L_08AB1680;
    }
L_08AB1680:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1640;
      }
      goto L_08AB16A4;
    }
L_08AB16A4:
    ctx.gpr[31] = (0x08AB16ACu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 439u, 0x0889DEB8u>(ctx, &aot_mem) && ctx.pc == 0x08AB16ACu) goto L_08AB16AC;
    return;
L_08AB16AC:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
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
L_08AB16D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1072));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1060), ctx.gpr[21]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[21] = (0u | 1u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1044), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1048), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1052), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1056), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1064), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB1708u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB1708u) goto L_08AB1708;
    return;
L_08AB1708:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB171Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 453u, 0x0889DFC8u>(ctx, &aot_mem) && ctx.pc == 0x08AB171Cu) goto L_08AB171C;
    return;
L_08AB171C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08AB17A0;
      }
      goto L_08AB1730;
    }
L_08AB1730:
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(15480));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    goto L_08AB173C;
L_08AB173C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AB1758;
      }
      goto L_08AB174C;
    }
L_08AB174C:
    ctx.gpr[31] = (0x08AB1754u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 429u, 0x0889DDECu>(ctx, &aot_mem) && ctx.pc == 0x08AB1754u) goto L_08AB1754;
    return;
L_08AB1754:
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[18]);
    goto L_08AB1758;
L_08AB1758:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 2u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB177C;
      }
      goto L_08AB1774;
    }
L_08AB1774:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32));
      if (branch_taken) {
          goto L_08AB177C;
      }
      goto L_08AB177C;
    }
L_08AB177C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB173C;
      }
      goto L_08AB17A0;
    }
L_08AB17A0:
    ctx.gpr[31] = (0x08AB17A8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 439u, 0x0889DEB8u>(ctx, &aot_mem) && ctx.pc == 0x08AB17A8u) goto L_08AB17A8;
    return;
L_08AB17A8:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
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
L_08AB17D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1072));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1056), ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1044), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1048), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1052), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1060), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1064), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB1804u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB1804u) goto L_08AB1804;
    return;
L_08AB1804:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB1814u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08AB1814u) goto L_08AB1814;
    return;
L_08AB1814:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB182Cu);
    ctx.gpr[21] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 453u, 0x0889DFC8u>(ctx, &aot_mem) && ctx.pc == 0x08AB182Cu) goto L_08AB182C;
    return;
L_08AB182C:
    ctx.gpr[16] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[21]) <= 0;
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AB1858;
      }
      goto L_08AB1838;
    }
L_08AB1838:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB1848u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 433u, 0x0889DE24u>(ctx, &aot_mem) && ctx.pc == 0x08AB1848u) goto L_08AB1848;
    return;
L_08AB1848:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AB1838;
      }
      goto L_08AB1858;
    }
L_08AB1858:
    ctx.gpr[31] = (0x08AB1860u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 439u, 0x0889DEB8u>(ctx, &aot_mem) && ctx.pc == 0x08AB1860u) goto L_08AB1860;
    return;
L_08AB1860:
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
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
L_08AB1888:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB18B0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB18B0u) goto L_08AB18B0;
    return;
L_08AB18B0:
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB18C8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 300u, 0x0889D684u>(ctx, &aot_mem) && ctx.pc == 0x08AB18C8u) goto L_08AB18C8;
    return;
L_08AB18C8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AB18D8u);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AB14CC;
L_08AB18D8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AB18F4;
      }
      goto L_08AB18E4;
    }
L_08AB18E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB18FC;
      }
      goto L_08AB18F4;
    }
L_08AB18F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB191C;
      }
      goto L_08AB18FC;
    }
L_08AB18FC:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-1))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x08AB1918u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AB1918u) goto L_08AB1918;
    return;
L_08AB1918:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08AB191C;
L_08AB191C:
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
L_08AB1934:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1072));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1044), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1048), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1052), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1056), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1060), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB195Cu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08AB195Cu) goto L_08AB195C;
    return;
L_08AB195C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB196Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 453u, 0x0889DFC8u>(ctx, &aot_mem) && ctx.pc == 0x08AB196Cu) goto L_08AB196C;
    return;
L_08AB196C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB19E4;
      }
      goto L_08AB1978;
    }
L_08AB1978:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2400));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1036));
    goto L_08AB1980;
L_08AB1980:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB198Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08AB198Cu) goto L_08AB198C;
    return;
L_08AB198C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[19] & 255u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AB19AC;
      }
      goto L_08AB19A0;
    }
L_08AB19A0:
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AB19ACu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 201u, 0x0889CFFCu>(ctx, &aot_mem) && ctx.pc == 0x08AB19ACu) goto L_08AB19AC;
    return;
L_08AB19AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB19C4;
      }
      goto L_08AB19BC;
    }
L_08AB19BC:
    ctx.gpr[31] = (0x08AB19C4u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 429u, 0x0889DDECu>(ctx, &aot_mem) && ctx.pc == 0x08AB19C4u) goto L_08AB19C4;
    return;
L_08AB19C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[19]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1980;
      }
      goto L_08AB19E4;
    }
L_08AB19E4:
    ctx.gpr[31] = (0x08AB19ECu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 439u, 0x0889DEB8u>(ctx, &aot_mem) && ctx.pc == 0x08AB19ECu) goto L_08AB19EC;
    return;
L_08AB19EC:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1040)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1048)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1052)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1056)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1060)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1072));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB1A14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB1A24u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 433u, 0x0889DE24u>(ctx, &aot_mem) && ctx.pc == 0x08AB1A24u) goto L_08AB1A24;
    return;
L_08AB1A24:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB1A34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1056));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1044), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB1A58u);
    ctx.gpr[6] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 269u, 0x0889D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB1A58u) goto L_08AB1A58;
    return;
L_08AB1A58:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB1A64u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 453u, 0x0889DFC8u>(ctx, &aot_mem) && ctx.pc == 0x08AB1A64u) goto L_08AB1A64;
    return;
L_08AB1A64:
    ctx.gpr[5] = (2219u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB1A78u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6676));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 523u, 0x08807790u>(ctx, &aot_mem) && ctx.pc == 0x08AB1A78u) goto L_08AB1A78;
    return;
L_08AB1A78:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1A90;
      }
      goto L_08AB1A80;
    }
L_08AB1A80:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB1A90u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11584));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB1A90u) goto L_08AB1A90;
    return;
L_08AB1A90:
    ctx.gpr[31] = (0x08AB1A98u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 439u, 0x0889DEB8u>(ctx, &aot_mem) && ctx.pc == 0x08AB1A98u) goto L_08AB1A98;
    return;
L_08AB1A98:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1040)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1044)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1056));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB1AB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(-49));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AB1AE8;
      }
      goto L_08AB1AC4;
    }
L_08AB1AC4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[2]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[2] << 3u);
      if (branch_taken) {
          goto L_08AB1AE8;
      }
      goto L_08AB1AD4;
    }
L_08AB1AD4:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AB1B00;
      }
      goto L_08AB1AE8;
    }
L_08AB1AE8:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AB1AF8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11616));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB1AF8u) goto L_08AB1AF8;
    return;
L_08AB1AF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1B00;
      }
      goto L_08AB1B00;
    }
L_08AB1B00:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB1B0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) < 0;
    ctx.gpr[6] = (ctx.gpr[2] << 3u);
      if (branch_taken) {
          goto L_08AB1B4C;
      }
      goto L_08AB1B28;
    }
L_08AB1B28:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    goto L_08AB1B30;
L_08AB1B30:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB1B64;
      }
      goto L_08AB1B3C;
    }
L_08AB1B3C:
    ctx.gpr[2] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) >= 0;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-8));
      if (branch_taken) {
          goto L_08AB1B30;
      }
      goto L_08AB1B4C;
    }
L_08AB1B4C:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AB1B5Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11640));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB1B5Cu) goto L_08AB1B5C;
    return;
L_08AB1B5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1B64;
      }
      goto L_08AB1B64;
    }
L_08AB1B64:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB1B70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 38 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB1BA8;
      }
      goto L_08AB1B88;
    }
L_08AB1B88:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 37 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1BCC;
      }
      goto L_08AB1B94;
    }
L_08AB1B94:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB1BD4;
      }
      goto L_08AB1BA0;
    }
L_08AB1BA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1BEC;
      }
      goto L_08AB1BA8;
    }
L_08AB1BA8:
    ctx.gpr[7] = (0u | 91u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AB1BCC;
      }
      goto L_08AB1BB4;
    }
L_08AB1BB4:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u | 94u);
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[6];
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB1BF4;
      }
      goto L_08AB1BC4;
    }
L_08AB1BC4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1C00;
      }
      goto L_08AB1BCC;
    }
L_08AB1BCC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AB1C7C;
      }
      goto L_08AB1BD4;
    }
L_08AB1BD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[31] = (0x08AB1BE8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11664));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB1BE8u) goto L_08AB1BE8;
    return;
L_08AB1BE8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    goto L_08AB1BEC;
L_08AB1BEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1C7C;
      }
      goto L_08AB1BF4;
    }
L_08AB1BF4:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    goto L_08AB1C00;
L_08AB1C00:
    ctx.gpr[8] = (2232u << 16u);
    ctx.gpr[7] = (0u | 37u);
    ctx.gpr[6] = (0u | 93u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(11700));
    goto L_08AB1C10;
L_08AB1C10:
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1C4C;
      }
      goto L_08AB1C18;
    }
L_08AB1C18:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AB1C34u);
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB1C34u) goto L_08AB1C34;
    return;
L_08AB1C34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (0u | 93u);
    ctx.gpr[7] = (0u | 37u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    goto L_08AB1C4C;
L_08AB1C4C:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[7];
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AB1C74;
      }
      goto L_08AB1C60;
    }
L_08AB1C60:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1C74;
      }
      goto L_08AB1C68;
    }
L_08AB1C68:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    goto L_08AB1C74;
L_08AB1C74:
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AB1C10;
      }
      goto L_08AB1C7C;
    }
L_08AB1C7C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB1C88:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(15480));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[6] & 1u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AB1CB0;
      }
      goto L_08AB1CA8;
    }
L_08AB1CA8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AB1CB0;
      }
      goto L_08AB1CB0;
    }
L_08AB1CB0:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-97));
    ctx.gpr[9] = (ctx.gpr[8] < static_cast<std::uint32_t>(26) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1D98;
      }
      goto L_08AB1CC0;
    }
L_08AB1CC0:
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[8]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(12000)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB1CD8:
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[6] & 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 3u);
      if (branch_taken) {
          goto L_08AB1DA4;
      }
      goto L_08AB1CEC;
    }
L_08AB1CEC:
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[6] & 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
      if (branch_taken) {
          goto L_08AB1DA4;
      }
      goto L_08AB1D00;
    }
L_08AB1D00:
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[6] & 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
      if (branch_taken) {
          goto L_08AB1DA4;
      }
      goto L_08AB1D14;
    }
L_08AB1D14:
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[6] & 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
      if (branch_taken) {
          goto L_08AB1DA4;
      }
      goto L_08AB1D28;
    }
L_08AB1D28:
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[6] & 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
      if (branch_taken) {
          goto L_08AB1DA4;
      }
      goto L_08AB1D3C;
    }
L_08AB1D3C:
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[6] & 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
      if (branch_taken) {
          goto L_08AB1DA4;
      }
      goto L_08AB1D50;
    }
L_08AB1D50:
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[6] & 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
      if (branch_taken) {
          goto L_08AB1DA4;
      }
      goto L_08AB1D64;
    }
L_08AB1D64:
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[6] & 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
      if (branch_taken) {
          goto L_08AB1DA4;
      }
      goto L_08AB1D78;
    }
L_08AB1D78:
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[6] & 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 68u);
      if (branch_taken) {
          goto L_08AB1DA4;
      }
      goto L_08AB1D8C;
    }
L_08AB1D8C:
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[6] & 2u);
      if (branch_taken) {
          goto L_08AB1DA4;
      }
      goto L_08AB1D98;
    }
L_08AB1D98:
    ctx.gpr[2] = (ctx.gpr[4] ^ ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB1DB0;
      }
      goto L_08AB1DA4;
    }
L_08AB1DA4:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[2] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
        goto L_08AB1DB0;
    }
    goto L_08AB1DB0;
L_08AB1DB0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB1DB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[8] = (0u | 94u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AB1DFC;
      }
      goto L_08AB1DF4;
    }
L_08AB1DF4:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08AB1DFC;
L_08AB1DFC:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (0u | 37u);
      if (branch_taken) {
          goto L_08AB1E44;
      }
      goto L_08AB1E0C;
    }
L_08AB1E0C:
    ctx.gpr[20] = (0u | 45u);
    goto L_08AB1E10;
L_08AB1E10:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08AB1E54;
      }
      goto L_08AB1E1C;
    }
L_08AB1E1C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08AB1E2Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AB1C88;
L_08AB1E2C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1E4C;
      }
      goto L_08AB1E34;
    }
L_08AB1E34:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1E10;
      }
      goto L_08AB1E44;
    }
L_08AB1E44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB1EB0;
      }
      goto L_08AB1E4C;
    }
L_08AB1E4C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AB1EB0;
      }
      goto L_08AB1E54;
    }
L_08AB1E54:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AB1EA0;
      }
      goto L_08AB1E60;
    }
L_08AB1E60:
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1EA0;
      }
      goto L_08AB1E6C;
    }
L_08AB1E6C:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-2))))));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1E34;
      }
      goto L_08AB1E84;
    }
L_08AB1E84:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1E34;
      }
      goto L_08AB1E98;
    }
L_08AB1E98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AB1EB0;
      }
      goto L_08AB1EA0;
    }
L_08AB1EA0:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AB1E34;
      }
      goto L_08AB1EAC;
    }
L_08AB1EAC:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    goto L_08AB1EB0;
L_08AB1EB0:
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
L_08AB1ED4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[9] = (0u | 91u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[9];
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08AB1F24;
      }
      goto L_08AB1EF4;
    }
L_08AB1EF4:
    ctx.gpr[4] = (0u | 46u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 37u);
      if (branch_taken) {
          goto L_08AB1F1C;
      }
      goto L_08AB1F00;
    }
L_08AB1F00:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB1F3C;
      }
      goto L_08AB1F08;
    }
L_08AB1F08:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[31] = (0x08AB1F14u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    goto L_08AB1C88;
L_08AB1F14:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1F48;
      }
      goto L_08AB1F1C;
    }
L_08AB1F1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB1F48;
      }
      goto L_08AB1F24;
    }
L_08AB1F24:
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AB1F34u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08AB1DB8;
L_08AB1F34:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1F48;
      }
      goto L_08AB1F3C;
    }
L_08AB1F3C:
    ctx.gpr[4] = (ctx.gpr[7] & 255u);
    ctx.gpr[2] = (ctx.gpr[4] ^ ctx.gpr[6]);
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    goto L_08AB1F48;
L_08AB1F48:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB1F54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1F74;
      }
      goto L_08AB1F68;
    }
L_08AB1F68:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1FA0;
      }
      goto L_08AB1F74;
    }
L_08AB1F74:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AB1F90u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11732));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB1F90u) goto L_08AB1F90;
    return;
L_08AB1F90:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08AB1FA0;
L_08AB1FA0:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AB1FB4;
      }
      goto L_08AB1FAC;
    }
L_08AB1FAC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB2018;
      }
      goto L_08AB1FB4;
    }
L_08AB1FB4:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB2014;
      }
      goto L_08AB1FCC;
    }
L_08AB1FCC:
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB2004;
      }
      goto L_08AB1FDC;
    }
L_08AB1FDC:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB1FFC;
      }
      goto L_08AB1FE8;
    }
L_08AB1FE8:
    ctx.gpr[9] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AB1FCC;
      }
      goto L_08AB1FF4;
    }
L_08AB1FF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2014;
      }
      goto L_08AB1FFC;
    }
L_08AB1FFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2018;
      }
      goto L_08AB2004;
    }
L_08AB2004:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AB1FE8;
      }
      goto L_08AB200C;
    }
L_08AB200C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB1FE8;
      }
      goto L_08AB2014;
    }
L_08AB2014:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AB2018;
L_08AB2018:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB2024:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (ctx.gpr[18] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[8] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    goto L_08AB2060;
L_08AB2060:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AB2098;
      }
      goto L_08AB2068;
    }
L_08AB2068:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[31] = (0x08AB207Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08AB1ED4;
L_08AB207C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2098;
      }
      goto L_08AB2084;
    }
L_08AB2084:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB2060;
      }
      goto L_08AB2098;
    }
L_08AB2098:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB20CC;
      }
      goto L_08AB20A0;
    }
L_08AB20A0:
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB20B0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08AB30FC;
L_08AB20B0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB20C0;
      }
      goto L_08AB20B8;
    }
L_08AB20B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB20D0;
      }
      goto L_08AB20C0;
    }
L_08AB20C0:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AB20A0;
      }
      goto L_08AB20CC;
    }
L_08AB20CC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AB20D0;
L_08AB20D0:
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
L_08AB20F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    goto L_08AB2120;
L_08AB2120:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB2130u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08AB30FC;
L_08AB2130:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2174;
      }
      goto L_08AB2138;
    }
L_08AB2138:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB216C;
      }
      goto L_08AB2148;
    }
L_08AB2148:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[31] = (0x08AB215Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08AB1ED4;
L_08AB215C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB216C;
      }
      goto L_08AB2164;
    }
L_08AB2164:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB217C;
      }
      goto L_08AB216C;
    }
L_08AB216C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB2184;
      }
      goto L_08AB2174;
    }
L_08AB2174:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2184;
      }
      goto L_08AB217C;
    }
L_08AB217C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2120;
      }
      goto L_08AB2184;
    }
L_08AB2184:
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
L_08AB21A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[8] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[9] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[7]) < 32 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08AB2204;
      }
      goto L_08AB21D4;
    }
L_08AB21D4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[31] = (0x08AB21F4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11752));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB21F4u) goto L_08AB21F4;
    return;
L_08AB21F4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    goto L_08AB2204;
L_08AB2204:
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] << 3u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB2230u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    goto L_08AB30FC;
L_08AB2230:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2244;
      }
      goto L_08AB2238;
    }
L_08AB2238:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    goto L_08AB2244;
L_08AB2244:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB2254:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB227Cu);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    goto L_08AB1B0C;
L_08AB227C:
    ctx.gpr[16] = (ctx.gpr[2] << 3u);
    ctx.gpr[16] = (ctx.gpr[18] + ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[19] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB22A0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08AB30FC;
L_08AB22A0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB22B0;
      }
      goto L_08AB22A8;
    }
L_08AB22A8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    goto L_08AB22B0;
L_08AB22B0:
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
L_08AB22CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB22ECu);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08AB1AB0;
L_08AB22EC:
    ctx.gpr[4] = (ctx.gpr[2] << 3u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB232C;
      }
      goto L_08AB230C;
    }
L_08AB230C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB231Cu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AB231Cu) goto L_08AB231C;
    return;
L_08AB231C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB232C;
      }
      goto L_08AB2324;
    }
L_08AB2324:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AB2330;
      }
      goto L_08AB232C;
    }
L_08AB232C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AB2330;
L_08AB2330:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB2344:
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
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AB2388;
      }
      goto L_08AB2374;
    }
L_08AB2374:
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2390;
      }
      goto L_08AB2380;
    }
L_08AB2380:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB23F8;
      }
      goto L_08AB2388;
    }
L_08AB2388:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AB23F8;
      }
      goto L_08AB2390;
    }
L_08AB2390:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[16]);
    goto L_08AB2398;
L_08AB2398:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB23F0;
      }
      goto L_08AB23A0;
    }
L_08AB23A0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB23B0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 67u, 0x08B5849Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB23B0u) goto L_08AB23B0;
    return;
L_08AB23B0:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB23F0;
      }
      goto L_08AB23BC;
    }
L_08AB23BC:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AB23D0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08AB23D0u) goto L_08AB23D0;
    return;
L_08AB23D0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB23E8;
      }
      goto L_08AB23D8;
    }
L_08AB23D8:
    ctx.gpr[4] = (ctx.gpr[20] - ctx.gpr[19]);
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AB2398;
      }
      goto L_08AB23E8;
    }
L_08AB23E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[20] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AB23F8;
      }
      goto L_08AB23F0;
    }
L_08AB23F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB23F8;
      }
      goto L_08AB23F8;
    }
L_08AB23F8:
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
L_08AB2418:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[5] << 3u);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[8];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AB2468;
      }
      goto L_08AB2438;
    }
L_08AB2438:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(11772));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AB2458u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB2458u) goto L_08AB2458;
    return;
L_08AB2458:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08AB2468;
L_08AB2468:
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-2));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[8];
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08AB2498;
      }
      goto L_08AB2474;
    }
L_08AB2474:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x08AB2490u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AB2490u) goto L_08AB2490;
    return;
L_08AB2490:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB24A4;
      }
      goto L_08AB2498;
    }
L_08AB2498:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AB24A4u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 426u, 0x08806DE0u>(ctx, &aot_mem) && ctx.pc == 0x08AB24A4u) goto L_08AB24A4;
    return;
L_08AB24A4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB24B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB24E4u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(11752));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 265u, 0x0889D420u>(ctx, &aot_mem) && ctx.pc == 0x08AB24E4u) goto L_08AB24E4;
    return;
L_08AB24E4:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB24F8;
      }
      goto L_08AB24F0;
    }
L_08AB24F0:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2510;
      }
      goto L_08AB24F8;
    }
L_08AB24F8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[2]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2528;
      }
      goto L_08AB2508;
    }
L_08AB2508:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2548;
      }
      goto L_08AB2510;
    }
L_08AB2510:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[17] - ctx.gpr[18]);
    ctx.gpr[31] = (0x08AB2520u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 426u, 0x08806DE0u>(ctx, &aot_mem) && ctx.pc == 0x08AB2520u) goto L_08AB2520;
    return;
L_08AB2520:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB2548;
      }
      goto L_08AB2528;
    }
L_08AB2528:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB2534u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AB2418;
L_08AB2534:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[2]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2528;
      }
      goto L_08AB2548;
    }
L_08AB2548:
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
L_08AB2560:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-320));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(312), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB259Cu);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB259Cu) goto L_08AB259C;
    return;
L_08AB259C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[21] = (0u | 2u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB25B4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB25B4u) goto L_08AB25B4;
    return;
L_08AB25B4:
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB25CCu);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 300u, 0x0889D684u>(ctx, &aot_mem) && ctx.pc == 0x08AB25CCu) goto L_08AB25CC;
    return;
L_08AB25CC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AB25DCu);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AB14CC;
L_08AB25DC:
    ctx.gpr[22] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[22]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AB25F0;
      }
      goto L_08AB25E8;
    }
L_08AB25E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB2604;
      }
      goto L_08AB25F0;
    }
L_08AB25F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[22] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2604;
      }
      goto L_08AB2600;
    }
L_08AB2600:
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    goto L_08AB2604;
L_08AB2604:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB2610u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08AB2610u) goto L_08AB2610;
    return;
L_08AB2610:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[20] = (ctx.gpr[22] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AB262C;
      }
      goto L_08AB2618;
    }
L_08AB2618:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2384));
    ctx.gpr[31] = (0x08AB2624u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 256u, 0x08B58FE0u>(ctx, &aot_mem) && ctx.pc == 0x08AB2624u) goto L_08AB2624;
    return;
L_08AB2624:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB26A0;
      }
      goto L_08AB262C;
    }
L_08AB262C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AB2644u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08AB2344;
L_08AB2644:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2698;
      }
      goto L_08AB2650;
    }
L_08AB2650:
    ctx.gpr[17] = (ctx.gpr[19] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB2668u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AB2668u) goto L_08AB2668;
    return;
L_08AB2668:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08AB2688;
      }
      goto L_08AB267C;
    }
L_08AB267C:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08AB2688;
L_08AB2688:
    ctx.gpr[31] = (0x08AB2690u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AB2690u) goto L_08AB2690;
    return;
L_08AB2690:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08AB275C;
      }
      goto L_08AB2698;
    }
L_08AB2698:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2750;
      }
      goto L_08AB26A0;
    }
L_08AB26A0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[6] = (0u | 94u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AB26C0;
      }
      goto L_08AB26B8;
    }
L_08AB26B8:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[21] = (ctx.gpr[17] | 0u);
    goto L_08AB26C0;
L_08AB26C0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    goto L_08AB26D0;
L_08AB26D0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AB26E4u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08AB30FC;
L_08AB26E4:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2734;
      }
      goto L_08AB26F0;
    }
L_08AB26F0:
    ctx.gpr[4] = (ctx.gpr[20] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB2708u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AB2708u) goto L_08AB2708;
    return;
L_08AB2708:
    ctx.gpr[4] = (ctx.gpr[23] - ctx.gpr[18]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB271Cu);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AB271Cu) goto L_08AB271C;
    return;
L_08AB271C:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB272Cu);
    ctx.gpr[6] = (0u | 0u);
    goto L_08AB24B0;
L_08AB272C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AB275C;
      }
      goto L_08AB2734;
    }
L_08AB2734:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB2750;
      }
      goto L_08AB2748;
    }
L_08AB2748:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB26D0;
      }
      goto L_08AB2750;
    }
L_08AB2750:
    ctx.gpr[31] = (0x08AB2758u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 424u, 0x08806DA8u>(ctx, &aot_mem) && ctx.pc == 0x08AB2758u) goto L_08AB2758;
    return;
L_08AB2758:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08AB275C;
L_08AB275C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(300)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(304)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(308)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(312)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(320));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB2788:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-304));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB27B0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10002));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 375u, 0x08806B2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB27B0u) goto L_08AB27B0;
    return;
L_08AB27B0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB27C0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10002));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 387u, 0x08806BD8u>(ctx, &aot_mem) && ctx.pc == 0x08AB27C0u) goto L_08AB27C0;
    return;
L_08AB27C0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB27D0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10003));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 375u, 0x08806B2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB27D0u) goto L_08AB27D0;
    return;
L_08AB27D0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB27F0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10004));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AB27F0u) goto L_08AB27F0;
    return;
L_08AB27F0:
    ctx.gpr[4] = (20224u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (20224u << 16u);
      if (branch_taken) {
          goto L_08AB2818;
      }
      goto L_08AB280C;
    }
L_08AB280C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AB2830;
      }
      goto L_08AB2818;
    }
L_08AB2818:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[17] = (32768u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
    goto L_08AB2830;
L_08AB2830:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[18] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB28B8;
      }
      goto L_08AB2844;
    }
L_08AB2844:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB2858u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08AB30FC;
L_08AB2858:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB28A4;
      }
      goto L_08AB2864;
    }
L_08AB2864:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[17];
    ctx.gpr[18] = (ctx.gpr[19] - ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AB2870;
      }
      goto L_08AB286C;
    }
L_08AB286C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    goto L_08AB2870;
L_08AB2870:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB2880u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AB2880u) goto L_08AB2880;
    return;
L_08AB2880:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB288Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10004));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 320u, 0x088067C4u>(ctx, &aot_mem) && ctx.pc == 0x08AB288Cu) goto L_08AB288C;
    return;
L_08AB288C:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB289Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08AB24B0;
L_08AB289C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB28BC;
      }
      goto L_08AB28A4;
    }
L_08AB28A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2844;
      }
      goto L_08AB28B8;
    }
L_08AB28B8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AB28BC;
L_08AB28BC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(272)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(304));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB28DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB2900u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB2900u) goto L_08AB2900;
    return;
L_08AB2900:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AB2910u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB2910u) goto L_08AB2910;
    return;
L_08AB2910:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB291Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 303u, 0x08806654u>(ctx, &aot_mem) && ctx.pc == 0x08AB291Cu) goto L_08AB291C;
    return;
L_08AB291C:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x08AB2928u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AB2928u) goto L_08AB2928;
    return;
L_08AB2928:
    ctx.gpr[5] = (2219u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08AB293Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(10120));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 444u, 0x08806FA8u>(ctx, &aot_mem) && ctx.pc == 0x08AB293Cu) goto L_08AB293C;
    return;
L_08AB293C:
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
L_08AB2954:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[7] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB29A0u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 344u, 0x08806984u>(ctx, &aot_mem) && ctx.pc == 0x08AB29A0u) goto L_08AB29A0;
    return;
L_08AB29A0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2AAC;
      }
      goto L_08AB29A8;
    }
L_08AB29A8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB29B4u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 375u, 0x08806B2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB29B4u) goto L_08AB29B4;
    return;
L_08AB29B4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB29C4u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 387u, 0x08806BD8u>(ctx, &aot_mem) && ctx.pc == 0x08AB29C4u) goto L_08AB29C4;
    return;
L_08AB29C4:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[23] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08AB2AA4;
      }
      goto L_08AB29D8;
    }
L_08AB29D8:
    ctx.gpr[30] = (ctx.gpr[4] + static_cast<std::uint32_t>(15480));
    ctx.gpr[21] = (0u | 37u);
    ctx.gpr[22] = (ctx.gpr[17] + static_cast<std::uint32_t>(1036));
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(1));
    goto L_08AB29E8;
L_08AB29E8:
    ctx.gpr[20] = (ctx.gpr[18] + ctx.gpr[23]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[21];
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB2A28;
      }
      goto L_08AB29F8;
    }
L_08AB29F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[22] ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
        goto L_08AB2A18;
    }
    goto L_08AB2A08;
L_08AB2A08:
    ctx.gpr[31] = (0x08AB2A10u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 429u, 0x0889DDECu>(ctx, &aot_mem) && ctx.pc == 0x08AB2A10u) goto L_08AB2A10;
    return;
L_08AB2A10:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08AB2A18;
L_08AB2A18:
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AB2A98;
      }
      goto L_08AB2A28;
    }
L_08AB2A28:
    ctx.gpr[20] = (ctx.gpr[18] + ctx.gpr[23]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[30] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 4u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB2A78;
      }
      goto L_08AB2A48;
    }
L_08AB2A48:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[22] ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
        goto L_08AB2A68;
    }
    goto L_08AB2A58;
L_08AB2A58:
    ctx.gpr[31] = (0x08AB2A60u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 429u, 0x0889DDECu>(ctx, &aot_mem) && ctx.pc == 0x08AB2A60u) goto L_08AB2A60;
    return;
L_08AB2A60:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08AB2A68;
L_08AB2A68:
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AB2A98;
      }
      goto L_08AB2A78;
    }
L_08AB2A78:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AB2A84u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB1AB0;
L_08AB2A84:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB2A90u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08AB2418;
L_08AB2A90:
    ctx.gpr[31] = (0x08AB2A98u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 442u, 0x0889DEF0u>(ctx, &aot_mem) && ctx.pc == 0x08AB2A98u) goto L_08AB2A98;
    return;
L_08AB2A98:
    ctx.gpr[4] = (ctx.gpr[23] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB29E8;
      }
      goto L_08AB2AA4;
    }
L_08AB2AA4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2B08;
      }
      goto L_08AB2AAC;
    }
L_08AB2AAC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB2AB8u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 322u, 0x0880682Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB2AB8u) goto L_08AB2AB8;
    return;
L_08AB2AB8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB2AC8u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08AB24B0;
L_08AB2AC8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB2AD8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 508u, 0x08807644u>(ctx, &aot_mem) && ctx.pc == 0x08AB2AD8u) goto L_08AB2AD8;
    return;
L_08AB2AD8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB2AE4u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 344u, 0x08806984u>(ctx, &aot_mem) && ctx.pc == 0x08AB2AE4u) goto L_08AB2AE4;
    return;
L_08AB2AE4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2AFC;
      }
      goto L_08AB2AEC;
    }
L_08AB2AEC:
    ctx.gpr[31] = (0x08AB2AF4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 442u, 0x0889DEF0u>(ctx, &aot_mem) && ctx.pc == 0x08AB2AF4u) goto L_08AB2AF4;
    return;
L_08AB2AF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2B08;
      }
      goto L_08AB2AFC;
    }
L_08AB2AFC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB2B08u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 303u, 0x08806654u>(ctx, &aot_mem) && ctx.pc == 0x08AB2B08u) goto L_08AB2B08;
    return;
L_08AB2B08:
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
L_08AB2B38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1360));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1316), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1320), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1324), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1328), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1332), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1336), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1340), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1344), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1348), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1352), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB2B74u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB2B74u) goto L_08AB2B74;
    return;
L_08AB2B74:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AB2B88u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB2B88u) goto L_08AB2B88;
    return;
L_08AB2B88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(276));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08AB2BB0;
      }
      goto L_08AB2BA4;
    }
L_08AB2BA4:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08AB2BB0;
L_08AB2BB0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB2BBCu);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 300u, 0x0889D684u>(ctx, &aot_mem) && ctx.pc == 0x08AB2BBCu) goto L_08AB2BBC;
    return;
L_08AB2BBC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[5] = (0u | 94u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[30] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AB2BDC;
      }
      goto L_08AB2BD4;
    }
L_08AB2BD4:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[23] = (0u | 1u);
    goto L_08AB2BDC;
L_08AB2BDC:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AB2BE8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08AB2BE8u) goto L_08AB2BE8;
    return;
L_08AB2BE8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (2232u << 16u);
      if (branch_taken) {
          goto L_08AB2C20;
      }
      goto L_08AB2BF4;
    }
L_08AB2BF4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB2C00u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 344u, 0x08806984u>(ctx, &aot_mem) && ctx.pc == 0x08AB2C00u) goto L_08AB2C00;
    return;
L_08AB2C00:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AB2C30;
      }
      goto L_08AB2C08;
    }
L_08AB2C08:
    ctx.gpr[31] = (0x08AB2C10u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08AB2C10u) goto L_08AB2C10;
    return;
L_08AB2C10:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB2C30;
      }
      goto L_08AB2C1C;
    }
L_08AB2C1C:
    ctx.gpr[6] = (2232u << 16u);
    goto L_08AB2C20;
L_08AB2C20:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[31] = (0x08AB2C30u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(11792));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 201u, 0x0889CFFCu>(ctx, &aot_mem) && ctx.pc == 0x08AB2C30u) goto L_08AB2C30;
    return;
L_08AB2C30:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1312), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB2C40u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 453u, 0x0889DFC8u>(ctx, &aot_mem) && ctx.pc == 0x08AB2C40u) goto L_08AB2C40;
    return;
L_08AB2C40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AB2D1C;
      }
      goto L_08AB2C60;
    }
L_08AB2C60:
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(1312));
    goto L_08AB2C64;
L_08AB2C64:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB2C78u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    goto L_08AB30FC;
L_08AB2C78:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2C9C;
      }
      goto L_08AB2C84;
    }
L_08AB2C84:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB2C9Cu);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    goto L_08AB2954;
L_08AB2C9C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[16] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB2CB4;
      }
      goto L_08AB2CA4;
    }
L_08AB2CA4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2CB4;
      }
      goto L_08AB2CAC;
    }
L_08AB2CAC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AB2D00;
      }
      goto L_08AB2CB4;
    }
L_08AB2CB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2CF8;
      }
      goto L_08AB2CC4;
    }
L_08AB2CC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[21] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
        goto L_08AB2CE0;
    }
    goto L_08AB2CD4;
L_08AB2CD4:
    ctx.gpr[31] = (0x08AB2CDCu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 429u, 0x0889DDECu>(ctx, &aot_mem) && ctx.pc == 0x08AB2CDCu) goto L_08AB2CDC;
    return;
L_08AB2CDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    goto L_08AB2CE0;
L_08AB2CE0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AB2D00;
      }
      goto L_08AB2CF8;
    }
L_08AB2CF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2D1C;
      }
      goto L_08AB2D00;
    }
L_08AB2D00:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2D10;
      }
      goto L_08AB2D08;
    }
L_08AB2D08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2D1C;
      }
      goto L_08AB2D10;
    }
L_08AB2D10:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2C64;
      }
      goto L_08AB2D1C;
    }
L_08AB2D1C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1312)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AB2D34u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 433u, 0x0889DE24u>(ctx, &aot_mem) && ctx.pc == 0x08AB2D34u) goto L_08AB2D34;
    return;
L_08AB2D34:
    ctx.gpr[31] = (0x08AB2D3Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 439u, 0x0889DEB8u>(ctx, &aot_mem) && ctx.pc == 0x08AB2D3Cu) goto L_08AB2D3C;
    return;
L_08AB2D3C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB2D4Cu);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AB2D4Cu) goto L_08AB2D4C;
    return;
L_08AB2D4C:
    ctx.gpr[2] = (0u | 2u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1316)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1320)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1324)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1328)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1332)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1336)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1344)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1348)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1352)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1360));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB2D80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB2DB4u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB2DB4u) goto L_08AB2DB4;
    return;
L_08AB2DB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(1036));
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (0u | 34u);
      if (branch_taken) {
          goto L_08AB2DD4;
      }
      goto L_08AB2DCC;
    }
L_08AB2DCC:
    ctx.gpr[31] = (0x08AB2DD4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 429u, 0x0889DDECu>(ctx, &aot_mem) && ctx.pc == 0x08AB2DD4u) goto L_08AB2DD4;
    return;
L_08AB2DD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[19]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AB2EE0;
      }
      goto L_08AB2DF4;
    }
L_08AB2DF4:
    ctx.gpr[20] = (0u | 92u);
    ctx.gpr[21] = (0u | 10u);
    ctx.gpr[22] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2372));
    goto L_08AB2E00;
L_08AB2E00:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AB2E40;
      }
      goto L_08AB2E0C;
    }
L_08AB2E0C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AB2E40;
      }
      goto L_08AB2E14;
    }
L_08AB2E14:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08AB2E40;
      }
      goto L_08AB2E1C;
    }
L_08AB2E1C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2EA0;
      }
      goto L_08AB2E24;
    }
L_08AB2E24:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AB2E34u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 433u, 0x0889DE24u>(ctx, &aot_mem) && ctx.pc == 0x08AB2E34u) goto L_08AB2E34;
    return;
L_08AB2E34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AB2ED4;
      }
      goto L_08AB2E40;
    }
L_08AB2E40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[18] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08AB2E5C;
    }
    goto L_08AB2E50;
L_08AB2E50:
    ctx.gpr[31] = (0x08AB2E58u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 429u, 0x0889DDECu>(ctx, &aot_mem) && ctx.pc == 0x08AB2E58u) goto L_08AB2E58;
    return;
L_08AB2E58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AB2E5C;
L_08AB2E5C:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[18] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08AB2E84;
    }
    goto L_08AB2E78;
L_08AB2E78:
    ctx.gpr[31] = (0x08AB2E80u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 429u, 0x0889DDECu>(ctx, &aot_mem) && ctx.pc == 0x08AB2E80u) goto L_08AB2E80;
    return;
L_08AB2E80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AB2E84;
L_08AB2E84:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AB2ED4;
      }
      goto L_08AB2EA0;
    }
L_08AB2EA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[18] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08AB2EBC;
    }
    goto L_08AB2EB0;
L_08AB2EB0:
    ctx.gpr[31] = (0x08AB2EB8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 429u, 0x0889DDECu>(ctx, &aot_mem) && ctx.pc == 0x08AB2EB8u) goto L_08AB2EB8;
    return;
L_08AB2EB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AB2EBC;
L_08AB2EBC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    goto L_08AB2ED4;
L_08AB2ED4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AB2E00;
      }
      goto L_08AB2EE0;
    }
L_08AB2EE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[18] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08AB2EFC;
    }
    goto L_08AB2EF0;
L_08AB2EF0:
    ctx.gpr[31] = (0x08AB2EF8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 429u, 0x0889DDECu>(ctx, &aot_mem) && ctx.pc == 0x08AB2EF8u) goto L_08AB2EF8;
    return;
L_08AB2EF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AB2EFC;
L_08AB2EFC:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[19]));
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
L_08AB2F30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[22] = (ctx.gpr[5] + static_cast<std::uint32_t>(15480));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2364));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    goto L_08AB2F7C;
L_08AB2F7C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AB2F88u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 99u, 0x08B58674u>(ctx, &aot_mem) && ctx.pc == 0x08AB2F88u) goto L_08AB2F88;
    return;
L_08AB2F88:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2F9C;
      }
      goto L_08AB2F90;
    }
L_08AB2F90:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AB2F7C;
      }
      goto L_08AB2F9C;
    }
L_08AB2F9C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 4u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2FD0;
      }
      goto L_08AB2FB8;
    }
L_08AB2FB8:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 4u);
    goto L_08AB2FD0;
L_08AB2FD0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB2FE0;
      }
      goto L_08AB2FD8;
    }
L_08AB2FD8:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    goto L_08AB2FE0;
L_08AB2FE0:
    ctx.gpr[5] = (0u | 46u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB303C;
      }
      goto L_08AB2FEC;
    }
L_08AB2FEC:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[19] = (ctx.gpr[19] & 4u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB302C;
      }
      goto L_08AB3014;
    }
L_08AB3014:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[19] = (ctx.gpr[19] & 4u);
    goto L_08AB302C;
L_08AB302C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB303C;
      }
      goto L_08AB3034;
    }
L_08AB3034:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    goto L_08AB303C;
L_08AB303C:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[22] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (ctx.gpr[20] - ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AB3064;
      }
      goto L_08AB3054;
    }
L_08AB3054:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB3064u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11820));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB3064u) goto L_08AB3064;
    return;
L_08AB3064:
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3084;
      }
      goto L_08AB3074;
    }
L_08AB3074:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB3084u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11868));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB3084u) goto L_08AB3084;
    return;
L_08AB3084:
    ctx.gpr[4] = (0u | 37u);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08AB309Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB309Cu) goto L_08AB309C;
    return;
L_08AB309C:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[22]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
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
L_08AB30D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2356));
    ctx.gpr[7] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB30ECu);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(11480));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 328u, 0x0889D80Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB30ECu) goto L_08AB30EC;
    return;
L_08AB30EC:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB30FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    goto L_08AB3124;
L_08AB3124:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(42) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB331C;
      }
      goto L_08AB3134;
    }
L_08AB3134:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(12104)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB314C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[5] = (0u | 41u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB3178;
      }
      goto L_08AB315C;
    }
L_08AB315C:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB3170u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-2));
    goto L_08AB21A4;
L_08AB3170:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3430;
      }
      goto L_08AB3178;
    }
L_08AB3178:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB318Cu);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AB21A4;
L_08AB318C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3430;
      }
      goto L_08AB3194;
    }
L_08AB3194:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB31A4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AB2254;
L_08AB31A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3430;
      }
      goto L_08AB31AC;
    }
L_08AB31AC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 99 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 102u);
      if (branch_taken) {
          goto L_08AB31D0;
      }
      goto L_08AB31BC;
    }
L_08AB31BC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 98 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3294;
      }
      goto L_08AB31C8;
    }
L_08AB31C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB31E0;
      }
      goto L_08AB31D0;
    }
L_08AB31D0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB320C;
      }
      goto L_08AB31D8;
    }
L_08AB31D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3294;
      }
      goto L_08AB31E0;
    }
L_08AB31E0:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB31F0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AB1F54;
L_08AB31F0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3204;
      }
      goto L_08AB31FC;
    }
L_08AB31FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AB3124;
      }
      goto L_08AB3204;
    }
L_08AB3204:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB3430;
      }
      goto L_08AB320C;
    }
L_08AB320C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 91u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB3230;
      }
      goto L_08AB3220;
    }
L_08AB3220:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AB3230u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11896));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB3230u) goto L_08AB3230;
    return;
L_08AB3230:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB323Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AB1B70;
L_08AB323C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    if (ctx.gpr[17] != ctx.gpr[5]) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-1))))));
        goto L_08AB3250;
    }
    goto L_08AB3250;
L_08AB3250:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[6] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AB3260u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AB1DB8;
L_08AB3260:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB328C;
      }
      goto L_08AB3268;
    }
L_08AB3268:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[31] = (0x08AB327Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AB1DB8;
L_08AB327C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB328C;
      }
      goto L_08AB3284;
    }
L_08AB3284:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AB3124;
      }
      goto L_08AB328C;
    }
L_08AB328C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB3430;
      }
      goto L_08AB3294;
    }
L_08AB3294:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(15480));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB32E8;
      }
      goto L_08AB32BC;
    }
L_08AB32BC:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB32CCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AB22CC;
L_08AB32CC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB32E0;
      }
      goto L_08AB32D8;
    }
L_08AB32D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AB3124;
      }
      goto L_08AB32E0;
    }
L_08AB32E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB3430;
      }
      goto L_08AB32E8;
    }
L_08AB32E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB331C;
      }
      goto L_08AB32F0;
    }
L_08AB32F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AB3430;
      }
      goto L_08AB32F8;
    }
L_08AB32F8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB331C;
      }
      goto L_08AB3304;
    }
L_08AB3304:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (0u | 0u);
    if (ctx.gpr[17] == ctx.gpr[4]) {
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
        goto L_08AB3314;
    }
    goto L_08AB3314;
L_08AB3314:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3430;
      }
      goto L_08AB331C;
    }
L_08AB331C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB3328u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AB1B70;
L_08AB3328:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB335C;
      }
      goto L_08AB333C;
    }
L_08AB333C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[31] = (0x08AB3350u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08AB1ED4;
L_08AB3350:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB335C;
      }
      goto L_08AB3358;
    }
L_08AB3358:
    ctx.gpr[20] = (0u | 1u);
    goto L_08AB335C;
L_08AB335C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 42 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 64 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB3414;
      }
      goto L_08AB336C;
    }
L_08AB336C:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-42));
      if (branch_taken) {
          goto L_08AB3414;
      }
      goto L_08AB3374;
    }
L_08AB3374:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(12272)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB338C:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB33A8;
      }
      goto L_08AB3394;
    }
L_08AB3394:
    ctx.gpr[6] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08AB33A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB30FC;
L_08AB33A0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB33B0;
      }
      goto L_08AB33A8;
    }
L_08AB33A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB3124;
      }
      goto L_08AB33B0;
    }
L_08AB33B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3430;
      }
      goto L_08AB33B8;
    }
L_08AB33B8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB33CCu);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    goto L_08AB2024;
L_08AB33CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3430;
      }
      goto L_08AB33D4;
    }
L_08AB33D4:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB33F0;
      }
      goto L_08AB33DC;
    }
L_08AB33DC:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB33F0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    goto L_08AB2024;
L_08AB33F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3430;
      }
      goto L_08AB33F8;
    }
L_08AB33F8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB340Cu);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    goto L_08AB20F0;
L_08AB340C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3430;
      }
      goto L_08AB3414;
    }
L_08AB3414:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3428;
      }
      goto L_08AB341C;
    }
L_08AB341C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AB3124;
      }
      goto L_08AB3428;
    }
L_08AB3428:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB3430;
      }
      goto L_08AB3430;
    }
L_08AB3430:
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
L_08AB3450:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1616));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1592), ctx.gpr[19]);
    ctx.gpr[19] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1580), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1584), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1588), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1596), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1600), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1604), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB3484u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB3484u) goto L_08AB3484;
    return;
L_08AB3484:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[17] = (ctx.gpr[18] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08AB349Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 453u, 0x0889DFC8u>(ctx, &aot_mem) && ctx.pc == 0x08AB349Cu) goto L_08AB349C;
    return;
L_08AB349C:
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3754;
      }
      goto L_08AB34A8;
    }
L_08AB34A8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 37u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB34F4;
      }
      goto L_08AB34B8;
    }
L_08AB34B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AB34D8;
      }
      goto L_08AB34CC;
    }
L_08AB34CC:
    ctx.gpr[31] = (0x08AB34D4u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 429u, 0x0889DDECu>(ctx, &aot_mem) && ctx.pc == 0x08AB34D4u) goto L_08AB34D4;
    return;
L_08AB34D4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    goto L_08AB34D8;
L_08AB34D8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AB3748;
      }
      goto L_08AB34F4;
    }
L_08AB34F4:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 37u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1572), 0u);
        goto L_08AB3544;
    }
    goto L_08AB3508;
L_08AB3508:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AB3528;
      }
      goto L_08AB351C;
    }
L_08AB351C:
    ctx.gpr[31] = (0x08AB3524u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 429u, 0x0889DDECu>(ctx, &aot_mem) && ctx.pc == 0x08AB3524u) goto L_08AB3524;
    return;
L_08AB3524:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    goto L_08AB3528;
L_08AB3528:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AB3748;
      }
      goto L_08AB3544;
    }
L_08AB3544:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(15480));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB357C;
      }
      goto L_08AB356C;
    }
L_08AB356C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[5] = (0u | 36u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB35E0;
      }
      goto L_08AB357C;
    }
L_08AB357C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(1572));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB3594u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AB2F30;
L_08AB3594:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 69 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[18] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB35C8;
      }
      goto L_08AB35A4;
    }
L_08AB35A4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 121 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-69));
      if (branch_taken) {
          goto L_08AB35C8;
      }
      goto L_08AB35B0;
    }
L_08AB35B0:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(12360)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB35C8:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB35D8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11968));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB35D8u) goto L_08AB35D8;
    return;
L_08AB35D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3760;
      }
      goto L_08AB35E0;
    }
L_08AB35E0:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB35F0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11932));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB35F0u) goto L_08AB35F0;
    return;
L_08AB35F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3760;
      }
      goto L_08AB35F8;
    }
L_08AB35F8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB3604u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08AB3604u) goto L_08AB3604;
    return;
L_08AB3604:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1060));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    ctx.gpr[31] = (0x08AB3618u);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB3618u) goto L_08AB3618;
    return;
L_08AB3618:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB372C;
      }
      goto L_08AB3620;
    }
L_08AB3620:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(1060));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB3634u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08AB3634u) goto L_08AB3634;
    return;
L_08AB3634:
    ctx.gpr[4] = (20224u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (20224u << 16u);
      if (branch_taken) {
          goto L_08AB365C;
      }
      goto L_08AB3650;
    }
L_08AB3650:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AB3674;
      }
      goto L_08AB365C;
    }
L_08AB365C:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[4] = (32768u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AB3674;
L_08AB3674:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AB3684u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB3684u) goto L_08AB3684;
    return;
L_08AB3684:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB372C;
      }
      goto L_08AB368C;
    }
L_08AB368C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB3698u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08AB3698u) goto L_08AB3698;
    return;
L_08AB3698:
    ctx.gpr[31] = (0x08AB36A0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08AB36A0u) goto L_08AB36A0;
    return;
L_08AB36A0:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1060));
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    ctx.gpr[31] = (0x08AB36B4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB36B4u) goto L_08AB36B4;
    return;
L_08AB36B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB372C;
      }
      goto L_08AB36BC;
    }
L_08AB36BC:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB36CCu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08AB2D80;
L_08AB36CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3748;
      }
      goto L_08AB36D4;
    }
L_08AB36D4:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1576));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB36E4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB36E4u) goto L_08AB36E4;
    return;
L_08AB36E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1572)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AB371C;
      }
      goto L_08AB36F0;
    }
L_08AB36F0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1576)));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(100) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB371C;
      }
      goto L_08AB3700;
    }
L_08AB3700:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB370Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 322u, 0x0880682Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB370Cu) goto L_08AB370C;
    return;
L_08AB370C:
    ctx.gpr[31] = (0x08AB3714u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 442u, 0x0889DEF0u>(ctx, &aot_mem) && ctx.pc == 0x08AB3714u) goto L_08AB3714;
    return;
L_08AB3714:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3748;
      }
      goto L_08AB371C;
    }
L_08AB371C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1060));
    ctx.gpr[31] = (0x08AB372Cu);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB372Cu) goto L_08AB372C;
    return;
L_08AB372C:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(1060));
    ctx.gpr[31] = (0x08AB3738u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB3738u) goto L_08AB3738;
    return;
L_08AB3738:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AB3748u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 433u, 0x0889DE24u>(ctx, &aot_mem) && ctx.pc == 0x08AB3748u) goto L_08AB3748;
    return;
L_08AB3748:
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB34A8;
      }
      goto L_08AB3754;
    }
L_08AB3754:
    ctx.gpr[31] = (0x08AB375Cu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 439u, 0x0889DEB8u>(ctx, &aot_mem) && ctx.pc == 0x08AB375Cu) goto L_08AB375C;
    return;
L_08AB375C:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AB3760;
L_08AB3760:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1580)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1584)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1588)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1592)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1596)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1600)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1604)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1616));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB3784:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB3798u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 565u, 0x088BAB60u>(ctx, &aot_mem) && ctx.pc == 0x08AB3798u) goto L_08AB3798;
    return;
L_08AB3798:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-31832));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB37B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AB3800;
      }
      goto L_08AB37D4;
    }
L_08AB37D4:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-31832));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB37ECu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 566u, 0x088BABB4u>(ctx, &aot_mem) && ctx.pc == 0x08AB37ECu) goto L_08AB37EC;
    return;
L_08AB37EC:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3800;
      }
      goto L_08AB37F8;
    }
L_08AB37F8:
    ctx.gpr[31] = (0x08AB3800u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AB3800u) goto L_08AB3800;
    return;
L_08AB3800:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB3814:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB3824u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0046_entry, 46u, 311u, 0x088BF13Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB3824u) goto L_08AB3824;
    return;
L_08AB3824:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB3830:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AB3864;
      }
      goto L_08AB385C;
    }
L_08AB385C:
    ctx.gpr[31] = (0x08AB3864u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08AB3864u) goto L_08AB3864;
    return;
L_08AB3864:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[31] = (0x08AB3870u);
    ctx.gpr[5] = (ctx.gpr[17] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB3870u) goto L_08AB3870;
    return;
L_08AB3870:
    ctx.gpr[31] = (0x08AB3878u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 529u, 0x08A52ED4u>(ctx, &aot_mem) && ctx.pc == 0x08AB3878u) goto L_08AB3878;
    return;
L_08AB3878:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08AB3890u);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 69u, 0x08ADC4B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB3890u) goto L_08AB3890;
    return;
L_08AB3890:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB38A0;
      }
      goto L_08AB3898;
    }
L_08AB3898:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB38B4;
      }
      goto L_08AB38A0;
    }
L_08AB38A0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB38B4u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0047_entry, 47u, 56u, 0x088C05C0u>(ctx, &aot_mem) && ctx.pc == 0x08AB38B4u) goto L_08AB38B4;
    return;
L_08AB38B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB38CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (0u | 56u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AB3908;
      }
      goto L_08AB3900;
    }
L_08AB3900:
    ctx.gpr[31] = (0x08AB3908u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08AB3908u) goto L_08AB3908;
    return;
L_08AB3908:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB3940;
      }
      goto L_08AB3938;
    }
L_08AB3938:
    ctx.gpr[31] = (0x08AB3940u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB395C;
L_08AB3940:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB3954:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB395C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
    goto L_08AB3988;
L_08AB3988:
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
        goto L_08AB39A0;
    }
    goto L_08AB3990;
L_08AB3990:
    ctx.gpr[31] = (0x08AB3998u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08AB3998u) goto L_08AB3998;
    return;
L_08AB3998:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    goto L_08AB39A0;
L_08AB39A0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3A28;
      }
      goto L_08AB39C8;
    }
L_08AB39C8:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[5] = (ctx.gpr[19] & 255u);
      if (branch_taken) {
          goto L_08AB39E0;
      }
      goto L_08AB39D0;
    }
L_08AB39D0:
    ctx.gpr[31] = (0x08AB39D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08AB39D8u) goto L_08AB39D8;
    return;
L_08AB39D8:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[5] = (ctx.gpr[19] & 255u);
    goto L_08AB39E0;
L_08AB39E0:
    ctx.gpr[31] = (0x08AB39E8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 610u, 0x08A5342Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB39E8u) goto L_08AB39E8;
    return;
L_08AB39E8:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AB3A1C;
      }
      goto L_08AB3A00;
    }
L_08AB3A00:
    ctx.gpr[31] = (0x08AB3A08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 620u, 0x088BAF70u>(ctx, &aot_mem) && ctx.pc == 0x08AB3A08u) goto L_08AB3A08;
    return;
L_08AB3A08:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3A1C;
      }
      goto L_08AB3A10;
    }
L_08AB3A10:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AB3A1Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0046_entry, 46u, 15u, 0x088BC128u>(ctx, &aot_mem) && ctx.pc == 0x08AB3A1Cu) goto L_08AB3A1C;
    return;
L_08AB3A1C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
      if (branch_taken) {
          goto L_08AB3988;
      }
      goto L_08AB3A28;
    }
L_08AB3A28:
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
L_08AB3A44:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[11]);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB3A6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(30))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(30))))));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-3));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(30))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-5));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(30))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(30))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    goto L_08AB3B08;
L_08AB3B08:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(816), 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AB3B08;
      }
      goto L_08AB3B1C;
    }
L_08AB3B1C:
    ctx.gpr[31] = (0x08AB3B24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 100u, 0x08AB452Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB3B24u) goto L_08AB3B24;
    return;
L_08AB3B24:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB3B30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB3B44u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 89u, 0x08AB442Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB3B44u) goto L_08AB3B44;
    return;
L_08AB3B44:
    ctx.gpr[31] = (0x08AB3B4Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB3A6C;
L_08AB3B4C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB3B5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AB3B94;
      }
      goto L_08AB3B74;
    }
L_08AB3B74:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20000));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3B9C;
      }
      goto L_08AB3B8C;
    }
L_08AB3B8C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3BA8;
      }
      goto L_08AB3B94;
    }
L_08AB3B94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3D18;
      }
      goto L_08AB3B9C;
    }
L_08AB3B9C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    goto L_08AB3BA8;
L_08AB3BA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1001) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3D18;
      }
      goto L_08AB3BBC;
    }
L_08AB3BBC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3C1C;
      }
      goto L_08AB3BCC;
    }
L_08AB3BCC:
    ctx.gpr[31] = (0x08AB3BD4u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB3BD4u) goto L_08AB3BD4;
    return;
L_08AB3BD4:
    ctx.gpr[5] = (16784u << 16u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB3BE4u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 135u, 0x08AB4710u>(ctx, &aot_mem) && ctx.pc == 0x08AB3BE4u) goto L_08AB3BE4;
    return;
L_08AB3BE4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3C14;
      }
      goto L_08AB3BEC;
    }
L_08AB3BEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 0u);
        goto L_08AB3C08;
    }
    goto L_08AB3C08;
L_08AB3C08:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB3C14u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB3D28;
L_08AB3C14:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3C20;
      }
      goto L_08AB3C1C;
    }
L_08AB3C1C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08AB3C20;
L_08AB3C20:
    ctx.gpr[31] = (0x08AB3C28u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 123u, 0x08AB4638u>(ctx, &aot_mem) && ctx.pc == 0x08AB3C28u) goto L_08AB3C28;
    return;
L_08AB3C28:
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AB3C38;
L_08AB3C38:
    ctx.gpr[8] = (ctx.gpr[7] << 2u);
    ctx.gpr[8] = (ctx.gpr[16] + ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(816)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3C60;
      }
      goto L_08AB3C4C;
    }
L_08AB3C4C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AB3C64;
      }
      goto L_08AB3C58;
    }
L_08AB3C58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB3C64;
      }
      goto L_08AB3C60;
    }
L_08AB3C60:
    ctx.gpr[6] = (0u | 1u);
    goto L_08AB3C64;
L_08AB3C64:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3C38;
      }
      goto L_08AB3C78;
    }
L_08AB3C78:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AB3C88;
      }
      goto L_08AB3C84;
    }
L_08AB3C84:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AB3C88;
L_08AB3C88:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3D18;
      }
      goto L_08AB3C90;
    }
L_08AB3C90:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08AB3C98;
L_08AB3C98:
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(816)));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3D04;
      }
      goto L_08AB3CAC;
    }
L_08AB3CAC:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3CF4;
      }
      goto L_08AB3CBC;
    }
L_08AB3CBC:
    ctx.gpr[8] = (ctx.gpr[7] << 2u);
    ctx.gpr[8] = (ctx.gpr[16] + ctx.gpr[8]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(816)));
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3CE0;
      }
      goto L_08AB3CD0;
    }
L_08AB3CD0:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(816), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(816), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB3CF4;
      }
      goto L_08AB3CE0;
    }
L_08AB3CE0:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3CBC;
      }
      goto L_08AB3CF4;
    }
L_08AB3CF4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3D04;
      }
      goto L_08AB3CFC;
    }
L_08AB3CFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3D18;
      }
      goto L_08AB3D04;
    }
L_08AB3D04:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3C98;
      }
      goto L_08AB3D18;
    }
L_08AB3D18:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB3D28:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3D54;
      }
      goto L_08AB3D34;
    }
L_08AB3D34:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2324)));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AB3D5C;
      }
      goto L_08AB3D4C;
    }
L_08AB3D4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3D64;
      }
      goto L_08AB3D54;
    }
L_08AB3D54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3F14;
      }
      goto L_08AB3D5C;
    }
L_08AB3D5C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
    goto L_08AB3D64;
L_08AB3D64:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4800 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3DA4;
      }
      goto L_08AB3D70;
    }
L_08AB3D70:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9364)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9364), ctx.gpr[5]);
    ctx.gpr[7] = (0u | 6u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[7]);
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 10u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 30u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AB3F04;
      }
      goto L_08AB3DA4;
    }
L_08AB3DA4:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2400 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3DE4;
      }
      goto L_08AB3DB0;
    }
L_08AB3DB0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9364)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9364), ctx.gpr[5]);
    ctx.gpr[7] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[7]);
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 8u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 24u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AB3F04;
      }
      goto L_08AB3DE4;
    }
L_08AB3DE4:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < 1200 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3E24;
      }
      goto L_08AB3DF0;
    }
L_08AB3DF0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9364)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9364), ctx.gpr[5]);
    ctx.gpr[7] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[7]);
    ctx.gpr[5] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 6u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 18u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AB3F04;
      }
      goto L_08AB3E24;
    }
L_08AB3E24:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < 550 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3E64;
      }
      goto L_08AB3E30;
    }
L_08AB3E30:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9364)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(3));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9364), ctx.gpr[5]);
    ctx.gpr[7] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[7]);
    ctx.gpr[5] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 12u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AB3F04;
      }
      goto L_08AB3E64;
    }
L_08AB3E64:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < 180 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3EA0;
      }
      goto L_08AB3E70;
    }
L_08AB3E70:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9364)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9364), ctx.gpr[5]);
    ctx.gpr[7] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[7]);
    ctx.gpr[5] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(0u));
      if (branch_taken) {
          goto L_08AB3F04;
      }
      goto L_08AB3EA0;
    }
L_08AB3EA0:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < 40 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB3EDC;
      }
      goto L_08AB3EAC;
    }
L_08AB3EAC:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9364)));
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[8] - ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9364), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[7] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(0u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AB3F04;
      }
      goto L_08AB3EDC;
    }
L_08AB3EDC:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB3EF0;
      }
      goto L_08AB3EE4;
    }
L_08AB3EE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9368)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9368), ctx.gpr[5]);
    goto L_08AB3EF0;
L_08AB3EF0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(0u));
    ctx.gpr[7] = (0u | 0u);
    goto L_08AB3F04;
L_08AB3F04:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AB3F14;
      }
      goto L_08AB3F0C;
    }
L_08AB3F0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08AB3F14;
L_08AB3F14:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB3F1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[10] = (ctx.gpr[6] | 0u);
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    ctx.gpr[5] = (ctx.gpr[10] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[11] == 0u;
    ctx.gpr[4] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08AB3F50;
      }
      goto L_08AB3F48;
    }
L_08AB3F48:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3F70;
      }
      goto L_08AB3F50;
    }
L_08AB3F50:
    ctx.gpr[9] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.gpr[31] = (0x08AB3F70u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 103u, 0x08AB454Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB3F70u) goto L_08AB3F70;
    return;
L_08AB3F70:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB3F7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[8] & 255u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AB3FDC;
      }
      goto L_08AB3FB0;
    }
L_08AB3FB0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08AB3FCCu);
    ctx.gpr[9] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 103u, 0x08AB454Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB3FCCu) goto L_08AB3FCC;
    return;
L_08AB3FCC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3FE4;
      }
      goto L_08AB3FD4;
    }
L_08AB3FD4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3FF8;
      }
      goto L_08AB3FDC;
    }
L_08AB3FDC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB3FF8;
      }
      goto L_08AB3FE4;
    }
L_08AB3FE4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB3FF8u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 180u, 0x08AB4A1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB3FF8u) goto L_08AB3FF8;
    return;
L_08AB3FF8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.pc = 0x08AB4000u; return;
}

void recomp_unit_0171(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0171_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_171(Runtime &runtime) {
    runtime.register_generated_unit(171u, 0x08AB0000u, 16384u, &recomp_unit_0171, &recomp_unit_0171_entry);
    runtime.register_function(0x08AB0000u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0008u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0014u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0034u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB003Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0040u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0048u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB008Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB00BCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB00E0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0140u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0158u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB01B8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB01F4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0208u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0210u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0218u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0224u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0234u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0244u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0250u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB025Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0264u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB026Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0280u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0284u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0288u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0294u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB02B4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB02C8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB02D0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB02DCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB02E4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB02ECu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB02F4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB02FCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0304u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0318u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0320u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB032Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0334u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB033Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0344u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB034Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0354u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0368u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB037Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB03B0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB03CCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB03E4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB03F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB03F8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB040Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB041Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0428u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB043Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0448u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0494u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0514u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0524u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0544u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0550u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0570u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0580u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB05A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB05ACu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB05B4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB05DCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB05ECu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0614u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0620u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB063Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB065Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0670u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0684u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0694u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB069Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB06A4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB06A8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB06B4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB06C0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB06CCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB06DCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB06E4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB06F4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0700u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0710u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0720u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0728u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB073Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0758u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0788u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB07A4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB07ACu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB07C0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB07D0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB07D8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB07E0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB07E8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB081Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0830u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0854u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0890u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB08A4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB08DCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB08ECu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB08F8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0908u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0910u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB091Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0924u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB093Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0964u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0970u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB098Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0998u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB09A8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB09E0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB09E8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB09FCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0A1Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0A30u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0A8Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0AB8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0AD0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0AE8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0B00u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0B20u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0B38u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0B4Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0B60u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0B74u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0B88u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0B94u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0B9Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0BA8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0BB8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0BC0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0BD8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0BE8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0BF4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0C04u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0C10u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0C14u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0C1Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0C4Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0C64u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0C6Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0C74u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0C78u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0C94u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0C9Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0CBCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0CC8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0CE0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0CE4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0D00u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0D18u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0D34u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0D48u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0D84u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0D8Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0D98u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0DA4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0DC8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0DECu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0E1Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0E2Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0E44u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0E4Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0E54u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0E5Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0E64u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0E6Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0E74u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0E7Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0E84u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0E8Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0E94u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0E9Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0EA4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0EACu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0EB8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0EC0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0EC8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0ED0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0ED8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0EE0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0EE8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0EF0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0EF8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F00u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F08u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F10u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F18u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F20u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F28u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F30u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F38u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F40u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F48u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F50u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F58u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F60u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F68u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F70u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F78u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F80u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F88u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F90u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0F98u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0FA0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0FA8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0FB0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0FB8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0FC0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0FC8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0FD0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0FD8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0FE0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0FE8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0FF0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB0FF8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1000u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1008u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1010u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1018u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1020u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1028u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1030u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1038u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1040u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1048u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1050u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1058u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1060u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1068u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1070u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1078u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1080u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1088u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1090u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1098u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB10A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB10A8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB10B0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB10B8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB10C0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB10C8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB10D0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB10D8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB10E0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB10E8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB10F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB10F8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1100u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1108u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1110u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1118u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1120u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1128u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1130u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1138u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1140u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1148u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1150u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1158u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1160u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1168u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1170u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1178u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1180u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1188u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1190u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1198u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB11A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB11A8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB11B0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB11B8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB11C0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB11C8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB11D0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB11D8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB11E0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB11E8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB11F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB11F8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1200u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1208u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1210u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1218u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1220u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1228u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1230u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1238u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1240u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1248u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1250u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1258u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1260u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1268u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1270u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1278u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1280u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1290u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1298u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB12A8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB12C4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB12D0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB12E8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB12F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB12F8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1300u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1308u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1310u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1318u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1320u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB132Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1334u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB133Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1344u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB134Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1358u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1360u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1368u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1370u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1378u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1380u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1388u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1390u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1398u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB13A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB13A8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB13ACu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB13B4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB13C4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB13DCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB13E4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB13ECu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB13F4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB13FCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1404u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB140Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1414u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB141Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1424u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB142Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1434u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB143Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1444u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB144Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1454u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB145Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1464u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB146Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1490u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB14A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB14ACu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB14B4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB14CCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB14D4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB14DCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB14E4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1510u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1520u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1530u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1548u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1558u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1568u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB156Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1578u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB157Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1588u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB15A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB15A8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB15B8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB15D8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB160Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1620u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1634u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1640u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1650u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1658u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB165Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1678u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1680u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB16A4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB16ACu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB16D4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1708u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB171Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1730u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB173Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB174Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1754u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1758u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1774u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB177Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB17A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB17A8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB17D0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1804u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1814u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB182Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1838u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1848u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1858u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1860u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1888u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB18B0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB18C8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB18D8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB18E4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB18F4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB18FCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1918u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB191Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1934u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB195Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB196Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1978u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1980u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB198Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB19A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB19ACu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB19BCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB19C4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB19E4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB19ECu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1A14u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1A24u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1A34u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1A58u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1A64u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1A78u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1A80u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1A90u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1A98u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1AB0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1AC4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1AD4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1AE8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1AF8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1B00u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1B0Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1B28u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1B30u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1B3Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1B4Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1B5Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1B64u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1B70u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1B88u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1B94u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1BA0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1BA8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1BB4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1BC4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1BCCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1BD4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1BE8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1BECu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1BF4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1C00u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1C10u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1C18u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1C34u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1C4Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1C60u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1C68u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1C74u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1C7Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1C88u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1CA8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1CB0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1CC0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1CD8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1CECu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1D00u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1D14u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1D28u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1D3Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1D50u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1D64u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1D78u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1D8Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1D98u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1DA4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1DB0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1DB8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1DF4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1DFCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1E0Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1E10u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1E1Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1E2Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1E34u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1E44u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1E4Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1E54u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1E60u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1E6Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1E84u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1E98u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1EA0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1EACu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1EB0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1ED4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1EF4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1F00u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1F08u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1F14u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1F1Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1F24u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1F34u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1F3Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1F48u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1F54u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1F68u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1F74u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1F90u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1FA0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1FACu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1FB4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1FCCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1FDCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1FE8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1FF4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB1FFCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2004u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB200Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2014u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2018u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2024u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2060u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2068u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB207Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2084u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2098u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB20A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB20B0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB20B8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB20C0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB20CCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB20D0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB20F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2120u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2130u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2138u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2148u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB215Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2164u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB216Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2174u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB217Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2184u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB21A4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB21D4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB21F4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2204u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2230u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2238u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2244u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2254u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB227Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB22A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB22A8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB22B0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB22CCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB22ECu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB230Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB231Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2324u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB232Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2330u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2344u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2374u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2380u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2388u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2390u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2398u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB23A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB23B0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB23BCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB23D0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB23D8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB23E8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB23F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB23F8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2418u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2438u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2458u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2468u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2474u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2490u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2498u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB24A4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB24B0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB24E4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB24F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB24F8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2508u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2510u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2520u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2528u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2534u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2548u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2560u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB259Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB25B4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB25CCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB25DCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB25E8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB25F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2600u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2604u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2610u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2618u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2624u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB262Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2644u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2650u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2668u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB267Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2688u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2690u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2698u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB26A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB26B8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB26C0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB26D0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB26E4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB26F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2708u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB271Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB272Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2734u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2748u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2750u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2758u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB275Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2788u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB27B0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB27C0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB27D0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB27F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB280Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2818u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2830u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2844u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2858u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2864u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB286Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2870u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2880u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB288Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB289Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB28A4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB28B8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB28BCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB28DCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2900u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2910u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB291Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2928u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB293Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2954u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB29A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB29A8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB29B4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB29C4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB29D8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB29E8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB29F8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2A08u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2A10u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2A18u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2A28u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2A48u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2A58u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2A60u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2A68u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2A78u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2A84u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2A90u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2A98u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2AA4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2AACu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2AB8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2AC8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2AD8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2AE4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2AECu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2AF4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2AFCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2B08u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2B38u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2B74u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2B88u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2BA4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2BB0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2BBCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2BD4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2BDCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2BE8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2BF4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2C00u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2C08u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2C10u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2C1Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2C20u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2C30u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2C40u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2C60u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2C64u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2C78u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2C84u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2C9Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2CA4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2CACu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2CB4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2CC4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2CD4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2CDCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2CE0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2CF8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2D00u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2D08u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2D10u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2D1Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2D34u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2D3Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2D4Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2D80u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2DB4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2DCCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2DD4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2DF4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2E00u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2E0Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2E14u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2E1Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2E24u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2E34u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2E40u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2E50u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2E58u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2E5Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2E78u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2E80u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2E84u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2EA0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2EB0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2EB8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2EBCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2ED4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2EE0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2EF0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2EF8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2EFCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2F30u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2F7Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2F88u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2F90u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2F9Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2FB8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2FD0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2FD8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2FE0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB2FECu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3014u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB302Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3034u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB303Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3054u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3064u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3074u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3084u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB309Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB30D0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB30ECu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB30FCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3124u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3134u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB314Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB315Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3170u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3178u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB318Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3194u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB31A4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB31ACu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB31BCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB31C8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB31D0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB31D8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB31E0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB31F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB31FCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3204u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB320Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3220u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3230u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB323Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3250u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3260u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3268u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB327Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3284u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB328Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3294u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB32BCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB32CCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB32D8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB32E0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB32E8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB32F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB32F8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3304u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3314u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB331Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3328u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB333Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3350u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3358u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB335Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB336Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3374u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB338Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3394u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB33A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB33A8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB33B0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB33B8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB33CCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB33D4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB33DCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB33F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB33F8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB340Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3414u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB341Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3428u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3430u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3450u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3484u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB349Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB34A8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB34B8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB34CCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB34D4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB34D8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB34F4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3508u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB351Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3524u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3528u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3544u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB356Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB357Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3594u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB35A4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB35B0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB35C8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB35D8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB35E0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB35F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB35F8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3604u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3618u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3620u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3634u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3650u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB365Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3674u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3684u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB368Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3698u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB36A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB36B4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB36BCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB36CCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB36D4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB36E4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB36F0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3700u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB370Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3714u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB371Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB372Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3738u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3748u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3754u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB375Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3760u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3784u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3798u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB37B8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB37D4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB37ECu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB37F8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3800u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3814u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3824u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3830u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB385Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3864u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3870u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3878u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3890u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3898u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB38A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB38B4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB38CCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3900u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3908u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3938u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3940u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3954u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB395Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3988u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3990u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3998u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB39A0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB39C8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB39D0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB39D8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB39E0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB39E8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3A00u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3A08u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3A10u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3A1Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3A28u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3A44u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3A6Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3B08u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3B1Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3B24u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3B30u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3B44u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3B4Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3B5Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3B74u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3B8Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3B94u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3B9Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3BA8u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3BBCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3BCCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3BD4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3BE4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3BECu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C08u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C14u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C1Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C20u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C28u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C38u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C4Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C58u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C60u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C64u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C78u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C84u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C88u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C90u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3C98u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3CACu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3CBCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3CD0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3CE0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3CF4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3CFCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3D04u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3D18u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3D28u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3D34u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3D4Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3D54u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3D5Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3D64u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3D70u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3DA4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3DB0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3DE4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3DF0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3E24u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3E30u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3E64u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3E70u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3EA0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3EACu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3EDCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3EE4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3EF0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3F04u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3F0Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3F14u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3F1Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3F48u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3F50u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3F70u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3F7Cu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3FB0u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3FCCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3FD4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3FDCu, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3FE4u, &recomp_unit_0171, "recomp_unit_0171");
    runtime.register_function(0x08AB3FF8u, &recomp_unit_0171, "recomp_unit_0171");
}
} // namespace psprecomp
