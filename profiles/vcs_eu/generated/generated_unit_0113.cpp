#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0113[4095] = {
    1, 0, 0, 0, 0, 2, 0, 3, 0, 0, 4, 0, 5, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 9, 0, 10, 0, 0, 0, 0, 11, 0, 12, 0, 0, 0, 0, 13, 0, 14, 15,
    0, 16, 0, 17, 0, 18, 0, 19, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 0, 0, 0, 0, 22, 0, 23, 0, 0,
    24, 0, 0, 25, 0, 26, 0, 27, 0, 28, 29, 0, 30, 0, 0, 31, 0, 32, 0, 0, 0, 0, 0, 0, 33, 0, 34, 0, 0, 0, 0, 35,
    0, 0, 0, 36, 0, 0, 0, 37, 0, 38, 0, 39, 40, 0, 0, 0, 41, 0, 0, 42, 0, 43, 0, 44, 0, 45, 0, 0, 0, 46, 0, 0,
    0, 0, 0, 47, 0, 0, 0, 0, 0, 48, 0, 0, 0, 49, 0, 0, 50, 0, 0, 51, 0, 0, 52, 0, 0, 53, 0, 0, 54, 0, 55, 0,
    56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 0, 0, 58, 0, 0, 0, 0, 0, 59, 0, 0, 0, 0, 0, 0, 0, 0,
    60, 0, 0, 61, 0, 62, 63, 0, 0, 64, 0, 65, 0, 66, 0, 0, 0, 0, 67, 0, 0, 0, 68, 0, 0, 0, 69, 0, 70, 0, 71, 72,
    0, 0, 0, 73, 0, 0, 74, 0, 75, 0, 76, 0, 77, 0, 0, 0, 78, 0, 0, 0, 0, 0, 79, 0, 0, 0, 0, 80, 0, 0, 81, 0,
    82, 0, 0, 0, 0, 0, 0, 83, 0, 84, 0, 0, 0, 0, 0, 85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 0, 87, 0, 88, 89, 0, 0, 0, 90, 0, 0, 0, 91, 0, 0, 0, 92, 0, 0, 0, 0,
    0, 0, 0, 93, 0, 0, 0, 0, 0, 0, 0, 94, 0, 95, 0, 0, 0, 0, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97,
    0, 98, 0, 99, 0, 100, 0, 101, 0, 102, 0, 103, 0, 0, 0, 0, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 105,
    0, 0, 106, 0, 107, 0, 0, 0, 0, 0, 108, 0, 0, 0, 0, 0, 0, 0, 109, 0, 0, 0, 0, 0, 0, 0, 110, 0, 111, 0, 112, 0,
    113, 0, 114, 0, 115, 0, 116, 0, 0, 0, 0, 0, 117, 118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 119, 0, 0, 120, 0, 121, 0, 0, 0,
    0, 0, 122, 123, 0, 0, 0, 0, 0, 0, 124, 0, 0, 0, 0, 0, 125, 0, 0, 0, 0, 0, 126, 0, 0, 0, 0, 0, 0, 127, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 129, 0, 0, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 132, 0, 0, 0, 133, 0, 134, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 0, 136, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 137, 0, 138, 0, 139, 0, 0, 140, 0, 0, 0, 0,
    141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 143, 0, 144, 0, 0, 0, 145, 0, 0, 0, 146, 0, 0, 147, 148, 0, 0, 149, 0,
    150, 0, 0, 0, 0, 151, 0, 152, 0, 0, 0, 0, 0, 153, 0, 154, 0, 0, 0, 155, 0, 0, 0, 156, 0, 0, 157, 0, 0, 0, 158, 0,
    0, 0, 159, 0, 160, 0, 0, 0, 161, 0, 0, 162, 0, 163, 0, 0, 164, 0, 0, 165, 0, 166, 0, 167, 0, 0, 168, 0, 169, 0, 0, 170,
    0, 0, 0, 171, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 172, 0, 0, 173, 0, 174, 0, 175, 0, 176, 0, 177, 0, 178, 0, 179, 0,
    180, 0, 181, 0, 182, 0, 183, 0, 184, 0, 185, 0, 186, 0, 187, 0, 188, 0, 189, 0, 190, 0, 191, 0, 192, 0, 193, 0, 194, 0, 195, 0,
    196, 0, 197, 0, 198, 0, 199, 0, 200, 201, 0, 202, 0, 0, 203, 0, 204, 0, 205, 0, 206, 0, 207, 0, 208, 0, 209, 0, 210, 0, 211, 0,
    212, 0, 213, 0, 214, 0, 215, 0, 216, 0, 217, 0, 218, 0, 219, 0, 220, 0, 221, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0,
    228, 0, 229, 230, 0, 231, 0, 0, 232, 0, 233, 234, 0, 235, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 236, 0, 0, 237, 0, 238, 0, 239, 0, 240, 0, 241, 242, 0, 0, 0, 243, 0, 0, 0, 244,
    0, 0, 245, 0, 246, 0, 247, 248, 0, 249, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 250, 0, 251, 0, 0, 252, 0, 0, 0,
    253, 0, 0, 254, 0, 0, 255, 0, 0, 0, 0, 0, 256, 0, 257, 0, 258, 0, 259, 260, 0, 0, 0, 0, 0, 0, 0, 261, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 262, 0, 0, 0, 263, 0, 264, 0, 0, 0, 265, 0, 266, 0, 0, 0, 267, 0, 0, 0, 268, 0, 0, 0,
    0, 269, 0, 270, 0, 271, 0, 0, 0, 272, 0, 0, 0, 0, 273, 0, 274, 275, 0, 0, 0, 276, 0, 0, 0, 0, 0, 277, 0, 0, 278, 0,
    279, 0, 0, 0, 280, 0, 281, 0, 0, 0, 0, 282, 0, 283, 284, 0, 285, 0, 286, 0, 287, 0, 0, 288, 289, 0, 0, 0, 0, 290, 0, 0,
    0, 291, 0, 0, 292, 0, 0, 293, 0, 0, 0, 0, 0, 0, 294, 0, 295, 0, 296, 0, 297, 298, 0, 0, 0, 0, 0, 0, 0, 0, 0, 299,
    0, 0, 0, 0, 300, 0, 301, 0, 0, 0, 0, 0, 302, 0, 0, 0, 0, 303, 0, 0, 0, 0, 304, 0, 0, 0, 0, 305, 0, 0, 0, 0,
    306, 0, 0, 0, 0, 307, 0, 0, 0, 0, 308, 0, 0, 0, 0, 309, 0, 0, 0, 0, 310, 0, 0, 0, 0, 311, 0, 0, 0, 0, 312, 0,
    0, 0, 0, 313, 0, 0, 0, 0, 314, 0, 0, 0, 0, 315, 0, 0, 0, 0, 316, 0, 0, 0, 0, 317, 0, 0, 0, 0, 318, 0, 319, 0,
    0, 320, 0, 321, 0, 322, 0, 0, 0, 0, 0, 323, 0, 0, 0, 0, 324, 0, 0, 0, 0, 325, 0, 0, 0, 0, 326, 0, 0, 0, 0, 327,
    0, 0, 0, 0, 328, 0, 0, 0, 0, 329, 0, 0, 0, 0, 330, 0, 0, 0, 0, 331, 0, 0, 0, 0, 332, 0, 0, 0, 0, 333, 0, 0,
    0, 0, 334, 0, 0, 0, 0, 335, 0, 0, 0, 0, 336, 0, 0, 0, 0, 337, 0, 0, 0, 0, 338, 0, 0, 0, 0, 339, 0, 340, 0, 0,
    341, 0, 0, 342, 0, 0, 0, 0, 0, 343, 0, 344, 0, 345, 0, 0, 346, 0, 0, 0, 347, 0, 0, 348, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 349, 0, 0, 0, 0, 0, 350, 0, 351, 0, 352, 0, 0, 0, 0, 353, 0, 354, 0, 355, 0, 0, 356, 0, 357,
    0, 358, 0, 359, 360, 0, 361, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 362, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 363, 0, 364, 0, 365, 0, 0, 366, 0, 0, 0, 0, 367, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 368, 0, 0, 0, 0, 0, 369, 0, 370, 0, 0, 0, 371, 0, 372, 0, 373, 0, 374, 0,
    0, 375, 0, 376, 0, 0, 0, 377, 0, 378, 0, 379, 380, 0, 0, 381, 0, 0, 382, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 383, 0, 0,
    0, 384, 0, 385, 0, 386, 0, 387, 0, 0, 0, 0, 0, 388, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 389, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 390, 0, 391, 0, 0, 392, 0, 0, 0, 0, 393, 0, 0, 394, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 395, 0, 396, 0, 397, 0, 0, 398, 0, 399, 0, 400, 0, 0, 401, 0, 0, 0, 0, 402, 0, 403, 0, 404, 0, 405, 0, 406, 0, 407, 0,
    408, 0, 409, 0, 0, 410, 0, 411, 412, 0, 0, 413, 0, 414, 0, 415, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    416, 0, 0, 417, 0, 0, 0, 0, 418, 0, 419, 0, 420, 0, 0, 0, 0, 421, 0, 0, 0, 0, 0, 0, 0, 0, 0, 422, 0, 423, 424, 0,
    425, 0, 0, 426, 0, 427, 0, 0, 0, 428, 0, 0, 0, 0, 0, 429, 0, 430, 0, 0, 0, 0, 431, 0, 0, 0, 0, 0, 0, 432, 0, 0,
    0, 0, 433, 0, 0, 434, 0, 435, 436, 0, 437, 0, 0, 0, 438, 0, 0, 439, 0, 440, 0, 441, 0, 0, 0, 442, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 443, 0, 0, 0, 444, 0, 0, 0, 445, 0, 0, 0, 446, 0, 0, 0, 0, 447, 0, 448, 0, 449, 0, 0, 0, 0, 450, 0, 451,
    0, 452, 0, 453, 0, 454, 0, 455, 456, 0, 0, 457, 0, 0, 0, 458, 0, 459, 0, 460, 0, 0, 0, 0, 461, 0, 462, 0, 0, 463, 464, 0,
    0, 465, 0, 466, 0, 0, 467, 0, 468, 0, 469, 0, 470, 0, 471, 0, 472, 473, 0, 0, 474, 0, 475, 0, 476, 0, 0, 0, 0, 477, 0, 0,
    0, 0, 0, 478, 0, 0, 0, 479, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 480, 0, 0, 481, 0, 0, 482, 0, 0, 483, 0, 0,
    0, 484, 0, 485, 0, 486, 0, 0, 0, 487, 0, 0, 0, 488, 0, 0, 0, 0, 0, 489, 0, 490, 0, 0, 0, 0, 491, 0, 0, 0, 0, 0,
    0, 492, 0, 0, 0, 0, 493, 0, 0, 494, 0, 495, 496, 0, 497, 0, 0, 0, 498, 0, 0, 499, 0, 500, 0, 501, 0, 0, 0, 502, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 503, 0, 0, 0, 504, 0, 0, 0, 505, 0, 0, 0, 506, 0, 0, 0, 0, 507, 0, 508, 0, 509, 0, 0, 0,
    0, 510, 0, 511, 0, 512, 0, 513, 0, 514, 0, 515, 516, 0, 0, 517, 0, 0, 0, 518, 0, 519, 0, 520, 0, 0, 0, 0, 521, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 522, 0, 0, 0, 0, 523, 524, 0, 525,
    0, 0, 0, 0, 526, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 527, 0, 0, 0, 0, 0, 528, 0, 0, 0, 529, 0, 530, 0, 531,
    0, 532, 0, 0, 0, 533, 0, 0, 0, 0, 0, 0, 0, 0, 534, 0, 0, 535, 0, 536, 0, 0, 537, 0, 538, 0, 539, 0, 540, 0, 541, 0,
    0, 0, 0, 0, 0, 0, 542, 0, 543, 0, 544, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 545, 0, 546, 0, 0, 0, 547, 0,
    0, 0, 0, 0, 0, 548, 0, 0, 0, 0, 0, 549, 0, 0, 0, 0, 0, 0, 550, 0, 0, 0, 551, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 552, 553, 0, 0, 0, 0, 0, 0, 0, 0, 0, 554, 0, 555, 0, 0, 0, 0, 556, 0, 0, 0, 557, 0, 558, 0, 0,
    0, 0, 559, 0, 0, 0, 0, 0, 0, 0, 0, 560, 0, 561, 0, 0, 0, 562, 0, 0, 563, 0, 564, 0, 565, 0, 566, 0, 0, 0, 0, 0,
    0, 0, 0, 567, 0, 568, 0, 569, 0, 0, 570, 0, 571, 0, 572, 0, 573, 0, 0, 574, 0, 575, 0, 576, 0, 577, 0, 578, 0, 579, 0, 580,
    0, 0, 581, 0, 582, 0, 583, 0, 584, 0, 585, 0, 586, 0, 587, 0, 0, 588, 0, 589, 0, 590, 0, 591, 0, 592, 0, 593, 0, 594, 0, 595,
    0, 596, 0, 597, 0, 0, 0, 598, 0, 0, 0, 599, 0, 0, 0, 0, 0, 600, 0, 601, 0, 602, 0, 603, 0, 604, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 605, 0, 0, 0, 0, 606, 0, 0, 0, 0, 607, 0, 0, 0, 608, 609, 0, 610, 0, 0, 0, 611, 612, 0, 0, 0, 0, 0, 0,
    613, 0, 0, 614, 0, 615, 0, 616, 0, 0, 0, 0, 0, 617, 0, 618, 0, 619, 0, 620, 0, 0, 0, 621, 0, 0, 0, 0, 0, 0, 0, 622,
    0, 0, 0, 0, 0, 0, 623, 0, 0, 0, 0, 624, 0, 625, 0, 626, 627, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 628, 0, 629, 0, 630, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 631, 0, 0, 0, 0, 0, 0, 632, 633, 0, 0,
    0, 634, 0, 0, 0, 635, 0, 0, 0, 636, 0, 637, 638, 0, 639, 0, 0, 0, 0, 0, 640, 0, 0, 641, 0, 0, 0, 642, 0, 643, 0, 0,
    644, 0, 645, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 646, 0, 0,
    647, 0, 0, 0, 648, 0, 0, 0, 649, 0, 0, 0, 650, 0, 0, 0, 651, 0, 0, 0, 0, 0, 652, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    653, 0, 654, 0, 0, 0, 655, 0, 0, 0, 0, 656, 0, 0, 0, 657, 658, 0, 0, 0, 659, 0, 660, 0, 0, 0, 661, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 662, 0, 0, 0, 0, 663, 0, 0, 0, 0, 0, 0, 664, 0, 665, 0, 666, 0, 0, 0, 0, 0, 667, 0, 668, 0, 0,
    0, 0, 0, 669, 0, 670, 0, 671, 0, 0, 0, 0, 672, 0, 0, 0, 0, 0, 0, 0, 0, 673, 0, 0, 0, 0, 674, 0, 0, 0, 675, 0,
    0, 0, 676, 0, 0, 677, 0, 0, 678, 0, 679, 0, 0, 0, 0, 0, 0, 680, 0, 681, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 682, 0, 683, 0, 0, 684, 0, 685, 0, 0, 0, 0, 0, 0, 686, 0, 687, 0, 688, 0, 0, 689, 0, 0, 690, 0,
    0, 691, 0, 692, 693, 0, 0, 694, 0, 0, 0, 695, 0, 696, 0, 697, 0, 698, 0, 699, 0, 0, 0, 700, 701, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 702, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 703, 0, 0,
    0, 0, 0, 0, 0, 704, 0, 0, 0, 705, 0, 0, 706, 0, 707, 0, 708, 0, 709, 0, 710, 0, 711, 0, 712, 0, 713, 0, 0, 714, 0, 0,
    715, 0, 716, 0, 717, 0, 0, 0, 718, 0, 719, 0, 0, 720, 0, 0, 721, 0, 0, 0, 722, 0, 723, 0, 724, 0, 0, 0, 0, 0, 725, 0,
    0, 0, 726, 0, 0, 0, 727, 0, 0, 0, 728, 0, 0, 0, 729, 0, 0, 0, 730, 0, 0, 0, 731, 0, 0, 0, 732, 0, 733, 0, 734, 0,
    0, 0, 735, 0, 736, 0, 737, 0, 0, 0, 738, 0, 0, 0, 0, 739, 0, 0, 0, 0, 0, 0, 0, 0, 0, 740, 0, 0, 741, 0, 0, 0,
    742, 0, 0, 0, 743, 0, 0, 744, 0, 745, 0, 0, 0, 0, 746, 0, 0, 0, 747, 0, 0, 748, 0, 0, 749, 0, 0, 0, 750, 0, 0, 0,
    751, 0, 0, 0, 0, 0, 752, 0, 753, 0, 0, 0, 0, 754, 0, 0, 0, 755, 0, 0, 0, 756, 0, 0, 0, 757, 0, 0, 0, 758, 759, 0,
    760, 0, 761, 0, 762, 0, 763, 0, 764, 0, 0, 0, 765, 0, 0, 0, 766, 0, 0, 0, 0, 0, 0, 0, 0, 767, 0, 768, 0, 769, 0, 0,
    0, 770, 0, 0, 771, 772, 0, 0, 0, 773, 0, 0, 0, 774, 775, 0, 776, 0, 0, 0, 777, 0, 0, 0, 778, 0, 0, 0, 0, 0, 779, 0,
    780, 0, 0, 0, 0, 781, 0, 0, 0, 782, 783, 0, 0, 0, 0, 0, 784, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 785, 0, 0, 0, 0, 0, 0, 0, 786, 0, 0, 787, 0, 788, 0, 0, 0, 789, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    790, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 791, 0, 0, 0, 0, 0, 0, 792, 0, 0, 793, 0, 0, 794, 0, 0,
    795, 796, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 797, 0, 0, 0, 0, 798, 0, 799, 0, 0, 800, 0, 801, 0, 0, 802, 0,
    0, 0, 803, 0, 0, 804, 0, 805, 0, 806, 0, 0, 807, 0, 808, 0, 809, 0, 0, 810, 0, 0, 811, 0, 0, 812, 0, 813, 0, 0, 0, 814,
    0, 815, 0, 0, 816, 0, 0, 817, 0, 818, 0, 819, 0, 0, 820, 0, 821, 0, 822, 0, 0, 823, 0, 0, 824, 0, 0, 825, 826, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 827, 0, 0, 0, 0, 828, 0, 829, 0, 0, 830, 0, 831, 0, 832, 0, 0, 833, 0, 834, 0,
    835, 0, 0, 836, 0, 0, 837, 0, 838, 839, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 840, 0, 0, 0, 0, 841, 0, 842,
    0, 0, 843, 0, 844, 0, 845, 0, 0, 846, 0, 847, 0, 848, 0, 0, 849, 0, 0, 850, 0, 851, 852, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 853, 0, 0, 0, 0, 854, 0, 855, 0, 0, 856, 0, 857, 0, 858, 0, 0, 859, 0, 860, 0, 861, 0, 0, 862, 0, 0,
    863, 0, 0, 864, 865, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 866, 0, 0, 0, 0, 867, 0, 868, 0, 869, 0, 0, 0,
    0, 870, 0, 0, 0, 0, 0, 0, 0, 871, 0, 0, 0, 0, 0, 0, 0, 872, 0, 0, 0, 0, 0, 0, 873, 0, 0, 0, 874, 0, 875, 0,
    0, 876, 0, 0, 877, 0, 878, 0, 879, 0, 0, 880, 0, 881, 0, 882, 0, 0, 883, 0, 0, 884, 0, 0, 885, 886, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 887, 0, 0, 0, 0, 888, 0, 889, 0, 0, 890, 0, 891, 0, 0, 0, 892, 0, 893, 0, 0, 894, 0, 0,
    895, 0, 896, 0, 897, 0, 0, 898, 0, 899, 0, 900, 0, 0, 0, 901, 0, 902, 0, 0, 0, 0, 0, 0, 0, 0, 903, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 904, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 905, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 906, 0, 907, 0, 0, 0, 908, 0, 909,
    0, 0, 0, 0, 910, 0, 911, 912, 0, 0, 913, 0, 914, 0, 915, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 916, 0, 0, 0, 0, 917, 0, 0, 0, 0, 918, 0, 0, 0, 0, 0, 919, 0, 920, 0, 0, 0,
    921, 0, 0, 922, 0, 923, 0, 0, 0, 0, 0, 0, 924, 0, 925, 0, 0, 0, 926, 0, 0, 0, 927, 0, 928, 0, 929, 930, 0, 0, 0, 931,
    0, 0, 932, 0, 933, 0, 0, 0, 0, 0, 0, 934, 0, 935, 0, 0, 0, 936, 0, 0, 0, 937, 0, 0, 0, 938, 0, 939, 0, 940, 0, 941,
    0, 0, 0, 0, 942, 0, 0, 943, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 944, 0, 0, 0, 0, 0, 945,
    0, 946, 0, 0, 0, 947, 0, 948, 0, 0, 0, 0, 949, 0, 950, 951, 0, 952, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 953, 0, 954, 0, 0, 0, 955, 956, 0, 0, 0, 957, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 958, 0, 959, 0, 0, 0, 960, 0, 961, 0, 0, 0, 0, 962, 0, 963, 0, 964, 0, 965, 0, 966, 0, 967, 0, 968, 0, 969, 0, 970, 0,
    971, 0, 0, 0, 0, 0, 0, 972, 0, 973, 0, 974, 0, 975, 0, 976, 0, 0, 977, 0, 0, 0, 978, 0, 979, 0, 980, 0, 981, 0, 982, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 983, 0, 0, 0, 984, 0, 0, 0, 985, 0, 0, 0, 986, 0, 0, 987, 988, 0,
    989, 0, 0, 0, 0, 0, 0, 0, 0, 990, 0, 991, 0, 0, 0, 992, 0, 993, 0, 0, 0, 0, 0, 0, 0, 0, 994, 0, 995, 0, 996, 0,
    0, 0, 0, 0, 0, 997, 0, 0, 0, 0, 998, 0, 999, 0, 1000, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1001, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 1002, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1003, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1004, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 1005, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1006, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1007,
    0, 1008, 0, 0, 0, 1009, 0, 0, 0, 1010, 0, 0, 1011, 0, 0, 0, 1012, 1013, 0, 1014, 0, 0, 1015, 0, 0, 1016, 0, 0, 0, 0, 0, 0,
    1017, 1018, 1019, 0, 1020, 1021, 0, 0, 1022, 0, 1023, 1024, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1025, 0, 0, 1026, 0, 1027, 1028, 0, 1029, 0,
    0, 0, 0, 0, 1030, 0, 0, 1031, 0, 0, 1032, 0, 0, 1033, 0, 1034, 0, 0, 1035, 0, 1036, 0, 1037, 0, 0, 0, 1038, 0, 0, 0, 1039,
};
void recomp_unit_0113_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x089C8000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0113[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_089C8000;
    case 2u: goto L_089C8014;
    case 3u: goto L_089C801C;
    case 4u: goto L_089C8028;
    case 5u: goto L_089C8030;
    case 6u: goto L_089C804C;
    case 7u: goto L_089C807C;
    case 8u: goto L_089C80A8;
    case 9u: goto L_089C80B8;
    case 10u: goto L_089C80C0;
    case 11u: goto L_089C80D4;
    case 12u: goto L_089C80DC;
    case 13u: goto L_089C80F0;
    case 14u: goto L_089C80F8;
    case 15u: goto L_089C80FC;
    case 16u: goto L_089C8104;
    case 17u: goto L_089C810C;
    case 18u: goto L_089C8114;
    case 19u: goto L_089C811C;
    case 20u: goto L_089C8130;
    case 21u: goto L_089C814C;
    case 22u: goto L_089C816C;
    case 23u: goto L_089C8174;
    case 24u: goto L_089C8180;
    case 25u: goto L_089C818C;
    case 26u: goto L_089C8194;
    case 27u: goto L_089C819C;
    case 28u: goto L_089C81A4;
    case 29u: goto L_089C81A8;
    case 30u: goto L_089C81B0;
    case 31u: goto L_089C81BC;
    case 32u: goto L_089C81C4;
    case 33u: goto L_089C81E0;
    case 34u: goto L_089C81E8;
    case 35u: goto L_089C81FC;
    case 36u: goto L_089C820C;
    case 37u: goto L_089C821C;
    case 38u: goto L_089C8224;
    case 39u: goto L_089C822C;
    case 40u: goto L_089C8230;
    case 41u: goto L_089C8240;
    case 42u: goto L_089C824C;
    case 43u: goto L_089C8254;
    case 44u: goto L_089C825C;
    case 45u: goto L_089C8264;
    case 46u: goto L_089C8274;
    case 47u: goto L_089C828C;
    case 48u: goto L_089C82A4;
    case 49u: goto L_089C82B4;
    case 50u: goto L_089C82C0;
    case 51u: goto L_089C82CC;
    case 52u: goto L_089C82D8;
    case 53u: goto L_089C82E4;
    case 54u: goto L_089C82F0;
    case 55u: goto L_089C82F8;
    case 56u: goto L_089C8300;
    case 57u: goto L_089C832C;
    case 58u: goto L_089C8344;
    case 59u: goto L_089C835C;
    case 60u: goto L_089C8380;
    case 61u: goto L_089C838C;
    case 62u: goto L_089C8394;
    case 63u: goto L_089C8398;
    case 64u: goto L_089C83A4;
    case 65u: goto L_089C83AC;
    case 66u: goto L_089C83B4;
    case 67u: goto L_089C83C8;
    case 68u: goto L_089C83D8;
    case 69u: goto L_089C83E8;
    case 70u: goto L_089C83F0;
    case 71u: goto L_089C83F8;
    case 72u: goto L_089C83FC;
    case 73u: goto L_089C840C;
    case 74u: goto L_089C8418;
    case 75u: goto L_089C8420;
    case 76u: goto L_089C8428;
    case 77u: goto L_089C8430;
    case 78u: goto L_089C8440;
    case 79u: goto L_089C8458;
    case 80u: goto L_089C846C;
    case 81u: goto L_089C8478;
    case 82u: goto L_089C8480;
    case 83u: goto L_089C849C;
    case 84u: goto L_089C84A4;
    case 85u: goto L_089C84BC;
    case 86u: goto L_089C8524;
    case 87u: goto L_089C8530;
    case 88u: goto L_089C8538;
    case 89u: goto L_089C853C;
    case 90u: goto L_089C854C;
    case 91u: goto L_089C855C;
    case 92u: goto L_089C856C;
    case 93u: goto L_089C858C;
    case 94u: goto L_089C85AC;
    case 95u: goto L_089C85B4;
    case 96u: goto L_089C85C8;
    case 97u: goto L_089C85FC;
    case 98u: goto L_089C8604;
    case 99u: goto L_089C860C;
    case 100u: goto L_089C8614;
    case 101u: goto L_089C861C;
    case 102u: goto L_089C8624;
    case 103u: goto L_089C862C;
    case 104u: goto L_089C8640;
    case 105u: goto L_089C867C;
    case 106u: goto L_089C8688;
    case 107u: goto L_089C8690;
    case 108u: goto L_089C86A8;
    case 109u: goto L_089C86C8;
    case 110u: goto L_089C86E8;
    case 111u: goto L_089C86F0;
    case 112u: goto L_089C86F8;
    case 113u: goto L_089C8700;
    case 114u: goto L_089C8708;
    case 115u: goto L_089C8710;
    case 116u: goto L_089C8718;
    case 117u: goto L_089C8730;
    case 118u: goto L_089C8734;
    case 119u: goto L_089C875C;
    case 120u: goto L_089C8768;
    case 121u: goto L_089C8770;
    case 122u: goto L_089C8788;
    case 123u: goto L_089C878C;
    case 124u: goto L_089C87A8;
    case 125u: goto L_089C87C0;
    case 126u: goto L_089C87D8;
    case 127u: goto L_089C87F4;
    case 128u: goto L_089C8830;
    case 129u: goto L_089C8844;
    case 130u: goto L_089C8850;
    case 131u: goto L_089C8888;
    case 132u: goto L_089C88B0;
    case 133u: goto L_089C88C0;
    case 134u: goto L_089C88C8;
    case 135u: goto L_089C88D8;
    case 136u: goto L_089C88F8;
    case 137u: goto L_089C8950;
    case 138u: goto L_089C8958;
    case 139u: goto L_089C8960;
    case 140u: goto L_089C896C;
    case 141u: goto L_089C8980;
    case 142u: goto L_089C89AC;
    case 143u: goto L_089C89B4;
    case 144u: goto L_089C89BC;
    case 145u: goto L_089C89CC;
    case 146u: goto L_089C89DC;
    case 147u: goto L_089C89E8;
    case 148u: goto L_089C89EC;
    case 149u: goto L_089C89F8;
    case 150u: goto L_089C8A00;
    case 151u: goto L_089C8A14;
    case 152u: goto L_089C8A1C;
    case 153u: goto L_089C8A34;
    case 154u: goto L_089C8A3C;
    case 155u: goto L_089C8A4C;
    case 156u: goto L_089C8A5C;
    case 157u: goto L_089C8A68;
    case 158u: goto L_089C8A78;
    case 159u: goto L_089C8A88;
    case 160u: goto L_089C8A90;
    case 161u: goto L_089C8AA0;
    case 162u: goto L_089C8AAC;
    case 163u: goto L_089C8AB4;
    case 164u: goto L_089C8AC0;
    case 165u: goto L_089C8ACC;
    case 166u: goto L_089C8AD4;
    case 167u: goto L_089C8ADC;
    case 168u: goto L_089C8AE8;
    case 169u: goto L_089C8AF0;
    case 170u: goto L_089C8AFC;
    case 171u: goto L_089C8B0C;
    case 172u: goto L_089C8B3C;
    case 173u: goto L_089C8B48;
    case 174u: goto L_089C8B50;
    case 175u: goto L_089C8B58;
    case 176u: goto L_089C8B60;
    case 177u: goto L_089C8B68;
    case 178u: goto L_089C8B70;
    case 179u: goto L_089C8B78;
    case 180u: goto L_089C8B80;
    case 181u: goto L_089C8B88;
    case 182u: goto L_089C8B90;
    case 183u: goto L_089C8B98;
    case 184u: goto L_089C8BA0;
    case 185u: goto L_089C8BA8;
    case 186u: goto L_089C8BB0;
    case 187u: goto L_089C8BB8;
    case 188u: goto L_089C8BC0;
    case 189u: goto L_089C8BC8;
    case 190u: goto L_089C8BD0;
    case 191u: goto L_089C8BD8;
    case 192u: goto L_089C8BE0;
    case 193u: goto L_089C8BE8;
    case 194u: goto L_089C8BF0;
    case 195u: goto L_089C8BF8;
    case 196u: goto L_089C8C00;
    case 197u: goto L_089C8C08;
    case 198u: goto L_089C8C10;
    case 199u: goto L_089C8C18;
    case 200u: goto L_089C8C20;
    case 201u: goto L_089C8C24;
    case 202u: goto L_089C8C2C;
    case 203u: goto L_089C8C38;
    case 204u: goto L_089C8C40;
    case 205u: goto L_089C8C48;
    case 206u: goto L_089C8C50;
    case 207u: goto L_089C8C58;
    case 208u: goto L_089C8C60;
    case 209u: goto L_089C8C68;
    case 210u: goto L_089C8C70;
    case 211u: goto L_089C8C78;
    case 212u: goto L_089C8C80;
    case 213u: goto L_089C8C88;
    case 214u: goto L_089C8C90;
    case 215u: goto L_089C8C98;
    case 216u: goto L_089C8CA0;
    case 217u: goto L_089C8CA8;
    case 218u: goto L_089C8CB0;
    case 219u: goto L_089C8CB8;
    case 220u: goto L_089C8CC0;
    case 221u: goto L_089C8CC8;
    case 222u: goto L_089C8CD0;
    case 223u: goto L_089C8CD8;
    case 224u: goto L_089C8CE0;
    case 225u: goto L_089C8CE8;
    case 226u: goto L_089C8CF0;
    case 227u: goto L_089C8CF8;
    case 228u: goto L_089C8D00;
    case 229u: goto L_089C8D08;
    case 230u: goto L_089C8D0C;
    case 231u: goto L_089C8D14;
    case 232u: goto L_089C8D20;
    case 233u: goto L_089C8D28;
    case 234u: goto L_089C8D2C;
    case 235u: goto L_089C8D34;
    case 236u: goto L_089C8DAC;
    case 237u: goto L_089C8DB8;
    case 238u: goto L_089C8DC0;
    case 239u: goto L_089C8DC8;
    case 240u: goto L_089C8DD0;
    case 241u: goto L_089C8DD8;
    case 242u: goto L_089C8DDC;
    case 243u: goto L_089C8DEC;
    case 244u: goto L_089C8DFC;
    case 245u: goto L_089C8E08;
    case 246u: goto L_089C8E10;
    case 247u: goto L_089C8E18;
    case 248u: goto L_089C8E1C;
    case 249u: goto L_089C8E24;
    case 250u: goto L_089C8E5C;
    case 251u: goto L_089C8E64;
    case 252u: goto L_089C8E70;
    case 253u: goto L_089C8E80;
    case 254u: goto L_089C8E8C;
    case 255u: goto L_089C8E98;
    case 256u: goto L_089C8EB0;
    case 257u: goto L_089C8EB8;
    case 258u: goto L_089C8EC0;
    case 259u: goto L_089C8EC8;
    case 260u: goto L_089C8ECC;
    case 261u: goto L_089C8EEC;
    case 262u: goto L_089C8F20;
    case 263u: goto L_089C8F30;
    case 264u: goto L_089C8F38;
    case 265u: goto L_089C8F48;
    case 266u: goto L_089C8F50;
    case 267u: goto L_089C8F60;
    case 268u: goto L_089C8F70;
    case 269u: goto L_089C8F84;
    case 270u: goto L_089C8F8C;
    case 271u: goto L_089C8F94;
    case 272u: goto L_089C8FA4;
    case 273u: goto L_089C8FB8;
    case 274u: goto L_089C8FC0;
    case 275u: goto L_089C8FC4;
    case 276u: goto L_089C8FD4;
    case 277u: goto L_089C8FEC;
    case 278u: goto L_089C8FF8;
    case 279u: goto L_089C9000;
    case 280u: goto L_089C9010;
    case 281u: goto L_089C9018;
    case 282u: goto L_089C902C;
    case 283u: goto L_089C9034;
    case 284u: goto L_089C9038;
    case 285u: goto L_089C9040;
    case 286u: goto L_089C9048;
    case 287u: goto L_089C9050;
    case 288u: goto L_089C905C;
    case 289u: goto L_089C9060;
    case 290u: goto L_089C9074;
    case 291u: goto L_089C9084;
    case 292u: goto L_089C9090;
    case 293u: goto L_089C909C;
    case 294u: goto L_089C90B8;
    case 295u: goto L_089C90C0;
    case 296u: goto L_089C90C8;
    case 297u: goto L_089C90D0;
    case 298u: goto L_089C90D4;
    case 299u: goto L_089C90FC;
    case 300u: goto L_089C9110;
    case 301u: goto L_089C9118;
    case 302u: goto L_089C9130;
    case 303u: goto L_089C9144;
    case 304u: goto L_089C9158;
    case 305u: goto L_089C916C;
    case 306u: goto L_089C9180;
    case 307u: goto L_089C9194;
    case 308u: goto L_089C91A8;
    case 309u: goto L_089C91BC;
    case 310u: goto L_089C91D0;
    case 311u: goto L_089C91E4;
    case 312u: goto L_089C91F8;
    case 313u: goto L_089C920C;
    case 314u: goto L_089C9220;
    case 315u: goto L_089C9234;
    case 316u: goto L_089C9248;
    case 317u: goto L_089C925C;
    case 318u: goto L_089C9270;
    case 319u: goto L_089C9278;
    case 320u: goto L_089C9284;
    case 321u: goto L_089C928C;
    case 322u: goto L_089C9294;
    case 323u: goto L_089C92AC;
    case 324u: goto L_089C92C0;
    case 325u: goto L_089C92D4;
    case 326u: goto L_089C92E8;
    case 327u: goto L_089C92FC;
    case 328u: goto L_089C9310;
    case 329u: goto L_089C9324;
    case 330u: goto L_089C9338;
    case 331u: goto L_089C934C;
    case 332u: goto L_089C9360;
    case 333u: goto L_089C9374;
    case 334u: goto L_089C9388;
    case 335u: goto L_089C939C;
    case 336u: goto L_089C93B0;
    case 337u: goto L_089C93C4;
    case 338u: goto L_089C93D8;
    case 339u: goto L_089C93EC;
    case 340u: goto L_089C93F4;
    case 341u: goto L_089C9400;
    case 342u: goto L_089C940C;
    case 343u: goto L_089C9424;
    case 344u: goto L_089C942C;
    case 345u: goto L_089C9434;
    case 346u: goto L_089C9440;
    case 347u: goto L_089C9450;
    case 348u: goto L_089C945C;
    case 349u: goto L_089C949C;
    case 350u: goto L_089C94B4;
    case 351u: goto L_089C94BC;
    case 352u: goto L_089C94C4;
    case 353u: goto L_089C94D8;
    case 354u: goto L_089C94E0;
    case 355u: goto L_089C94E8;
    case 356u: goto L_089C94F4;
    case 357u: goto L_089C94FC;
    case 358u: goto L_089C9504;
    case 359u: goto L_089C950C;
    case 360u: goto L_089C9510;
    case 361u: goto L_089C9518;
    case 362u: goto L_089C95DC;
    case 363u: goto L_089C9638;
    case 364u: goto L_089C9640;
    case 365u: goto L_089C9648;
    case 366u: goto L_089C9654;
    case 367u: goto L_089C9668;
    case 368u: goto L_089C96B0;
    case 369u: goto L_089C96C8;
    case 370u: goto L_089C96D0;
    case 371u: goto L_089C96E0;
    case 372u: goto L_089C96E8;
    case 373u: goto L_089C96F0;
    case 374u: goto L_089C96F8;
    case 375u: goto L_089C9704;
    case 376u: goto L_089C970C;
    case 377u: goto L_089C971C;
    case 378u: goto L_089C9724;
    case 379u: goto L_089C972C;
    case 380u: goto L_089C9730;
    case 381u: goto L_089C973C;
    case 382u: goto L_089C9748;
    case 383u: goto L_089C9774;
    case 384u: goto L_089C9784;
    case 385u: goto L_089C978C;
    case 386u: goto L_089C9794;
    case 387u: goto L_089C979C;
    case 388u: goto L_089C97B4;
    case 389u: goto L_089C97E4;
    case 390u: goto L_089C9820;
    case 391u: goto L_089C9828;
    case 392u: goto L_089C9834;
    case 393u: goto L_089C9848;
    case 394u: goto L_089C9854;
    case 395u: goto L_089C9884;
    case 396u: goto L_089C988C;
    case 397u: goto L_089C9894;
    case 398u: goto L_089C98A0;
    case 399u: goto L_089C98A8;
    case 400u: goto L_089C98B0;
    case 401u: goto L_089C98BC;
    case 402u: goto L_089C98D0;
    case 403u: goto L_089C98D8;
    case 404u: goto L_089C98E0;
    case 405u: goto L_089C98E8;
    case 406u: goto L_089C98F0;
    case 407u: goto L_089C98F8;
    case 408u: goto L_089C9900;
    case 409u: goto L_089C9908;
    case 410u: goto L_089C9914;
    case 411u: goto L_089C991C;
    case 412u: goto L_089C9920;
    case 413u: goto L_089C992C;
    case 414u: goto L_089C9934;
    case 415u: goto L_089C993C;
    case 416u: goto L_089C9980;
    case 417u: goto L_089C998C;
    case 418u: goto L_089C99A0;
    case 419u: goto L_089C99A8;
    case 420u: goto L_089C99B0;
    case 421u: goto L_089C99C4;
    case 422u: goto L_089C99EC;
    case 423u: goto L_089C99F4;
    case 424u: goto L_089C99F8;
    case 425u: goto L_089C9A00;
    case 426u: goto L_089C9A0C;
    case 427u: goto L_089C9A14;
    case 428u: goto L_089C9A24;
    case 429u: goto L_089C9A3C;
    case 430u: goto L_089C9A44;
    case 431u: goto L_089C9A58;
    case 432u: goto L_089C9A74;
    case 433u: goto L_089C9A88;
    case 434u: goto L_089C9A94;
    case 435u: goto L_089C9A9C;
    case 436u: goto L_089C9AA0;
    case 437u: goto L_089C9AA8;
    case 438u: goto L_089C9AB8;
    case 439u: goto L_089C9AC4;
    case 440u: goto L_089C9ACC;
    case 441u: goto L_089C9AD4;
    case 442u: goto L_089C9AE4;
    case 443u: goto L_089C9B0C;
    case 444u: goto L_089C9B1C;
    case 445u: goto L_089C9B2C;
    case 446u: goto L_089C9B3C;
    case 447u: goto L_089C9B50;
    case 448u: goto L_089C9B58;
    case 449u: goto L_089C9B60;
    case 450u: goto L_089C9B74;
    case 451u: goto L_089C9B7C;
    case 452u: goto L_089C9B84;
    case 453u: goto L_089C9B8C;
    case 454u: goto L_089C9B94;
    case 455u: goto L_089C9B9C;
    case 456u: goto L_089C9BA0;
    case 457u: goto L_089C9BAC;
    case 458u: goto L_089C9BBC;
    case 459u: goto L_089C9BC4;
    case 460u: goto L_089C9BCC;
    case 461u: goto L_089C9BE0;
    case 462u: goto L_089C9BE8;
    case 463u: goto L_089C9BF4;
    case 464u: goto L_089C9BF8;
    case 465u: goto L_089C9C04;
    case 466u: goto L_089C9C0C;
    case 467u: goto L_089C9C18;
    case 468u: goto L_089C9C20;
    case 469u: goto L_089C9C28;
    case 470u: goto L_089C9C30;
    case 471u: goto L_089C9C38;
    case 472u: goto L_089C9C40;
    case 473u: goto L_089C9C44;
    case 474u: goto L_089C9C50;
    case 475u: goto L_089C9C58;
    case 476u: goto L_089C9C60;
    case 477u: goto L_089C9C74;
    case 478u: goto L_089C9C8C;
    case 479u: goto L_089C9C9C;
    case 480u: goto L_089C9CD0;
    case 481u: goto L_089C9CDC;
    case 482u: goto L_089C9CE8;
    case 483u: goto L_089C9CF4;
    case 484u: goto L_089C9D04;
    case 485u: goto L_089C9D0C;
    case 486u: goto L_089C9D14;
    case 487u: goto L_089C9D24;
    case 488u: goto L_089C9D34;
    case 489u: goto L_089C9D4C;
    case 490u: goto L_089C9D54;
    case 491u: goto L_089C9D68;
    case 492u: goto L_089C9D84;
    case 493u: goto L_089C9D98;
    case 494u: goto L_089C9DA4;
    case 495u: goto L_089C9DAC;
    case 496u: goto L_089C9DB0;
    case 497u: goto L_089C9DB8;
    case 498u: goto L_089C9DC8;
    case 499u: goto L_089C9DD4;
    case 500u: goto L_089C9DDC;
    case 501u: goto L_089C9DE4;
    case 502u: goto L_089C9DF4;
    case 503u: goto L_089C9E1C;
    case 504u: goto L_089C9E2C;
    case 505u: goto L_089C9E3C;
    case 506u: goto L_089C9E4C;
    case 507u: goto L_089C9E60;
    case 508u: goto L_089C9E68;
    case 509u: goto L_089C9E70;
    case 510u: goto L_089C9E84;
    case 511u: goto L_089C9E8C;
    case 512u: goto L_089C9E94;
    case 513u: goto L_089C9E9C;
    case 514u: goto L_089C9EA4;
    case 515u: goto L_089C9EAC;
    case 516u: goto L_089C9EB0;
    case 517u: goto L_089C9EBC;
    case 518u: goto L_089C9ECC;
    case 519u: goto L_089C9ED4;
    case 520u: goto L_089C9EDC;
    case 521u: goto L_089C9EF0;
    case 522u: goto L_089C9F5C;
    case 523u: goto L_089C9F70;
    case 524u: goto L_089C9F74;
    case 525u: goto L_089C9F7C;
    case 526u: goto L_089C9F90;
    case 527u: goto L_089C9FC4;
    case 528u: goto L_089C9FDC;
    case 529u: goto L_089C9FEC;
    case 530u: goto L_089C9FF4;
    case 531u: goto L_089C9FFC;
    case 532u: goto L_089CA004;
    case 533u: goto L_089CA014;
    case 534u: goto L_089CA038;
    case 535u: goto L_089CA044;
    case 536u: goto L_089CA04C;
    case 537u: goto L_089CA058;
    case 538u: goto L_089CA060;
    case 539u: goto L_089CA068;
    case 540u: goto L_089CA070;
    case 541u: goto L_089CA078;
    case 542u: goto L_089CA098;
    case 543u: goto L_089CA0A0;
    case 544u: goto L_089CA0A8;
    case 545u: goto L_089CA0E0;
    case 546u: goto L_089CA0E8;
    case 547u: goto L_089CA0F8;
    case 548u: goto L_089CA114;
    case 549u: goto L_089CA12C;
    case 550u: goto L_089CA148;
    case 551u: goto L_089CA158;
    case 552u: goto L_089CA194;
    case 553u: goto L_089CA198;
    case 554u: goto L_089CA1C0;
    case 555u: goto L_089CA1C8;
    case 556u: goto L_089CA1DC;
    case 557u: goto L_089CA1EC;
    case 558u: goto L_089CA1F4;
    case 559u: goto L_089CA208;
    case 560u: goto L_089CA22C;
    case 561u: goto L_089CA234;
    case 562u: goto L_089CA244;
    case 563u: goto L_089CA250;
    case 564u: goto L_089CA258;
    case 565u: goto L_089CA260;
    case 566u: goto L_089CA268;
    case 567u: goto L_089CA28C;
    case 568u: goto L_089CA294;
    case 569u: goto L_089CA29C;
    case 570u: goto L_089CA2A8;
    case 571u: goto L_089CA2B0;
    case 572u: goto L_089CA2B8;
    case 573u: goto L_089CA2C0;
    case 574u: goto L_089CA2CC;
    case 575u: goto L_089CA2D4;
    case 576u: goto L_089CA2DC;
    case 577u: goto L_089CA2E4;
    case 578u: goto L_089CA2EC;
    case 579u: goto L_089CA2F4;
    case 580u: goto L_089CA2FC;
    case 581u: goto L_089CA308;
    case 582u: goto L_089CA310;
    case 583u: goto L_089CA318;
    case 584u: goto L_089CA320;
    case 585u: goto L_089CA328;
    case 586u: goto L_089CA330;
    case 587u: goto L_089CA338;
    case 588u: goto L_089CA344;
    case 589u: goto L_089CA34C;
    case 590u: goto L_089CA354;
    case 591u: goto L_089CA35C;
    case 592u: goto L_089CA364;
    case 593u: goto L_089CA36C;
    case 594u: goto L_089CA374;
    case 595u: goto L_089CA37C;
    case 596u: goto L_089CA384;
    case 597u: goto L_089CA38C;
    case 598u: goto L_089CA39C;
    case 599u: goto L_089CA3AC;
    case 600u: goto L_089CA3C4;
    case 601u: goto L_089CA3CC;
    case 602u: goto L_089CA3D4;
    case 603u: goto L_089CA3DC;
    case 604u: goto L_089CA3E4;
    case 605u: goto L_089CA40C;
    case 606u: goto L_089CA420;
    case 607u: goto L_089CA434;
    case 608u: goto L_089CA444;
    case 609u: goto L_089CA448;
    case 610u: goto L_089CA450;
    case 611u: goto L_089CA460;
    case 612u: goto L_089CA464;
    case 613u: goto L_089CA480;
    case 614u: goto L_089CA48C;
    case 615u: goto L_089CA494;
    case 616u: goto L_089CA49C;
    case 617u: goto L_089CA4B4;
    case 618u: goto L_089CA4BC;
    case 619u: goto L_089CA4C4;
    case 620u: goto L_089CA4CC;
    case 621u: goto L_089CA4DC;
    case 622u: goto L_089CA4FC;
    case 623u: goto L_089CA518;
    case 624u: goto L_089CA52C;
    case 625u: goto L_089CA534;
    case 626u: goto L_089CA53C;
    case 627u: goto L_089CA540;
    case 628u: goto L_089CA58C;
    case 629u: goto L_089CA594;
    case 630u: goto L_089CA59C;
    case 631u: goto L_089CA5D4;
    case 632u: goto L_089CA5F0;
    case 633u: goto L_089CA5F4;
    case 634u: goto L_089CA604;
    case 635u: goto L_089CA614;
    case 636u: goto L_089CA624;
    case 637u: goto L_089CA62C;
    case 638u: goto L_089CA630;
    case 639u: goto L_089CA638;
    case 640u: goto L_089CA650;
    case 641u: goto L_089CA65C;
    case 642u: goto L_089CA66C;
    case 643u: goto L_089CA674;
    case 644u: goto L_089CA680;
    case 645u: goto L_089CA688;
    case 646u: goto L_089CA6F4;
    case 647u: goto L_089CA700;
    case 648u: goto L_089CA710;
    case 649u: goto L_089CA720;
    case 650u: goto L_089CA730;
    case 651u: goto L_089CA740;
    case 652u: goto L_089CA758;
    case 653u: goto L_089CA780;
    case 654u: goto L_089CA788;
    case 655u: goto L_089CA798;
    case 656u: goto L_089CA7AC;
    case 657u: goto L_089CA7BC;
    case 658u: goto L_089CA7C0;
    case 659u: goto L_089CA7D0;
    case 660u: goto L_089CA7D8;
    case 661u: goto L_089CA7E8;
    case 662u: goto L_089CA814;
    case 663u: goto L_089CA828;
    case 664u: goto L_089CA844;
    case 665u: goto L_089CA84C;
    case 666u: goto L_089CA854;
    case 667u: goto L_089CA86C;
    case 668u: goto L_089CA874;
    case 669u: goto L_089CA88C;
    case 670u: goto L_089CA894;
    case 671u: goto L_089CA89C;
    case 672u: goto L_089CA8B0;
    case 673u: goto L_089CA8D4;
    case 674u: goto L_089CA8E8;
    case 675u: goto L_089CA8F8;
    case 676u: goto L_089CA908;
    case 677u: goto L_089CA914;
    case 678u: goto L_089CA920;
    case 679u: goto L_089CA928;
    case 680u: goto L_089CA944;
    case 681u: goto L_089CA94C;
    case 682u: goto L_089CA998;
    case 683u: goto L_089CA9A0;
    case 684u: goto L_089CA9AC;
    case 685u: goto L_089CA9B4;
    case 686u: goto L_089CA9D0;
    case 687u: goto L_089CA9D8;
    case 688u: goto L_089CA9E0;
    case 689u: goto L_089CA9EC;
    case 690u: goto L_089CA9F8;
    case 691u: goto L_089CAA04;
    case 692u: goto L_089CAA0C;
    case 693u: goto L_089CAA10;
    case 694u: goto L_089CAA1C;
    case 695u: goto L_089CAA2C;
    case 696u: goto L_089CAA34;
    case 697u: goto L_089CAA3C;
    case 698u: goto L_089CAA44;
    case 699u: goto L_089CAA4C;
    case 700u: goto L_089CAA5C;
    case 701u: goto L_089CAA60;
    case 702u: goto L_089CAAA8;
    case 703u: goto L_089CAAF4;
    case 704u: goto L_089CAB14;
    case 705u: goto L_089CAB24;
    case 706u: goto L_089CAB30;
    case 707u: goto L_089CAB38;
    case 708u: goto L_089CAB40;
    case 709u: goto L_089CAB48;
    case 710u: goto L_089CAB50;
    case 711u: goto L_089CAB58;
    case 712u: goto L_089CAB60;
    case 713u: goto L_089CAB68;
    case 714u: goto L_089CAB74;
    case 715u: goto L_089CAB80;
    case 716u: goto L_089CAB88;
    case 717u: goto L_089CAB90;
    case 718u: goto L_089CABA0;
    case 719u: goto L_089CABA8;
    case 720u: goto L_089CABB4;
    case 721u: goto L_089CABC0;
    case 722u: goto L_089CABD0;
    case 723u: goto L_089CABD8;
    case 724u: goto L_089CABE0;
    case 725u: goto L_089CABF8;
    case 726u: goto L_089CAC08;
    case 727u: goto L_089CAC18;
    case 728u: goto L_089CAC28;
    case 729u: goto L_089CAC38;
    case 730u: goto L_089CAC48;
    case 731u: goto L_089CAC58;
    case 732u: goto L_089CAC68;
    case 733u: goto L_089CAC70;
    case 734u: goto L_089CAC78;
    case 735u: goto L_089CAC88;
    case 736u: goto L_089CAC90;
    case 737u: goto L_089CAC98;
    case 738u: goto L_089CACA8;
    case 739u: goto L_089CACBC;
    case 740u: goto L_089CACE4;
    case 741u: goto L_089CACF0;
    case 742u: goto L_089CAD00;
    case 743u: goto L_089CAD10;
    case 744u: goto L_089CAD1C;
    case 745u: goto L_089CAD24;
    case 746u: goto L_089CAD38;
    case 747u: goto L_089CAD48;
    case 748u: goto L_089CAD54;
    case 749u: goto L_089CAD60;
    case 750u: goto L_089CAD70;
    case 751u: goto L_089CAD80;
    case 752u: goto L_089CAD98;
    case 753u: goto L_089CADA0;
    case 754u: goto L_089CADB4;
    case 755u: goto L_089CADC4;
    case 756u: goto L_089CADD4;
    case 757u: goto L_089CADE4;
    case 758u: goto L_089CADF4;
    case 759u: goto L_089CADF8;
    case 760u: goto L_089CAE00;
    case 761u: goto L_089CAE08;
    case 762u: goto L_089CAE10;
    case 763u: goto L_089CAE18;
    case 764u: goto L_089CAE20;
    case 765u: goto L_089CAE30;
    case 766u: goto L_089CAE40;
    case 767u: goto L_089CAE64;
    case 768u: goto L_089CAE6C;
    case 769u: goto L_089CAE74;
    case 770u: goto L_089CAE84;
    case 771u: goto L_089CAE90;
    case 772u: goto L_089CAE94;
    case 773u: goto L_089CAEA4;
    case 774u: goto L_089CAEB4;
    case 775u: goto L_089CAEB8;
    case 776u: goto L_089CAEC0;
    case 777u: goto L_089CAED0;
    case 778u: goto L_089CAEE0;
    case 779u: goto L_089CAEF8;
    case 780u: goto L_089CAF00;
    case 781u: goto L_089CAF14;
    case 782u: goto L_089CAF24;
    case 783u: goto L_089CAF28;
    case 784u: goto L_089CAF40;
    case 785u: goto L_089CAF88;
    case 786u: goto L_089CAFA8;
    case 787u: goto L_089CAFB4;
    case 788u: goto L_089CAFBC;
    case 789u: goto L_089CAFCC;
    case 790u: goto L_089CB000;
    case 791u: goto L_089CB040;
    case 792u: goto L_089CB05C;
    case 793u: goto L_089CB068;
    case 794u: goto L_089CB074;
    case 795u: goto L_089CB080;
    case 796u: goto L_089CB084;
    case 797u: goto L_089CB0BC;
    case 798u: goto L_089CB0D0;
    case 799u: goto L_089CB0D8;
    case 800u: goto L_089CB0E4;
    case 801u: goto L_089CB0EC;
    case 802u: goto L_089CB0F8;
    case 803u: goto L_089CB108;
    case 804u: goto L_089CB114;
    case 805u: goto L_089CB11C;
    case 806u: goto L_089CB124;
    case 807u: goto L_089CB130;
    case 808u: goto L_089CB138;
    case 809u: goto L_089CB140;
    case 810u: goto L_089CB14C;
    case 811u: goto L_089CB158;
    case 812u: goto L_089CB164;
    case 813u: goto L_089CB16C;
    case 814u: goto L_089CB17C;
    case 815u: goto L_089CB184;
    case 816u: goto L_089CB190;
    case 817u: goto L_089CB19C;
    case 818u: goto L_089CB1A4;
    case 819u: goto L_089CB1AC;
    case 820u: goto L_089CB1B8;
    case 821u: goto L_089CB1C0;
    case 822u: goto L_089CB1C8;
    case 823u: goto L_089CB1D4;
    case 824u: goto L_089CB1E0;
    case 825u: goto L_089CB1EC;
    case 826u: goto L_089CB1F0;
    case 827u: goto L_089CB22C;
    case 828u: goto L_089CB240;
    case 829u: goto L_089CB248;
    case 830u: goto L_089CB254;
    case 831u: goto L_089CB25C;
    case 832u: goto L_089CB264;
    case 833u: goto L_089CB270;
    case 834u: goto L_089CB278;
    case 835u: goto L_089CB280;
    case 836u: goto L_089CB28C;
    case 837u: goto L_089CB298;
    case 838u: goto L_089CB2A0;
    case 839u: goto L_089CB2A4;
    case 840u: goto L_089CB2E0;
    case 841u: goto L_089CB2F4;
    case 842u: goto L_089CB2FC;
    case 843u: goto L_089CB308;
    case 844u: goto L_089CB310;
    case 845u: goto L_089CB318;
    case 846u: goto L_089CB324;
    case 847u: goto L_089CB32C;
    case 848u: goto L_089CB334;
    case 849u: goto L_089CB340;
    case 850u: goto L_089CB34C;
    case 851u: goto L_089CB354;
    case 852u: goto L_089CB358;
    case 853u: goto L_089CB394;
    case 854u: goto L_089CB3A8;
    case 855u: goto L_089CB3B0;
    case 856u: goto L_089CB3BC;
    case 857u: goto L_089CB3C4;
    case 858u: goto L_089CB3CC;
    case 859u: goto L_089CB3D8;
    case 860u: goto L_089CB3E0;
    case 861u: goto L_089CB3E8;
    case 862u: goto L_089CB3F4;
    case 863u: goto L_089CB400;
    case 864u: goto L_089CB40C;
    case 865u: goto L_089CB410;
    case 866u: goto L_089CB44C;
    case 867u: goto L_089CB460;
    case 868u: goto L_089CB468;
    case 869u: goto L_089CB470;
    case 870u: goto L_089CB484;
    case 871u: goto L_089CB4A4;
    case 872u: goto L_089CB4C4;
    case 873u: goto L_089CB4E0;
    case 874u: goto L_089CB4F0;
    case 875u: goto L_089CB4F8;
    case 876u: goto L_089CB504;
    case 877u: goto L_089CB510;
    case 878u: goto L_089CB518;
    case 879u: goto L_089CB520;
    case 880u: goto L_089CB52C;
    case 881u: goto L_089CB534;
    case 882u: goto L_089CB53C;
    case 883u: goto L_089CB548;
    case 884u: goto L_089CB554;
    case 885u: goto L_089CB560;
    case 886u: goto L_089CB564;
    case 887u: goto L_089CB5A0;
    case 888u: goto L_089CB5B4;
    case 889u: goto L_089CB5BC;
    case 890u: goto L_089CB5C8;
    case 891u: goto L_089CB5D0;
    case 892u: goto L_089CB5E0;
    case 893u: goto L_089CB5E8;
    case 894u: goto L_089CB5F4;
    case 895u: goto L_089CB600;
    case 896u: goto L_089CB608;
    case 897u: goto L_089CB610;
    case 898u: goto L_089CB61C;
    case 899u: goto L_089CB624;
    case 900u: goto L_089CB62C;
    case 901u: goto L_089CB63C;
    case 902u: goto L_089CB644;
    case 903u: goto L_089CB668;
    case 904u: goto L_089CB6D0;
    case 905u: goto L_089CB720;
    case 906u: goto L_089CB75C;
    case 907u: goto L_089CB764;
    case 908u: goto L_089CB774;
    case 909u: goto L_089CB77C;
    case 910u: goto L_089CB790;
    case 911u: goto L_089CB798;
    case 912u: goto L_089CB79C;
    case 913u: goto L_089CB7A8;
    case 914u: goto L_089CB7B0;
    case 915u: goto L_089CB7B8;
    case 916u: goto L_089CB828;
    case 917u: goto L_089CB83C;
    case 918u: goto L_089CB850;
    case 919u: goto L_089CB868;
    case 920u: goto L_089CB870;
    case 921u: goto L_089CB880;
    case 922u: goto L_089CB88C;
    case 923u: goto L_089CB894;
    case 924u: goto L_089CB8B0;
    case 925u: goto L_089CB8B8;
    case 926u: goto L_089CB8C8;
    case 927u: goto L_089CB8D8;
    case 928u: goto L_089CB8E0;
    case 929u: goto L_089CB8E8;
    case 930u: goto L_089CB8EC;
    case 931u: goto L_089CB8FC;
    case 932u: goto L_089CB908;
    case 933u: goto L_089CB910;
    case 934u: goto L_089CB92C;
    case 935u: goto L_089CB934;
    case 936u: goto L_089CB944;
    case 937u: goto L_089CB954;
    case 938u: goto L_089CB964;
    case 939u: goto L_089CB96C;
    case 940u: goto L_089CB974;
    case 941u: goto L_089CB97C;
    case 942u: goto L_089CB990;
    case 943u: goto L_089CB99C;
    case 944u: goto L_089CB9E4;
    case 945u: goto L_089CB9FC;
    case 946u: goto L_089CBA04;
    case 947u: goto L_089CBA14;
    case 948u: goto L_089CBA1C;
    case 949u: goto L_089CBA30;
    case 950u: goto L_089CBA38;
    case 951u: goto L_089CBA3C;
    case 952u: goto L_089CBA44;
    case 953u: goto L_089CBA84;
    case 954u: goto L_089CBA8C;
    case 955u: goto L_089CBA9C;
    case 956u: goto L_089CBAA0;
    case 957u: goto L_089CBAB0;
    case 958u: goto L_089CBB04;
    case 959u: goto L_089CBB0C;
    case 960u: goto L_089CBB1C;
    case 961u: goto L_089CBB24;
    case 962u: goto L_089CBB38;
    case 963u: goto L_089CBB40;
    case 964u: goto L_089CBB48;
    case 965u: goto L_089CBB50;
    case 966u: goto L_089CBB58;
    case 967u: goto L_089CBB60;
    case 968u: goto L_089CBB68;
    case 969u: goto L_089CBB70;
    case 970u: goto L_089CBB78;
    case 971u: goto L_089CBB80;
    case 972u: goto L_089CBB9C;
    case 973u: goto L_089CBBA4;
    case 974u: goto L_089CBBAC;
    case 975u: goto L_089CBBB4;
    case 976u: goto L_089CBBBC;
    case 977u: goto L_089CBBC8;
    case 978u: goto L_089CBBD8;
    case 979u: goto L_089CBBE0;
    case 980u: goto L_089CBBE8;
    case 981u: goto L_089CBBF0;
    case 982u: goto L_089CBBF8;
    case 983u: goto L_089CBC38;
    case 984u: goto L_089CBC48;
    case 985u: goto L_089CBC58;
    case 986u: goto L_089CBC68;
    case 987u: goto L_089CBC74;
    case 988u: goto L_089CBC78;
    case 989u: goto L_089CBC80;
    case 990u: goto L_089CBCA4;
    case 991u: goto L_089CBCAC;
    case 992u: goto L_089CBCBC;
    case 993u: goto L_089CBCC4;
    case 994u: goto L_089CBCE8;
    case 995u: goto L_089CBCF0;
    case 996u: goto L_089CBCF8;
    case 997u: goto L_089CBD14;
    case 998u: goto L_089CBD28;
    case 999u: goto L_089CBD30;
    case 1000u: goto L_089CBD38;
    case 1001u: goto L_089CBD68;
    case 1002u: goto L_089CBD98;
    case 1003u: goto L_089CBDC8;
    case 1004u: goto L_089CBDF8;
    case 1005u: goto L_089CBE24;
    case 1006u: goto L_089CBE50;
    case 1007u: goto L_089CBE7C;
    case 1008u: goto L_089CBE84;
    case 1009u: goto L_089CBE94;
    case 1010u: goto L_089CBEA4;
    case 1011u: goto L_089CBEB0;
    case 1012u: goto L_089CBEC0;
    case 1013u: goto L_089CBEC4;
    case 1014u: goto L_089CBECC;
    case 1015u: goto L_089CBED8;
    case 1016u: goto L_089CBEE4;
    case 1017u: goto L_089CBF00;
    case 1018u: goto L_089CBF04;
    case 1019u: goto L_089CBF08;
    case 1020u: goto L_089CBF10;
    case 1021u: goto L_089CBF14;
    case 1022u: goto L_089CBF20;
    case 1023u: goto L_089CBF28;
    case 1024u: goto L_089CBF2C;
    case 1025u: goto L_089CBF58;
    case 1026u: goto L_089CBF64;
    case 1027u: goto L_089CBF6C;
    case 1028u: goto L_089CBF70;
    case 1029u: goto L_089CBF78;
    case 1030u: goto L_089CBF90;
    case 1031u: goto L_089CBF9C;
    case 1032u: goto L_089CBFA8;
    case 1033u: goto L_089CBFB4;
    case 1034u: goto L_089CBFBC;
    case 1035u: goto L_089CBFC8;
    case 1036u: goto L_089CBFD0;
    case 1037u: goto L_089CBFD8;
    case 1038u: goto L_089CBFE8;
    case 1039u: goto L_089CBFF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_089C8000:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[20] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
    ctx.gpr[22] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 921u, 0x089C7F64u>(ctx, &aot_mem); return;
      }
      goto L_089C8014;
    }
L_089C8014:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C804C;
      }
      goto L_089C801C;
    }
L_089C801C:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x089C8028u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x089C8028u) goto L_089C8028;
    return;
L_089C8028:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C804C;
      }
      goto L_089C8030;
    }
L_089C8030:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089C804Cu);
    ctx.gpr[5] = (0u | 3u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089C804Cu) goto L_089C804C;
    return;
L_089C804C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C807C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_089C8130;
      }
      goto L_089C80A8;
    }
L_089C80A8:
    ctx.gpr[4] = (ctx.gpr[17] << 5u);
    ctx.gpr[16] = (0u + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    goto L_089C80B8;
L_089C80B8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    // nop
      if (branch_taken) {
          goto L_089C80D4;
      }
      goto L_089C80C0;
    }
L_089C80C0:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
        goto L_089C80DC;
    }
    goto L_089C80D4;
L_089C80D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_089C80FC;
      }
      goto L_089C80DC;
    }
L_089C80DC:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
        goto L_089C80F8;
    }
    goto L_089C80F0;
L_089C80F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_089C80FC;
      }
      goto L_089C80F8;
    }
L_089C80F8:
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[16]);
    goto L_089C80FC;
L_089C80FC:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C811C;
      }
      goto L_089C8104;
    }
L_089C8104:
    ctx.gpr[31] = (0x089C810Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 398u, 0x0882B9ECu>(ctx, &aot_mem) && ctx.pc == 0x089C810Cu) goto L_089C810C;
    return;
L_089C810C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C811C;
      }
      goto L_089C8114;
    }
L_089C8114:
    ctx.gpr[31] = (0x089C811Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_089C835C;
L_089C811C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-544));
      if (branch_taken) {
          goto L_089C80B8;
      }
      goto L_089C8130;
    }
L_089C8130:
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
L_089C814C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x089C816Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 20u, 0x089CC31Cu>(ctx, &aot_mem) && ctx.pc == 0x089C816Cu) goto L_089C816C;
    return;
L_089C816C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8194;
      }
      goto L_089C8174;
    }
L_089C8174:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089C8180u);
    ctx.gpr[4] = (0u | 496u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 392u, 0x0882B994u>(ctx, &aot_mem) && ctx.pc == 0x089C8180u) goto L_089C8180;
    return;
L_089C8180:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_089C819C;
      }
      goto L_089C818C;
    }
L_089C818C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C81A8;
      }
      goto L_089C8194;
    }
L_089C8194:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8344;
      }
      goto L_089C819C;
    }
L_089C819C:
    ctx.gpr[31] = (0x089C81A4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 358u, 0x0882B73Cu>(ctx, &aot_mem) && ctx.pc == 0x089C81A4u) goto L_089C81A4;
    return;
L_089C81A4:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_089C81A8;
L_089C81A8:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8344;
      }
      goto L_089C81B0;
    }
L_089C81B0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C81BCu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x089C81BCu) goto L_089C81BC;
    return;
L_089C81BC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C81E0;
      }
      goto L_089C81C4;
    }
L_089C81C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089C81E0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089C81E0u) goto L_089C81E0;
    return;
L_089C81E0:
    ctx.gpr[31] = (0x089C81E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x089C81E8u) goto L_089C81E8;
    return;
L_089C81E8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089C820C;
      }
      goto L_089C81FC;
    }
L_089C81FC:
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_089C820C;
L_089C820C:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[8] = (0u | 3u);
      if (branch_taken) {
          goto L_089C822C;
      }
      goto L_089C821C;
    }
L_089C821C:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089C8230;
      }
      goto L_089C8224;
    }
L_089C8224:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089C8254;
      }
      goto L_089C822C;
    }
L_089C822C:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    goto L_089C8230;
L_089C8230:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(58)));
    ctx.gpr[8] = (ctx.gpr[7] & 8192u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089C824C;
      }
      goto L_089C8240;
    }
L_089C8240:
    ctx.gpr[7] = (ctx.gpr[7] & 16384u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_089C8254;
      }
      goto L_089C824C;
    }
L_089C824C:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_089C8254;
L_089C8254:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
      if (branch_taken) {
          goto L_089C82A4;
      }
      goto L_089C825C;
    }
L_089C825C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089C8274;
      }
      goto L_089C8264;
    }
L_089C8264:
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_089C8274;
L_089C8274:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(58)));
    ctx.gpr[5] = (ctx.gpr[5] & 16384u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C82A4;
      }
      goto L_089C828C;
    }
L_089C828C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (65528u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C8344;
      }
      goto L_089C82A4;
    }
L_089C82A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(194)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089C82F0;
      }
      goto L_089C82B4;
    }
L_089C82B4:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(196)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089C82F0;
      }
      goto L_089C82C0;
    }
L_089C82C0:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(198)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089C82F0;
      }
      goto L_089C82CC;
    }
L_089C82CC:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(200)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089C82F0;
      }
      goto L_089C82D8;
    }
L_089C82D8:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(202)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089C82F0;
      }
      goto L_089C82E4;
    }
L_089C82E4:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(204)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089C82F8;
      }
      goto L_089C82F0;
    }
L_089C82F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_089C82F8;
      }
      goto L_089C82F8;
    }
L_089C82F8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8344;
      }
      goto L_089C8300;
    }
L_089C8300:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2049));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (47747u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4719u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089C832Cu);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 576u, 0x08A66A30u>(ctx, &aot_mem) && ctx.pc == 0x089C832Cu) goto L_089C832C;
    return;
L_089C832C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(236)));
    ctx.gpr[5] = (1024u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    ctx.gpr[31] = (0x089C8344u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 502u, 0x08A663DCu>(ctx, &aot_mem) && ctx.pc == 0x089C8344u) goto L_089C8344;
    return;
L_089C8344:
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
L_089C835C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089C8380u);
    ctx.gpr[4] = (0u | 96u);
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 53u, 0x08AB040Cu>(ctx, &aot_mem) && ctx.pc == 0x089C8380u) goto L_089C8380;
    return;
L_089C8380:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_089C8398;
      }
      goto L_089C838C;
    }
L_089C838C:
    ctx.gpr[31] = (0x089C8394u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 99u, 0x08804C20u>(ctx, &aot_mem) && ctx.pc == 0x089C8394u) goto L_089C8394;
    return;
L_089C8394:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_089C8398;
L_089C8398:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(352));
    ctx.gpr[31] = (0x089C83A4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 7u, 0x08860358u>(ctx, &aot_mem) && ctx.pc == 0x089C83A4u) goto L_089C83A4;
    return;
L_089C83A4:
    ctx.gpr[31] = (0x089C83ACu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x089C83ACu) goto L_089C83AC;
    return;
L_089C83AC:
    ctx.gpr[31] = (0x089C83B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 133u, 0x08AD0A3Cu>(ctx, &aot_mem) && ctx.pc == 0x089C83B4u) goto L_089C83B4;
    return;
L_089C83B4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089C83D8;
      }
      goto L_089C83C8;
    }
L_089C83C8:
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_089C83D8;
L_089C83D8:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[8] = (0u | 3u);
      if (branch_taken) {
          goto L_089C83F8;
      }
      goto L_089C83E8;
    }
L_089C83E8:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089C83FC;
      }
      goto L_089C83F0;
    }
L_089C83F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089C8420;
      }
      goto L_089C83F8;
    }
L_089C83F8:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    goto L_089C83FC;
L_089C83FC:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(58)));
    ctx.gpr[8] = (ctx.gpr[7] & 8192u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089C8418;
      }
      goto L_089C840C;
    }
L_089C840C:
    ctx.gpr[7] = (ctx.gpr[7] & 16384u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_089C8420;
      }
      goto L_089C8418;
    }
L_089C8418:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_089C8420;
L_089C8420:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
      if (branch_taken) {
          goto L_089C846C;
      }
      goto L_089C8428;
    }
L_089C8428:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089C8440;
      }
      goto L_089C8430;
    }
L_089C8430:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089C8440;
L_089C8440:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(58)));
    ctx.gpr[4] = (ctx.gpr[4] & 16384u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C846C;
      }
      goto L_089C8458;
    }
L_089C8458:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (65528u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    goto L_089C846C;
L_089C846C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C8478u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x089C8478u) goto L_089C8478;
    return;
L_089C8478:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C849C;
      }
      goto L_089C8480;
    }
L_089C8480:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089C849Cu);
    ctx.gpr[5] = (0u | 3u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089C849Cu) goto L_089C849C;
    return;
L_089C849C:
    ctx.gpr[31] = (0x089C84A4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x089C84A4u) goto L_089C84A4;
    return;
L_089C84A4:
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
L_089C84BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(400));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[31] = (0x089C8524u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 365u, 0x0889A004u>(ctx, &aot_mem) && ctx.pc == 0x089C8524u) goto L_089C8524;
    return;
L_089C8524:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8538;
      }
      goto L_089C8530;
    }
L_089C8530:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C853C;
      }
      goto L_089C8538;
    }
L_089C8538:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    goto L_089C853C;
L_089C853C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C854C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089C855Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089C855Cu) goto L_089C855C;
    return;
L_089C855C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C856C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C85FC;
      }
      goto L_089C858C;
    }
L_089C858C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7928)));
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C860C;
      }
      goto L_089C85AC;
    }
L_089C85AC:
    ctx.gpr[31] = (0x089C85B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089C85B4u) goto L_089C85B4;
    return;
L_089C85B4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11788)));
    ctx.gpr[31] = (0x089C85C8u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11792)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x089C85C8u) goto L_089C85C8;
    return;
L_089C85C8:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(6900), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] << 6u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11840)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_089C8690;
      }
      goto L_089C85FC;
    }
L_089C85FC:
    ctx.gpr[31] = (0x089C8604u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 759u, 0x08AD3F58u>(ctx, &aot_mem) && ctx.pc == 0x089C8604u) goto L_089C8604;
    return;
L_089C8604:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8690;
      }
      goto L_089C860C;
    }
L_089C860C:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (0u | 1u);
    goto L_089C8614;
L_089C8614:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 8 ? 1u : 0u);
      if (branch_taken) {
          goto L_089C8688;
      }
      goto L_089C861C;
    }
L_089C861C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8688;
      }
      goto L_089C8624;
    }
L_089C8624:
    ctx.gpr[31] = (0x089C862Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089C862Cu) goto L_089C862C;
    return;
L_089C862C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11788)));
    ctx.gpr[31] = (0x089C8640u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11792)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x089C8640u) goto L_089C8640;
    return;
L_089C8640:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(6900), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] << 6u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11840)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x089C867Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_089C94D8;
L_089C867C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8614;
      }
      goto L_089C8688;
    }
L_089C8688:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_089C8690;
      }
      goto L_089C8690;
    }
L_089C8690:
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
L_089C86A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C86F0;
      }
      goto L_089C86C8;
    }
L_089C86C8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7928)));
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C8700;
      }
      goto L_089C86E8;
    }
L_089C86E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8770;
      }
      goto L_089C86F0;
    }
L_089C86F0:
    ctx.gpr[31] = (0x089C86F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 759u, 0x08AD3F58u>(ctx, &aot_mem) && ctx.pc == 0x089C86F8u) goto L_089C86F8;
    return;
L_089C86F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C87A8;
      }
      goto L_089C8700;
    }
L_089C8700:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (0u | 1u);
    goto L_089C8708;
L_089C8708:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 16 ? 1u : 0u);
      if (branch_taken) {
          goto L_089C8768;
      }
      goto L_089C8710;
    }
L_089C8710:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8768;
      }
      goto L_089C8718;
    }
L_089C8718:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(6900)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(6900), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C8734;
      }
      goto L_089C8730;
    }
L_089C8730:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(6900), 0u);
    goto L_089C8734;
L_089C8734:
    ctx.gpr[4] = (ctx.gpr[16] << 6u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11840)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(6900)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x089C875Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_089C94D8;
L_089C875C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8708;
      }
      goto L_089C8768;
    }
L_089C8768:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_089C87A8;
      }
      goto L_089C8770;
    }
L_089C8770:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(6900)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(6900), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C878C;
      }
      goto L_089C8788;
    }
L_089C8788:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(6900), 0u);
    goto L_089C878C;
L_089C878C:
    ctx.gpr[4] = (ctx.gpr[16] << 6u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11840)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(6900)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089C87A8;
L_089C87A8:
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
L_089C87C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x089C87D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089C87D8u) goto L_089C87D8;
    return;
L_089C87D8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11780)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11784)));
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089C87F4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x089C87F4u) goto L_089C87F4;
    return;
L_089C87F4:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[16] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C8830:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[31] = (0x089C8844u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 548u, 0x08A879F4u>(ctx, &aot_mem) && ctx.pc == 0x089C8844u) goto L_089C8844;
    return;
L_089C8844:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C8850:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (16256u << 16u);
    ctx.gpr[31] = (0x089C8888u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x089C8888u) goto L_089C8888;
    return;
L_089C8888:
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[4] = (16042u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 32506u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C88C8;
      }
      goto L_089C88B0;
    }
L_089C88B0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089C88C0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 153u, 0x089CCEE8u>(ctx, &aot_mem) && ctx.pc == 0x089C88C0u) goto L_089C88C0;
    return;
L_089C88C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C88D8;
      }
      goto L_089C88C8;
    }
L_089C88C8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089C88D8u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 57u, 0x089CC704u>(ctx, &aot_mem) && ctx.pc == 0x089C88D8u) goto L_089C88D8;
    return;
L_089C88D8:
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
L_089C88F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[22] = (ctx.gpr[4] << 6u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11788)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11792)));
    ctx.gpr[30] = (0u | 4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    goto L_089C8950;
L_089C8950:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < 8 ? 1u : 0u);
      if (branch_taken) {
          goto L_089C89F8;
      }
      goto L_089C8958;
    }
L_089C8958:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C89F8;
      }
      goto L_089C8960;
    }
L_089C8960:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11840)));
    ctx.gpr[31] = (0x089C896Cu);
    ctx.gpr[23] = (ctx.gpr[4] + ctx.gpr[22]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089C896Cu) goto L_089C896C;
    return;
L_089C896C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x089C8980u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x089C8980u) goto L_089C8980;
    return;
L_089C8980:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089C89EC;
      }
      goto L_089C89AC;
    }
L_089C89AC:
    ctx.gpr[31] = (0x089C89B4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    goto L_089C8B3C;
L_089C89B4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C89EC;
      }
      goto L_089C89BC;
    }
L_089C89BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089C89DC;
      }
      goto L_089C89CC;
    }
L_089C89CC:
    ctx.gpr[4] = (ctx.gpr[23] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089C89DC;
L_089C89DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_089C89EC;
      }
      goto L_089C89E8;
    }
L_089C89E8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    goto L_089C89EC;
L_089C89EC:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_089C8950;
      }
      goto L_089C89F8;
    }
L_089C89F8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089C8A14;
      }
      goto L_089C8A00;
    }
L_089C8A00:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[21] = (0u | 5u);
    ctx.gpr[23] = (0u | 39u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_089C8A1C;
      }
      goto L_089C8A14;
    }
L_089C8A14:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8B0C;
      }
      goto L_089C8A1C;
    }
L_089C8A1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11840)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x089C8A34u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_089C8C2C;
L_089C8A34:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8AFC;
      }
      goto L_089C8A3C;
    }
L_089C8A3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_089C8A5C;
      }
      goto L_089C8A4C;
    }
L_089C8A4C:
    ctx.gpr[6] = (ctx.gpr[20] << 2u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_089C8A5C;
L_089C8A5C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[21];
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C8AFC;
      }
      goto L_089C8A68;
    }
L_089C8A68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_089C8A88;
      }
      goto L_089C8A78;
    }
L_089C8A78:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089C8A88;
L_089C8A88:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089C8AA0;
      }
      goto L_089C8A90;
    }
L_089C8A90:
    ctx.gpr[4] = (ctx.gpr[20] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089C8AA0;
L_089C8AA0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8AFC;
      }
      goto L_089C8AAC;
    }
L_089C8AAC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8AFC;
      }
      goto L_089C8AB4;
    }
L_089C8AB4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(56)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_089C8ACC;
      }
      goto L_089C8AC0;
    }
L_089C8AC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(56)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_089C8ADC;
      }
      goto L_089C8ACC;
    }
L_089C8ACC:
    if (ctx.gpr[6] == ctx.gpr[23]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(56)));
        goto L_089C8AE8;
    }
    goto L_089C8AD4;
L_089C8AD4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8AFC;
      }
      goto L_089C8ADC;
    }
L_089C8ADC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8B0C;
      }
      goto L_089C8AE8;
    }
L_089C8AE8:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_089C8AFC;
      }
      goto L_089C8AF0;
    }
L_089C8AF0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8B0C;
      }
      goto L_089C8AFC;
    }
L_089C8AFC:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089C8A1C;
      }
      goto L_089C8B0C;
    }
L_089C8B0C:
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
L_089C8B3C:
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 18u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8B48;
    }
L_089C8B48:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 19u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8B50;
    }
L_089C8B50:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 20u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8B58;
    }
L_089C8B58:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 21u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8B60;
    }
L_089C8B60:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 31u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8B68;
    }
L_089C8B68:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 32u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8B70;
    }
L_089C8B70:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 35u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8B78;
    }
L_089C8B78:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 36u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8B80;
    }
L_089C8B80:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 39u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8B88;
    }
L_089C8B88:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 40u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8B90;
    }
L_089C8B90:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 43u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8B98;
    }
L_089C8B98:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 44u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8BA0;
    }
L_089C8BA0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 45u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8BA8;
    }
L_089C8BA8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 47u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8BB0;
    }
L_089C8BB0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 48u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8BB8;
    }
L_089C8BB8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 49u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8BC0;
    }
L_089C8BC0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 50u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8BC8;
    }
L_089C8BC8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 51u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8BD0;
    }
L_089C8BD0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 55u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8BD8;
    }
L_089C8BD8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 57u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8BE0;
    }
L_089C8BE0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 59u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8BE8;
    }
L_089C8BE8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 60u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8BF0;
    }
L_089C8BF0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 62u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8BF8;
    }
L_089C8BF8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 64u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8C00;
    }
L_089C8C00:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 65u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8C08;
    }
L_089C8C08:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 70u);
      if (branch_taken) {
          goto L_089C8C18;
      }
      goto L_089C8C10;
    }
L_089C8C10:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C8C20;
      }
      goto L_089C8C18;
    }
L_089C8C18:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089C8C24;
      }
      goto L_089C8C20;
    }
L_089C8C20:
    ctx.gpr[2] = (0u | 0u);
    goto L_089C8C24;
L_089C8C24:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C8C2C:
    ctx.gpr[5] = (0u | 24u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 25u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8C38;
    }
L_089C8C38:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 26u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8C40;
    }
L_089C8C40:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 27u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8C48;
    }
L_089C8C48:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 28u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8C50;
    }
L_089C8C50:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 29u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8C58;
    }
L_089C8C58:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 30u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8C60;
    }
L_089C8C60:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 33u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8C68;
    }
L_089C8C68:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 34u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8C70;
    }
L_089C8C70:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 37u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8C78;
    }
L_089C8C78:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 38u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8C80;
    }
L_089C8C80:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 41u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8C88;
    }
L_089C8C88:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 42u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8C90;
    }
L_089C8C90:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 46u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8C98;
    }
L_089C8C98:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 52u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8CA0;
    }
L_089C8CA0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 53u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8CA8;
    }
L_089C8CA8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 54u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8CB0;
    }
L_089C8CB0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 56u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8CB8;
    }
L_089C8CB8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 58u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8CC0;
    }
L_089C8CC0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 61u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8CC8;
    }
L_089C8CC8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 63u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8CD0;
    }
L_089C8CD0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 66u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8CD8;
    }
L_089C8CD8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 67u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8CE0;
    }
L_089C8CE0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 68u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8CE8;
    }
L_089C8CE8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 69u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8CF0;
    }
L_089C8CF0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 71u);
      if (branch_taken) {
          goto L_089C8D00;
      }
      goto L_089C8CF8;
    }
L_089C8CF8:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C8D08;
      }
      goto L_089C8D00;
    }
L_089C8D00:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089C8D0C;
      }
      goto L_089C8D08;
    }
L_089C8D08:
    ctx.gpr[2] = (0u | 0u);
    goto L_089C8D0C;
L_089C8D0C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C8D14:
    ctx.gpr[5] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C8D28;
      }
      goto L_089C8D20;
    }
L_089C8D20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089C8D2C;
      }
      goto L_089C8D28;
    }
L_089C8D28:
    ctx.gpr[2] = (0u | 0u);
    goto L_089C8D2C;
L_089C8D2C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C8D34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), 0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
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
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[31] = (0x089C8DACu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 287u, 0x08891DD4u>(ctx, &aot_mem) && ctx.pc == 0x089C8DACu) goto L_089C8DAC;
    return;
L_089C8DAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8DD0;
      }
      goto L_089C8DB8;
    }
L_089C8DB8:
    ctx.gpr[31] = (0x089C8DC0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(78)));
    goto L_089C8DEC;
L_089C8DC0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C8DD8;
      }
      goto L_089C8DC8;
    }
L_089C8DC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C8DDC;
      }
      goto L_089C8DD0;
    }
L_089C8DD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C8DDC;
      }
      goto L_089C8DD8;
    }
L_089C8DD8:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    goto L_089C8DDC;
L_089C8DDC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C8DEC:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C8E10;
      }
      goto L_089C8DFC;
    }
L_089C8DFC:
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C8E18;
      }
      goto L_089C8E08;
    }
L_089C8E08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089C8E1C;
      }
      goto L_089C8E10;
    }
L_089C8E10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089C8E1C;
      }
      goto L_089C8E18;
    }
L_089C8E18:
    ctx.gpr[2] = (0u | 0u);
    goto L_089C8E1C;
L_089C8E1C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C8E24:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    goto L_089C8E5C;
L_089C8E5C:
    ctx.gpr[31] = (0x089C8E64u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 407u, 0x08ADD848u>(ctx, &aot_mem) && ctx.pc == 0x089C8E64u) goto L_089C8E64;
    return;
L_089C8E64:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[2]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8EC8;
      }
      goto L_089C8E70;
    }
L_089C8E70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089C8EC0;
      }
      goto L_089C8E80;
    }
L_089C8E80:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089C8E8Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 71u, 0x08ADC4D0u>(ctx, &aot_mem) && ctx.pc == 0x089C8E8Cu) goto L_089C8E8C;
    return;
L_089C8E8C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8EC0;
      }
      goto L_089C8E98;
    }
L_089C8E98:
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x089C8EB0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 38u, 0x08824354u>(ctx, &aot_mem) && ctx.pc == 0x089C8EB0u) goto L_089C8EB0;
    return;
L_089C8EB0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8EC0;
      }
      goto L_089C8EB8;
    }
L_089C8EB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C8ECC;
      }
      goto L_089C8EC0;
    }
L_089C8EC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089C8E5C;
      }
      goto L_089C8EC8;
    }
L_089C8EC8:
    ctx.gpr[2] = (0u | 1u);
    goto L_089C8ECC;
L_089C8ECC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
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
L_089C8EEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8F38;
      }
      goto L_089C8F20;
    }
L_089C8F20:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4242)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C8F38;
      }
      goto L_089C8F30;
    }
L_089C8F30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C90D4;
      }
      goto L_089C8F38;
    }
L_089C8F38:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9656)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9660)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_089C8FD4;
      }
      goto L_089C8F48;
    }
L_089C8F48:
    ctx.gpr[20] = (0u | 65535u);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(17));
    goto L_089C8F50;
L_089C8F50:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
        goto L_089C8F84;
    }
    goto L_089C8F60;
L_089C8F60:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089C8F70u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089C8F70u) goto L_089C8F70;
    return;
L_089C8F70:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    goto L_089C8F84;
L_089C8F84:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_089C8FC4;
      }
      goto L_089C8F8C;
    }
L_089C8F8C:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(182)));
        goto L_089C8FB8;
    }
    goto L_089C8F94;
L_089C8F94:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089C8FA4u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089C8FA4u) goto L_089C8FA4;
    return;
L_089C8FA4:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(17)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(182)));
    goto L_089C8FB8;
L_089C8FB8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C8FC4;
      }
      goto L_089C8FC0;
    }
L_089C8FC0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    goto L_089C8FC4;
L_089C8FC4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9660)));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089C8F50;
      }
      goto L_089C8FD4;
    }
L_089C8FD4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[20] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_089C9074;
      }
      goto L_089C8FEC;
    }
L_089C8FEC:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[20])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[21] = (ctx.lo);
    goto L_089C8FF8;
L_089C8FF8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) < 0;
    // nop
      if (branch_taken) {
          goto L_089C9010;
      }
      goto L_089C9000;
    }
L_089C9000:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
        goto L_089C9018;
    }
    goto L_089C9010;
L_089C9010:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (0u | 0u);
      if (branch_taken) {
          goto L_089C9038;
      }
      goto L_089C9018;
    }
L_089C9018:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
        goto L_089C9034;
    }
    goto L_089C902C;
L_089C902C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (0u | 0u);
      if (branch_taken) {
          goto L_089C9038;
      }
      goto L_089C9034;
    }
L_089C9034:
    ctx.gpr[22] = (ctx.gpr[22] + ctx.gpr[21]);
    goto L_089C9038;
L_089C9038:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9060;
      }
      goto L_089C9040;
    }
L_089C9040:
    ctx.gpr[31] = (0x089C9048u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089C9048u) goto L_089C9048;
    return;
L_089C9048:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9060;
      }
      goto L_089C9050;
    }
L_089C9050:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9060;
      }
      goto L_089C905C;
    }
L_089C905C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    goto L_089C9060;
L_089C9060:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    ctx.gpr[18] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_089C8FF8;
      }
      goto L_089C9074;
    }
L_089C9074:
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[16]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C90C8;
      }
      goto L_089C9084;
    }
L_089C9084:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C90C0;
      }
      goto L_089C9090;
    }
L_089C9090:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x089C909Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 407u, 0x08ADD848u>(ctx, &aot_mem) && ctx.pc == 0x089C909Cu) goto L_089C909C;
    return;
L_089C909C:
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[2]);
    ctx.gpr[5] = (0u | 15u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C90D0;
      }
      goto L_089C90B8;
    }
L_089C90B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C90D4;
      }
      goto L_089C90C0;
    }
L_089C90C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C90D4;
      }
      goto L_089C90C8;
    }
L_089C90C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C90D4;
      }
      goto L_089C90D0;
    }
L_089C90D0:
    ctx.gpr[2] = (0u | 1u);
    goto L_089C90D4;
L_089C90D4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C90FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[6] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(23) ? 1u : 0u);
      if (branch_taken) {
          goto L_089C928C;
      }
      goto L_089C9110;
    }
L_089C9110:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9278;
      }
      goto L_089C9118;
    }
L_089C9118:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-2864)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C9130:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9580)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9580), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9144;
    }
L_089C9144:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9584)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9584), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9158;
    }
L_089C9158:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9588)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9588), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C916C;
    }
L_089C916C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9592)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9592), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9180;
    }
L_089C9180:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9596)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9596), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9194;
    }
L_089C9194:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9600)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9600), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C91A8;
    }
L_089C91A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9604)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9604), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C91BC;
    }
L_089C91BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9608)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9608), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C91D0;
    }
L_089C91D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9612)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9612), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C91E4;
    }
L_089C91E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9616)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9616), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C91F8;
    }
L_089C91F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9620)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9620), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C920C;
    }
L_089C920C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9624)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9624), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9220;
    }
L_089C9220:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9628)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9628), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9234;
    }
L_089C9234:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9580)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9580), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9248;
    }
L_089C9248:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9584)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9584), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C925C;
    }
L_089C925C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9632)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9632), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9270;
    }
L_089C9270:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9278;
    }
L_089C9278:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x089C9284u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2968));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 811u, 0x089C75B4u>(ctx, &aot_mem) && ctx.pc == 0x089C9284u) goto L_089C9284;
    return;
L_089C9284:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C928C;
    }
L_089C928C:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C93F4;
      }
      goto L_089C9294;
    }
L_089C9294:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-2768)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C92AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9580)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9580), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C92C0;
    }
L_089C92C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9584)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9584), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C92D4;
    }
L_089C92D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9588)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9588), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C92E8;
    }
L_089C92E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9592)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9592), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C92FC;
    }
L_089C92FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9596)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9596), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9310;
    }
L_089C9310:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9600)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9600), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9324;
    }
L_089C9324:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9604)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9604), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9338;
    }
L_089C9338:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9608)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9608), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C934C;
    }
L_089C934C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9612)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9612), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9360;
    }
L_089C9360:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9616)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9616), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9374;
    }
L_089C9374:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9620)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9620), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C9388;
    }
L_089C9388:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9624)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9624), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C939C;
    }
L_089C939C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9628)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9628), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C93B0;
    }
L_089C93B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9580)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9580), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C93C4;
    }
L_089C93C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9584)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9584), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C93D8;
    }
L_089C93D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9632)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9632), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C93EC;
    }
L_089C93EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9400;
      }
      goto L_089C93F4;
    }
L_089C93F4:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x089C9400u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2968));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 811u, 0x089C75B4u>(ctx, &aot_mem) && ctx.pc == 0x089C9400u) goto L_089C9400;
    return;
L_089C9400:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C940C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x089C9424u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x089C9424u) goto L_089C9424;
    return;
L_089C9424:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C94BC;
      }
      goto L_089C942C;
    }
L_089C942C:
    ctx.gpr[31] = (0x089C9434u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x089C9434u) goto L_089C9434;
    return;
L_089C9434:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(320));
    ctx.gpr[31] = (0x089C9440u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x089C9440u) goto L_089C9440;
    return;
L_089C9440:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(320));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x089C9450u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x089C9450u) goto L_089C9450;
    return;
L_089C9450:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(320));
    ctx.gpr[31] = (0x089C945Cu);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x089C945Cu) goto L_089C945C;
    return;
L_089C945C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(320));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[13];
    ctx.fpr[12] = std::sqrt(ctx.fpr[12]);
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_089C949C;
    }
    goto L_089C949C;
L_089C949C:
    ctx.gpr[4] = (16320u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_089C94B4;
    }
    goto L_089C94B4;
L_089C94B4:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089C94C4;
      }
      goto L_089C94BC;
    }
L_089C94BC:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089C94C4;
L_089C94C4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C94D8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C94E0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C94E8:
    ctx.gpr[5] = (0u | 31u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 50u);
      if (branch_taken) {
          goto L_089C9504;
      }
      goto L_089C94F4;
    }
L_089C94F4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 76u);
      if (branch_taken) {
          goto L_089C9504;
      }
      goto L_089C94FC;
    }
L_089C94FC:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C950C;
      }
      goto L_089C9504;
    }
L_089C9504:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089C9510;
      }
      goto L_089C950C;
    }
L_089C950C:
    ctx.gpr[2] = (0u | 0u);
    goto L_089C9510;
L_089C9510:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C9518:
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
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(52))))));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(52))))));
    ctx.gpr[7] = (ctx.gpr[7] & 1u);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(52))))));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(52))))));
    ctx.gpr[7] = (ctx.gpr[7] & 2u);
    ctx.gpr[7] = (ctx.gpr[7] >> 1u);
    ctx.gpr[7] = (ctx.gpr[7] & 1u);
    ctx.gpr[7] = (ctx.gpr[7] << 1u);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(52))))));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(52))))));
    ctx.gpr[5] = (ctx.gpr[5] & 4u);
    ctx.gpr[5] = (ctx.gpr[5] >> 2u);
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[5]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C95DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-2480));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2404), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2408), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2412), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2416), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2420), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2424), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2428), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2432), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2436), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2440), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2444), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2448), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2452), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2456), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2460), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2464), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_089C9648;
      }
      goto L_089C9638;
    }
L_089C9638:
    ctx.gpr[31] = (0x089C9640u);
    // nop
    goto L_089C8EEC;
L_089C9640:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C96F0;
      }
      goto L_089C9648;
    }
L_089C9648:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[31] = (0x089C9654u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 731u, 0x08ABF66Cu>(ctx, &aot_mem) && ctx.pc == 0x089C9654u) goto L_089C9654;
    return;
L_089C9654:
    ctx.gpr[4] = (3u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8192));
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C96E8;
      }
      goto L_089C9668;
    }
L_089C9668:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] << 8u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 5u);
    ctx.gpr[18] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[31] = (0x089C96B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 67u, 0x08960788u>(ctx, &aot_mem) && ctx.pc == 0x089C96B0u) goto L_089C96B0;
    return;
L_089C96B0:
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[31] = (0x089C96C8u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 562u, 0x08A8EEDCu>(ctx, &aot_mem) && ctx.pc == 0x089C96C8u) goto L_089C96C8;
    return;
L_089C96C8:
    ctx.gpr[31] = (0x089C96D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089C96D0u) goto L_089C96D0;
    return;
L_089C96D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2320)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C96F8;
      }
      goto L_089C96E0;
    }
L_089C96E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9854;
      }
      goto L_089C96E8;
    }
L_089C96E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089C96F0;
    }
L_089C96F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089C96F8;
    }
L_089C96F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9730;
      }
      goto L_089C9704;
    }
L_089C9704:
    ctx.gpr[31] = (0x089C970Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089C970Cu) goto L_089C970C;
    return;
L_089C970C:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 31u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9730;
      }
      goto L_089C971C;
    }
L_089C971C:
    ctx.gpr[31] = (0x089C9724u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x089C9724u) goto L_089C9724;
    return;
L_089C9724:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9730;
      }
      goto L_089C972C;
    }
L_089C972C:
    ctx.gpr[17] = (0u | 1u);
    goto L_089C9730;
L_089C9730:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9748;
      }
      goto L_089C973C;
    }
L_089C973C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2313)));
      if (branch_taken) {
          goto L_089C9774;
      }
      goto L_089C9748;
    }
L_089C9748:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2313)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (16332u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_089C9774;
L_089C9774:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9588)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C978C;
      }
      goto L_089C9784;
    }
L_089C9784:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9854;
      }
      goto L_089C978C;
    }
L_089C978C:
    ctx.gpr[31] = (0x089C9794u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x089C9794u) goto L_089C9794;
    return;
L_089C9794:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9820;
      }
      goto L_089C979C;
    }
L_089C979C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2314)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5472)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9828;
      }
      goto L_089C97B4;
    }
L_089C97B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5468)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(300)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5464)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C9828;
      }
      goto L_089C97E4;
    }
L_089C97E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5468)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5472)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5476)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5480)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5484)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5488)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5500)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9828;
      }
      goto L_089C9820;
    }
L_089C9820:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9854;
      }
      goto L_089C9828;
    }
L_089C9828:
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[31] = (0x089C9834u);
    // nop
    goto L_089C940C;
L_089C9834:
    ctx.gpr[4] = (16928u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    ctx.gpr[31] = (0x089C9848u);
    // nop
    goto L_089C940C;
L_089C9848:
    ctx.gpr[4] = (17008u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    goto L_089C9854;
L_089C9854:
    ctx.gpr[4] = (15948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7928)));
    ctx.fpr[13] = std::sqrt(ctx.fpr[13]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[28];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[28] = ctx.fpr[28] + ctx.fpr[12];
    ctx.gpr[31] = (0x089C9884u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 617u, 0x088634F8u>(ctx, &aot_mem) && ctx.pc == 0x089C9884u) goto L_089C9884;
    return;
L_089C9884:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C98F0;
      }
      goto L_089C988C;
    }
L_089C988C:
    ctx.gpr[31] = (0x089C9894u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089C9894u) goto L_089C9894;
    return;
L_089C9894:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C98F0;
      }
      goto L_089C98A0;
    }
L_089C98A0:
    ctx.gpr[31] = (0x089C98A8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x089C98A8u) goto L_089C98A8;
    return;
L_089C98A8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C98F0;
      }
      goto L_089C98B0;
    }
L_089C98B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C98F0;
      }
      goto L_089C98BC;
    }
L_089C98BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (0u | 226u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 183u);
      if (branch_taken) {
          goto L_089C98E8;
      }
      goto L_089C98D0;
    }
L_089C98D0:
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-959));
      if (branch_taken) {
          goto L_089C98E8;
      }
      goto L_089C98D8;
    }
L_089C98D8:
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-937));
      if (branch_taken) {
          goto L_089C98E8;
      }
      goto L_089C98E0;
    }
L_089C98E0:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089C98F0;
      }
      goto L_089C98E8;
    }
L_089C98E8:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089C98F0;
L_089C98F0:
    ctx.gpr[31] = (0x089C98F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 605u, 0x08A3675Cu>(ctx, &aot_mem) && ctx.pc == 0x089C98F8u) goto L_089C98F8;
    return;
L_089C98F8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9908;
      }
      goto L_089C9900;
    }
L_089C9900:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089C9908;
L_089C9908:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C991C;
      }
      goto L_089C9914;
    }
L_089C9914:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11824)));
      if (branch_taken) {
          goto L_089C9920;
      }
      goto L_089C991C;
    }
L_089C991C:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11820)));
    goto L_089C9920;
L_089C9920:
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4288)));
    ctx.gpr[31] = (0x089C992Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 605u, 0x08A3675Cu>(ctx, &aot_mem) && ctx.pc == 0x089C992Cu) goto L_089C992C;
    return;
L_089C992C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C993C;
      }
      goto L_089C9934;
    }
L_089C9934:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089C993C;
L_089C993C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(304)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11836)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[30]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[28]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[28] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[28] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[28]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[28]));
        goto L_089C998C;
    }
    goto L_089C9980;
L_089C9980:
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[28]));
    goto L_089C998C;
L_089C998C:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9644)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C99A8;
      }
      goto L_089C99A0;
    }
L_089C99A0:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAA5C;
      }
      goto L_089C99A8;
    }
L_089C99A8:
    ctx.gpr[31] = (0x089C99B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089C99B0u) goto L_089C99B0;
    return;
L_089C99B0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11756)));
    ctx.gpr[31] = (0x089C99C4u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11760)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x089C99C4u) goto L_089C99C4;
    return;
L_089C99C4:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    ctx.gpr[22] = (ctx.gpr[22] & 65535u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
        goto L_089C99F8;
    }
    goto L_089C99EC;
L_089C99EC:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9A14;
      }
      goto L_089C99F4;
    }
L_089C99F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    goto L_089C99F8;
L_089C99F8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9A14;
      }
      goto L_089C9A00;
    }
L_089C9A00:
    ctx.gpr[18] = (0u | 6u);
    ctx.gpr[31] = (0x089C9A0Cu);
    // nop
    goto L_089C854C;
L_089C9A0C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C9BE0;
      }
      goto L_089C9A14;
    }
L_089C9A14:
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9AB8;
      }
      goto L_089C9A24;
    }
L_089C9A24:
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(130)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9AA8;
      }
      goto L_089C9A3C;
    }
L_089C9A3C:
    ctx.gpr[31] = (0x089C9A44u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089C9A44u) goto L_089C9A44;
    return;
L_089C9A44:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11780)));
    ctx.gpr[31] = (0x089C9A58u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11784)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x089C9A58u) goto L_089C9A58;
    return;
L_089C9A58:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[23]);
      if (branch_taken) {
          goto L_089C9A88;
      }
      goto L_089C9A74;
    }
L_089C9A74:
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(130)));
    ctx.gpr[5] = (0u | 1000u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C9A9C;
      }
      goto L_089C9A88;
    }
L_089C9A88:
    ctx.gpr[18] = (ctx.gpr[23] + static_cast<std::uint32_t>(7));
    ctx.gpr[31] = (0x089C9A94u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_089C8D14;
L_089C9A94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C9AA0;
      }
      goto L_089C9A9C;
    }
L_089C9A9C:
    ctx.gpr[23] = (0u | 9u);
    goto L_089C9AA0;
L_089C9AA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9AB8;
      }
      goto L_089C9AA8;
    }
L_089C9AA8:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9A24;
      }
      goto L_089C9AB8;
    }
L_089C9AB8:
    ctx.gpr[4] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089C9ACC;
      }
      goto L_089C9AC4;
    }
L_089C9AC4:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9BE0;
      }
      goto L_089C9ACC;
    }
L_089C9ACC:
    { const bool branch_taken = ctx.gpr[21] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9B7C;
      }
      goto L_089C9AD4;
    }
L_089C9AD4:
    ctx.fpr[28] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (16256u << 16u);
    ctx.gpr[31] = (0x089C9AE4u);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x089C9AE4u) goto L_089C9AE4;
    return;
L_089C9AE4:
    ctx.fpr[12] = ctx.fpr[30] - ctx.fpr[28];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[28] + ctx.fpr[12];
    ctx.gpr[4] = (16243u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C9B7C;
      }
      goto L_089C9B0C;
    }
L_089C9B0C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(150)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x089C9B1Cu);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    goto L_089C88F8;
L_089C9B1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C9B58;
      }
      goto L_089C9B2C;
    }
L_089C9B2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C9B58;
      }
      goto L_089C9B3C;
    }
L_089C9B3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_089C9B60;
      }
      goto L_089C9B50;
    }
L_089C9B50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9B74;
      }
      goto L_089C9B58;
    }
L_089C9B58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089C9B60;
    }
L_089C9B60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089C9B74;
L_089C9B74:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
      if (branch_taken) {
          goto L_089C9BE0;
      }
      goto L_089C9B7C;
    }
L_089C9B7C:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9B94;
      }
      goto L_089C9B84;
    }
L_089C9B84:
    ctx.gpr[31] = (0x089C9B8Cu);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(-7));
    goto L_089C8830;
L_089C9B8C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C9BA0;
      }
      goto L_089C9B94;
    }
L_089C9B94:
    ctx.gpr[31] = (0x089C9B9Cu);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(150)));
    goto L_089C856C;
L_089C9B9C:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    goto L_089C9BA0;
L_089C9BA0:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089C9BC4;
      }
      goto L_089C9BAC;
    }
L_089C9BAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_089C9BCC;
      }
      goto L_089C9BBC;
    }
L_089C9BBC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
      if (branch_taken) {
          goto L_089C9BE0;
      }
      goto L_089C9BC4;
    }
L_089C9BC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089C9BCC;
    }
L_089C9BCC:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
    goto L_089C9BE0;
L_089C9BE0:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9BF8;
      }
      goto L_089C9BE8;
    }
L_089C9BE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11832)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089C9BF8;
      }
      goto L_089C9BF4;
    }
L_089C9BF4:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11832)));
    goto L_089C9BF8;
L_089C9BF8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 16 ? 1u : 0u);
      if (branch_taken) {
          goto L_089C9C40;
      }
      goto L_089C9C04;
    }
L_089C9C04:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9C40;
      }
      goto L_089C9C0C;
    }
L_089C9C0C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9C30;
      }
      goto L_089C9C18;
    }
L_089C9C18:
    { const bool branch_taken = ctx.gpr[21] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9C38;
      }
      goto L_089C9C20;
    }
L_089C9C20:
    ctx.gpr[31] = (0x089C9C28u);
    // nop
    goto L_089C87C0;
L_089C9C28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C9C44;
      }
      goto L_089C9C30;
    }
L_089C9C30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089C9C38;
    }
L_089C9C38:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_089C9C44;
      }
      goto L_089C9C40;
    }
L_089C9C40:
    ctx.gpr[20] = (0u | 1u);
    goto L_089C9C44;
L_089C9C44:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 16 ? 1u : 0u);
      if (branch_taken) {
          goto L_089C9C9C;
      }
      goto L_089C9C50;
    }
L_089C9C50:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9C9C;
      }
      goto L_089C9C58;
    }
L_089C9C58:
    { const bool branch_taken = ctx.gpr[21] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9C9C;
      }
      goto L_089C9C60;
    }
L_089C9C60:
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17008u << 16u);
    ctx.gpr[31] = (0x089C9C74u);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x089C9C74u) goto L_089C9C74;
    return;
L_089C9C74:
    ctx.fpr[12] = ctx.fpr[30] - ctx.fpr[28];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[28] + ctx.fpr[12];
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[12];
    ctx.gpr[31] = (0x089C9C8Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x089C9C8Cu) goto L_089C9C8C;
    return;
L_089C9C8C:
    ctx.fpr[13] = ctx.fpr[30] - ctx.fpr[28];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[28] + ctx.fpr[13];
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[13];
    goto L_089C9C9C;
L_089C9C9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(72));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x089C9CD0u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0093_entry, 93u, 403u, 0x0897B084u>(ctx, &aot_mem) && ctx.pc == 0x089C9CD0u) goto L_089C9CD0;
    return;
L_089C9CD0:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAA5C;
      }
      goto L_089C9CDC;
    }
L_089C9CDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11832)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_089C9EF0;
      }
      goto L_089C9CE8;
    }
L_089C9CE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[31] = (0x089C9CF4u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 469u, 0x08A8E640u>(ctx, &aot_mem) && ctx.pc == 0x089C9CF4u) goto L_089C9CF4;
    return;
L_089C9CF4:
    ctx.gpr[30] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[31] = (0x089C9D04u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 469u, 0x08A8E640u>(ctx, &aot_mem) && ctx.pc == 0x089C9D04u) goto L_089C9D04;
    return;
L_089C9D04:
    { const bool branch_taken = ctx.gpr[30] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_089C9EF0;
      }
      goto L_089C9D0C;
    }
L_089C9D0C:
    { const bool branch_taken = ctx.gpr[21] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9DC8;
      }
      goto L_089C9D14;
    }
L_089C9D14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x089C9D24u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(198));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 562u, 0x08A8EEDCu>(ctx, &aot_mem) && ctx.pc == 0x089C9D24u) goto L_089C9D24;
    return;
L_089C9D24:
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9DC8;
      }
      goto L_089C9D34;
    }
L_089C9D34:
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(248)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9DB8;
      }
      goto L_089C9D4C;
    }
L_089C9D4C:
    ctx.gpr[31] = (0x089C9D54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089C9D54u) goto L_089C9D54;
    return;
L_089C9D54:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11780)));
    ctx.gpr[31] = (0x089C9D68u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11784)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x089C9D68u) goto L_089C9D68;
    return;
L_089C9D68:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[23]);
      if (branch_taken) {
          goto L_089C9D98;
      }
      goto L_089C9D84;
    }
L_089C9D84:
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(248)));
    ctx.gpr[5] = (0u | 1000u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C9DAC;
      }
      goto L_089C9D98;
    }
L_089C9D98:
    ctx.gpr[18] = (ctx.gpr[23] + static_cast<std::uint32_t>(7));
    ctx.gpr[31] = (0x089C9DA4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_089C8D14;
L_089C9DA4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C9DB0;
      }
      goto L_089C9DAC;
    }
L_089C9DAC:
    ctx.gpr[23] = (0u | 9u);
    goto L_089C9DB0;
L_089C9DB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9DC8;
      }
      goto L_089C9DB8;
    }
L_089C9DB8:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9D34;
      }
      goto L_089C9DC8;
    }
L_089C9DC8:
    ctx.gpr[4] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089C9DDC;
      }
      goto L_089C9DD4;
    }
L_089C9DD4:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9EF0;
      }
      goto L_089C9DDC;
    }
L_089C9DDC:
    { const bool branch_taken = ctx.gpr[21] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C9E8C;
      }
      goto L_089C9DE4;
    }
L_089C9DE4:
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (16256u << 16u);
    ctx.gpr[31] = (0x089C9DF4u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x089C9DF4u) goto L_089C9DF4;
    return;
L_089C9DF4:
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[4] = (16243u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C9E8C;
      }
      goto L_089C9E1C;
    }
L_089C9E1C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(150)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x089C9E2Cu);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    goto L_089C88F8;
L_089C9E2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C9E68;
      }
      goto L_089C9E3C;
    }
L_089C9E3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C9E68;
      }
      goto L_089C9E4C;
    }
L_089C9E4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_089C9E70;
      }
      goto L_089C9E60;
    }
L_089C9E60:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9E84;
      }
      goto L_089C9E68;
    }
L_089C9E68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089C9E70;
    }
L_089C9E70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089C9E84;
L_089C9E84:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
      if (branch_taken) {
          goto L_089C9EF0;
      }
      goto L_089C9E8C;
    }
L_089C9E8C:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C9EA4;
      }
      goto L_089C9E94;
    }
L_089C9E94:
    ctx.gpr[31] = (0x089C9E9Cu);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(-7));
    goto L_089C8830;
L_089C9E9C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C9EB0;
      }
      goto L_089C9EA4;
    }
L_089C9EA4:
    ctx.gpr[31] = (0x089C9EACu);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(150)));
    goto L_089C856C;
L_089C9EAC:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    goto L_089C9EB0;
L_089C9EB0:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089C9ED4;
      }
      goto L_089C9EBC;
    }
L_089C9EBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_089C9EDC;
      }
      goto L_089C9ECC;
    }
L_089C9ECC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
      if (branch_taken) {
          goto L_089C9EF0;
      }
      goto L_089C9ED4;
    }
L_089C9ED4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089C9EDC;
    }
L_089C9EDC:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
    goto L_089C9EF0;
L_089C9EF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[6] = (ctx.gpr[4] << 3u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[4] = (ctx.gpr[4] & 12288u);
    ctx.gpr[4] = (ctx.gpr[4] >> 12u);
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-8444));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[8] = (ctx.gpr[7] << 3u);
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (ctx.gpr[5] & 12288u);
    ctx.gpr[5] = (ctx.gpr[5] >> 12u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[22] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[22]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
        goto L_089C9F5C;
    }
    goto L_089C9F5C;
L_089C9F5C:
    ctx.gpr[22] = (ctx.gpr[22] & 255u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C9F74;
      }
      goto L_089C9F70;
    }
L_089C9F70:
    ctx.gpr[22] = (0u | 9u);
    goto L_089C9F74;
L_089C9F74:
    ctx.gpr[31] = (0x089C9F7Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089C9F7Cu) goto L_089C9F7C;
    return;
L_089C9F7C:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 15u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CAA5C;
      }
      goto L_089C9F90;
    }
L_089C9F90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[6] = (ctx.gpr[5] << 3u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[22] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[6] = (ctx.gpr[5] << 3u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[31] = (0x089C9FC4u);
    ctx.gpr[23] = (ctx.gpr[4] + ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089C9FC4u) goto L_089C9FC4;
    return;
L_089C9FC4:
    ctx.gpr[6] = (ctx.gpr[2] & 65535u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C9FDCu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0093_entry, 93u, 115u, 0x08978EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C9FDCu) goto L_089C9FDC;
    return;
L_089C9FDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (0u | 4u);
      if (branch_taken) {
          goto L_089CA04C;
      }
      goto L_089C9FEC;
    }
L_089C9FEC:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 5u);
      if (branch_taken) {
          goto L_089CA004;
      }
      goto L_089C9FF4;
    }
L_089C9FF4:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 18u);
      if (branch_taken) {
          goto L_089CA004;
      }
      goto L_089C9FFC;
    }
L_089C9FFC:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089CA04C;
      }
      goto L_089CA004;
    }
L_089CA004:
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (16256u << 16u);
    ctx.gpr[31] = (0x089CA014u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x089CA014u) goto L_089CA014;
    return;
L_089CA014:
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089CA04C;
      }
      goto L_089CA038;
    }
L_089CA038:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x089CA044u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(150)));
    if (rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 228u, 0x089CD4C4u>(ctx, &aot_mem) && ctx.pc == 0x089CA044u) goto L_089CA044;
    return;
L_089CA044:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAA5C;
      }
      goto L_089CA04C;
    }
L_089CA04C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 16 ? 1u : 0u);
      if (branch_taken) {
          goto L_089CA1F4;
      }
      goto L_089CA058;
    }
L_089CA058:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA1F4;
      }
      goto L_089CA060;
    }
L_089CA060:
    { const bool branch_taken = ctx.gpr[21] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA1F4;
      }
      goto L_089CA068;
    }
L_089CA068:
    ctx.gpr[31] = (0x089CA070u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089CA070u) goto L_089CA070;
    return;
L_089CA070:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] << 5u);
      if (branch_taken) {
          goto L_089CA1DC;
      }
      goto L_089CA078;
    }
L_089CA078:
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(31672));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(-170)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA1DC;
      }
      goto L_089CA098;
    }
L_089CA098:
    ctx.gpr[31] = (0x089CA0A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 605u, 0x08A3675Cu>(ctx, &aot_mem) && ctx.pc == 0x089CA0A0u) goto L_089CA0A0;
    return;
L_089CA0A0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA1DC;
      }
      goto L_089CA0A8;
    }
L_089CA0A8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[18] << 5u);
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(31672));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(-172)));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
    ctx.gpr[31] = (0x089CA0E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089CA0E0u) goto L_089CA0E0;
    return;
L_089CA0E0:
    ctx.gpr[31] = (0x089CA0E8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0081_entry, 81u, 149u, 0x08948894u>(ctx, &aot_mem) && ctx.pc == 0x089CA0E8u) goto L_089CA0E8;
    return;
L_089CA0E8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089CA0F8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0123_entry, 123u, 430u, 0x089F2798u>(ctx, &aot_mem) && ctx.pc == 0x089CA0F8u) goto L_089CA0F8;
    return;
L_089CA0F8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    ctx.gpr[7] = (2205u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-27368));
    ctx.gpr[5] = (0u | 30u);
    ctx.gpr[6] = (0u | 64u);
    ctx.gpr[31] = (0x089CA114u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 160u, 0x08B60D3Cu>(ctx, &aot_mem) && ctx.pc == 0x089CA114u) goto L_089CA114;
    return;
L_089CA114:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1920)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2192), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA1DC;
      }
      goto L_089CA12C;
    }
L_089CA12C:
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(288)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA198;
      }
      goto L_089CA148;
    }
L_089CA148:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA198;
      }
      goto L_089CA158;
    }
L_089CA158:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(2208));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089CA198;
      }
      goto L_089CA194;
    }
L_089CA194:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    goto L_089CA198;
L_089CA198:
    ctx.gpr[5] = (ctx.gpr[18] << 5u);
    ctx.gpr[6] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (2246u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(31672));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(-170)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA1C8;
      }
      goto L_089CA1C0;
    }
L_089CA1C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089CA1C8;
    }
L_089CA1C8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2192)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA12C;
      }
      goto L_089CA1DC;
    }
L_089CA1DC:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089CA1ECu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_089C8850;
L_089CA1EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAA5C;
      }
      goto L_089CA1F4;
    }
L_089CA1F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_089CA234;
      }
      goto L_089CA208;
    }
L_089CA208:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(2224));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[8] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x089CA22Cu);
    ctx.gpr[6] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 312u, 0x089CDBE8u>(ctx, &aot_mem) && ctx.pc == 0x089CA22Cu) goto L_089CA22C;
    return;
L_089CA22C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAA5C;
      }
      goto L_089CA234;
    }
L_089CA234:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAA5C;
      }
      goto L_089CA244;
    }
L_089CA244:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089CA38C;
      }
      goto L_089CA250;
    }
L_089CA250:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA29C;
      }
      goto L_089CA258;
    }
L_089CA258:
    ctx.gpr[31] = (0x089CA260u);
    ctx.gpr[4] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x089CA260u) goto L_089CA260;
    return;
L_089CA260:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA294;
      }
      goto L_089CA268;
    }
L_089CA268:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (16179u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA3D4;
      }
      goto L_089CA28C;
    }
L_089CA28C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA480;
      }
      goto L_089CA294;
    }
L_089CA294:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089CA29C;
    }
L_089CA29C:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089CA2C0;
      }
      goto L_089CA2A8;
    }
L_089CA2A8:
    ctx.gpr[31] = (0x089CA2B0u);
    ctx.gpr[4] = (0u | 119u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x089CA2B0u) goto L_089CA2B0;
    return;
L_089CA2B0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA268;
      }
      goto L_089CA2B8;
    }
L_089CA2B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089CA2C0;
    }
L_089CA2C0:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089CA2FC;
      }
      goto L_089CA2CC;
    }
L_089CA2CC:
    ctx.gpr[31] = (0x089CA2D4u);
    ctx.gpr[4] = (0u | 10u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x089CA2D4u) goto L_089CA2D4;
    return;
L_089CA2D4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA2F4;
      }
      goto L_089CA2DC;
    }
L_089CA2DC:
    ctx.gpr[31] = (0x089CA2E4u);
    ctx.gpr[4] = (0u | 27u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x089CA2E4u) goto L_089CA2E4;
    return;
L_089CA2E4:
    ctx.gpr[31] = (0x089CA2ECu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(96)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x089CA2ECu) goto L_089CA2EC;
    return;
L_089CA2EC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA268;
      }
      goto L_089CA2F4;
    }
L_089CA2F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089CA2FC;
    }
L_089CA2FC:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089CA338;
      }
      goto L_089CA308;
    }
L_089CA308:
    ctx.gpr[31] = (0x089CA310u);
    ctx.gpr[4] = (0u | 9u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x089CA310u) goto L_089CA310;
    return;
L_089CA310:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA330;
      }
      goto L_089CA318;
    }
L_089CA318:
    ctx.gpr[31] = (0x089CA320u);
    ctx.gpr[4] = (0u | 25u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x089CA320u) goto L_089CA320;
    return;
L_089CA320:
    ctx.gpr[31] = (0x089CA328u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(96)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x089CA328u) goto L_089CA328;
    return;
L_089CA328:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA268;
      }
      goto L_089CA330;
    }
L_089CA330:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089CA338;
    }
L_089CA338:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089CA268;
      }
      goto L_089CA344;
    }
L_089CA344:
    ctx.gpr[31] = (0x089CA34Cu);
    ctx.gpr[4] = (0u | 11u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x089CA34Cu) goto L_089CA34C;
    return;
L_089CA34C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA384;
      }
      goto L_089CA354;
    }
L_089CA354:
    ctx.gpr[31] = (0x089CA35Cu);
    ctx.gpr[4] = (0u | 27u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x089CA35Cu) goto L_089CA35C;
    return;
L_089CA35C:
    ctx.gpr[31] = (0x089CA364u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(96)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x089CA364u) goto L_089CA364;
    return;
L_089CA364:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA384;
      }
      goto L_089CA36C;
    }
L_089CA36C:
    ctx.gpr[31] = (0x089CA374u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x089CA374u) goto L_089CA374;
    return;
L_089CA374:
    ctx.gpr[31] = (0x089CA37Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(96)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x089CA37Cu) goto L_089CA37C;
    return;
L_089CA37C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA268;
      }
      goto L_089CA384;
    }
L_089CA384:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089CA38C;
    }
L_089CA38C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089CA3AC;
      }
      goto L_089CA39C;
    }
L_089CA39C:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089CA3AC;
L_089CA3AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x089CA3C4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089CA3C4u) goto L_089CA3C4;
    return;
L_089CA3C4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA268;
      }
      goto L_089CA3CC;
    }
L_089CA3CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089CA3D4;
    }
L_089CA3D4:
    ctx.gpr[31] = (0x089CA3DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089CA3DCu) goto L_089CA3DC;
    return;
L_089CA3DC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA480;
      }
      goto L_089CA3E4;
    }
L_089CA3E4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[21]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (16192u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.gpr[31] = (0x089CA40Cu);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x089CA40Cu) goto L_089CA40C;
    return;
L_089CA40C:
    ctx.fpr[15] = ctx.fpr[24] - ctx.fpr[22];
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    ctx.fpr[20] = ctx.fpr[22] + ctx.fpr[20];
    ctx.gpr[31] = (0x089CA420u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x089CA420u) goto L_089CA420;
    return;
L_089CA420:
    ctx.fpr[12] = ctx.fpr[24] - ctx.fpr[22];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[12];
    ctx.gpr[31] = (0x089CA434u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089CA434u) goto L_089CA434;
    return;
L_089CA434:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA448;
      }
      goto L_089CA444;
    }
L_089CA444:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) ^ 0x80000000u);
    goto L_089CA448;
L_089CA448:
    ctx.gpr[31] = (0x089CA450u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089CA450u) goto L_089CA450;
    return;
L_089CA450:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA464;
      }
      goto L_089CA460;
    }
L_089CA460:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]) ^ 0x80000000u);
    goto L_089CA464;
L_089CA464:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089CA480;
L_089CA480:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA49C;
      }
      goto L_089CA48C;
    }
L_089CA48C:
    ctx.gpr[31] = (0x089CA494u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    goto L_089C8E24;
L_089CA494:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA4C4;
      }
      goto L_089CA49C;
    }
L_089CA49C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (49024u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x089CA4B4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 775u, 0x08B1FE8Cu>(ctx, &aot_mem) && ctx.pc == 0x089CA4B4u) goto L_089CA4B4;
    return;
L_089CA4B4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA4CC;
      }
      goto L_089CA4BC;
    }
L_089CA4BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089CA4C4;
    }
L_089CA4C4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089CA4CC;
    }
L_089CA4CC:
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA540;
      }
      goto L_089CA4DC;
    }
L_089CA4DC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.gpr[31] = (0x089CA4FCu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(156));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 519u, 0x08893460u>(ctx, &aot_mem) && ctx.pc == 0x089CA4FCu) goto L_089CA4FC;
    return;
L_089CA4FC:
    ctx.gpr[4] = (16179u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[12];
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA534;
      }
      goto L_089CA518;
    }
L_089CA518:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
        goto L_089CA53C;
    }
    goto L_089CA52C;
L_089CA52C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089CA540;
      }
      goto L_089CA534;
    }
L_089CA534:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089CA53C;
    }
L_089CA53C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089CA540;
L_089CA540:
    ctx.gpr[22] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<12u, 4u>(vfpu_value); }
    ctx.gpr[4] = (2246u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2800));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<36u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<37u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<38u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(48);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<39u, 4u>(vfpu_value); }
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 4u);
      ctx.read_vfpu_vector_ct<12u, 4u>(vfpu_target_raw);
      constexpr std::uint32_t vfpu_side = 4u;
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
      ctx.write_vfpu_vector_with_destination_prefix(vfpu_result, 14u, vfpu_side); }
    ctx.vfpu_ctrl[1u] = 0x00000000u;
    ctx.execute_vfpu_vcmp_ct<14u, 0u, 4u, 3u>();
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 5u) & 1u) == 0u;
    // vflush: architectural no-op that retains VFPU prefixes
      if (branch_taken) {
          goto L_089CA594;
      }
      goto L_089CA58C;
    }
L_089CA58C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_089CA594;
L_089CA594:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA5F4;
      }
      goto L_089CA59C;
    }
L_089CA59C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(2240));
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
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 2u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x089CA5D4u);
    // nop
    goto L_089C940C;
L_089CA5D4:
    ctx.gpr[4] = (16928u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089CA5F4;
      }
      goto L_089CA5F0;
    }
L_089CA5F0:
    ctx.gpr[22] = (0u | 0u);
    goto L_089CA5F4;
L_089CA5F4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089CA614;
      }
      goto L_089CA604;
    }
L_089CA604:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089CA614;
L_089CA614:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (0u | 39u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CA630;
      }
      goto L_089CA624;
    }
L_089CA624:
    ctx.gpr[31] = (0x089CA62Cu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    goto L_089C8D34;
L_089CA62C:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    goto L_089CA630;
L_089CA630:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAA44;
      }
      goto L_089CA638;
    }
L_089CA638:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x089CA650u);
    ctx.gpr[8] = (0u | 1u);
    goto L_089CB000;
L_089CA650:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA674;
      }
      goto L_089CA65C;
    }
L_089CA65C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CA674;
      }
      goto L_089CA66C;
    }
L_089CA66C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(2312), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089CA674;
L_089CA674:
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[31] = (0x089CA680u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_089C94D8;
L_089CA680:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA7D0;
      }
      goto L_089CA688;
    }
L_089CA688:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2320), 0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2272), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2276), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2280), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(2272));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(2256));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(2288));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(2320));
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[31] = (0x089CA6F4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 287u, 0x08891DD4u>(ctx, &aot_mem) && ctx.pc == 0x089CA6F4u) goto L_089CA6F4;
    return;
L_089CA6F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2320)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA7D0;
      }
      goto L_089CA700;
    }
L_089CA700:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2318)));
    ctx.gpr[5] = (0u | 34u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CA720;
      }
      goto L_089CA710;
    }
L_089CA710:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2318)));
    ctx.gpr[5] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CA7D0;
      }
      goto L_089CA720;
    }
L_089CA720:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7680)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA7D0;
      }
      goto L_089CA730;
    }
L_089CA730:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7680)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 19 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA7D0;
      }
      goto L_089CA740;
    }
L_089CA740:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7928)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089CA7D0;
      }
      goto L_089CA758;
    }
L_089CA758:
    ctx.gpr[23] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2324), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2328), 0u);
    ctx.gpr[30] = (0u | 2u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (16448u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(2324));
    ctx.gpr[31] = (0x089CA780u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 775u, 0x08B1FE8Cu>(ctx, &aot_mem) && ctx.pc == 0x089CA780u) goto L_089CA780;
    return;
L_089CA780:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA7D0;
      }
      goto L_089CA788;
    }
L_089CA788:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA7D0;
      }
      goto L_089CA798;
    }
L_089CA798:
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(2324)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
      if (branch_taken) {
          goto L_089CA7C0;
      }
      goto L_089CA7AC;
    }
L_089CA7AC:
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(2324)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_089CA7C0;
      }
      goto L_089CA7BC;
    }
L_089CA7BC:
    ctx.gpr[23] = (0u | 0u);
    goto L_089CA7C0;
L_089CA7C0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA798;
      }
      goto L_089CA7D0;
    }
L_089CA7D0:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA894;
      }
      goto L_089CA7D8;
    }
L_089CA7D8:
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (16256u << 16u);
    ctx.gpr[31] = (0x089CA7E8u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x089CA7E8u) goto L_089CA7E8;
    return;
L_089CA7E8:
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[4] = (16585u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(2256), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089CA814u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089CA814u) goto L_089CA814;
    return;
L_089CA814:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11780)));
    ctx.gpr[31] = (0x089CA828u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11784)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x089CA828u) goto L_089CA828;
    return;
L_089CA828:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089CA84C;
      }
      goto L_089CA844;
    }
L_089CA844:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_089CA84C;
      }
      goto L_089CA84C;
    }
L_089CA84C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA874;
      }
      goto L_089CA854;
    }
L_089CA854:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (0u | 28u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x089CA86Cu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 613u, 0x0892F140u>(ctx, &aot_mem) && ctx.pc == 0x089CA86Cu) goto L_089CA86C;
    return;
L_089CA86C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA88C;
      }
      goto L_089CA874;
    }
L_089CA874:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (0u | 28u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x089CA88Cu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 613u, 0x0892F140u>(ctx, &aot_mem) && ctx.pc == 0x089CA88Cu) goto L_089CA88C;
    return;
L_089CA88C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA9D8;
      }
      goto L_089CA894;
    }
L_089CA894:
    ctx.gpr[31] = (0x089CA89Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089CA89Cu) goto L_089CA89C;
    return;
L_089CA89C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11748)));
    ctx.gpr[31] = (0x089CA8B0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11752)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x089CA8B0u) goto L_089CA8B0;
    return;
L_089CA8B0:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x089CA8D4u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x089CA8D4u) goto L_089CA8D4;
    return;
L_089CA8D4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[22] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089CA8F8;
      }
      goto L_089CA8E8;
    }
L_089CA8E8:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089CA8F8;
L_089CA8F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (0u | 39u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CA9D8;
      }
      goto L_089CA908;
    }
L_089CA908:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(1032)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA94C;
      }
      goto L_089CA914;
    }
L_089CA914:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089CA920u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x089CA920u) goto L_089CA920;
    return;
L_089CA920:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA944;
      }
      goto L_089CA928;
    }
L_089CA928:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[22] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089CA944u);
    ctx.gpr[5] = (0u | 3u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089CA944u) goto L_089CA944;
    return;
L_089CA944:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089CA94C;
    }
L_089CA94C:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(1032)));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[10] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[10] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[10] + static_cast<std::uint32_t>(4))))));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<33u>(ctx.gpr[9]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[10]);
    { float vfpu_value[4]{};
      ctx.write_vfpu_vector_with_destination_prefix_ct<96u, 1u>(vfpu_value); }
    { const std::uint16_t vfpu_half = 22080u;
      const std::uint32_t vfpu_sign = static_cast<std::uint32_t>(vfpu_half & 0x8000u) << 16u;
      std::uint32_t vfpu_exponent = (vfpu_half >> 10u) & 0x1Fu;
      std::uint32_t vfpu_mantissa = vfpu_half & 0x03FFu;
      std::uint32_t vfpu_bits = 0u;
      if (vfpu_exponent == 0u) {
        if (vfpu_mantissa == 0u) vfpu_bits = vfpu_sign;
        else {
          std::uint32_t shift = 0u;
          while ((vfpu_mantissa & 0x0400u) == 0u) { vfpu_mantissa <<= 1u; ++shift; }
          vfpu_mantissa &= 0x03FFu;
          vfpu_bits = vfpu_sign | ((113u - shift) << 23u) | (vfpu_mantissa << 13u);
        }
      } else if (vfpu_exponent == 31u) {
        vfpu_bits = vfpu_sign | 0x7F800000u | (vfpu_mantissa << 13u);
      } else {
        vfpu_bits = vfpu_sign | ((vfpu_exponent + 112u) << 23u) | (vfpu_mantissa << 13u);
      }
      const float vfpu_value[1]{std::bit_cast<float>(vfpu_bits)};
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_ct<1u, 2u>(vfpu_s);
      ctx.apply_vfpu_source_prefix_ct<2u, 0u>(vfpu_s);
      const float vfpu_scale = std::ldexp(1.0f, -static_cast<int>(3u));
      for (std::uint32_t vfpu_i = 0; vfpu_i < 2u; ++vfpu_i) {
        const auto vfpu_integer = static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(vfpu_s[vfpu_i]));
        vfpu_d[vfpu_i] = static_cast<float>(vfpu_integer) * vfpu_scale;
      }
      ctx.write_vfpu_vector_with_destination_prefix_ct<2u, 2u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_ct<32u, 1u>(vfpu_s);
      ctx.apply_vfpu_source_prefix_ct<1u, 0u>(vfpu_s);
      const float vfpu_scale = std::ldexp(1.0f, -static_cast<int>(0u));
      for (std::uint32_t vfpu_i = 0; vfpu_i < 1u; ++vfpu_i) {
        const auto vfpu_integer = static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(vfpu_s[vfpu_i]));
        vfpu_d[vfpu_i] = static_cast<float>(vfpu_integer) * vfpu_scale;
      }
      ctx.write_vfpu_vector_with_destination_prefix_ct<66u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<66u, 96u, 1u, 2u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<66u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmov_ct<66u, 98u, 1u, 0u, false>();
    { float vfpu_value[4]{1.0f, 1.0f, 1.0f, 1.0f};
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(2336));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<2u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x089CA998u);
    // nop
    goto L_089C8D34;
L_089CA998:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA9D8;
      }
      goto L_089CA9A0;
    }
L_089CA9A0:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089CA9ACu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x089CA9ACu) goto L_089CA9AC;
    return;
L_089CA9AC:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CA9D0;
      }
      goto L_089CA9B4;
    }
L_089CA9B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[22] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089CA9D0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089CA9D0u) goto L_089CA9D0;
    return;
L_089CA9D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089CA9D8;
    }
L_089CA9D8:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAA0C;
      }
      goto L_089CA9E0;
    }
L_089CA9E0:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089CA9ECu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 475u, 0x0890DF20u>(ctx, &aot_mem) && ctx.pc == 0x089CA9ECu) goto L_089CA9EC;
    return;
L_089CA9EC:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089CA9F8u);
    ctx.gpr[5] = (0u | 37u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x089CA9F8u) goto L_089CA9F8;
    return;
L_089CA9F8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089CAA04u);
    ctx.gpr[5] = (0u | 37u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x089CAA04u) goto L_089CAA04;
    return;
L_089CAA04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAA10;
      }
      goto L_089CAA0C;
    }
L_089CAA0C:
    ctx.gpr[16] = (ctx.gpr[22] | 0u);
    goto L_089CAA10;
L_089CAA10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x089CAA1Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 205u, 0x0894563Cu>(ctx, &aot_mem) && ctx.pc == 0x089CAA1Cu) goto L_089CAA1C;
    return;
L_089CAA1C:
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_089CAA34;
      }
      goto L_089CAA2C;
    }
L_089CAA2C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAA3C;
      }
      goto L_089CAA34;
    }
L_089CAA34:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089CAA3C;
    }
L_089CAA3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAA4C;
      }
      goto L_089CAA44;
    }
L_089CAA44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAA60;
      }
      goto L_089CAA4C;
    }
L_089CAA4C:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CA244;
      }
      goto L_089CAA5C;
    }
L_089CAA5C:
    ctx.gpr[2] = (0u | 0u);
    goto L_089CAA60;
L_089CAA60:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2404)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2408)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2412)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2416)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2420)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2424)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2428)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2432)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2436)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2440)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2444)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2448)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2452)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2456)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2460)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2464)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(2480));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089CAAA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] & 255u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[19] = (0u | 14u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[31] = (0x089CAAF4u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x089CAAF4u) goto L_089CAAF4;
    return;
L_089CAAF4:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x089CAB14u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 562u, 0x08A8EEDCu>(ctx, &aot_mem) && ctx.pc == 0x089CAB14u) goto L_089CAB14;
    return;
L_089CAB14:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 195 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 218 ? 1u : 0u);
      if (branch_taken) {
          goto L_089CAB60;
      }
      goto L_089CAB24;
    }
L_089CAB24:
    ctx.gpr[5] = (0u | 194u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 193u);
      if (branch_taken) {
          goto L_089CAC38;
      }
      goto L_089CAB30;
    }
L_089CAB30:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 191u);
      if (branch_taken) {
          goto L_089CAC18;
      }
      goto L_089CAB38;
    }
L_089CAB38:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 183u);
      if (branch_taken) {
          goto L_089CABF8;
      }
      goto L_089CAB40;
    }
L_089CAB40:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-937));
      if (branch_taken) {
          goto L_089CAC90;
      }
      goto L_089CAB48;
    }
L_089CAB48:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-959));
      if (branch_taken) {
          goto L_089CAC90;
      }
      goto L_089CAB50;
    }
L_089CAB50:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CAC90;
      }
      goto L_089CAB58;
    }
L_089CAB58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CACA8;
      }
      goto L_089CAB60;
    }
L_089CAB60:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 247 ? 1u : 0u);
      if (branch_taken) {
          goto L_089CABA0;
      }
      goto L_089CAB68;
    }
L_089CAB68:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 205 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 207u);
      if (branch_taken) {
          goto L_089CAB88;
      }
      goto L_089CAB74;
    }
L_089CAB74:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 204 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CACA8;
      }
      goto L_089CAB80;
    }
L_089CAB80:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAC48;
      }
      goto L_089CAB88;
    }
L_089CAB88:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CACA8;
      }
      goto L_089CAB90;
    }
L_089CAB90:
    ctx.gpr[17] = (0u | 6u);
    ctx.gpr[22] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAEB8;
      }
      goto L_089CABA0;
    }
L_089CABA0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 261u);
      if (branch_taken) {
          goto L_089CABD0;
      }
      goto L_089CABA8;
    }
L_089CABA8:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 235 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-218));
        goto L_089CABE0;
    }
    goto L_089CABB4;
L_089CABB4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 246 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CACA8;
      }
      goto L_089CABC0;
    }
L_089CABC0:
    ctx.gpr[17] = (0u | 6u);
    ctx.gpr[22] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAEB8;
      }
      goto L_089CABD0;
    }
L_089CABD0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CAB90;
      }
      goto L_089CABD8;
    }
L_089CABD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CACA8;
      }
      goto L_089CABE0;
    }
L_089CABE0:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-2672)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089CABF8:
    ctx.gpr[17] = (0u | 6u);
    ctx.gpr[22] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAEB8;
      }
      goto L_089CAC08;
    }
L_089CAC08:
    ctx.gpr[17] = (0u | 6u);
    ctx.gpr[22] = (0u | 2u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAEB8;
      }
      goto L_089CAC18;
    }
L_089CAC18:
    ctx.gpr[17] = (0u | 6u);
    ctx.gpr[22] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAEB8;
      }
      goto L_089CAC28;
    }
L_089CAC28:
    ctx.gpr[17] = (0u | 16u);
    ctx.gpr[22] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAEB8;
      }
      goto L_089CAC38;
    }
L_089CAC38:
    ctx.gpr[17] = (0u | 17u);
    ctx.gpr[22] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAEB8;
      }
      goto L_089CAC48;
    }
L_089CAC48:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_089CAC88;
      }
      goto L_089CAC58;
    }
L_089CAC58:
    ctx.gpr[17] = (0u | 6u);
    ctx.gpr[22] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAC78;
      }
      goto L_089CAC68;
    }
L_089CAC68:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5504)));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[20]);
    goto L_089CAC70;
L_089CAC70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAEB8;
      }
      goto L_089CAC78;
    }
L_089CAC78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5504)));
    ctx.gpr[20] = (ctx.gpr[4] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089CAC70;
      }
      goto L_089CAC88;
    }
L_089CAC88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CACA8;
      }
      goto L_089CAC90;
    }
L_089CAC90:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CACA8;
      }
      goto L_089CAC98;
    }
L_089CAC98:
    ctx.gpr[22] = (0u | 35u);
    ctx.gpr[17] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAEB8;
      }
      goto L_089CACA8;
    }
L_089CACA8:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAD10;
      }
      goto L_089CACBC;
    }
L_089CACBC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (ctx.gpr[23] << 5u);
    ctx.gpr[6] = (ctx.gpr[23] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (2246u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(31672));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CAD00;
      }
      goto L_089CACE4;
    }
L_089CACE4:
    ctx.gpr[17] = (ctx.gpr[23] + static_cast<std::uint32_t>(7));
    ctx.gpr[31] = (0x089CACF0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    goto L_089C8830;
L_089CACF0:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[21] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAD10;
      }
      goto L_089CAD00;
    }
L_089CAD00:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CACBC;
      }
      goto L_089CAD10;
    }
L_089CAD10:
    ctx.gpr[4] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089CAD24;
      }
      goto L_089CAD1C;
    }
L_089CAD1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAEB8;
      }
      goto L_089CAD24;
    }
L_089CAD24:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAD48;
      }
      goto L_089CAD38;
    }
L_089CAD38:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089CAD48;
L_089CAD48:
    ctx.gpr[30] = (0u | 16u);
    ctx.gpr[31] = (0x089CAD54u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(86)));
    goto L_089C856C;
L_089CAD54:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[30] == 0u;
    ctx.gpr[23] = (ctx.gpr[30] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_089CAE84;
      }
      goto L_089CAD60;
    }
L_089CAD60:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAD80;
      }
      goto L_089CAD70;
    }
L_089CAD70:
    ctx.gpr[4] = (ctx.gpr[22] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089CAD80;
L_089CAD80:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x089CAD98u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089CAD98u) goto L_089CAD98;
    return;
L_089CAD98:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAE6C;
      }
      goto L_089CADA0;
    }
L_089CADA0:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (0u | 231u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089CADC4;
      }
      goto L_089CADB4;
    }
L_089CADB4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (0u | 232u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089CADF8;
      }
      goto L_089CADC4;
    }
L_089CADC4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089CADE4;
      }
      goto L_089CADD4;
    }
L_089CADD4:
    ctx.gpr[5] = (ctx.gpr[22] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_089CADE4;
L_089CADE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.gpr[6] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089CADF8;
      }
      goto L_089CADF4;
    }
L_089CADF4:
    ctx.gpr[4] = (0u | 1u);
    goto L_089CADF8;
L_089CADF8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089CAE6C;
      }
      goto L_089CAE00;
    }
L_089CAE00:
    ctx.gpr[31] = (0x089CAE08u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 236u, 0x08B00EB8u>(ctx, &aot_mem) && ctx.pc == 0x089CAE08u) goto L_089CAE08;
    return;
L_089CAE08:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089CAE6C;
      }
      goto L_089CAE10;
    }
L_089CAE10:
    ctx.gpr[31] = (0x089CAE18u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 251u, 0x08B00F78u>(ctx, &aot_mem) && ctx.pc == 0x089CAE18u) goto L_089CAE18;
    return;
L_089CAE18:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CAE6C;
      }
      goto L_089CAE20;
    }
L_089CAE20:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAE40;
      }
      goto L_089CAE30;
    }
L_089CAE30:
    ctx.gpr[4] = (ctx.gpr[22] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089CAE40;
L_089CAE40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(629))))));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[6] << (ctx.gpr[5] & 31u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAE6C;
      }
      goto L_089CAE64;
    }
L_089CAE64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAE84;
      }
      goto L_089CAE6C;
    }
L_089CAE6C:
    ctx.gpr[31] = (0x089CAE74u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(86)));
    goto L_089C86A8;
L_089CAE74:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_089CAD60;
      }
      goto L_089CAE84;
    }
L_089CAE84:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[23] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089CAE94;
      }
      goto L_089CAE90;
    }
L_089CAE90:
    ctx.gpr[22] = (ctx.gpr[19] | 0u);
    goto L_089CAE94;
L_089CAE94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAEB4;
      }
      goto L_089CAEA4;
    }
L_089CAEA4:
    ctx.gpr[4] = (ctx.gpr[22] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089CAEB4;
L_089CAEB4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    goto L_089CAEB8;
L_089CAEB8:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CAF28;
      }
      goto L_089CAEC0;
    }
L_089CAEC0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAEE0;
      }
      goto L_089CAED0;
    }
L_089CAED0:
    ctx.gpr[4] = (ctx.gpr[22] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089CAEE0;
L_089CAEE0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x089CAEF8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089CAEF8u) goto L_089CAEF8;
    return;
L_089CAEF8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CAF28;
      }
      goto L_089CAF00;
    }
L_089CAF00:
    ctx.gpr[22] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_089CAF24;
      }
      goto L_089CAF14;
    }
L_089CAF14:
    ctx.gpr[4] = (ctx.gpr[22] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089CAF24;
L_089CAF24:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(52)));
    goto L_089CAF28;
L_089CAF28:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089CAF40u);
    ctx.gpr[8] = (0u | 1u);
    goto L_089CB000;
L_089CAF40:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 9u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAFB4;
      }
      goto L_089CAF88;
    }
L_089CAF88:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x089CAFA8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x089CAFA8u) goto L_089CAFA8;
    return;
L_089CAFA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(96)));
    ctx.gpr[31] = (0x089CAFB4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 922u, 0x08907F9Cu>(ctx, &aot_mem) && ctx.pc == 0x089CAFB4u) goto L_089CAFB4;
    return;
L_089CAFB4:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CAFCC;
      }
      goto L_089CAFBC;
    }
L_089CAFBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    goto L_089CAFCC;
L_089CAFCC:
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089CB000:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[31]);
    ctx.gpr[19] = (ctx.gpr[8] & 255u);
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
    ctx.gpr[8] = (ctx.gpr[8] < static_cast<std::uint32_t>(17) ? 1u : 0u);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_089CB62C;
      }
      goto L_089CB040;
    }
L_089CB040:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(-4));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-2600)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089CB05C:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x089CB068u);
    ctx.gpr[4] = (0u | 2384u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 475u, 0x089062ECu>(ctx, &aot_mem) && ctx.pc == 0x089CB068u) goto L_089CB068;
    return;
L_089CB068:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_089CB084;
      }
      goto L_089CB074;
    }
L_089CB074:
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089CB080u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0119_entry, 119u, 501u, 0x089E2824u>(ctx, &aot_mem) && ctx.pc == 0x089CB080u) goto L_089CB080;
    return;
L_089CB080:
    ctx.gpr[18] = (ctx.gpr[21] | 0u);
    goto L_089CB084;
L_089CB084:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089CB0BCu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x089CB0BCu) goto L_089CB0BC;
    return;
L_089CB0BC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x089CB0D0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x089CB0D0u) goto L_089CB0D0;
    return;
L_089CB0D0:
    ctx.gpr[31] = (0x089CB0D8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB0D8u) goto L_089CB0D8;
    return;
L_089CB0D8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-11828)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB190;
      }
      goto L_089CB0E4;
    }
L_089CB0E4:
    ctx.gpr[31] = (0x089CB0ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089CB0ECu) goto L_089CB0EC;
    return;
L_089CB0EC:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) >= 0) {
    ctx.gpr[4] = (ctx.gpr[4] & 3u);
        goto L_089CB108;
    }
    goto L_089CB0F8;
L_089CB0F8:
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & 3u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[4]);
      if (branch_taken) {
          goto L_089CB108;
      }
      goto L_089CB108;
    }
L_089CB108:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_089CB130;
      }
      goto L_089CB114;
    }
L_089CB114:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_089CB164;
      }
      goto L_089CB11C;
    }
L_089CB11C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_089CB14C;
      }
      goto L_089CB124;
    }
L_089CB124:
    ctx.gpr[16] = (0u | 19u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB164;
      }
      goto L_089CB130;
    }
L_089CB130:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_089CB158;
      }
      goto L_089CB138;
    }
L_089CB138:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB164;
      }
      goto L_089CB140;
    }
L_089CB140:
    ctx.gpr[16] = (0u | 24u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB164;
      }
      goto L_089CB14C;
    }
L_089CB14C:
    ctx.gpr[16] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB164;
      }
      goto L_089CB158;
    }
L_089CB158:
    ctx.gpr[16] = (0u | 3u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB164;
      }
      goto L_089CB164;
    }
L_089CB164:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB190;
      }
      goto L_089CB16C;
    }
L_089CB16C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089CB17Cu);
    ctx.gpr[6] = (0u | 25001u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 31u, 0x0890819Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB17Cu) goto L_089CB17C;
    return;
L_089CB17C:
    ctx.gpr[31] = (0x089CB184u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x089CB184u) goto L_089CB184;
    return;
L_089CB184:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x089CB190u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 15u, 0x08908080u>(ctx, &aot_mem) && ctx.pc == 0x089CB190u) goto L_089CB190;
    return;
L_089CB190:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB1C0;
      }
      goto L_089CB19C;
    }
L_089CB19C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB1C0;
      }
      goto L_089CB1A4;
    }
L_089CB1A4:
    ctx.gpr[31] = (0x089CB1ACu);
    ctx.gpr[4] = (0u | 228u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB1ACu) goto L_089CB1AC;
    return;
L_089CB1AC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB1C0;
      }
      goto L_089CB1B8;
    }
L_089CB1B8:
    ctx.gpr[31] = (0x089CB1C0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 510u, 0x089D2EFCu>(ctx, &aot_mem) && ctx.pc == 0x089CB1C0u) goto L_089CB1C0;
    return;
L_089CB1C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_089CB644;
      }
      goto L_089CB1C8;
    }
L_089CB1C8:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x089CB1D4u);
    ctx.gpr[4] = (0u | 2352u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 475u, 0x089062ECu>(ctx, &aot_mem) && ctx.pc == 0x089CB1D4u) goto L_089CB1D4;
    return;
L_089CB1D4:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_089CB1F0;
      }
      goto L_089CB1E0;
    }
L_089CB1E0:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089CB1ECu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 467u, 0x08A32238u>(ctx, &aot_mem) && ctx.pc == 0x089CB1ECu) goto L_089CB1EC;
    return;
L_089CB1EC:
    ctx.gpr[20] = (ctx.gpr[21] | 0u);
    goto L_089CB1F0;
L_089CB1F0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(48));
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
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089CB22Cu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x089CB22Cu) goto L_089CB22C;
    return;
L_089CB22C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x089CB240u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x089CB240u) goto L_089CB240;
    return;
L_089CB240:
    ctx.gpr[31] = (0x089CB248u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB248u) goto L_089CB248;
    return;
L_089CB248:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB278;
      }
      goto L_089CB254;
    }
L_089CB254:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB278;
      }
      goto L_089CB25C;
    }
L_089CB25C:
    ctx.gpr[31] = (0x089CB264u);
    ctx.gpr[4] = (0u | 228u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB264u) goto L_089CB264;
    return;
L_089CB264:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB278;
      }
      goto L_089CB270;
    }
L_089CB270:
    ctx.gpr[31] = (0x089CB278u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 510u, 0x089D2EFCu>(ctx, &aot_mem) && ctx.pc == 0x089CB278u) goto L_089CB278;
    return;
L_089CB278:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_089CB644;
      }
      goto L_089CB280;
    }
L_089CB280:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089CB28Cu);
    ctx.gpr[4] = (0u | 2320u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 475u, 0x089062ECu>(ctx, &aot_mem) && ctx.pc == 0x089CB28Cu) goto L_089CB28C;
    return;
L_089CB28C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_089CB2A4;
      }
      goto L_089CB298;
    }
L_089CB298:
    ctx.gpr[31] = (0x089CB2A0u);
    ctx.gpr[5] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 319u, 0x08B21D8Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB2A0u) goto L_089CB2A0;
    return;
L_089CB2A0:
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    goto L_089CB2A4;
L_089CB2A4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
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
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089CB2E0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x089CB2E0u) goto L_089CB2E0;
    return;
L_089CB2E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x089CB2F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x089CB2F4u) goto L_089CB2F4;
    return;
L_089CB2F4:
    ctx.gpr[31] = (0x089CB2FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB2FCu) goto L_089CB2FC;
    return;
L_089CB2FC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB32C;
      }
      goto L_089CB308;
    }
L_089CB308:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB32C;
      }
      goto L_089CB310;
    }
L_089CB310:
    ctx.gpr[31] = (0x089CB318u);
    ctx.gpr[4] = (0u | 228u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB318u) goto L_089CB318;
    return;
L_089CB318:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB32C;
      }
      goto L_089CB324;
    }
L_089CB324:
    ctx.gpr[31] = (0x089CB32Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 510u, 0x089D2EFCu>(ctx, &aot_mem) && ctx.pc == 0x089CB32Cu) goto L_089CB32C;
    return;
L_089CB32C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089CB644;
      }
      goto L_089CB334;
    }
L_089CB334:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x089CB340u);
    ctx.gpr[4] = (0u | 2320u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 475u, 0x089062ECu>(ctx, &aot_mem) && ctx.pc == 0x089CB340u) goto L_089CB340;
    return;
L_089CB340:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089CB358;
      }
      goto L_089CB34C;
    }
L_089CB34C:
    ctx.gpr[31] = (0x089CB354u);
    ctx.gpr[5] = (0u | 17u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 319u, 0x08B21D8Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB354u) goto L_089CB354;
    return;
L_089CB354:
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
    goto L_089CB358;
L_089CB358:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089CB394u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x089CB394u) goto L_089CB394;
    return;
L_089CB394:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (0x089CB3A8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x089CB3A8u) goto L_089CB3A8;
    return;
L_089CB3A8:
    ctx.gpr[31] = (0x089CB3B0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB3B0u) goto L_089CB3B0;
    return;
L_089CB3B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB3E0;
      }
      goto L_089CB3BC;
    }
L_089CB3BC:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB3E0;
      }
      goto L_089CB3C4;
    }
L_089CB3C4:
    ctx.gpr[31] = (0x089CB3CCu);
    ctx.gpr[4] = (0u | 228u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB3CCu) goto L_089CB3CC;
    return;
L_089CB3CC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB3E0;
      }
      goto L_089CB3D8;
    }
L_089CB3D8:
    ctx.gpr[31] = (0x089CB3E0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 510u, 0x089D2EFCu>(ctx, &aot_mem) && ctx.pc == 0x089CB3E0u) goto L_089CB3E0;
    return;
L_089CB3E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_089CB644;
      }
      goto L_089CB3E8;
    }
L_089CB3E8:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x089CB3F4u);
    ctx.gpr[4] = (0u | 2384u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 475u, 0x089062ECu>(ctx, &aot_mem) && ctx.pc == 0x089CB3F4u) goto L_089CB3F4;
    return;
L_089CB3F4:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_089CB410;
      }
      goto L_089CB400;
    }
L_089CB400:
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089CB40Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0119_entry, 119u, 501u, 0x089E2824u>(ctx, &aot_mem) && ctx.pc == 0x089CB40Cu) goto L_089CB40C;
    return;
L_089CB40C:
    ctx.gpr[18] = (ctx.gpr[21] | 0u);
    goto L_089CB410;
L_089CB410:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089CB44Cu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x089CB44Cu) goto L_089CB44C;
    return;
L_089CB44C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (0x089CB460u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x089CB460u) goto L_089CB460;
    return;
L_089CB460:
    ctx.gpr[31] = (0x089CB468u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB468u) goto L_089CB468;
    return;
L_089CB468:
    ctx.gpr[31] = (0x089CB470u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089CB470u) goto L_089CB470;
    return;
L_089CB470:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11740)));
    ctx.gpr[31] = (0x089CB484u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11744)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB484u) goto L_089CB484;
    return;
L_089CB484:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 50 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB4C4;
      }
      goto L_089CB4A4;
    }
L_089CB4A4:
    ctx.gpr[4] = (ctx.gpr[20] << 5u);
    ctx.gpr[5] = (ctx.gpr[20] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(31672));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-180)));
      if (branch_taken) {
          goto L_089CB4E0;
      }
      goto L_089CB4C4;
    }
L_089CB4C4:
    ctx.gpr[4] = (ctx.gpr[20] << 5u);
    ctx.gpr[5] = (ctx.gpr[20] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(31672));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-176)));
    goto L_089CB4E0;
L_089CB4E0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089CB4F0u);
    ctx.gpr[6] = (0u | 25001u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 31u, 0x0890819Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB4F0u) goto L_089CB4F0;
    return;
L_089CB4F0:
    ctx.gpr[31] = (0x089CB4F8u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x089CB4F8u) goto L_089CB4F8;
    return;
L_089CB4F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x089CB504u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 15u, 0x08908080u>(ctx, &aot_mem) && ctx.pc == 0x089CB504u) goto L_089CB504;
    return;
L_089CB504:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB534;
      }
      goto L_089CB510;
    }
L_089CB510:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB534;
      }
      goto L_089CB518;
    }
L_089CB518:
    ctx.gpr[31] = (0x089CB520u);
    ctx.gpr[4] = (0u | 228u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB520u) goto L_089CB520;
    return;
L_089CB520:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB534;
      }
      goto L_089CB52C;
    }
L_089CB52C:
    ctx.gpr[31] = (0x089CB534u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 510u, 0x089D2EFCu>(ctx, &aot_mem) && ctx.pc == 0x089CB534u) goto L_089CB534;
    return;
L_089CB534:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_089CB644;
      }
      goto L_089CB53C;
    }
L_089CB53C:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[31] = (0x089CB548u);
    ctx.gpr[4] = (0u | 2384u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 475u, 0x089062ECu>(ctx, &aot_mem) && ctx.pc == 0x089CB548u) goto L_089CB548;
    return;
L_089CB548:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_089CB564;
      }
      goto L_089CB554;
    }
L_089CB554:
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089CB560u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0119_entry, 119u, 501u, 0x089E2824u>(ctx, &aot_mem) && ctx.pc == 0x089CB560u) goto L_089CB560;
    return;
L_089CB560:
    ctx.gpr[21] = (ctx.gpr[18] | 0u);
    goto L_089CB564;
L_089CB564:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(48));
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
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089CB5A0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x089CB5A0u) goto L_089CB5A0;
    return;
L_089CB5A0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x089CB5B4u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x089CB5B4u) goto L_089CB5B4;
    return;
L_089CB5B4:
    ctx.gpr[31] = (0x089CB5BCu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB5BCu) goto L_089CB5BC;
    return;
L_089CB5BC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-11828)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 20u);
      if (branch_taken) {
          goto L_089CB5F4;
      }
      goto L_089CB5C8;
    }
L_089CB5C8:
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089CB5F4;
      }
      goto L_089CB5D0;
    }
L_089CB5D0:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 19u);
    ctx.gpr[31] = (0x089CB5E0u);
    ctx.gpr[6] = (0u | 25001u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 31u, 0x0890819Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB5E0u) goto L_089CB5E0;
    return;
L_089CB5E0:
    ctx.gpr[31] = (0x089CB5E8u);
    ctx.gpr[4] = (0u | 19u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x089CB5E8u) goto L_089CB5E8;
    return;
L_089CB5E8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x089CB5F4u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 15u, 0x08908080u>(ctx, &aot_mem) && ctx.pc == 0x089CB5F4u) goto L_089CB5F4;
    return;
L_089CB5F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB624;
      }
      goto L_089CB600;
    }
L_089CB600:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB624;
      }
      goto L_089CB608;
    }
L_089CB608:
    ctx.gpr[31] = (0x089CB610u);
    ctx.gpr[4] = (0u | 228u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB610u) goto L_089CB610;
    return;
L_089CB610:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB624;
      }
      goto L_089CB61C;
    }
L_089CB61C:
    ctx.gpr[31] = (0x089CB624u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 510u, 0x089D2EFCu>(ctx, &aot_mem) && ctx.pc == 0x089CB624u) goto L_089CB624;
    return;
L_089CB624:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_089CB644;
      }
      goto L_089CB62C;
    }
L_089CB62C:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2916));
    ctx.gpr[31] = (0x089CB63Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 811u, 0x089C75B4u>(ctx, &aot_mem) && ctx.pc == 0x089CB63Cu) goto L_089CB63C;
    return;
L_089CB63C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089CB644;
      }
      goto L_089CB644;
    }
L_089CB644:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089CB668:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-256));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15952)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[4]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[16] = (ctx.gpr[4] & 31u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[31] = (0x089CB6D0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[16]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 67u, 0x08960788u>(ctx, &aot_mem) && ctx.pc == 0x089CB6D0u) goto L_089CB6D0;
    return;
L_089CB6D0:
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[16])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 5u));
    ctx.gpr[6] = (ctx.gpr[6] >> 27u);
    ctx.gpr[18] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 5u));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 5u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] >> 27u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 5u));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089CB990;
      }
      goto L_089CB720;
    }
L_089CB720:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (17136u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16972u << 16u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16840u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17056u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] << 5u);
    ctx.gpr[20] = (0u + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
    goto L_089CB75C;
L_089CB75C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    // nop
      if (branch_taken) {
          goto L_089CB774;
      }
      goto L_089CB764;
    }
L_089CB764:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
        goto L_089CB77C;
    }
    goto L_089CB774;
L_089CB774:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_089CB79C;
      }
      goto L_089CB77C;
    }
L_089CB77C:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
        goto L_089CB798;
    }
    goto L_089CB790;
L_089CB790:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_089CB79C;
      }
      goto L_089CB798;
    }
L_089CB798:
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[20]);
    goto L_089CB79C;
L_089CB79C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB97C;
      }
      goto L_089CB7A8;
    }
L_089CB7A8:
    ctx.gpr[31] = (0x089CB7B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 398u, 0x0882B9ECu>(ctx, &aot_mem) && ctx.pc == 0x089CB7B0u) goto L_089CB7B0;
    return;
L_089CB7B0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB97C;
      }
      goto L_089CB7B8;
    }
L_089CB7B8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(400));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(476)));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CB934;
      }
      goto L_089CB828;
    }
L_089CB828:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CB870;
      }
      goto L_089CB83C;
    }
L_089CB83C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(244)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CB8B8;
      }
      goto L_089CB850;
    }
L_089CB850:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x089CB868u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089CB868u) goto L_089CB868;
    return;
L_089CB868:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CB8B8;
      }
      goto L_089CB870;
    }
L_089CB870:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089CB92C;
      }
      goto L_089CB880;
    }
L_089CB880:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089CB88Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB88Cu) goto L_089CB88C;
    return;
L_089CB88C:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB92C;
      }
      goto L_089CB894;
    }
L_089CB894:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089CB8B0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089CB8B0u) goto L_089CB8B0;
    return;
L_089CB8B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB92C;
      }
      goto L_089CB8B8;
    }
L_089CB8B8:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089CB8FC;
      }
      goto L_089CB8C8;
    }
L_089CB8C8:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[26]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(464)));
        goto L_089CB8EC;
    }
    goto L_089CB8D8;
L_089CB8D8:
    ctx.gpr[31] = (0x089CB8E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 117u, 0x08AD0910u>(ctx, &aot_mem) && ctx.pc == 0x089CB8E0u) goto L_089CB8E0;
    return;
L_089CB8E0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB8FC;
      }
      goto L_089CB8E8;
    }
L_089CB8E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(464)));
    goto L_089CB8EC;
L_089CB8EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB92C;
      }
      goto L_089CB8FC;
    }
L_089CB8FC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089CB908u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x089CB908u) goto L_089CB908;
    return;
L_089CB908:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB92C;
      }
      goto L_089CB910;
    }
L_089CB910:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089CB92Cu);
    ctx.gpr[5] = (0u | 3u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089CB92Cu) goto L_089CB92C;
    return;
L_089CB92C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB97C;
      }
      goto L_089CB934;
    }
L_089CB934:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089CB97C;
      }
      goto L_089CB944;
    }
L_089CB944:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089CB97C;
      }
      goto L_089CB954;
    }
L_089CB954:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(476)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CB97C;
      }
      goto L_089CB964;
    }
L_089CB964:
    ctx.gpr[31] = (0x089CB96Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C84BC;
L_089CB96C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CB97C;
      }
      goto L_089CB974;
    }
L_089CB974:
    ctx.gpr[31] = (0x089CB97Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C835C;
L_089CB97C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(544));
      if (branch_taken) {
          goto L_089CB75C;
      }
      goto L_089CB990;
    }
L_089CB990:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
        goto L_089CBAA0;
    }
    goto L_089CB99C;
L_089CB99C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(8)));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 5u));
    ctx.gpr[6] = (ctx.gpr[6] >> 27u);
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 5u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(184)));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 5u));
    ctx.gpr[5] = (ctx.gpr[5] >> 27u);
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 5u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
      if (branch_taken) {
          goto L_089CBA9C;
      }
      goto L_089CB9E4;
    }
L_089CB9E4:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (17056u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[17] << 5u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    goto L_089CB9FC;
L_089CB9FC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    // nop
      if (branch_taken) {
          goto L_089CBA14;
      }
      goto L_089CBA04;
    }
L_089CBA04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(4)));
        goto L_089CBA1C;
    }
    goto L_089CBA14;
L_089CBA14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089CBA3C;
      }
      goto L_089CBA1C;
    }
L_089CBA1C:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
        goto L_089CBA38;
    }
    goto L_089CBA30;
L_089CBA30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089CBA3C;
      }
      goto L_089CBA38;
    }
L_089CBA38:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    goto L_089CBA3C;
L_089CBA3C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CBA8C;
      }
      goto L_089CBA44;
    }
L_089CBA44:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
      const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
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
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089CBA8C;
      }
      goto L_089CBA84;
    }
L_089CBA84:
    ctx.gpr[31] = (0x089CBA8Cu);
    // nop
    goto L_089C814C;
L_089CBA8C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_089CB9FC;
      }
      goto L_089CBA9C;
    }
L_089CBA9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    goto L_089CBAA0;
L_089CBAA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[22] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[22]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 19u, 0x089CC2D4u>(ctx, &aot_mem); return;
      }
      goto L_089CBAB0;
    }
L_089CBAB0:
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27776));
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.gpr[30] = (32768u << 16u);
    ctx.gpr[19] = (2237u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[4] = (16230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (48998u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[22])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[4]);
    goto L_089CBB04;
L_089CBB04:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[22]) < 0;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
      if (branch_taken) {
          goto L_089CBB1C;
      }
      goto L_089CBB0C;
    }
L_089CBB0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
        goto L_089CBB24;
    }
    goto L_089CBB1C;
L_089CBB1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_089CBB48;
      }
      goto L_089CBB24;
    }
L_089CBB24:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[22]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 128u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
        goto L_089CBB40;
    }
    goto L_089CBB38;
L_089CBB38:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_089CBB48;
      }
      goto L_089CBB40;
    }
L_089CBB40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
    goto L_089CBB48;
L_089CBB48:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 18u, 0x089CC2B4u>(ctx, &aot_mem); return;
      }
      goto L_089CBB50;
    }
L_089CBB50:
    ctx.gpr[31] = (0x089CBB58u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089CBB58u) goto L_089CBB58;
    return;
L_089CBB58:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 18u, 0x089CC2B4u>(ctx, &aot_mem); return;
      }
      goto L_089CBB60;
    }
L_089CBB60:
    ctx.gpr[31] = (0x089CBB68u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 128u, 0x0890C798u>(ctx, &aot_mem) && ctx.pc == 0x089CBB68u) goto L_089CBB68;
    return;
L_089CBB68:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 18u, 0x089CC2B4u>(ctx, &aot_mem); return;
      }
      goto L_089CBB70;
    }
L_089CBB70:
    ctx.gpr[31] = (0x089CBB78u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x089CBB78u) goto L_089CBB78;
    return;
L_089CBB78:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 18u, 0x089CC2B4u>(ctx, &aot_mem); return;
      }
      goto L_089CBB80;
    }
L_089CBB80:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1768)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[16] = (ctx.gpr[4] - ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 30001 ? 1u : 0u);
      if (branch_taken) {
          goto L_089CBBC8;
      }
      goto L_089CBB9C;
    }
L_089CBB9C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CBBBC;
      }
      goto L_089CBBA4;
    }
L_089CBBA4:
    ctx.gpr[31] = (0x089CBBACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 605u, 0x08A3675Cu>(ctx, &aot_mem) && ctx.pc == 0x089CBBACu) goto L_089CBBAC;
    return;
L_089CBBAC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 15001 ? 1u : 0u);
      if (branch_taken) {
          goto L_089CBBC8;
      }
      goto L_089CBBB4;
    }
L_089CBBB4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CBBC8;
      }
      goto L_089CBBBC;
    }
L_089CBBBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    goto L_089CBBC8;
L_089CBBC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CBBF8;
      }
      goto L_089CBBD8;
    }
L_089CBBD8:
    ctx.gpr[31] = (0x089CBBE0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 206u, 0x08945644u>(ctx, &aot_mem) && ctx.pc == 0x089CBBE0u) goto L_089CBBE0;
    return;
L_089CBBE0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CBBF8;
      }
      goto L_089CBBE8;
    }
L_089CBBE8:
    ctx.gpr[31] = (0x089CBBF0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 880u, 0x089C7B98u>(ctx, &aot_mem) && ctx.pc == 0x089CBBF0u) goto L_089CBBF0;
    return;
L_089CBBF0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 18u, 0x089CC2B4u>(ctx, &aot_mem); return;
      }
      goto L_089CBBF8;
    }
L_089CBBF8:
    ctx.gpr[21] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[20] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[20] = std::sqrt(ctx.fpr[20]);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (16384u << 16u);
      if (branch_taken) {
          goto L_089CBC58;
      }
      goto L_089CBC38;
    }
L_089CBC38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (16384u << 16u);
      if (branch_taken) {
          goto L_089CBC58;
      }
      goto L_089CBC48;
    }
L_089CBC48:
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
      if (branch_taken) {
          goto L_089CBC78;
      }
      goto L_089CBC58;
    }
L_089CBC58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CBC78;
      }
      goto L_089CBC68;
    }
L_089CBC68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1336)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CBC78;
      }
      goto L_089CBC74;
    }
L_089CBC74:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    goto L_089CBC78;
L_089CBC78:
    ctx.gpr[31] = (0x089CBC80u);
    // nop
    goto L_089C940C;
L_089CBC80:
    ctx.gpr[4] = (17026u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1952)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089CBCAC;
      }
      goto L_089CBCA4;
    }
L_089CBCA4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_089CBEB0;
      }
      goto L_089CBCAC;
    }
L_089CBCAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CBCF0;
      }
      goto L_089CBCBC;
    }
L_089CBCBC:
    ctx.gpr[31] = (0x089CBCC4u);
    // nop
    goto L_089C940C;
L_089CBCC4:
    ctx.gpr[4] = (16972u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1952)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089CBCF0;
      }
      goto L_089CBCE8;
    }
L_089CBCE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_089CBEB0;
      }
      goto L_089CBCF0;
    }
L_089CBCF0:
    ctx.gpr[31] = (0x089CBCF8u);
    // nop
    goto L_089C940C;
L_089CBCF8:
    ctx.gpr[4] = (16840u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089CBE84;
      }
      goto L_089CBD14;
    }
L_089CBD14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1260)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CBEB0;
      }
      goto L_089CBD28;
    }
L_089CBD28:
    ctx.gpr[31] = (0x089CBD30u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 117u, 0x08AD0910u>(ctx, &aot_mem) && ctx.pc == 0x089CBD30u) goto L_089CBD30;
    return;
L_089CBD30:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CBEB0;
      }
      goto L_089CBD38;
    }
L_089CBD38:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CBEB0;
      }
      goto L_089CBD68;
    }
L_089CBD68:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 39u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CBEB0;
      }
      goto L_089CBD98;
    }
L_089CBD98:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 46u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CBEB0;
      }
      goto L_089CBDC8;
    }
L_089CBDC8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 47u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CBEB0;
      }
      goto L_089CBDF8;
    }
L_089CBDF8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(245)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CBEB0;
      }
      goto L_089CBE24;
    }
L_089CBE24:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(246)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CBEB0;
      }
      goto L_089CBE50;
    }
L_089CBE50:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(244)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089CBEB0;
      }
      goto L_089CBE7C;
    }
L_089CBE7C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_089CBEB0;
      }
      goto L_089CBE84;
    }
L_089CBE84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089CBEA4;
      }
      goto L_089CBE94;
    }
L_089CBE94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10000));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1260), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089CBEB0;
      }
      goto L_089CBEA4;
    }
L_089CBEA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4000));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1260), ctx.gpr[4]);
    goto L_089CBEB0;
L_089CBEB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CBEC4;
      }
      goto L_089CBEC0;
    }
L_089CBEC0:
    ctx.gpr[20] = (0u | 0u);
    goto L_089CBEC4;
L_089CBEC4:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CBFD0;
      }
      goto L_089CBECC;
    }
L_089CBECC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CBFD0;
      }
      goto L_089CBED8;
    }
L_089CBED8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089CBF04;
      }
      goto L_089CBEE4;
    }
L_089CBEE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_089CBF08;
      }
      goto L_089CBF00;
    }
L_089CBF00:
    ctx.gpr[4] = (0u | 1u);
    goto L_089CBF04;
L_089CBF04:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_089CBF08;
L_089CBF08:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CBFD0;
      }
      goto L_089CBF10;
    }
L_089CBF10:
    ctx.gpr[16] = (0u | 0u);
    goto L_089CBF14;
L_089CBF14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_089CBF2C;
    }
    goto L_089CBF20;
L_089CBF20:
    ctx.gpr[31] = (0x089CBF28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x089CBF28u) goto L_089CBF28;
    return;
L_089CBF28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_089CBF2C;
L_089CBF2C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CBFD0;
      }
      goto L_089CBF58;
    }
L_089CBF58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_089CBF70;
    }
    goto L_089CBF64;
L_089CBF64:
    ctx.gpr[31] = (0x089CBF6Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x089CBF6Cu) goto L_089CBF6C;
    return;
L_089CBF6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_089CBF70;
L_089CBF70:
    ctx.gpr[31] = (0x089CBF78u);
    ctx.gpr[5] = (ctx.gpr[16] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 610u, 0x08A5342Cu>(ctx, &aot_mem) && ctx.pc == 0x089CBF78u) goto L_089CBF78;
    return;
L_089CBF78:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089CBFC8;
      }
      goto L_089CBF90;
    }
L_089CBF90:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x089CBF9Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 71u, 0x08ADC4D0u>(ctx, &aot_mem) && ctx.pc == 0x089CBF9Cu) goto L_089CBF9C;
    return;
L_089CBF9C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CBFC8;
      }
      goto L_089CBFA8;
    }
L_089CBFA8:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089CBFB4u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 59u, 0x08824560u>(ctx, &aot_mem) && ctx.pc == 0x089CBFB4u) goto L_089CBFB4;
    return;
L_089CBFB4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089CBFC8;
      }
      goto L_089CBFBC;
    }
L_089CBFBC:
    ctx.gpr[20] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089CBFD0;
      }
      goto L_089CBFC8;
    }
L_089CBFC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089CBF14;
      }
      goto L_089CBFD0;
    }
L_089CBFD0:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[16] = (0u | 40000u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 18u, 0x089CC2B4u>(ctx, &aot_mem); return;
      }
      goto L_089CBFD8;
    }
L_089CBFD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 13u, 0x089CC27Cu>(ctx, &aot_mem); return;
      }
      goto L_089CBFE8;
    }
L_089CBFE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 13u, 0x089CC27Cu>(ctx, &aot_mem); return;
      }
      goto L_089CBFF8;
    }
L_089CBFF8:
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
    ctx.pc = 0x089CC000u; return;
}

void recomp_unit_0113(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0113_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_113(Runtime &runtime) {
    runtime.register_generated_unit(113u, 0x089C8000u, 16384u, &recomp_unit_0113, &recomp_unit_0113_entry);
    runtime.register_function(0x089C8000u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8014u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C801Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8028u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8030u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C804Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C807Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C80A8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C80B8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C80C0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C80D4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C80DCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C80F0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C80F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C80FCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8104u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C810Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8114u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C811Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8130u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C814Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C816Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8174u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8180u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C818Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8194u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C819Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C81A4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C81A8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C81B0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C81BCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C81C4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C81E0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C81E8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C81FCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C820Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C821Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8224u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C822Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8230u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8240u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C824Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8254u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C825Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8264u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8274u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C828Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C82A4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C82B4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C82C0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C82CCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C82D8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C82E4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C82F0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C82F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8300u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C832Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8344u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C835Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8380u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C838Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8394u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8398u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C83A4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C83ACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C83B4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C83C8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C83D8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C83E8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C83F0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C83F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C83FCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C840Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8418u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8420u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8428u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8430u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8440u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8458u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C846Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8478u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8480u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C849Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C84A4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C84BCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8524u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8530u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8538u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C853Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C854Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C855Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C856Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C858Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C85ACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C85B4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C85C8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C85FCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8604u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C860Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8614u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C861Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8624u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C862Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8640u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C867Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8688u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8690u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C86A8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C86C8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C86E8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C86F0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C86F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8700u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8708u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8710u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8718u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8730u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8734u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C875Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8768u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8770u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8788u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C878Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C87A8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C87C0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C87D8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C87F4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8830u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8844u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8850u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8888u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C88B0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C88C0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C88C8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C88D8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C88F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8950u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8958u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8960u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C896Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8980u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C89ACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C89B4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C89BCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C89CCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C89DCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C89E8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C89ECu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C89F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8A00u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8A14u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8A1Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8A34u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8A3Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8A4Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8A5Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8A68u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8A78u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8A88u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8A90u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8AA0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8AACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8AB4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8AC0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8ACCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8AD4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8ADCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8AE8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8AF0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8AFCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8B0Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8B3Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8B48u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8B50u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8B58u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8B60u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8B68u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8B70u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8B78u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8B80u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8B88u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8B90u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8B98u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8BA0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8BA8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8BB0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8BB8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8BC0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8BC8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8BD0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8BD8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8BE0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8BE8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8BF0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8BF8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C00u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C08u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C10u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C18u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C20u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C24u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C2Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C38u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C40u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C48u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C50u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C58u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C60u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C68u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C70u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C78u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C80u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C88u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C90u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8C98u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8CA0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8CA8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8CB0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8CB8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8CC0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8CC8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8CD0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8CD8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8CE0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8CE8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8CF0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8CF8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8D00u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8D08u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8D0Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8D14u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8D20u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8D28u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8D2Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8D34u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8DACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8DB8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8DC0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8DC8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8DD0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8DD8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8DDCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8DECu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8DFCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8E08u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8E10u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8E18u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8E1Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8E24u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8E5Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8E64u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8E70u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8E80u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8E8Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8E98u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8EB0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8EB8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8EC0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8EC8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8ECCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8EECu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8F20u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8F30u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8F38u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8F48u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8F50u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8F60u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8F70u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8F84u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8F8Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8F94u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8FA4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8FB8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8FC0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8FC4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8FD4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8FECu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C8FF8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9000u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9010u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9018u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C902Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9034u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9038u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9040u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9048u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9050u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C905Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9060u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9074u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9084u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9090u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C909Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C90B8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C90C0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C90C8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C90D0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C90D4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C90FCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9110u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9118u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9130u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9144u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9158u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C916Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9180u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9194u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C91A8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C91BCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C91D0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C91E4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C91F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C920Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9220u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9234u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9248u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C925Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9270u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9278u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9284u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C928Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9294u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C92ACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C92C0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C92D4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C92E8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C92FCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9310u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9324u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9338u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C934Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9360u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9374u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9388u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C939Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C93B0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C93C4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C93D8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C93ECu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C93F4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9400u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C940Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9424u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C942Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9434u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9440u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9450u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C945Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C949Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C94B4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C94BCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C94C4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C94D8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C94E0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C94E8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C94F4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C94FCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9504u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C950Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9510u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9518u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C95DCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9638u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9640u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9648u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9654u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9668u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C96B0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C96C8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C96D0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C96E0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C96E8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C96F0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C96F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9704u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C970Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C971Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9724u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C972Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9730u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C973Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9748u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9774u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9784u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C978Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9794u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C979Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C97B4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C97E4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9820u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9828u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9834u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9848u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9854u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9884u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C988Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9894u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C98A0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C98A8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C98B0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C98BCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C98D0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C98D8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C98E0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C98E8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C98F0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C98F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9900u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9908u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9914u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C991Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9920u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C992Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9934u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C993Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9980u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C998Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C99A0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C99A8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C99B0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C99C4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C99ECu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C99F4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C99F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9A00u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9A0Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9A14u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9A24u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9A3Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9A44u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9A58u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9A74u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9A88u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9A94u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9A9Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9AA0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9AA8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9AB8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9AC4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9ACCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9AD4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9AE4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9B0Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9B1Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9B2Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9B3Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9B50u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9B58u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9B60u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9B74u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9B7Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9B84u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9B8Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9B94u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9B9Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9BA0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9BACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9BBCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9BC4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9BCCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9BE0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9BE8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9BF4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9BF8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C04u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C0Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C18u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C20u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C28u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C30u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C38u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C40u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C44u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C50u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C58u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C60u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C74u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C8Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9C9Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9CD0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9CDCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9CE8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9CF4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9D04u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9D0Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9D14u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9D24u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9D34u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9D4Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9D54u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9D68u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9D84u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9D98u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9DA4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9DACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9DB0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9DB8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9DC8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9DD4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9DDCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9DE4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9DF4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9E1Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9E2Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9E3Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9E4Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9E60u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9E68u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9E70u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9E84u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9E8Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9E94u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9E9Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9EA4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9EACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9EB0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9EBCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9ECCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9ED4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9EDCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9EF0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9F5Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9F70u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9F74u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9F7Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9F90u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9FC4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9FDCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9FECu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9FF4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089C9FFCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA004u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA014u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA038u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA044u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA04Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA058u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA060u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA068u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA070u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA078u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA098u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA0A0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA0A8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA0E0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA0E8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA0F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA114u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA12Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA148u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA158u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA194u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA198u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA1C0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA1C8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA1DCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA1ECu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA1F4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA208u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA22Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA234u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA244u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA250u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA258u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA260u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA268u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA28Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA294u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA29Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA2A8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA2B0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA2B8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA2C0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA2CCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA2D4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA2DCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA2E4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA2ECu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA2F4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA2FCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA308u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA310u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA318u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA320u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA328u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA330u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA338u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA344u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA34Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA354u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA35Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA364u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA36Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA374u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA37Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA384u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA38Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA39Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA3ACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA3C4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA3CCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA3D4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA3DCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA3E4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA40Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA420u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA434u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA444u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA448u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA450u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA460u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA464u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA480u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA48Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA494u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA49Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA4B4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA4BCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA4C4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA4CCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA4DCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA4FCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA518u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA52Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA534u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA53Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA540u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA58Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA594u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA59Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA5D4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA5F0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA5F4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA604u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA614u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA624u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA62Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA630u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA638u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA650u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA65Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA66Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA674u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA680u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA688u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA6F4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA700u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA710u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA720u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA730u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA740u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA758u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA780u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA788u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA798u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA7ACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA7BCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA7C0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA7D0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA7D8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA7E8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA814u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA828u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA844u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA84Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA854u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA86Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA874u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA88Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA894u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA89Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA8B0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA8D4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA8E8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA8F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA908u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA914u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA920u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA928u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA944u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA94Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA998u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA9A0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA9ACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA9B4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA9D0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA9D8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA9E0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA9ECu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CA9F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAA04u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAA0Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAA10u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAA1Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAA2Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAA34u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAA3Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAA44u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAA4Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAA5Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAA60u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAAA8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAAF4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAB14u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAB24u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAB30u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAB38u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAB40u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAB48u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAB50u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAB58u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAB60u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAB68u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAB74u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAB80u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAB88u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAB90u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CABA0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CABA8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CABB4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CABC0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CABD0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CABD8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CABE0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CABF8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAC08u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAC18u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAC28u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAC38u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAC48u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAC58u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAC68u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAC70u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAC78u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAC88u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAC90u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAC98u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CACA8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CACBCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CACE4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CACF0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAD00u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAD10u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAD1Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAD24u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAD38u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAD48u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAD54u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAD60u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAD70u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAD80u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAD98u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CADA0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CADB4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CADC4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CADD4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CADE4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CADF4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CADF8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAE00u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAE08u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAE10u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAE18u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAE20u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAE30u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAE40u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAE64u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAE6Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAE74u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAE84u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAE90u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAE94u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAEA4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAEB4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAEB8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAEC0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAED0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAEE0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAEF8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAF00u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAF14u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAF24u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAF28u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAF40u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAF88u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAFA8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAFB4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAFBCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CAFCCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB000u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB040u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB05Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB068u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB074u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB080u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB084u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB0BCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB0D0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB0D8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB0E4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB0ECu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB0F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB108u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB114u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB11Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB124u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB130u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB138u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB140u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB14Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB158u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB164u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB16Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB17Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB184u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB190u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB19Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB1A4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB1ACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB1B8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB1C0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB1C8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB1D4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB1E0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB1ECu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB1F0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB22Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB240u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB248u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB254u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB25Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB264u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB270u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB278u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB280u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB28Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB298u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB2A0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB2A4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB2E0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB2F4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB2FCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB308u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB310u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB318u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB324u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB32Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB334u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB340u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB34Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB354u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB358u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB394u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB3A8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB3B0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB3BCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB3C4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB3CCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB3D8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB3E0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB3E8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB3F4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB400u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB40Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB410u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB44Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB460u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB468u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB470u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB484u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB4A4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB4C4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB4E0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB4F0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB4F8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB504u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB510u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB518u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB520u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB52Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB534u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB53Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB548u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB554u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB560u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB564u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB5A0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB5B4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB5BCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB5C8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB5D0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB5E0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB5E8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB5F4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB600u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB608u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB610u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB61Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB624u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB62Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB63Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB644u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB668u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB6D0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB720u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB75Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB764u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB774u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB77Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB790u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB798u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB79Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB7A8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB7B0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB7B8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB828u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB83Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB850u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB868u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB870u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB880u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB88Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB894u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB8B0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB8B8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB8C8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB8D8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB8E0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB8E8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB8ECu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB8FCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB908u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB910u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB92Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB934u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB944u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB954u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB964u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB96Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB974u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB97Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB990u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB99Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB9E4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CB9FCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBA04u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBA14u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBA1Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBA30u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBA38u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBA3Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBA44u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBA84u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBA8Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBA9Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBAA0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBAB0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB04u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB0Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB1Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB24u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB38u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB40u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB48u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB50u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB58u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB60u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB68u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB70u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB78u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB80u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBB9Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBBA4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBBACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBBB4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBBBCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBBC8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBBD8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBBE0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBBE8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBBF0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBBF8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBC38u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBC48u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBC58u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBC68u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBC74u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBC78u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBC80u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBCA4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBCACu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBCBCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBCC4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBCE8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBCF0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBCF8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBD14u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBD28u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBD30u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBD38u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBD68u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBD98u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBDC8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBDF8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBE24u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBE50u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBE7Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBE84u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBE94u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBEA4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBEB0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBEC0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBEC4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBECCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBED8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBEE4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF00u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF04u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF08u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF10u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF14u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF20u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF28u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF2Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF58u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF64u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF6Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF70u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF78u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF90u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBF9Cu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBFA8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBFB4u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBFBCu, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBFC8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBFD0u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBFD8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBFE8u, &recomp_unit_0113, "recomp_unit_0113");
    runtime.register_function(0x089CBFF8u, &recomp_unit_0113, "recomp_unit_0113");
}
} // namespace psprecomp
