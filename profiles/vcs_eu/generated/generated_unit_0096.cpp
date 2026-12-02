#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0096[4095] = {
    1, 0, 0, 0, 0, 0, 2, 0, 0, 0, 3, 0, 4, 0, 5, 0, 0, 6, 0, 7, 0, 8, 0, 0, 0, 0, 0, 9, 0, 0, 0, 10,
    0, 11, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0,
    14, 0, 15, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 0, 18, 0, 19, 0, 20,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 22, 0,
    0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 24, 0, 25, 0, 0, 26, 0, 0, 27, 0, 28, 29, 0, 0, 0, 0, 0, 30, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 31, 0, 32, 0, 0, 33, 0, 0, 0, 0,
    34, 0, 0, 35, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 38, 0, 39, 0, 0, 40, 0, 0, 0, 41, 0, 0, 42, 0, 0,
    0, 43, 0, 44, 0, 0, 0, 0, 45, 0, 0, 0, 0, 46, 0, 0, 47, 0, 0, 0, 48, 0, 49, 0, 0, 0, 50, 0, 51, 0, 52, 0,
    53, 0, 0, 54, 0, 55, 0, 56, 0, 0, 57, 0, 0, 0, 0, 58, 0, 0, 59, 0, 0, 0, 60, 0, 61, 0, 0, 0, 62, 0, 63, 0,
    64, 0, 0, 0, 65, 0, 0, 0, 0, 66, 0, 0, 67, 0, 0, 68, 0, 0, 0, 69, 0, 0, 70, 0, 0, 71, 0, 0, 0, 72, 0, 0,
    73, 0, 0, 74, 0, 0, 0, 75, 0, 0, 76, 0, 0, 77, 0, 0, 0, 78, 0, 0, 79, 0, 0, 80, 0, 0, 0, 81, 0, 82, 0, 0,
    0, 83, 0, 0, 84, 0, 0, 0, 0, 0, 85, 0, 0, 0, 0, 0, 86, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 0, 88, 89,
    90, 0, 91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 92, 0, 0, 0, 0, 0, 0, 0, 0, 93, 0, 94, 0, 95, 0, 0, 96, 0,
    0, 97, 0, 98, 0, 99, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 0, 0, 101, 0, 102, 0, 0, 103, 0, 104, 0, 0, 0, 0, 105, 0,
    0, 0, 0, 0, 0, 0, 106, 0, 0, 0, 0, 107, 0, 0, 108, 0, 0, 0, 0, 0, 0, 109, 0, 110, 0, 0, 111, 0, 0, 112, 0, 113,
    114, 0, 115, 0, 116, 0, 0, 0, 117, 0, 118, 0, 119, 0, 0, 0, 0, 0, 120, 0, 0, 0, 0, 0, 0, 121, 0, 0, 122, 0, 0, 0,
    0, 0, 0, 123, 0, 124, 0, 0, 0, 0, 0, 0, 125, 0, 0, 0, 0, 0, 0, 0, 126, 0, 0, 0, 127, 0, 0, 128, 0, 0, 129, 0,
    130, 0, 0, 0, 131, 0, 132, 0, 0, 133, 134, 0, 0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 136, 0, 137, 138, 0, 0, 139, 0, 0,
    0, 0, 0, 0, 0, 140, 0, 0, 0, 141, 0, 0, 142, 0, 0, 143, 0, 144, 0, 0, 0, 145, 0, 146, 0, 0, 147, 148, 0, 0, 0, 0,
    0, 149, 0, 0, 0, 0, 0, 150, 0, 0, 151, 0, 152, 0, 0, 153, 154, 0, 155, 0, 156, 0, 0, 157, 158, 0, 159, 0, 160, 0, 0, 161,
    162, 0, 0, 0, 0, 163, 0, 0, 164, 0, 165, 0, 0, 166, 167, 0, 168, 0, 169, 0, 0, 170, 171, 0, 172, 0, 0, 173, 174, 0, 175, 0,
    176, 0, 177, 0, 178, 0, 0, 179, 180, 0, 181, 0, 182, 0, 0, 183, 184, 0, 185, 0, 0, 186, 187, 0, 188, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 189, 0, 0, 0, 0, 0, 0, 0, 190, 0, 191, 192, 0, 0, 193, 0, 0, 0, 0, 0, 0, 194,
    0, 0, 0, 0, 195, 0, 196, 0, 0, 197, 0, 0, 198, 0, 199, 0, 0, 200, 0, 201, 0, 202, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 203, 0, 0, 0, 204, 0, 205, 0, 0, 206, 0, 0, 0, 207, 0, 0, 208, 0, 0, 209, 0, 210, 0, 211, 0, 0, 212, 0, 0, 0, 213,
    0, 0, 214, 0, 0, 215, 0, 0, 0, 0, 0, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 217, 0, 0,
    0, 0, 0, 0, 218, 0, 0, 219, 0, 0, 0, 0, 220, 0, 0, 221, 0, 0, 0, 0, 222, 0, 223, 0, 0, 0, 0, 0, 224, 0, 0, 225,
    0, 226, 227, 0, 0, 228, 0, 229, 0, 0, 230, 0, 231, 232, 0, 233, 0, 234, 0, 0, 0, 235, 0, 236, 0, 237, 0, 0, 0, 0, 238, 0,
    0, 0, 0, 0, 0, 0, 239, 0, 240, 241, 0, 0, 242, 0, 243, 0, 0, 0, 0, 244, 0, 0, 0, 0, 0, 0, 0, 0, 0, 245, 0, 0,
    0, 0, 246, 0, 247, 0, 0, 248, 0, 0, 0, 0, 249, 0, 250, 0, 0, 0, 0, 0, 251, 0, 0, 252, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 253, 0, 0, 0, 254, 0, 0, 255, 0, 0, 256, 0, 257, 0, 0, 0, 258, 0, 259, 0, 0, 260, 261, 0, 0, 0, 0, 0, 0, 262, 0,
    0, 0, 0, 0, 0, 0, 263, 0, 0, 0, 0, 264, 0, 0, 0, 0, 265, 0, 0, 0, 0, 0, 266, 0, 0, 0, 0, 0, 0, 267, 0, 0,
    0, 0, 268, 0, 0, 269, 0, 0, 270, 0, 0, 271, 0, 272, 0, 0, 0, 0, 273, 0, 0, 0, 274, 0, 0, 275, 0, 0, 276, 0, 277, 0,
    278, 279, 0, 0, 280, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 281, 0, 0, 282, 0, 0, 283, 0, 0, 284, 0, 285, 0, 0,
    286, 0, 287, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 288, 0, 0, 289, 0, 0, 0, 290, 0, 291, 0,
    0, 292, 0, 293, 0, 294, 0, 0, 295, 0, 0, 0, 0, 0, 296, 0, 0, 0, 0, 0, 0, 0, 0, 297, 0, 0, 0, 0, 0, 0, 0, 0,
    298, 0, 0, 299, 0, 0, 300, 0, 301, 0, 0, 302, 303, 0, 0, 304, 0, 305, 0, 0, 306, 307, 0, 0, 0, 0, 0, 308, 0, 0, 0, 0,
    0, 0, 0, 0, 309, 0, 0, 0, 0, 310, 0, 311, 0, 0, 312, 0, 313, 0, 0, 314, 0, 315, 0, 0, 316, 0, 317, 0, 0, 318, 0, 0,
    319, 0, 0, 0, 0, 0, 320, 0, 0, 321, 0, 0, 322, 0, 0, 0, 0, 0, 0, 323, 0, 0, 0, 0, 0, 0, 0, 324, 0, 325, 0, 0,
    326, 0, 327, 0, 0, 328, 0, 0, 0, 329, 0, 330, 0, 0, 0, 0, 0, 0, 331, 0, 332, 0, 0, 0, 0, 0, 0, 333, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 334, 0, 0, 335, 0, 336, 0, 0, 337, 0, 0, 0, 0, 338, 0, 339, 0, 0, 340, 0, 0, 0, 0, 0, 0, 341,
    0, 342, 0, 0, 343, 0, 0, 344, 0, 0, 0, 345, 0, 0, 346, 0, 0, 0, 0, 0, 0, 347, 0, 0, 348, 0, 0, 349, 0, 0, 350, 0,
    351, 0, 0, 352, 0, 0, 353, 0, 354, 0, 0, 355, 0, 0, 0, 0, 0, 0, 356, 0, 0, 0, 0, 0, 0, 357, 0, 0, 0, 0, 0, 358,
    0, 0, 359, 0, 360, 0, 0, 0, 0, 361, 0, 0, 0, 0, 0, 0, 0, 0, 362, 0, 0, 363, 0, 364, 0, 0, 0, 365, 0, 0, 366, 0,
    367, 0, 0, 368, 369, 0, 0, 0, 0, 0, 370, 0, 0, 0, 371, 0, 0, 372, 0, 0, 0, 0, 0, 0, 0, 0, 373, 0, 0, 374, 0, 375,
    0, 0, 376, 0, 0, 377, 0, 0, 0, 0, 378, 0, 0, 0, 0, 0, 0, 0, 0, 379, 0, 0, 380, 0, 381, 0, 0, 0, 0, 0, 382, 383,
    0, 0, 384, 0, 385, 0, 0, 386, 387, 0, 0, 0, 0, 0, 388, 0, 0, 0, 389, 0, 0, 390, 0, 0, 0, 391, 0, 0, 392, 0, 0, 0,
    0, 0, 0, 393, 0, 0, 0, 0, 0, 394, 0, 0, 395, 0, 396, 397, 0, 0, 398, 0, 399, 0, 0, 400, 0, 401, 402, 0, 0, 403, 0, 404,
    0, 0, 405, 0, 406, 407, 0, 0, 408, 0, 409, 0, 0, 410, 0, 411, 0, 0, 0, 0, 412, 0, 0, 0, 0, 0, 0, 0, 0, 413, 0, 0,
    414, 0, 415, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 416, 0, 0, 417, 0, 418, 0, 0, 419, 420, 0, 0, 0, 0, 0, 421, 0,
    0, 0, 0, 0, 0, 422, 0, 0, 423, 0, 0, 424, 0, 0, 425, 0, 0, 0, 0, 426, 0, 0, 0, 0, 0, 0, 0, 0, 427, 0, 0, 428,
    0, 0, 0, 429, 0, 430, 0, 0, 431, 0, 0, 432, 0, 0, 433, 0, 0, 434, 0, 0, 0, 435, 0, 436, 0, 0, 437, 0, 0, 438, 0, 0,
    439, 0, 0, 440, 0, 0, 0, 441, 0, 442, 0, 0, 443, 0, 0, 444, 0, 0, 445, 0, 0, 446, 0, 0, 0, 0, 447, 0, 0, 0, 0, 0,
    0, 448, 0, 0, 0, 0, 0, 449, 0, 0, 450, 0, 451, 0, 0, 0, 0, 452, 0, 0, 0, 0, 0, 0, 0, 0, 453, 0, 0, 454, 0, 455,
    0, 0, 0, 456, 0, 0, 457, 0, 458, 0, 0, 459, 460, 0, 0, 0, 0, 0, 461, 0, 0, 0, 462, 0, 0, 463, 0, 0, 0, 0, 0, 0,
    0, 0, 464, 0, 0, 465, 0, 466, 0, 0, 467, 0, 0, 468, 0, 0, 0, 0, 469, 0, 0, 0, 0, 0, 470, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 471, 0, 0, 0, 0, 0, 0, 472, 0, 0, 0, 0, 0, 0, 0, 0, 473, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 474, 0, 0, 0, 0, 475, 0, 0, 0, 0, 0, 0, 0, 0, 476, 0, 0, 0, 0, 0, 0, 0, 0, 477, 0,
    0, 478, 0, 0, 479, 0, 480, 0, 0, 481, 0, 482, 0, 0, 483, 484, 0, 0, 0, 0, 485, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 486,
    0, 0, 0, 0, 0, 487, 0, 0, 488, 0, 489, 0, 490, 0, 0, 491, 0, 492, 0, 0, 493, 0, 0, 0, 0, 494, 0, 495, 0, 496, 0, 497,
    0, 498, 499, 0, 0, 500, 0, 0, 501, 0, 0, 502, 0, 503, 0, 0, 0, 0, 504, 0, 0, 0, 0, 505, 0, 506, 0, 507, 0, 0, 0, 0,
    0, 508, 0, 509, 510, 0, 0, 0, 0, 511, 0, 0, 512, 0, 0, 513, 0, 514, 515, 0, 0, 0, 516, 0, 0, 517, 0, 518, 519, 0, 0, 0,
    520, 0, 0, 0, 0, 0, 0, 521, 522, 0, 0, 0, 0, 0, 0, 0, 523, 0, 0, 0, 0, 0, 0, 0, 524, 525, 0, 0, 0, 0, 0, 0,
    526, 0, 527, 0, 0, 528, 529, 0, 530, 0, 531, 0, 0, 532, 0, 0, 0, 0, 0, 533, 0, 0, 0, 0, 0, 0, 0, 0, 534, 0, 0, 535,
    0, 536, 537, 0, 0, 538, 0, 539, 0, 0, 540, 541, 0, 0, 0, 0, 0, 542, 0, 0, 0, 0, 0, 0, 543, 0, 0, 0, 0, 544, 0, 545,
    546, 0, 547, 0, 0, 548, 0, 0, 0, 0, 0, 549, 0, 0, 550, 0, 0, 551, 0, 0, 0, 0, 552, 0, 0, 0, 0, 553, 0, 0, 0, 0,
    0, 0, 0, 0, 554, 0, 555, 0, 0, 0, 556, 0, 0, 0, 0, 0, 0, 0, 0, 0, 557, 0, 0, 0, 558, 0, 0, 0, 0, 0, 0, 0,
    0, 559, 0, 560, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 561, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 562, 0, 0, 0, 563, 0, 564, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 565, 0, 0, 0, 0, 0, 566, 0, 567,
    0, 0, 568, 0, 569, 0, 570, 0, 571, 0, 572, 0, 0, 0, 0, 0, 0, 0, 0, 573, 0, 574, 0, 575, 0, 0, 0, 0, 0, 0, 576, 0,
    577, 0, 0, 578, 0, 0, 0, 0, 579, 0, 580, 0, 0, 0, 0, 0, 581, 0, 0, 582, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 583,
    0, 0, 0, 0, 0, 0, 584, 0, 0, 0, 0, 0, 0, 585, 0, 0, 586, 0, 0, 587, 0, 588, 0, 0, 589, 0, 590, 0, 0, 591, 0, 592,
    0, 0, 593, 0, 594, 0, 0, 0, 0, 0, 595, 0, 0, 0, 0, 596, 0, 0, 0, 0, 0, 0, 0, 0, 597, 0, 0, 0, 0, 0, 598, 0,
    0, 0, 0, 0, 0, 599, 0, 600, 0, 601, 0, 0, 0, 0, 0, 0, 0, 0, 602, 0, 0, 603, 0, 604, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 605, 0, 0, 0, 0, 0, 0, 0, 606, 0, 607, 0, 608, 0, 0, 0, 0, 609, 0, 610, 0, 0, 0, 0, 0, 611, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 612, 0, 0, 0, 0, 0, 613, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 614, 0, 0, 0, 0,
    0, 615, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 616, 0, 0, 0, 0, 0, 617, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    618, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 619, 0, 0, 0, 0, 0, 620, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 621, 0, 622, 0, 0, 0, 0, 0, 623, 0, 0, 0, 0, 0, 624, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    625, 626, 0, 0, 0, 0, 0, 627, 0, 0, 0, 0, 0, 628, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 629, 0, 0, 0, 0, 0,
    630, 0, 0, 0, 0, 0, 631, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 632, 0, 633, 0, 0, 0, 0, 0, 634, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 635, 0, 0, 0, 0, 0, 636, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 637, 0, 0, 0, 0, 0, 638, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 639, 0, 0, 0, 0, 0, 0, 0, 640, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 641, 0, 642,
    0, 0, 0, 0, 0, 643, 0, 0, 0, 0, 0, 644, 0, 0, 0, 0, 645, 646, 0, 647, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 648, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 649, 0, 650, 0, 0, 0, 0, 0, 0, 0, 0, 0, 651, 0, 652, 0, 0, 653,
    0, 654, 0, 0, 0, 0, 655, 0, 0, 656, 0, 0, 0, 657, 0, 658, 0, 659, 0, 660, 0, 661, 0, 662, 663, 0, 0, 0, 0, 664, 0, 0,
    665, 0, 666, 0, 667, 0, 0, 0, 668, 0, 0, 669, 0, 0, 0, 670, 0, 671, 0, 672, 0, 0, 673, 0, 674, 0, 0, 0, 0, 0, 0, 675,
    0, 676, 0, 677, 0, 678, 0, 679, 0, 680, 0, 681, 0, 682, 0, 683, 0, 684, 0, 0, 0, 0, 0, 0, 685, 0, 0, 0, 0, 0, 686, 0,
    0, 687, 0, 688, 0, 0, 0, 0, 0, 0, 0, 689, 0, 690, 0, 0, 691, 0, 0, 0, 0, 0, 0, 0, 692, 0, 693, 0, 694, 695, 0, 0,
    696, 0, 0, 0, 0, 0, 0, 697, 0, 0, 0, 0, 698, 0, 0, 0, 699, 0, 0, 700, 0, 701, 0, 0, 0, 0, 0, 702, 0, 0, 703, 0,
    0, 704, 0, 705, 0, 706, 0, 707, 708, 0, 0, 0, 0, 0, 709, 0, 710, 0, 0, 711, 0, 712, 0, 713, 0, 714, 0, 715, 0, 716, 0, 0,
    717, 0, 718, 0, 719, 0, 720, 0, 721, 0, 0, 0, 722, 0, 723, 0, 724, 0, 725, 726, 0, 0, 727, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 728, 0, 0, 0, 0, 0, 0, 729, 0, 0, 0, 730, 0, 731, 0, 0, 0, 0, 0, 0, 0,
    0, 732, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 733, 0, 0, 0, 0, 0, 0, 0, 0, 734, 0, 0, 735, 0, 0, 736,
    0, 0, 0, 737, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 738, 0, 0, 0, 0, 0, 739, 0, 0, 0, 740, 0, 741,
    0, 0, 0, 0, 742, 0, 0, 0, 0, 743, 0, 744, 0, 0, 0, 0, 745, 0, 746, 747, 0, 0, 0, 0, 748, 0, 0, 0, 749, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 750, 0, 0, 0, 0, 751, 0, 0, 0, 752, 0, 0, 753, 0, 0, 0, 0, 754, 0, 755, 0, 0, 756, 0,
    0, 0, 0, 757, 0, 758, 0, 0, 0, 0, 759, 0, 760, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 761, 0, 0, 0, 762, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 763, 0, 0, 764, 0, 765, 0, 766, 0, 767, 768, 0, 0, 0, 0, 0, 0, 769, 0, 0,
    0, 770, 0, 771, 0, 772, 0, 773, 0, 0, 774, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 775, 0, 0, 0, 776, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 777, 0, 0, 0, 778, 0, 779, 0, 780, 0, 0, 0, 781, 0, 0, 0, 0, 782, 0,
    0, 0, 0, 0, 0, 783, 0, 0, 784, 0, 785, 786, 0, 787, 0, 0, 0, 0, 0, 0, 788, 0, 789, 0, 790, 791, 0, 792, 0, 793, 794, 0,
    795, 0, 0, 0, 0, 0, 796, 0, 0, 797, 0, 0, 0, 798, 0, 799, 0, 800, 0, 801, 0, 0, 0, 0, 0, 802, 0, 803, 0, 0, 0, 804,
    0, 0, 0, 0, 0, 0, 0, 805, 0, 0, 806, 0, 0, 0, 0, 0, 0, 807, 0, 0, 0, 0, 0, 808, 0, 809, 0, 810, 811, 0, 0, 812,
    0, 0, 813, 0, 814, 0, 0, 0, 0, 815, 0, 0, 816, 0, 0, 817, 0, 0, 0, 818, 0, 0, 0, 0, 0, 0, 819, 0, 820, 0, 821, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 822, 0, 0, 0, 0, 823, 0, 824, 0, 825, 0, 826, 0, 0, 827, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 828, 0, 0, 0, 0, 0, 0, 0, 0, 0, 829, 0, 0, 0, 830, 0, 0, 0, 0, 831, 0, 832, 0, 833, 0, 834, 0, 0,
    0, 0, 0, 0, 0, 0, 835, 0, 836, 0, 0, 0, 0, 0, 837, 0, 0, 838, 0, 0, 0, 0, 839, 0, 840, 0, 841, 0, 842, 0, 0, 0,
    843, 0, 0, 0, 0, 0, 0, 844, 0, 845, 0, 0, 0, 846, 0, 847, 0, 848, 0, 849, 0, 850, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 851, 0, 852, 0, 0, 0, 853, 0, 0, 0, 0, 0, 0, 0, 0, 854, 0, 0, 855, 0, 0, 0,
    856, 0, 0, 0, 0, 857, 0, 858, 0, 859, 0, 860, 0, 0, 0, 861, 0, 0, 0, 0, 0, 862, 0, 0, 0, 863, 0, 0, 0, 0, 0, 0,
    864, 0, 0, 0, 865, 0, 0, 0, 0, 0, 0, 866, 0, 0, 0, 867, 0, 0, 0, 0, 0, 0, 868, 0, 0, 0, 869, 0, 0, 0, 0, 0,
    0, 870, 0, 871, 0, 0, 0, 872, 0, 0, 0, 873, 0, 874, 0, 0, 875, 0, 0, 0, 0, 0, 0, 0, 0, 876, 0, 0, 0, 0, 877, 0,
    878, 0, 0, 879, 880, 0, 0, 0, 0, 0, 0, 0, 881, 0, 0, 0, 0, 0, 0, 882, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 883, 0, 884, 0,
    885, 0, 886, 0, 887, 0, 888, 0, 889, 0, 890, 0, 891, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 892, 0, 0, 0, 0, 0,
    893, 894, 0, 0, 0, 0, 0, 0, 0, 0, 0, 895, 0, 0, 896, 0, 0, 0, 0, 0, 0, 897, 0, 898, 0, 0, 0, 0, 0, 0, 899, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 900, 0, 0, 0, 0, 901, 0, 902, 0, 0, 0, 903, 0, 0, 0, 904, 0, 0, 0, 0, 905, 906, 907,
    0, 0, 0, 908, 0, 0, 0, 909, 0, 0, 910, 0, 0, 911, 0, 0, 0, 0, 912, 0, 0, 913, 914, 0, 0, 0, 0, 915, 0, 0, 0, 916,
    0, 917, 0, 918, 0, 0, 919, 0, 0, 0, 0, 0, 0, 920, 0, 0, 0, 0, 921, 0, 922, 0, 0, 923, 0, 0, 924, 0, 0, 925, 0, 926,
    0, 927, 0, 928, 0, 0, 929, 0, 930, 0, 931, 0, 932, 0, 0, 933, 0, 934, 0, 935, 0, 936, 0, 937, 0, 0, 938, 0, 939, 0, 940, 0,
    0, 941, 0, 0, 942, 0, 0, 0, 0, 943, 0, 0, 944, 945, 0, 0, 0, 0, 946, 0, 0, 0, 947, 0, 948, 0, 949, 0, 0, 950, 0, 0,
    0, 0, 0, 0, 951, 0, 952, 0, 0, 953, 0, 0, 954, 0, 955, 0, 956, 0, 957, 0, 958, 0, 0, 959, 0, 960, 0, 961, 0, 0, 962, 0,
    963, 0, 964, 0, 0, 965, 0, 966, 0, 967, 0, 968, 969, 0, 970, 0, 0, 0, 0, 0, 971, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 972, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 973,
};
void recomp_unit_0096_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08984004u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0096[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08984004;
    case 2u: goto L_0898401C;
    case 3u: goto L_0898402C;
    case 4u: goto L_08984034;
    case 5u: goto L_0898403C;
    case 6u: goto L_08984048;
    case 7u: goto L_08984050;
    case 8u: goto L_08984058;
    case 9u: goto L_08984070;
    case 10u: goto L_08984080;
    case 11u: goto L_08984088;
    case 12u: goto L_08984090;
    case 13u: goto L_089840E0;
    case 14u: goto L_08984104;
    case 15u: goto L_0898410C;
    case 16u: goto L_0898412C;
    case 17u: goto L_0898415C;
    case 18u: goto L_08984170;
    case 19u: goto L_08984178;
    case 20u: goto L_08984180;
    case 21u: goto L_089841F0;
    case 22u: goto L_089841FC;
    case 23u: goto L_08984220;
    case 24u: goto L_0898422C;
    case 25u: goto L_08984234;
    case 26u: goto L_08984240;
    case 27u: goto L_0898424C;
    case 28u: goto L_08984254;
    case 29u: goto L_08984258;
    case 30u: goto L_08984270;
    case 31u: goto L_089842DC;
    case 32u: goto L_089842E4;
    case 33u: goto L_089842F0;
    case 34u: goto L_08984304;
    case 35u: goto L_08984310;
    case 36u: goto L_0898431C;
    case 37u: goto L_0898433C;
    case 38u: goto L_08984348;
    case 39u: goto L_08984350;
    case 40u: goto L_0898435C;
    case 41u: goto L_0898436C;
    case 42u: goto L_08984378;
    case 43u: goto L_08984388;
    case 44u: goto L_08984390;
    case 45u: goto L_089843A4;
    case 46u: goto L_089843B8;
    case 47u: goto L_089843C4;
    case 48u: goto L_089843D4;
    case 49u: goto L_089843DC;
    case 50u: goto L_089843EC;
    case 51u: goto L_089843F4;
    case 52u: goto L_089843FC;
    case 53u: goto L_08984404;
    case 54u: goto L_08984410;
    case 55u: goto L_08984418;
    case 56u: goto L_08984420;
    case 57u: goto L_0898442C;
    case 58u: goto L_08984440;
    case 59u: goto L_0898444C;
    case 60u: goto L_0898445C;
    case 61u: goto L_08984464;
    case 62u: goto L_08984474;
    case 63u: goto L_0898447C;
    case 64u: goto L_08984484;
    case 65u: goto L_08984494;
    case 66u: goto L_089844A8;
    case 67u: goto L_089844B4;
    case 68u: goto L_089844C0;
    case 69u: goto L_089844D0;
    case 70u: goto L_089844DC;
    case 71u: goto L_089844E8;
    case 72u: goto L_089844F8;
    case 73u: goto L_08984504;
    case 74u: goto L_08984510;
    case 75u: goto L_08984520;
    case 76u: goto L_0898452C;
    case 77u: goto L_08984538;
    case 78u: goto L_08984548;
    case 79u: goto L_08984554;
    case 80u: goto L_08984560;
    case 81u: goto L_08984570;
    case 82u: goto L_08984578;
    case 83u: goto L_08984588;
    case 84u: goto L_08984594;
    case 85u: goto L_089845AC;
    case 86u: goto L_089845C4;
    case 87u: goto L_089845E8;
    case 88u: goto L_089845FC;
    case 89u: goto L_08984600;
    case 90u: goto L_08984604;
    case 91u: goto L_0898460C;
    case 92u: goto L_0898463C;
    case 93u: goto L_08984660;
    case 94u: goto L_08984668;
    case 95u: goto L_08984670;
    case 96u: goto L_0898467C;
    case 97u: goto L_08984688;
    case 98u: goto L_08984690;
    case 99u: goto L_08984698;
    case 100u: goto L_089846B0;
    case 101u: goto L_089846CC;
    case 102u: goto L_089846D4;
    case 103u: goto L_089846E0;
    case 104u: goto L_089846E8;
    case 105u: goto L_089846FC;
    case 106u: goto L_0898471C;
    case 107u: goto L_08984730;
    case 108u: goto L_0898473C;
    case 109u: goto L_08984758;
    case 110u: goto L_08984760;
    case 111u: goto L_0898476C;
    case 112u: goto L_08984778;
    case 113u: goto L_08984780;
    case 114u: goto L_08984784;
    case 115u: goto L_0898478C;
    case 116u: goto L_08984794;
    case 117u: goto L_089847A4;
    case 118u: goto L_089847AC;
    case 119u: goto L_089847B4;
    case 120u: goto L_089847CC;
    case 121u: goto L_089847E8;
    case 122u: goto L_089847F4;
    case 123u: goto L_08984810;
    case 124u: goto L_08984818;
    case 125u: goto L_08984834;
    case 126u: goto L_08984854;
    case 127u: goto L_08984864;
    case 128u: goto L_08984870;
    case 129u: goto L_0898487C;
    case 130u: goto L_08984884;
    case 131u: goto L_08984894;
    case 132u: goto L_0898489C;
    case 133u: goto L_089848A8;
    case 134u: goto L_089848AC;
    case 135u: goto L_089848C4;
    case 136u: goto L_089848E0;
    case 137u: goto L_089848E8;
    case 138u: goto L_089848EC;
    case 139u: goto L_089848F8;
    case 140u: goto L_08984918;
    case 141u: goto L_08984928;
    case 142u: goto L_08984934;
    case 143u: goto L_08984940;
    case 144u: goto L_08984948;
    case 145u: goto L_08984958;
    case 146u: goto L_08984960;
    case 147u: goto L_0898496C;
    case 148u: goto L_08984970;
    case 149u: goto L_08984988;
    case 150u: goto L_089849A0;
    case 151u: goto L_089849AC;
    case 152u: goto L_089849B4;
    case 153u: goto L_089849C0;
    case 154u: goto L_089849C4;
    case 155u: goto L_089849CC;
    case 156u: goto L_089849D4;
    case 157u: goto L_089849E0;
    case 158u: goto L_089849E4;
    case 159u: goto L_089849EC;
    case 160u: goto L_089849F4;
    case 161u: goto L_08984A00;
    case 162u: goto L_08984A04;
    case 163u: goto L_08984A18;
    case 164u: goto L_08984A24;
    case 165u: goto L_08984A2C;
    case 166u: goto L_08984A38;
    case 167u: goto L_08984A3C;
    case 168u: goto L_08984A44;
    case 169u: goto L_08984A4C;
    case 170u: goto L_08984A58;
    case 171u: goto L_08984A5C;
    case 172u: goto L_08984A64;
    case 173u: goto L_08984A70;
    case 174u: goto L_08984A74;
    case 175u: goto L_08984A7C;
    case 176u: goto L_08984A84;
    case 177u: goto L_08984A8C;
    case 178u: goto L_08984A94;
    case 179u: goto L_08984AA0;
    case 180u: goto L_08984AA4;
    case 181u: goto L_08984AAC;
    case 182u: goto L_08984AB4;
    case 183u: goto L_08984AC0;
    case 184u: goto L_08984AC4;
    case 185u: goto L_08984ACC;
    case 186u: goto L_08984AD8;
    case 187u: goto L_08984ADC;
    case 188u: goto L_08984AE4;
    case 189u: goto L_08984B2C;
    case 190u: goto L_08984B4C;
    case 191u: goto L_08984B54;
    case 192u: goto L_08984B58;
    case 193u: goto L_08984B64;
    case 194u: goto L_08984B80;
    case 195u: goto L_08984B94;
    case 196u: goto L_08984B9C;
    case 197u: goto L_08984BA8;
    case 198u: goto L_08984BB4;
    case 199u: goto L_08984BBC;
    case 200u: goto L_08984BC8;
    case 201u: goto L_08984BD0;
    case 202u: goto L_08984BD8;
    case 203u: goto L_08984C08;
    case 204u: goto L_08984C18;
    case 205u: goto L_08984C20;
    case 206u: goto L_08984C2C;
    case 207u: goto L_08984C3C;
    case 208u: goto L_08984C48;
    case 209u: goto L_08984C54;
    case 210u: goto L_08984C5C;
    case 211u: goto L_08984C64;
    case 212u: goto L_08984C70;
    case 213u: goto L_08984C80;
    case 214u: goto L_08984C8C;
    case 215u: goto L_08984C98;
    case 216u: goto L_08984CB0;
    case 217u: goto L_08984CF8;
    case 218u: goto L_08984D14;
    case 219u: goto L_08984D20;
    case 220u: goto L_08984D34;
    case 221u: goto L_08984D40;
    case 222u: goto L_08984D54;
    case 223u: goto L_08984D5C;
    case 224u: goto L_08984D74;
    case 225u: goto L_08984D80;
    case 226u: goto L_08984D88;
    case 227u: goto L_08984D8C;
    case 228u: goto L_08984D98;
    case 229u: goto L_08984DA0;
    case 230u: goto L_08984DAC;
    case 231u: goto L_08984DB4;
    case 232u: goto L_08984DB8;
    case 233u: goto L_08984DC0;
    case 234u: goto L_08984DC8;
    case 235u: goto L_08984DD8;
    case 236u: goto L_08984DE0;
    case 237u: goto L_08984DE8;
    case 238u: goto L_08984DFC;
    case 239u: goto L_08984E1C;
    case 240u: goto L_08984E24;
    case 241u: goto L_08984E28;
    case 242u: goto L_08984E34;
    case 243u: goto L_08984E3C;
    case 244u: goto L_08984E50;
    case 245u: goto L_08984E78;
    case 246u: goto L_08984E8C;
    case 247u: goto L_08984E94;
    case 248u: goto L_08984EA0;
    case 249u: goto L_08984EB4;
    case 250u: goto L_08984EBC;
    case 251u: goto L_08984ED4;
    case 252u: goto L_08984EE0;
    case 253u: goto L_08984F08;
    case 254u: goto L_08984F18;
    case 255u: goto L_08984F24;
    case 256u: goto L_08984F30;
    case 257u: goto L_08984F38;
    case 258u: goto L_08984F48;
    case 259u: goto L_08984F50;
    case 260u: goto L_08984F5C;
    case 261u: goto L_08984F60;
    case 262u: goto L_08984F7C;
    case 263u: goto L_08984F9C;
    case 264u: goto L_08984FB0;
    case 265u: goto L_08984FC4;
    case 266u: goto L_08984FDC;
    case 267u: goto L_08984FF8;
    case 268u: goto L_0898500C;
    case 269u: goto L_08985018;
    case 270u: goto L_08985024;
    case 271u: goto L_08985030;
    case 272u: goto L_08985038;
    case 273u: goto L_0898504C;
    case 274u: goto L_0898505C;
    case 275u: goto L_08985068;
    case 276u: goto L_08985074;
    case 277u: goto L_0898507C;
    case 278u: goto L_08985084;
    case 279u: goto L_08985088;
    case 280u: goto L_08985094;
    case 281u: goto L_089850CC;
    case 282u: goto L_089850D8;
    case 283u: goto L_089850E4;
    case 284u: goto L_089850F0;
    case 285u: goto L_089850F8;
    case 286u: goto L_08985104;
    case 287u: goto L_0898510C;
    case 288u: goto L_08985158;
    case 289u: goto L_08985164;
    case 290u: goto L_08985174;
    case 291u: goto L_0898517C;
    case 292u: goto L_08985188;
    case 293u: goto L_08985190;
    case 294u: goto L_08985198;
    case 295u: goto L_089851A4;
    case 296u: goto L_089851BC;
    case 297u: goto L_089851E0;
    case 298u: goto L_08985204;
    case 299u: goto L_08985210;
    case 300u: goto L_0898521C;
    case 301u: goto L_08985224;
    case 302u: goto L_08985230;
    case 303u: goto L_08985234;
    case 304u: goto L_08985240;
    case 305u: goto L_08985248;
    case 306u: goto L_08985254;
    case 307u: goto L_08985258;
    case 308u: goto L_08985270;
    case 309u: goto L_08985294;
    case 310u: goto L_089852A8;
    case 311u: goto L_089852B0;
    case 312u: goto L_089852BC;
    case 313u: goto L_089852C4;
    case 314u: goto L_089852D0;
    case 315u: goto L_089852D8;
    case 316u: goto L_089852E4;
    case 317u: goto L_089852EC;
    case 318u: goto L_089852F8;
    case 319u: goto L_08985304;
    case 320u: goto L_0898531C;
    case 321u: goto L_08985328;
    case 322u: goto L_08985334;
    case 323u: goto L_08985350;
    case 324u: goto L_08985370;
    case 325u: goto L_08985378;
    case 326u: goto L_08985384;
    case 327u: goto L_0898538C;
    case 328u: goto L_08985398;
    case 329u: goto L_089853A8;
    case 330u: goto L_089853B0;
    case 331u: goto L_089853CC;
    case 332u: goto L_089853D4;
    case 333u: goto L_089853F0;
    case 334u: goto L_0898541C;
    case 335u: goto L_08985428;
    case 336u: goto L_08985430;
    case 337u: goto L_0898543C;
    case 338u: goto L_08985450;
    case 339u: goto L_08985458;
    case 340u: goto L_08985464;
    case 341u: goto L_08985480;
    case 342u: goto L_08985488;
    case 343u: goto L_08985494;
    case 344u: goto L_089854A0;
    case 345u: goto L_089854B0;
    case 346u: goto L_089854BC;
    case 347u: goto L_089854D8;
    case 348u: goto L_089854E4;
    case 349u: goto L_089854F0;
    case 350u: goto L_089854FC;
    case 351u: goto L_08985504;
    case 352u: goto L_08985510;
    case 353u: goto L_0898551C;
    case 354u: goto L_08985524;
    case 355u: goto L_08985530;
    case 356u: goto L_0898554C;
    case 357u: goto L_08985568;
    case 358u: goto L_08985580;
    case 359u: goto L_0898558C;
    case 360u: goto L_08985594;
    case 361u: goto L_089855A8;
    case 362u: goto L_089855CC;
    case 363u: goto L_089855D8;
    case 364u: goto L_089855E0;
    case 365u: goto L_089855F0;
    case 366u: goto L_089855FC;
    case 367u: goto L_08985604;
    case 368u: goto L_08985610;
    case 369u: goto L_08985614;
    case 370u: goto L_0898562C;
    case 371u: goto L_0898563C;
    case 372u: goto L_08985648;
    case 373u: goto L_0898566C;
    case 374u: goto L_08985678;
    case 375u: goto L_08985680;
    case 376u: goto L_0898568C;
    case 377u: goto L_08985698;
    case 378u: goto L_089856AC;
    case 379u: goto L_089856D0;
    case 380u: goto L_089856DC;
    case 381u: goto L_089856E4;
    case 382u: goto L_089856FC;
    case 383u: goto L_08985700;
    case 384u: goto L_0898570C;
    case 385u: goto L_08985714;
    case 386u: goto L_08985720;
    case 387u: goto L_08985724;
    case 388u: goto L_0898573C;
    case 389u: goto L_0898574C;
    case 390u: goto L_08985758;
    case 391u: goto L_08985768;
    case 392u: goto L_08985774;
    case 393u: goto L_08985790;
    case 394u: goto L_089857A8;
    case 395u: goto L_089857B4;
    case 396u: goto L_089857BC;
    case 397u: goto L_089857C0;
    case 398u: goto L_089857CC;
    case 399u: goto L_089857D4;
    case 400u: goto L_089857E0;
    case 401u: goto L_089857E8;
    case 402u: goto L_089857EC;
    case 403u: goto L_089857F8;
    case 404u: goto L_08985800;
    case 405u: goto L_0898580C;
    case 406u: goto L_08985814;
    case 407u: goto L_08985818;
    case 408u: goto L_08985824;
    case 409u: goto L_0898582C;
    case 410u: goto L_08985838;
    case 411u: goto L_08985840;
    case 412u: goto L_08985854;
    case 413u: goto L_08985878;
    case 414u: goto L_08985884;
    case 415u: goto L_0898588C;
    case 416u: goto L_089858C0;
    case 417u: goto L_089858CC;
    case 418u: goto L_089858D4;
    case 419u: goto L_089858E0;
    case 420u: goto L_089858E4;
    case 421u: goto L_089858FC;
    case 422u: goto L_08985918;
    case 423u: goto L_08985924;
    case 424u: goto L_08985930;
    case 425u: goto L_0898593C;
    case 426u: goto L_08985950;
    case 427u: goto L_08985974;
    case 428u: goto L_08985980;
    case 429u: goto L_08985990;
    case 430u: goto L_08985998;
    case 431u: goto L_089859A4;
    case 432u: goto L_089859B0;
    case 433u: goto L_089859BC;
    case 434u: goto L_089859C8;
    case 435u: goto L_089859D8;
    case 436u: goto L_089859E0;
    case 437u: goto L_089859EC;
    case 438u: goto L_089859F8;
    case 439u: goto L_08985A04;
    case 440u: goto L_08985A10;
    case 441u: goto L_08985A20;
    case 442u: goto L_08985A28;
    case 443u: goto L_08985A34;
    case 444u: goto L_08985A40;
    case 445u: goto L_08985A4C;
    case 446u: goto L_08985A58;
    case 447u: goto L_08985A6C;
    case 448u: goto L_08985A88;
    case 449u: goto L_08985AA0;
    case 450u: goto L_08985AAC;
    case 451u: goto L_08985AB4;
    case 452u: goto L_08985AC8;
    case 453u: goto L_08985AEC;
    case 454u: goto L_08985AF8;
    case 455u: goto L_08985B00;
    case 456u: goto L_08985B10;
    case 457u: goto L_08985B1C;
    case 458u: goto L_08985B24;
    case 459u: goto L_08985B30;
    case 460u: goto L_08985B34;
    case 461u: goto L_08985B4C;
    case 462u: goto L_08985B5C;
    case 463u: goto L_08985B68;
    case 464u: goto L_08985B8C;
    case 465u: goto L_08985B98;
    case 466u: goto L_08985BA0;
    case 467u: goto L_08985BAC;
    case 468u: goto L_08985BB8;
    case 469u: goto L_08985BCC;
    case 470u: goto L_08985BE4;
    case 471u: goto L_08985C24;
    case 472u: goto L_08985C40;
    case 473u: goto L_08985C64;
    case 474u: goto L_08985CA0;
    case 475u: goto L_08985CB4;
    case 476u: goto L_08985CD8;
    case 477u: goto L_08985CFC;
    case 478u: goto L_08985D08;
    case 479u: goto L_08985D14;
    case 480u: goto L_08985D1C;
    case 481u: goto L_08985D28;
    case 482u: goto L_08985D30;
    case 483u: goto L_08985D3C;
    case 484u: goto L_08985D40;
    case 485u: goto L_08985D54;
    case 486u: goto L_08985D80;
    case 487u: goto L_08985D98;
    case 488u: goto L_08985DA4;
    case 489u: goto L_08985DAC;
    case 490u: goto L_08985DB4;
    case 491u: goto L_08985DC0;
    case 492u: goto L_08985DC8;
    case 493u: goto L_08985DD4;
    case 494u: goto L_08985DE8;
    case 495u: goto L_08985DF0;
    case 496u: goto L_08985DF8;
    case 497u: goto L_08985E00;
    case 498u: goto L_08985E08;
    case 499u: goto L_08985E0C;
    case 500u: goto L_08985E18;
    case 501u: goto L_08985E24;
    case 502u: goto L_08985E30;
    case 503u: goto L_08985E38;
    case 504u: goto L_08985E4C;
    case 505u: goto L_08985E60;
    case 506u: goto L_08985E68;
    case 507u: goto L_08985E70;
    case 508u: goto L_08985E88;
    case 509u: goto L_08985E90;
    case 510u: goto L_08985E94;
    case 511u: goto L_08985EA8;
    case 512u: goto L_08985EB4;
    case 513u: goto L_08985EC0;
    case 514u: goto L_08985EC8;
    case 515u: goto L_08985ECC;
    case 516u: goto L_08985EDC;
    case 517u: goto L_08985EE8;
    case 518u: goto L_08985EF0;
    case 519u: goto L_08985EF4;
    case 520u: goto L_08985F04;
    case 521u: goto L_08985F20;
    case 522u: goto L_08985F24;
    case 523u: goto L_08985F44;
    case 524u: goto L_08985F64;
    case 525u: goto L_08985F68;
    case 526u: goto L_08985F84;
    case 527u: goto L_08985F8C;
    case 528u: goto L_08985F98;
    case 529u: goto L_08985F9C;
    case 530u: goto L_08985FA4;
    case 531u: goto L_08985FAC;
    case 532u: goto L_08985FB8;
    case 533u: goto L_08985FD0;
    case 534u: goto L_08985FF4;
    case 535u: goto L_08986000;
    case 536u: goto L_08986008;
    case 537u: goto L_0898600C;
    case 538u: goto L_08986018;
    case 539u: goto L_08986020;
    case 540u: goto L_0898602C;
    case 541u: goto L_08986030;
    case 542u: goto L_08986048;
    case 543u: goto L_08986064;
    case 544u: goto L_08986078;
    case 545u: goto L_08986080;
    case 546u: goto L_08986084;
    case 547u: goto L_0898608C;
    case 548u: goto L_08986098;
    case 549u: goto L_089860B0;
    case 550u: goto L_089860BC;
    case 551u: goto L_089860C8;
    case 552u: goto L_089860DC;
    case 553u: goto L_089860F0;
    case 554u: goto L_08986114;
    case 555u: goto L_0898611C;
    case 556u: goto L_0898612C;
    case 557u: goto L_08986154;
    case 558u: goto L_08986164;
    case 559u: goto L_08986188;
    case 560u: goto L_08986190;
    case 561u: goto L_089861D4;
    case 562u: goto L_08986218;
    case 563u: goto L_08986228;
    case 564u: goto L_08986230;
    case 565u: goto L_08986260;
    case 566u: goto L_08986278;
    case 567u: goto L_08986280;
    case 568u: goto L_0898628C;
    case 569u: goto L_08986294;
    case 570u: goto L_0898629C;
    case 571u: goto L_089862A4;
    case 572u: goto L_089862AC;
    case 573u: goto L_089862D0;
    case 574u: goto L_089862D8;
    case 575u: goto L_089862E0;
    case 576u: goto L_089862FC;
    case 577u: goto L_08986304;
    case 578u: goto L_08986310;
    case 579u: goto L_08986324;
    case 580u: goto L_0898632C;
    case 581u: goto L_08986344;
    case 582u: goto L_08986350;
    case 583u: goto L_08986380;
    case 584u: goto L_0898639C;
    case 585u: goto L_089863B8;
    case 586u: goto L_089863C4;
    case 587u: goto L_089863D0;
    case 588u: goto L_089863D8;
    case 589u: goto L_089863E4;
    case 590u: goto L_089863EC;
    case 591u: goto L_089863F8;
    case 592u: goto L_08986400;
    case 593u: goto L_0898640C;
    case 594u: goto L_08986414;
    case 595u: goto L_0898642C;
    case 596u: goto L_08986440;
    case 597u: goto L_08986464;
    case 598u: goto L_0898647C;
    case 599u: goto L_08986498;
    case 600u: goto L_089864A0;
    case 601u: goto L_089864A8;
    case 602u: goto L_089864CC;
    case 603u: goto L_089864D8;
    case 604u: goto L_089864E0;
    case 605u: goto L_08986514;
    case 606u: goto L_08986534;
    case 607u: goto L_0898653C;
    case 608u: goto L_08986544;
    case 609u: goto L_08986558;
    case 610u: goto L_08986560;
    case 611u: goto L_08986578;
    case 612u: goto L_089865A8;
    case 613u: goto L_089865C0;
    case 614u: goto L_089865F0;
    case 615u: goto L_08986608;
    case 616u: goto L_08986638;
    case 617u: goto L_08986650;
    case 618u: goto L_08986684;
    case 619u: goto L_089866D4;
    case 620u: goto L_089866EC;
    case 621u: goto L_0898671C;
    case 622u: goto L_08986724;
    case 623u: goto L_0898673C;
    case 624u: goto L_08986754;
    case 625u: goto L_08986784;
    case 626u: goto L_08986788;
    case 627u: goto L_089867A0;
    case 628u: goto L_089867B8;
    case 629u: goto L_089867EC;
    case 630u: goto L_08986804;
    case 631u: goto L_0898681C;
    case 632u: goto L_08986850;
    case 633u: goto L_08986858;
    case 634u: goto L_08986870;
    case 635u: goto L_089868A0;
    case 636u: goto L_089868B8;
    case 637u: goto L_089868E4;
    case 638u: goto L_089868FC;
    case 639u: goto L_0898692C;
    case 640u: goto L_0898694C;
    case 641u: goto L_08986978;
    case 642u: goto L_08986980;
    case 643u: goto L_08986998;
    case 644u: goto L_089869B0;
    case 645u: goto L_089869C4;
    case 646u: goto L_089869C8;
    case 647u: goto L_089869D0;
    case 648u: goto L_089869FC;
    case 649u: goto L_08986A3C;
    case 650u: goto L_08986A44;
    case 651u: goto L_08986A6C;
    case 652u: goto L_08986A74;
    case 653u: goto L_08986A80;
    case 654u: goto L_08986A88;
    case 655u: goto L_08986A9C;
    case 656u: goto L_08986AA8;
    case 657u: goto L_08986AB8;
    case 658u: goto L_08986AC0;
    case 659u: goto L_08986AC8;
    case 660u: goto L_08986AD0;
    case 661u: goto L_08986AD8;
    case 662u: goto L_08986AE0;
    case 663u: goto L_08986AE4;
    case 664u: goto L_08986AF8;
    case 665u: goto L_08986B04;
    case 666u: goto L_08986B0C;
    case 667u: goto L_08986B14;
    case 668u: goto L_08986B24;
    case 669u: goto L_08986B30;
    case 670u: goto L_08986B40;
    case 671u: goto L_08986B48;
    case 672u: goto L_08986B50;
    case 673u: goto L_08986B5C;
    case 674u: goto L_08986B64;
    case 675u: goto L_08986B80;
    case 676u: goto L_08986B88;
    case 677u: goto L_08986B90;
    case 678u: goto L_08986B98;
    case 679u: goto L_08986BA0;
    case 680u: goto L_08986BA8;
    case 681u: goto L_08986BB0;
    case 682u: goto L_08986BB8;
    case 683u: goto L_08986BC0;
    case 684u: goto L_08986BC8;
    case 685u: goto L_08986BE4;
    case 686u: goto L_08986BFC;
    case 687u: goto L_08986C08;
    case 688u: goto L_08986C10;
    case 689u: goto L_08986C30;
    case 690u: goto L_08986C38;
    case 691u: goto L_08986C44;
    case 692u: goto L_08986C64;
    case 693u: goto L_08986C6C;
    case 694u: goto L_08986C74;
    case 695u: goto L_08986C78;
    case 696u: goto L_08986C84;
    case 697u: goto L_08986CA0;
    case 698u: goto L_08986CB4;
    case 699u: goto L_08986CC4;
    case 700u: goto L_08986CD0;
    case 701u: goto L_08986CD8;
    case 702u: goto L_08986CF0;
    case 703u: goto L_08986CFC;
    case 704u: goto L_08986D08;
    case 705u: goto L_08986D10;
    case 706u: goto L_08986D18;
    case 707u: goto L_08986D20;
    case 708u: goto L_08986D24;
    case 709u: goto L_08986D3C;
    case 710u: goto L_08986D44;
    case 711u: goto L_08986D50;
    case 712u: goto L_08986D58;
    case 713u: goto L_08986D60;
    case 714u: goto L_08986D68;
    case 715u: goto L_08986D70;
    case 716u: goto L_08986D78;
    case 717u: goto L_08986D84;
    case 718u: goto L_08986D8C;
    case 719u: goto L_08986D94;
    case 720u: goto L_08986D9C;
    case 721u: goto L_08986DA4;
    case 722u: goto L_08986DB4;
    case 723u: goto L_08986DBC;
    case 724u: goto L_08986DC4;
    case 725u: goto L_08986DCC;
    case 726u: goto L_08986DD0;
    case 727u: goto L_08986DDC;
    case 728u: goto L_08986E30;
    case 729u: goto L_08986E4C;
    case 730u: goto L_08986E5C;
    case 731u: goto L_08986E64;
    case 732u: goto L_08986E88;
    case 733u: goto L_08986EC4;
    case 734u: goto L_08986EE8;
    case 735u: goto L_08986EF4;
    case 736u: goto L_08986F00;
    case 737u: goto L_08986F10;
    case 738u: goto L_08986F50;
    case 739u: goto L_08986F68;
    case 740u: goto L_08986F78;
    case 741u: goto L_08986F80;
    case 742u: goto L_08986F94;
    case 743u: goto L_08986FA8;
    case 744u: goto L_08986FB0;
    case 745u: goto L_08986FC4;
    case 746u: goto L_08986FCC;
    case 747u: goto L_08986FD0;
    case 748u: goto L_08986FE4;
    case 749u: goto L_08986FF4;
    case 750u: goto L_08987024;
    case 751u: goto L_08987038;
    case 752u: goto L_08987048;
    case 753u: goto L_08987054;
    case 754u: goto L_08987068;
    case 755u: goto L_08987070;
    case 756u: goto L_0898707C;
    case 757u: goto L_08987090;
    case 758u: goto L_08987098;
    case 759u: goto L_089870AC;
    case 760u: goto L_089870B4;
    case 761u: goto L_089870EC;
    case 762u: goto L_089870FC;
    case 763u: goto L_08987134;
    case 764u: goto L_08987140;
    case 765u: goto L_08987148;
    case 766u: goto L_08987150;
    case 767u: goto L_08987158;
    case 768u: goto L_0898715C;
    case 769u: goto L_08987178;
    case 770u: goto L_08987188;
    case 771u: goto L_08987190;
    case 772u: goto L_08987198;
    case 773u: goto L_089871A0;
    case 774u: goto L_089871AC;
    case 775u: goto L_089871E4;
    case 776u: goto L_089871F4;
    case 777u: goto L_08987238;
    case 778u: goto L_08987248;
    case 779u: goto L_08987250;
    case 780u: goto L_08987258;
    case 781u: goto L_08987268;
    case 782u: goto L_0898727C;
    case 783u: goto L_08987298;
    case 784u: goto L_089872A4;
    case 785u: goto L_089872AC;
    case 786u: goto L_089872B0;
    case 787u: goto L_089872B8;
    case 788u: goto L_089872D4;
    case 789u: goto L_089872DC;
    case 790u: goto L_089872E4;
    case 791u: goto L_089872E8;
    case 792u: goto L_089872F0;
    case 793u: goto L_089872F8;
    case 794u: goto L_089872FC;
    case 795u: goto L_08987304;
    case 796u: goto L_0898731C;
    case 797u: goto L_08987328;
    case 798u: goto L_08987338;
    case 799u: goto L_08987340;
    case 800u: goto L_08987348;
    case 801u: goto L_08987350;
    case 802u: goto L_08987368;
    case 803u: goto L_08987370;
    case 804u: goto L_08987380;
    case 805u: goto L_089873A0;
    case 806u: goto L_089873AC;
    case 807u: goto L_089873C8;
    case 808u: goto L_089873E0;
    case 809u: goto L_089873E8;
    case 810u: goto L_089873F0;
    case 811u: goto L_089873F4;
    case 812u: goto L_08987400;
    case 813u: goto L_0898740C;
    case 814u: goto L_08987414;
    case 815u: goto L_08987428;
    case 816u: goto L_08987434;
    case 817u: goto L_08987440;
    case 818u: goto L_08987450;
    case 819u: goto L_0898746C;
    case 820u: goto L_08987474;
    case 821u: goto L_0898747C;
    case 822u: goto L_089874A8;
    case 823u: goto L_089874BC;
    case 824u: goto L_089874C4;
    case 825u: goto L_089874CC;
    case 826u: goto L_089874D4;
    case 827u: goto L_089874E0;
    case 828u: goto L_08987514;
    case 829u: goto L_0898753C;
    case 830u: goto L_0898754C;
    case 831u: goto L_08987560;
    case 832u: goto L_08987568;
    case 833u: goto L_08987570;
    case 834u: goto L_08987578;
    case 835u: goto L_0898759C;
    case 836u: goto L_089875A4;
    case 837u: goto L_089875BC;
    case 838u: goto L_089875C8;
    case 839u: goto L_089875DC;
    case 840u: goto L_089875E4;
    case 841u: goto L_089875EC;
    case 842u: goto L_089875F4;
    case 843u: goto L_08987604;
    case 844u: goto L_08987620;
    case 845u: goto L_08987628;
    case 846u: goto L_08987638;
    case 847u: goto L_08987640;
    case 848u: goto L_08987648;
    case 849u: goto L_08987650;
    case 850u: goto L_08987658;
    case 851u: goto L_089876AC;
    case 852u: goto L_089876B4;
    case 853u: goto L_089876C4;
    case 854u: goto L_089876E8;
    case 855u: goto L_089876F4;
    case 856u: goto L_08987704;
    case 857u: goto L_08987718;
    case 858u: goto L_08987720;
    case 859u: goto L_08987728;
    case 860u: goto L_08987730;
    case 861u: goto L_08987740;
    case 862u: goto L_08987758;
    case 863u: goto L_08987768;
    case 864u: goto L_08987784;
    case 865u: goto L_08987794;
    case 866u: goto L_089877B0;
    case 867u: goto L_089877C0;
    case 868u: goto L_089877DC;
    case 869u: goto L_089877EC;
    case 870u: goto L_08987808;
    case 871u: goto L_08987810;
    case 872u: goto L_08987820;
    case 873u: goto L_08987830;
    case 874u: goto L_08987838;
    case 875u: goto L_08987844;
    case 876u: goto L_08987868;
    case 877u: goto L_0898787C;
    case 878u: goto L_08987884;
    case 879u: goto L_08987890;
    case 880u: goto L_08987894;
    case 881u: goto L_089878B4;
    case 882u: goto L_089878D0;
    case 883u: goto L_08987AF4;
    case 884u: goto L_08987AFC;
    case 885u: goto L_08987B04;
    case 886u: goto L_08987B0C;
    case 887u: goto L_08987B14;
    case 888u: goto L_08987B1C;
    case 889u: goto L_08987B24;
    case 890u: goto L_08987B2C;
    case 891u: goto L_08987B34;
    case 892u: goto L_08987B6C;
    case 893u: goto L_08987B84;
    case 894u: goto L_08987B88;
    case 895u: goto L_08987BB0;
    case 896u: goto L_08987BBC;
    case 897u: goto L_08987BD8;
    case 898u: goto L_08987BE0;
    case 899u: goto L_08987BFC;
    case 900u: goto L_08987C28;
    case 901u: goto L_08987C3C;
    case 902u: goto L_08987C44;
    case 903u: goto L_08987C54;
    case 904u: goto L_08987C64;
    case 905u: goto L_08987C78;
    case 906u: goto L_08987C7C;
    case 907u: goto L_08987C80;
    case 908u: goto L_08987C90;
    case 909u: goto L_08987CA0;
    case 910u: goto L_08987CAC;
    case 911u: goto L_08987CB8;
    case 912u: goto L_08987CCC;
    case 913u: goto L_08987CD8;
    case 914u: goto L_08987CDC;
    case 915u: goto L_08987CF0;
    case 916u: goto L_08987D00;
    case 917u: goto L_08987D08;
    case 918u: goto L_08987D10;
    case 919u: goto L_08987D1C;
    case 920u: goto L_08987D38;
    case 921u: goto L_08987D4C;
    case 922u: goto L_08987D54;
    case 923u: goto L_08987D60;
    case 924u: goto L_08987D6C;
    case 925u: goto L_08987D78;
    case 926u: goto L_08987D80;
    case 927u: goto L_08987D88;
    case 928u: goto L_08987D90;
    case 929u: goto L_08987D9C;
    case 930u: goto L_08987DA4;
    case 931u: goto L_08987DAC;
    case 932u: goto L_08987DB4;
    case 933u: goto L_08987DC0;
    case 934u: goto L_08987DC8;
    case 935u: goto L_08987DD0;
    case 936u: goto L_08987DD8;
    case 937u: goto L_08987DE0;
    case 938u: goto L_08987DEC;
    case 939u: goto L_08987DF4;
    case 940u: goto L_08987DFC;
    case 941u: goto L_08987E08;
    case 942u: goto L_08987E14;
    case 943u: goto L_08987E28;
    case 944u: goto L_08987E34;
    case 945u: goto L_08987E38;
    case 946u: goto L_08987E4C;
    case 947u: goto L_08987E5C;
    case 948u: goto L_08987E64;
    case 949u: goto L_08987E6C;
    case 950u: goto L_08987E78;
    case 951u: goto L_08987E94;
    case 952u: goto L_08987E9C;
    case 953u: goto L_08987EA8;
    case 954u: goto L_08987EB4;
    case 955u: goto L_08987EBC;
    case 956u: goto L_08987EC4;
    case 957u: goto L_08987ECC;
    case 958u: goto L_08987ED4;
    case 959u: goto L_08987EE0;
    case 960u: goto L_08987EE8;
    case 961u: goto L_08987EF0;
    case 962u: goto L_08987EFC;
    case 963u: goto L_08987F04;
    case 964u: goto L_08987F0C;
    case 965u: goto L_08987F18;
    case 966u: goto L_08987F20;
    case 967u: goto L_08987F28;
    case 968u: goto L_08987F30;
    case 969u: goto L_08987F34;
    case 970u: goto L_08987F3C;
    case 971u: goto L_08987F54;
    case 972u: goto L_08987FC0;
    case 973u: goto L_08987FFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08984004:
    ctx.gpr[16] = (ctx.gpr[15] << 4u);
    ctx.gpr[25] = (ctx.gpr[25] - ctx.gpr[16]);
    ctx.gpr[25] = (ctx.gpr[25] + ctx.gpr[14]);
    ctx.gpr[25] = (aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[25] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898402C;
      }
      goto L_0898401C;
    }
L_0898401C:
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(1));
    ctx.gpr[15] = (ctx.gpr[15] & 65535u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[25] = (static_cast<std::int32_t>(ctx.gpr[15]) < 56 ? 1u : 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 676u, 0x08983FFCu>(ctx, &aot_mem); return;
      }
      goto L_0898402C;
    }
L_0898402C:
    { const bool branch_taken = ctx.gpr[15] != ctx.gpr[24];
    // nop
      if (branch_taken) {
          goto L_0898410C;
      }
      goto L_08984034;
    }
L_08984034:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08984048;
      }
      goto L_0898403C;
    }
L_0898403C:
    ctx.gpr[15] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[25] = (0u | 1u);
      if (branch_taken) {
          goto L_08984050;
      }
      goto L_08984048;
    }
L_08984048:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089841F0;
      }
      goto L_08984050;
    }
L_08984050:
    { const bool branch_taken = ctx.gpr[25] == 0u;
    ctx.gpr[25] = (ctx.gpr[15] << 7u);
      if (branch_taken) {
          goto L_08984080;
      }
      goto L_08984058;
    }
L_08984058:
    ctx.gpr[16] = (ctx.gpr[15] << 4u);
    ctx.gpr[25] = (ctx.gpr[25] - ctx.gpr[16]);
    ctx.gpr[25] = (ctx.gpr[25] + ctx.gpr[14]);
    ctx.gpr[25] = (aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[25] == 0u;
    // nop
      if (branch_taken) {
          goto L_08984080;
      }
      goto L_08984070;
    }
L_08984070:
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(1));
    ctx.gpr[15] = (ctx.gpr[15] & 65535u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[25] = (static_cast<std::int32_t>(ctx.gpr[15]) < 56 ? 1u : 0u);
      if (branch_taken) {
          goto L_08984050;
      }
      goto L_08984080;
    }
L_08984080:
    { const bool branch_taken = ctx.gpr[15] != ctx.gpr[24];
    ctx.gpr[25] = (ctx.gpr[15] << 7u);
      if (branch_taken) {
          goto L_08984090;
      }
      goto L_08984088;
    }
L_08984088:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089841F0;
      }
      goto L_08984090;
    }
L_08984090:
    ctx.gpr[15] = (ctx.gpr[15] << 4u);
    ctx.gpr[25] = (ctx.gpr[25] - ctx.gpr[15]);
    ctx.gpr[24] = (ctx.gpr[25] + ctx.gpr[14]);
    ctx.gpr[15] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[24] + static_cast<std::uint32_t>(56))))));
    ctx.gpr[15] = (ctx.gpr[15] | 2u);
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[15]));
    ctx.gpr[15] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[24] + static_cast<std::uint32_t>(56))))));
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    ctx.gpr[15] = (ctx.gpr[15] | 4u);
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[15]));
    ctx.gpr[15] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[24] + static_cast<std::uint32_t>(56))))));
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-65));
    ctx.gpr[15] = (ctx.gpr[15] & ctx.gpr[16]);
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[15]));
    ctx.gpr[15] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[24] + static_cast<std::uint32_t>(56))))));
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-17));
    aot_mem.aot_store32(ctx.gpr[24] + static_cast<std::uint32_t>(20), 0u);
    ctx.gpr[15] = (ctx.gpr[15] & ctx.gpr[16]);
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[15]));
    ctx.gpr[15] = (0u | 0u);
    goto L_089840E0;
L_089840E0:
    ctx.gpr[16] = (ctx.gpr[25] + ctx.gpr[15]);
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(1));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[14]);
    ctx.gpr[15] = (ctx.gpr[15] << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(100), static_cast<std::uint8_t>(0u));
    ctx.gpr[15] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[15]) >> 16u));
    ctx.gpr[16] = (static_cast<std::int32_t>(ctx.gpr[15]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_089840E0;
      }
      goto L_08984104;
    }
L_08984104:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898412C;
      }
      goto L_0898410C;
    }
L_0898410C:
    ctx.gpr[24] = (ctx.gpr[15] << 7u);
    ctx.gpr[15] = (ctx.gpr[15] << 4u);
    ctx.gpr[24] = (ctx.gpr[24] - ctx.gpr[15]);
    ctx.gpr[24] = (ctx.gpr[24] + ctx.gpr[14]);
    ctx.gpr[14] = (aot_mem.aot_load8(ctx.gpr[24] + static_cast<std::uint32_t>(52)));
    ctx.gpr[14] = (ctx.gpr[14] | ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[14] == 0u;
    // nop
      if (branch_taken) {
          goto L_08984170;
      }
      goto L_0898412C;
    }
L_0898412C:
    aot_mem.aot_store32(ctx.gpr[24] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[13]));
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(ctx.gpr[12]));
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[3]));
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(ctx.gpr[2]));
    { const std::uint32_t vfpu_address = ctx.gpr[9] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[24] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[16] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[16]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08984178;
      }
      goto L_0898415C;
    }
L_0898415C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11132)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[24] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08984180;
      }
      goto L_08984170;
    }
L_08984170:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[24] + static_cast<std::uint32_t>(16), 0u);
      if (branch_taken) {
          goto L_089841F0;
      }
      goto L_08984178;
    }
L_08984178:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[24] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08984180;
L_08984180:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[24] + static_cast<std::uint32_t>(56))))));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] & 1u);
    aot_mem.aot_store32(ctx.gpr[24] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[24] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[24] + static_cast<std::uint32_t>(56))))));
    aot_mem.aot_store32(ctx.gpr[24] + static_cast<std::uint32_t>(24), ctx.gpr[10]);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[6] = (ctx.gpr[6] & 1u);
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(ctx.gpr[11]));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[24] + static_cast<std::uint32_t>(56))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[24] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[24] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    goto L_089841F0;
L_089841F0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089841FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08984220u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08984270;
L_08984220:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
      if (branch_taken) {
          goto L_08984234;
      }
      goto L_0898422C;
    }
L_0898422C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08984234;
      }
      goto L_08984234;
    }
L_08984234:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08984240u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08984240u) goto L_08984240;
    return;
L_08984240:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[16] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
        goto L_08984258;
    }
    goto L_0898424C;
L_0898424C:
    ctx.gpr[31] = (0x08984254u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08984254u) goto L_08984254;
    return;
L_08984254:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    goto L_08984258;
L_08984258:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984270:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-3600));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[23]);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16544));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[23] = (2232u << 16u);
    ctx.gpr[22] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[30]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
    ctx.gpr[30] = (0u | 59u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[6]);
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-5840));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-5820));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    ctx.gpr[5] = (0u | 0u);
    goto L_089842DC;
L_089842DC:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
        goto L_089842E4;
    }
    goto L_089842E4;
L_089842E4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898460C;
      }
      goto L_089842F0;
    }
L_089842F0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[21] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
        goto L_08984304;
    }
    goto L_08984304;
L_08984304:
    ctx.gpr[4] = (ctx.gpr[16] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
      if (branch_taken) {
          goto L_0898431C;
      }
      goto L_08984310;
    }
L_08984310:
    ctx.gpr[5] = (0u | 153u);
    ctx.gpr[31] = (0x0898431Cu);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 974u, 0x08B57ACCu>(ctx, &aot_mem) && ctx.pc == 0x0898431Cu) goto L_0898431C;
    return;
L_0898431C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (0u | 38u);
    ctx.gpr[19] = (ctx.gpr[19] & 255u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08984484;
      }
      goto L_0898433C;
    }
L_0898433C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
      if (branch_taken) {
          goto L_08984350;
      }
      goto L_08984348;
    }
L_08984348:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-2));
    goto L_08984350;
L_08984350:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08984484;
      }
      goto L_0898435C;
    }
L_0898435C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
        goto L_0898436C;
    }
    goto L_0898436C;
L_0898436C:
    ctx.gpr[4] = (ctx.gpr[21] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[21]);
      if (branch_taken) {
          goto L_08984390;
      }
      goto L_08984378;
    }
L_08984378:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (0u | 153u);
    ctx.gpr[31] = (0x08984388u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 974u, 0x08B57ACCu>(ctx, &aot_mem) && ctx.pc == 0x08984388u) goto L_08984388;
    return;
L_08984388:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[21]);
    goto L_08984390;
L_08984390:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u | 35u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08984484;
      }
      goto L_089843A4;
    }
L_089843A4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (0u | 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
        goto L_089843B8;
    }
    goto L_089843B8;
L_089843B8:
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_089843DC;
      }
      goto L_089843C4;
    }
L_089843C4:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (0u | 153u);
    ctx.gpr[31] = (0x089843D4u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 974u, 0x08B57ACCu>(ctx, &aot_mem) && ctx.pc == 0x089843D4u) goto L_089843D4;
    return;
L_089843D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[18]);
    goto L_089843DC;
L_089843DC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u | 120u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08984484;
      }
      goto L_089843EC;
    }
L_089843EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    goto L_089843F4;
L_089843F4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08984404;
      }
      goto L_089843FC;
    }
L_089843FC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    goto L_08984404;
L_08984404:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08984604;
      }
      goto L_08984410;
    }
L_08984410:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[16]);
        goto L_08984420;
    }
    goto L_08984418;
L_08984418:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
      if (branch_taken) {
          goto L_08984420;
      }
      goto L_08984420;
    }
L_08984420:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0898442Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 228u, 0x089E933Cu>(ctx, &aot_mem) && ctx.pc == 0x0898442Cu) goto L_0898442C;
    return;
L_0898442C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (0u | 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
        goto L_08984440;
    }
    goto L_08984440;
L_08984440:
    ctx.gpr[5] = (ctx.gpr[16] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
        goto L_08984464;
    }
    goto L_0898444C;
L_0898444C:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (0u | 153u);
    ctx.gpr[31] = (0x0898445Cu);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 974u, 0x08B57ACCu>(ctx, &aot_mem) && ctx.pc == 0x0898445Cu) goto L_0898445C;
    return;
L_0898445C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08984464;
L_08984464:
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_0898447C;
      }
      goto L_08984474;
    }
L_08984474:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08984604;
      }
      goto L_0898447C;
    }
L_0898447C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089843F4;
      }
      goto L_08984484;
    }
L_08984484:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (0u | 38u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
      if (branch_taken) {
          goto L_089844B4;
      }
      goto L_08984494;
    }
L_08984494:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-3600)));
    ctx.gpr[31] = (0x089844A8u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 228u, 0x089E933Cu>(ctx, &aot_mem) && ctx.pc == 0x089844A8u) goto L_089844A8;
    return;
L_089844A8:
    ctx.gpr[16] = (ctx.gpr[21] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08984604;
      }
      goto L_089844B4;
    }
L_089844B4:
    ctx.gpr[4] = (0u | 60u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089844DC;
      }
      goto L_089844C0;
    }
L_089844C0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x089844D0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 228u, 0x089E933Cu>(ctx, &aot_mem) && ctx.pc == 0x089844D0u) goto L_089844D0;
    return;
L_089844D0:
    ctx.gpr[16] = (ctx.gpr[21] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08984604;
      }
      goto L_089844DC;
    }
L_089844DC:
    ctx.gpr[4] = (0u | 62u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08984504;
      }
      goto L_089844E8;
    }
L_089844E8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x089844F8u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 228u, 0x089E933Cu>(ctx, &aot_mem) && ctx.pc == 0x089844F8u) goto L_089844F8;
    return;
L_089844F8:
    ctx.gpr[16] = (ctx.gpr[21] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08984604;
      }
      goto L_08984504;
    }
L_08984504:
    ctx.gpr[4] = (0u | 34u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898452C;
      }
      goto L_08984510;
    }
L_08984510:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (0x08984520u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 228u, 0x089E933Cu>(ctx, &aot_mem) && ctx.pc == 0x08984520u) goto L_08984520;
    return;
L_08984520:
    ctx.gpr[16] = (ctx.gpr[21] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08984604;
      }
      goto L_0898452C;
    }
L_0898452C:
    ctx.gpr[4] = (0u | 39u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08984554;
      }
      goto L_08984538;
    }
L_08984538:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (0x08984548u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 228u, 0x089E933Cu>(ctx, &aot_mem) && ctx.pc == 0x08984548u) goto L_08984548;
    return;
L_08984548:
    ctx.gpr[16] = (ctx.gpr[21] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08984604;
      }
      goto L_08984554;
    }
L_08984554:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08984594;
      }
      goto L_08984560;
    }
L_08984560:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[6] = (ctx.gpr[19] & 255u);
    ctx.gpr[31] = (0x08984570u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08984570u) goto L_08984570;
    return;
L_08984570:
    ctx.gpr[31] = (0x08984578u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08984578u) goto L_08984578;
    return;
L_08984578:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08984588u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 228u, 0x089E933Cu>(ctx, &aot_mem) && ctx.pc == 0x08984588u) goto L_08984588;
    return;
L_08984588:
    ctx.gpr[16] = (ctx.gpr[21] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08984604;
      }
      goto L_08984594;
    }
L_08984594:
    ctx.gpr[4] = (ctx.gpr[19] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    ctx.gpr[19] = (ctx.gpr[4] << 24u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[19]) >> 24u));
      if (branch_taken) {
          goto L_089845E8;
      }
      goto L_089845AC;
    }
L_089845AC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_089845E8;
      }
      goto L_089845C4;
    }
L_089845C4:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[19]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08984600;
      }
      goto L_089845E8;
    }
L_089845E8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[19]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x089845FCu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x089845FCu) goto L_089845FC;
    return;
L_089845FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08984600;
L_08984600:
    ctx.gpr[16] = (ctx.gpr[21] | 0u);
    goto L_08984604;
L_08984604:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089842DC;
      }
      goto L_0898460C;
    }
L_0898460C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898463C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08984668;
      }
      goto L_08984660;
    }
L_08984660:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08984668;
L_08984668:
    ctx.gpr[31] = (0x08984670u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08984670u) goto L_08984670;
    return;
L_08984670:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08984698;
      }
      goto L_0898467C;
    }
L_0898467C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
        goto L_08984690;
    }
    goto L_08984688;
L_08984688:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08984690;
      }
      goto L_08984690;
    }
L_08984690:
    ctx.gpr[31] = (0x08984698u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08984698u) goto L_08984698;
    return;
L_08984698:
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
L_089846B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089846E8;
      }
      goto L_089846CC;
    }
L_089846CC:
    ctx.gpr[31] = (0x089846D4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x089846D4u) goto L_089846D4;
    return;
L_089846D4:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089846E8;
      }
      goto L_089846E0;
    }
L_089846E0:
    ctx.gpr[31] = (0x089846E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x089846E8u) goto L_089846E8;
    return;
L_089846E8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089846FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089847B4;
      }
      goto L_0898471C;
    }
L_0898471C:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(25768));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08984760;
      }
      goto L_08984730;
    }
L_08984730:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
      if (branch_taken) {
          goto L_08984758;
      }
      goto L_0898473C;
    }
L_0898473C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08984758u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08984758u) goto L_08984758;
    return;
L_08984758:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08984730;
      }
      goto L_08984760;
    }
L_08984760:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898478C;
      }
      goto L_0898476C;
    }
L_0898476C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(32), 0u);
        goto L_08984784;
    }
    goto L_08984778;
L_08984778:
    ctx.gpr[31] = (0x08984780u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08984780u) goto L_08984780;
    return;
L_08984780:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(32), 0u);
    goto L_08984784;
L_08984784:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(36), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(40), 0u);
    goto L_0898478C;
L_0898478C:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_089847A4;
      }
      goto L_08984794;
    }
L_08984794:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26436));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_089847A4;
L_089847A4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089847B4;
      }
      goto L_089847AC;
    }
L_089847AC:
    ctx.gpr[31] = (0x089847B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x089847B4u) goto L_089847B4;
    return;
L_089847B4:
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
L_089847CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08984818;
      }
      goto L_089847E8;
    }
L_089847E8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
      if (branch_taken) {
          goto L_08984810;
      }
      goto L_089847F4;
    }
L_089847F4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08984810u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08984810u) goto L_08984810;
    return;
L_08984810:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_089847E8;
      }
      goto L_08984818;
    }
L_08984818:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984834:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089848A8;
      }
      goto L_08984854;
    }
L_08984854:
    ctx.gpr[17] = (ctx.gpr[18] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08984864u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 174u, 0x089E9010u>(ctx, &aot_mem) && ctx.pc == 0x08984864u) goto L_08984864;
    return;
L_08984864:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08984870u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 209u, 0x089E9240u>(ctx, &aot_mem) && ctx.pc == 0x08984870u) goto L_08984870;
    return;
L_08984870:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08984884;
      }
      goto L_0898487C;
    }
L_0898487C:
    ctx.gpr[31] = (0x08984884u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08984884u) goto L_08984884;
    return;
L_08984884:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
      if (branch_taken) {
          goto L_0898489C;
      }
      goto L_08984894;
    }
L_08984894:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_089848AC;
      }
      goto L_0898489C;
    }
L_0898489C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08984854;
      }
      goto L_089848A8;
    }
L_089848A8:
    ctx.gpr[2] = (0u | 0u);
    goto L_089848AC;
L_089848AC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089848C4:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(48), 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(44), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089848E8;
      }
      goto L_089848E0;
    }
L_089848E0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(48), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089848EC;
      }
      goto L_089848E8;
    }
L_089848E8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    goto L_089848EC;
L_089848EC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089848F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_0898496C;
      }
      goto L_08984918;
    }
L_08984918:
    ctx.gpr[17] = (ctx.gpr[18] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08984928u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 174u, 0x089E9010u>(ctx, &aot_mem) && ctx.pc == 0x08984928u) goto L_08984928;
    return;
L_08984928:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08984934u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 209u, 0x089E9240u>(ctx, &aot_mem) && ctx.pc == 0x08984934u) goto L_08984934;
    return;
L_08984934:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08984948;
      }
      goto L_08984940;
    }
L_08984940:
    ctx.gpr[31] = (0x08984948u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08984948u) goto L_08984948;
    return;
L_08984948:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
      if (branch_taken) {
          goto L_08984960;
      }
      goto L_08984958;
    }
L_08984958:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08984970;
      }
      goto L_08984960;
    }
L_08984960:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08984918;
      }
      goto L_0898496C;
    }
L_0898496C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08984970;
L_08984970:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984988:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x089849A0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    goto L_089848F8;
L_089849A0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (0u | 1u);
      if (branch_taken) {
          goto L_08984A00;
      }
      goto L_089849AC;
    }
L_089849AC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089849C4;
      }
      goto L_089849B4;
    }
L_089849B4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089849C4;
      }
      goto L_089849C0;
    }
L_089849C0:
    ctx.gpr[5] = (0u < ctx.gpr[4] ? 1u : 0u);
    goto L_089849C4;
L_089849C4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089849EC;
      }
      goto L_089849CC;
    }
L_089849CC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089849E4;
      }
      goto L_089849D4;
    }
L_089849D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089849E4;
      }
      goto L_089849E0;
    }
L_089849E0:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    goto L_089849E4;
L_089849E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08984A04;
      }
      goto L_089849EC;
    }
L_089849EC:
    ctx.gpr[31] = (0x089849F4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_089848F8;
L_089849F4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089849AC;
      }
      goto L_08984A00;
    }
L_08984A00:
    ctx.gpr[2] = (0u | 0u);
    goto L_08984A04;
L_08984A04:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984A18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08984A70;
      }
      goto L_08984A24;
    }
L_08984A24:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08984A3C;
      }
      goto L_08984A2C;
    }
L_08984A2C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08984A3C;
      }
      goto L_08984A38;
    }
L_08984A38:
    ctx.gpr[6] = (0u < ctx.gpr[4] ? 1u : 0u);
    goto L_08984A3C;
L_08984A3C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08984A64;
      }
      goto L_08984A44;
    }
L_08984A44:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08984A5C;
      }
      goto L_08984A4C;
    }
L_08984A4C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08984A5C;
      }
      goto L_08984A58;
    }
L_08984A58:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    goto L_08984A5C;
L_08984A5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08984A74;
      }
      goto L_08984A64;
    }
L_08984A64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08984A24;
      }
      goto L_08984A70;
    }
L_08984A70:
    ctx.gpr[2] = (0u | 0u);
    goto L_08984A74;
L_08984A74:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984A7C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984A84:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08984AD8;
      }
      goto L_08984A8C;
    }
L_08984A8C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08984AA4;
      }
      goto L_08984A94;
    }
L_08984A94:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08984AA4;
      }
      goto L_08984AA0;
    }
L_08984AA0:
    ctx.gpr[5] = (0u < ctx.gpr[4] ? 1u : 0u);
    goto L_08984AA4;
L_08984AA4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08984ACC;
      }
      goto L_08984AAC;
    }
L_08984AAC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08984AC4;
      }
      goto L_08984AB4;
    }
L_08984AB4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08984AC4;
      }
      goto L_08984AC0;
    }
L_08984AC0:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    goto L_08984AC4;
L_08984AC4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08984ADC;
      }
      goto L_08984ACC;
    }
L_08984ACC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08984A8C;
      }
      goto L_08984AD8;
    }
L_08984AD8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08984ADC;
L_08984ADC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984AE4:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(25768));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984B2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08984B54;
      }
      goto L_08984B4C;
    }
L_08984B4C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08984B58;
      }
      goto L_08984B54;
    }
L_08984B54:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
    goto L_08984B58;
L_08984B58:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08984B64u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 181u, 0x089E90A0u>(ctx, &aot_mem) && ctx.pc == 0x08984B64u) goto L_08984B64;
    return;
L_08984B64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984B80:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08984B9C;
      }
      goto L_08984B94;
    }
L_08984B94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    goto L_08984B9C;
L_08984B9C:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08984BD0;
      }
      goto L_08984BA8;
    }
L_08984BA8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08984BBC;
      }
      goto L_08984BB4;
    }
L_08984BB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    goto L_08984BBC;
L_08984BBC:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08984BD0;
      }
      goto L_08984BC8;
    }
L_08984BC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08984BD0;
      }
      goto L_08984BD0;
    }
L_08984BD0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984BD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (0u | 34u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08984C08u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 219u, 0x089E92D0u>(ctx, &aot_mem) && ctx.pc == 0x08984C08u) goto L_08984C08;
    return;
L_08984C08:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[5];
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16520));
      if (branch_taken) {
          goto L_08984C5C;
      }
      goto L_08984C18;
    }
L_08984C18:
    ctx.gpr[31] = (0x08984C20u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_089841FC;
L_08984C20:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08984C2Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08984C2Cu) goto L_08984C2C;
    return;
L_08984C2C:
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16516));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08984C3Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08984C3Cu) goto L_08984C3C;
    return;
L_08984C3C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08984C48u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_089841FC;
L_08984C48:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08984C54u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08984C54u) goto L_08984C54;
    return;
L_08984C54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08984C98;
      }
      goto L_08984C5C;
    }
L_08984C5C:
    ctx.gpr[31] = (0x08984C64u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_089841FC;
L_08984C64:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08984C70u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08984C70u) goto L_08984C70;
    return;
L_08984C70:
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16512));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08984C80u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08984C80u) goto L_08984C80;
    return;
L_08984C80:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08984C8Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_089841FC;
L_08984C8C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08984C98u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08984C98u) goto L_08984C98;
    return;
L_08984C98:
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
L_08984CB0:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(23712));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984CF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08984DE8;
      }
      goto L_08984D14;
    }
L_08984D14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    ctx.gpr[4] = (2232u << 16u);
      if (branch_taken) {
          goto L_08984D34;
      }
      goto L_08984D20;
    }
L_08984D20:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (0u | 1251u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5800));
    ctx.gpr[31] = (0x08984D34u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-5764));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 974u, 0x08B57ACCu>(ctx, &aot_mem) && ctx.pc == 0x08984D34u) goto L_08984D34;
    return;
L_08984D34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(44)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    ctx.gpr[4] = (2232u << 16u);
      if (branch_taken) {
          goto L_08984D54;
      }
      goto L_08984D40;
    }
L_08984D40:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (0u | 1252u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5800));
    ctx.gpr[31] = (0x08984D54u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-5736));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 974u, 0x08B57ACCu>(ctx, &aot_mem) && ctx.pc == 0x08984D54u) goto L_08984D54;
    return;
L_08984D54:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08984DD8;
      }
      goto L_08984D5C;
    }
L_08984D5C:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(23712));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08984D98;
      }
      goto L_08984D74;
    }
L_08984D74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(32), 0u);
        goto L_08984D8C;
    }
    goto L_08984D80;
L_08984D80:
    ctx.gpr[31] = (0x08984D88u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08984D88u) goto L_08984D88;
    return;
L_08984D88:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(32), 0u);
    goto L_08984D8C;
L_08984D8C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(36), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(20));
    goto L_08984D98;
L_08984D98:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08984DC0;
      }
      goto L_08984DA0;
    }
L_08984DA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), 0u);
        goto L_08984DB8;
    }
    goto L_08984DAC;
L_08984DAC:
    ctx.gpr[31] = (0x08984DB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08984DB4u) goto L_08984DB4;
    return;
L_08984DB4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), 0u);
    goto L_08984DB8;
L_08984DB8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(28), 0u);
    goto L_08984DC0;
L_08984DC0:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08984DD8;
      }
      goto L_08984DC8;
    }
L_08984DC8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26436));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08984DD8;
L_08984DD8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08984DE8;
      }
      goto L_08984DE0;
    }
L_08984DE0:
    ctx.gpr[31] = (0x08984DE8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08984DE8u) goto L_08984DE8;
    return;
L_08984DE8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984DFC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08984E24;
      }
      goto L_08984E1C;
    }
L_08984E1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08984E28;
      }
      goto L_08984E24;
    }
L_08984E24:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
    goto L_08984E28;
L_08984E28:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08984E34u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08984EE0;
L_08984E34:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (2232u << 16u);
      if (branch_taken) {
          goto L_08984E50;
      }
      goto L_08984E3C;
    }
L_08984E3C:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (0u | 1258u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5800));
    ctx.gpr[31] = (0x08984E50u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-5708));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 974u, 0x08B57ACCu>(ctx, &aot_mem) && ctx.pc == 0x08984E50u) goto L_08984E50;
    return;
L_08984E50:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984E78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08984EA0;
      }
      goto L_08984E8C;
    }
L_08984E8C:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(48)));
      if (branch_taken) {
          goto L_08984EBC;
      }
      goto L_08984E94;
    }
L_08984E94:
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08984E8C;
      }
      goto L_08984EA0;
    }
L_08984EA0:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16532));
    ctx.gpr[5] = (0u | 1282u);
    ctx.gpr[31] = (0x08984EB4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5800));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 974u, 0x08B57ACCu>(ctx, &aot_mem) && ctx.pc == 0x08984EB4u) goto L_08984EB4;
    return;
L_08984EB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08984ED4;
      }
      goto L_08984EBC;
    }
L_08984EBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(48), 0u);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(44), 0u);
    goto L_08984ED4;
L_08984ED4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984EE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08984F5C;
      }
      goto L_08984F08;
    }
L_08984F08:
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08984F18u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 174u, 0x089E9010u>(ctx, &aot_mem) && ctx.pc == 0x08984F18u) goto L_08984F18;
    return;
L_08984F18:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08984F24u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 209u, 0x089E9240u>(ctx, &aot_mem) && ctx.pc == 0x08984F24u) goto L_08984F24;
    return;
L_08984F24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08984F38;
      }
      goto L_08984F30;
    }
L_08984F30:
    ctx.gpr[31] = (0x08984F38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08984F38u) goto L_08984F38;
    return;
L_08984F38:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
      if (branch_taken) {
          goto L_08984F50;
      }
      goto L_08984F48;
    }
L_08984F48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08984F60;
      }
      goto L_08984F50;
    }
L_08984F50:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08984F08;
      }
      goto L_08984F5C;
    }
L_08984F5C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08984F60;
L_08984F60:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08984F7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08984F9Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08984AE4;
L_08984F9C:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(25816));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[31] = (0x08984FB0u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(52));
    goto L_08984CB0;
L_08984FB0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(28), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08984FC4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 181u, 0x089E90A0u>(ctx, &aot_mem) && ctx.pc == 0x08984FC4u) goto L_08984FC4;
    return;
L_08984FC4:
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
L_08984FDC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08985038;
      }
      goto L_08984FF8;
    }
L_08984FF8:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(25816));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[31] = (0x0898500Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08985350;
L_0898500C:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(52));
    ctx.gpr[31] = (0x08985018u);
    ctx.gpr[5] = (0u | 2u);
    goto L_08984CF8;
L_08985018:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08985024u);
    ctx.gpr[5] = (0u | 0u);
    goto L_089846FC;
L_08985024:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985038;
      }
      goto L_08985030;
    }
L_08985030:
    ctx.gpr[31] = (0x08985038u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08985038u) goto L_08985038;
    return;
L_08985038:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898504C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898505Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(52));
    goto L_08984EE0;
L_0898505C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985084;
      }
      goto L_08985068;
    }
L_08985068:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
      if (branch_taken) {
          goto L_0898507C;
      }
      goto L_08985074;
    }
L_08985074:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_0898507C;
      }
      goto L_0898507C;
    }
L_0898507C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08985088;
      }
      goto L_08985084;
    }
L_08985084:
    ctx.gpr[2] = (0u | 0u);
    goto L_08985088;
L_08985088:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08985094:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(52));
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x089850CCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08984EE0;
L_089850CC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089850F8;
      }
      goto L_089850D8;
    }
L_089850D8:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x089850E4u);
    ctx.gpr[4] = (0u | 52u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089850E4u) goto L_089850E4;
    return;
L_089850E4:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[4] = (2235u << 16u);
      if (branch_taken) {
          goto L_0898510C;
      }
      goto L_089850F0;
    }
L_089850F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08985174;
      }
      goto L_089850F8;
    }
L_089850F8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08985104u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 181u, 0x089E90A0u>(ctx, &aot_mem) && ctx.pc == 0x08985104u) goto L_08985104;
    return;
L_08985104:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089851BC;
      }
      goto L_0898510C;
    }
L_0898510C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26436));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(23712));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(28), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(36), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(20));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[20] = (ctx.gpr[21] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08985158u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 181u, 0x089E90A0u>(ctx, &aot_mem) && ctx.pc == 0x08985158u) goto L_08985158;
    return;
L_08985158:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08985164u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 181u, 0x089E90A0u>(ctx, &aot_mem) && ctx.pc == 0x08985164u) goto L_08985164;
    return;
L_08985164:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(48), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(44), 0u);
    ctx.gpr[20] = (ctx.gpr[21] | 0u);
    goto L_08985174;
L_08985174:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985190;
      }
      goto L_0898517C;
    }
L_0898517C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08985188u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08984DFC;
L_08985188:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089851BC;
      }
      goto L_08985190;
    }
L_08985190:
    ctx.gpr[31] = (0x08985198u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08984A84;
L_08985198:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089851BC;
      }
      goto L_089851A4;
    }
L_089851A4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x089851BCu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0061_entry, 61u, 548u, 0x088FA418u>(ctx, &aot_mem) && ctx.pc == 0x089851BCu) goto L_089851BC;
    return;
L_089851BC:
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
L_089851E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985204u);
    ctx.gpr[4] = (0u | 104u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08985204u) goto L_08985204;
    return;
L_08985204:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985234;
      }
      goto L_08985210;
    }
L_08985210:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
      if (branch_taken) {
          goto L_08985224;
      }
      goto L_0898521C;
    }
L_0898521C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08985224;
      }
      goto L_08985224;
    }
L_08985224:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08985230u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08984F7C;
L_08985230:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08985234;
L_08985234:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08985248;
      }
      goto L_08985240;
    }
L_08985240:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08985258;
      }
      goto L_08985248;
    }
L_08985248:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08985254u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08985270;
L_08985254:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08985258;
L_08985258:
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
L_08985270:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985294u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08984B2C;
L_08985294:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(52));
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
        goto L_089852A8;
    }
    goto L_089852A8;
L_089852A8:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[19] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
      if (branch_taken) {
          goto L_089852F8;
      }
      goto L_089852B0;
    }
L_089852B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_089852C4;
      }
      goto L_089852BC;
    }
L_089852BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_089852C4;
      }
      goto L_089852C4;
    }
L_089852C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_089852D8;
      }
      goto L_089852D0;
    }
L_089852D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_089852D8;
      }
      goto L_089852D8;
    }
L_089852D8:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x089852E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08985094;
L_089852E4:
    ctx.gpr[31] = (0x089852ECu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08984B80;
L_089852EC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_089852B0;
      }
      goto L_089852F8;
    }
L_089852F8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985334;
      }
      goto L_08985304;
    }
L_08985304:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(40));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x0898531Cu);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x0898531Cu) goto L_0898531C;
    return;
L_0898531C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08985328u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_089848C4;
L_08985328:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08985304;
      }
      goto L_08985334;
    }
L_08985334:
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
L_08985350:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985370u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_089847CC;
L_08985370:
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(52));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    goto L_08985378;
L_08985378:
    ctx.gpr[5] = (0u | 0u);
    if (ctx.gpr[4] != ctx.gpr[17]) {
    ctx.gpr[5] = (0u < ctx.gpr[4] ? 1u : 0u);
        goto L_08985384;
    }
    goto L_08985384;
L_08985384:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089853D4;
      }
      goto L_0898538C;
    }
L_0898538C:
    ctx.gpr[18] = (0u | 0u);
    if (ctx.gpr[4] != ctx.gpr[17]) {
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
        goto L_08985398;
    }
    goto L_08985398;
L_08985398:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089853A8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08984E78;
L_089853A8:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_089853CC;
      }
      goto L_089853B0;
    }
L_089853B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089853CCu);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089853CCu) goto L_089853CC;
    return;
L_089853CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
      if (branch_taken) {
          goto L_08985378;
      }
      goto L_089853D4;
    }
L_089853D4:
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
L_089853F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16492));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898541Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x0898541Cu) goto L_0898541C;
    return;
L_0898541C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
      if (branch_taken) {
          goto L_08985430;
      }
      goto L_08985428;
    }
L_08985428:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08985430;
      }
      goto L_08985430;
    }
L_08985430:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0898543Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x0898543Cu) goto L_0898543C;
    return;
L_0898543C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(52));
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
        goto L_08985450;
    }
    goto L_08985450;
L_08985450:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[19] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16488));
      if (branch_taken) {
          goto L_08985494;
      }
      goto L_08985458;
    }
L_08985458:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08985464u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08985464u) goto L_08985464;
    return;
L_08985464:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08985480u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08985480u) goto L_08985480;
    return;
L_08985480:
    ctx.gpr[31] = (0x08985488u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08984B80;
L_08985488:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08985458;
      }
      goto L_08985494;
    }
L_08985494:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985524;
      }
      goto L_089854A0;
    }
L_089854A0:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16484));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089854B0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x089854B0u) goto L_089854B0;
    return;
L_089854B0:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_089854E4;
      }
      goto L_089854BC;
    }
L_089854BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089854D8u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089854D8u) goto L_089854D8;
    return;
L_089854D8:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_089854BC;
      }
      goto L_089854E4;
    }
L_089854E4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16480));
    ctx.gpr[31] = (0x089854F0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x089854F0u) goto L_089854F0;
    return;
L_089854F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
        goto L_08985504;
    }
    goto L_089854FC;
L_089854FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08985504;
      }
      goto L_08985504;
    }
L_08985504:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08985510u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08985510u) goto L_08985510;
    return;
L_08985510:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0898551Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x0898551Cu) goto L_0898551C;
    return;
L_0898551C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08985530;
      }
      goto L_08985524;
    }
L_08985524:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16476));
    ctx.gpr[31] = (0x08985530u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08985530u) goto L_08985530;
    return;
L_08985530:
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
L_0898554C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08985594;
      }
      goto L_08985568;
    }
L_08985568:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(25864));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08985580u);
    ctx.gpr[5] = (0u | 0u);
    goto L_089846FC;
L_08985580:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985594;
      }
      goto L_0898558C;
    }
L_0898558C:
    ctx.gpr[31] = (0x08985594u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08985594u) goto L_08985594;
    return;
L_08985594:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089855A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x089855CCu);
    ctx.gpr[4] = (0u | 52u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089855CCu) goto L_089855CC;
    return;
L_089855CC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_089855F0;
      }
      goto L_089855D8;
    }
L_089855D8:
    ctx.gpr[31] = (0x089855E0u);
    ctx.gpr[5] = (0u | 2u);
    goto L_08984AE4;
L_089855E0:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(25864));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_089855F0;
L_089855F0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08985604;
      }
      goto L_089855FC;
    }
L_089855FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08985614;
      }
      goto L_08985604;
    }
L_08985604:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08985610u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898562C;
L_08985610:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08985614;
L_08985614:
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
L_0898562C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898563Cu);
    // nop
    goto L_08984B2C;
L_0898563C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08985648:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16472));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898566Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x0898566Cu) goto L_0898566C;
    return;
L_0898566C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
        goto L_08985680;
    }
    goto L_08985678;
L_08985678:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08985680;
      }
      goto L_08985680;
    }
L_08985680:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898568Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x0898568Cu) goto L_0898568C;
    return;
L_0898568C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16464));
    ctx.gpr[31] = (0x08985698u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08985698u) goto L_08985698;
    return;
L_08985698:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089856AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x089856D0u);
    ctx.gpr[4] = (0u | 52u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089856D0u) goto L_089856D0;
    return;
L_089856D0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08985700;
      }
      goto L_089856DC;
    }
L_089856DC:
    ctx.gpr[31] = (0x089856E4u);
    ctx.gpr[5] = (0u | 4u);
    goto L_08984AE4;
L_089856E4:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(23744));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x089856FCu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 181u, 0x089E90A0u>(ctx, &aot_mem) && ctx.pc == 0x089856FCu) goto L_089856FC;
    return;
L_089856FC:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08985700;
L_08985700:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08985714;
      }
      goto L_0898570C;
    }
L_0898570C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08985724;
      }
      goto L_08985714;
    }
L_08985714:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08985720u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898573C;
L_08985720:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08985724;
L_08985724:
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
L_0898573C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898574Cu);
    // nop
    goto L_08984B2C;
L_0898574C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08985758:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985768u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    goto L_089841FC;
L_08985768:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08985774:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08985840;
      }
      goto L_08985790;
    }
L_08985790:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(25912));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(76));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(64));
      if (branch_taken) {
          goto L_089857CC;
      }
      goto L_089857A8;
    }
L_089857A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(76), 0u);
        goto L_089857C0;
    }
    goto L_089857B4;
L_089857B4:
    ctx.gpr[31] = (0x089857BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x089857BCu) goto L_089857BC;
    return;
L_089857BC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(76), 0u);
    goto L_089857C0;
L_089857C0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(80), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(84), 0u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(64));
    goto L_089857CC;
L_089857CC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(52));
      if (branch_taken) {
          goto L_089857F8;
      }
      goto L_089857D4;
    }
L_089857D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(64)));
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(64), 0u);
        goto L_089857EC;
    }
    goto L_089857E0;
L_089857E0:
    ctx.gpr[31] = (0x089857E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x089857E8u) goto L_089857E8;
    return;
L_089857E8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(64), 0u);
    goto L_089857EC;
L_089857EC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(68), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), 0u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(52));
    goto L_089857F8;
L_089857F8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08985824;
      }
      goto L_08985800;
    }
L_08985800:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(52), 0u);
        goto L_08985818;
    }
    goto L_0898580C;
L_0898580C:
    ctx.gpr[31] = (0x08985814u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08985814u) goto L_08985814;
    return;
L_08985814:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(52), 0u);
    goto L_08985818;
L_08985818:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(60), 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08985824;
L_08985824:
    ctx.gpr[31] = (0x0898582Cu);
    ctx.gpr[5] = (0u | 0u);
    goto L_089846FC;
L_0898582C:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985840;
      }
      goto L_08985838;
    }
L_08985838:
    ctx.gpr[31] = (0x08985840u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08985840u) goto L_08985840;
    return;
L_08985840:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08985854:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985878u);
    ctx.gpr[4] = (0u | 88u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08985878u) goto L_08985878;
    return;
L_08985878:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_089858C0;
      }
      goto L_08985884;
    }
L_08985884:
    ctx.gpr[31] = (0x0898588Cu);
    ctx.gpr[5] = (0u | 5u);
    goto L_08984AE4;
L_0898588C:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(25912));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(56), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(52), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(60), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(68), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(64), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(72), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(80), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(76), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(84), 0u);
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_089858C0;
L_089858C0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089858D4;
      }
      goto L_089858CC;
    }
L_089858CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089858E4;
      }
      goto L_089858D4;
    }
L_089858D4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x089858E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089858FC;
L_089858E0:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_089858E4;
L_089858E4:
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
L_089858FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985918u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08984B2C;
L_08985918:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(52));
    ctx.gpr[31] = (0x08985924u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(52));
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 192u, 0x089E9154u>(ctx, &aot_mem) && ctx.pc == 0x08985924u) goto L_08985924;
    return;
L_08985924:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x08985930u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(64));
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 192u, 0x089E9154u>(ctx, &aot_mem) && ctx.pc == 0x08985930u) goto L_08985930;
    return;
L_08985930:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(76));
    ctx.gpr[31] = (0x0898593Cu);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(76));
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 192u, 0x089E9154u>(ctx, &aot_mem) && ctx.pc == 0x0898593Cu) goto L_0898593C;
    return;
L_0898593C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08985950:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16460));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985974u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08985974u) goto L_08985974;
    return;
L_08985974:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(56)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08985990;
      }
      goto L_08985980;
    }
L_08985980:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(60)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    goto L_08985990;
L_08985990:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089859BC;
      }
      goto L_08985998;
    }
L_08985998:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16452));
    ctx.gpr[31] = (0x089859A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x089859A4u) goto L_089859A4;
    return;
L_089859A4:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(52));
    ctx.gpr[31] = (0x089859B0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_089841FC;
L_089859B0:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16440));
    ctx.gpr[31] = (0x089859BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x089859BCu) goto L_089859BC;
    return;
L_089859BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(68)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089859D8;
      }
      goto L_089859C8;
    }
L_089859C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    goto L_089859D8;
L_089859D8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985A04;
      }
      goto L_089859E0;
    }
L_089859E0:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16436));
    ctx.gpr[31] = (0x089859ECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x089859ECu) goto L_089859EC;
    return;
L_089859EC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x089859F8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_089841FC;
L_089859F8:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16440));
    ctx.gpr[31] = (0x08985A04u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08985A04u) goto L_08985A04;
    return;
L_08985A04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08985A20;
      }
      goto L_08985A10;
    }
L_08985A10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    goto L_08985A20;
L_08985A20:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985A4C;
      }
      goto L_08985A28;
    }
L_08985A28:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16424));
    ctx.gpr[31] = (0x08985A34u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08985A34u) goto L_08985A34;
    return;
L_08985A34:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(76));
    ctx.gpr[31] = (0x08985A40u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_089841FC;
L_08985A40:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16440));
    ctx.gpr[31] = (0x08985A4Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08985A4Cu) goto L_08985A4C;
    return;
L_08985A4C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16408));
    ctx.gpr[31] = (0x08985A58u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08985A58u) goto L_08985A58;
    return;
L_08985A58:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08985A6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08985AB4;
      }
      goto L_08985A88;
    }
L_08985A88:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(25960));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08985AA0u);
    ctx.gpr[5] = (0u | 0u);
    goto L_089846FC;
L_08985AA0:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985AB4;
      }
      goto L_08985AAC;
    }
L_08985AAC:
    ctx.gpr[31] = (0x08985AB4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08985AB4u) goto L_08985AB4;
    return;
L_08985AB4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08985AC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985AECu);
    ctx.gpr[4] = (0u | 52u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08985AECu) goto L_08985AEC;
    return;
L_08985AEC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08985B10;
      }
      goto L_08985AF8;
    }
L_08985AF8:
    ctx.gpr[31] = (0x08985B00u);
    ctx.gpr[5] = (0u | 3u);
    goto L_08984AE4;
L_08985B00:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(25960));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08985B10;
L_08985B10:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08985B24;
      }
      goto L_08985B1C;
    }
L_08985B1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08985B34;
      }
      goto L_08985B24;
    }
L_08985B24:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08985B30u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08985B4C;
L_08985B30:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08985B34;
L_08985B34:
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
L_08985B4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985B5Cu);
    // nop
    goto L_08984B2C;
L_08985B5C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08985B68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16492));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985B8Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08985B8Cu) goto L_08985B8C;
    return;
L_08985B8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
        goto L_08985BA0;
    }
    goto L_08985B98;
L_08985B98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08985BA0;
      }
      goto L_08985BA0;
    }
L_08985BA0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08985BACu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08985BACu) goto L_08985BAC;
    return;
L_08985BAC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16484));
    ctx.gpr[31] = (0x08985BB8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08985BB8u) goto L_08985BB8;
    return;
L_08985BB8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08985BCC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985BE4u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08984AE4;
L_08985BE4:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(23792));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(60), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(60));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), 0u);
    ctx.gpr[31] = (0x08985C24u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 181u, 0x089E90A0u>(ctx, &aot_mem) && ctx.pc == 0x08985C24u) goto L_08985C24;
    return;
L_08985C24:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), 0u);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08985C40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985C64u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08984AE4;
L_08985C64:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(23792));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(64), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(60), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(68), 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(60));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08985CA0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 181u, 0x089E90A0u>(ctx, &aot_mem) && ctx.pc == 0x08985CA0u) goto L_08985CA0;
    return;
L_08985CA0:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
    ctx.gpr[31] = (0x08985CB4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 181u, 0x089E90A0u>(ctx, &aot_mem) && ctx.pc == 0x08985CB4u) goto L_08985CB4;
    return;
L_08985CB4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(80), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(76), 0u);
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
L_08985CD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985CFCu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_0898463C;
L_08985CFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08985D30;
      }
      goto L_08985D08;
    }
L_08985D08:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08985D14u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08985D54;
L_08985D14:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985D30;
      }
      goto L_08985D1C;
    }
L_08985D1C:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08985D28u);
    ctx.gpr[5] = (0u | 2u);
    goto L_089846B0;
L_08985D28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08985D40;
      }
      goto L_08985D30;
    }
L_08985D30:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08985D3Cu);
    ctx.gpr[5] = (0u | 2u);
    goto L_089846B0;
L_08985D3C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08985D40;
L_08985D40:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08985D54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985D80u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    goto L_089847CC;
L_08985D80:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08985D98u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 181u, 0x089E90A0u>(ctx, &aot_mem) && ctx.pc == 0x08985D98u) goto L_08985D98;
    return;
L_08985D98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
      if (branch_taken) {
          goto L_08985DAC;
      }
      goto L_08985DA4;
    }
L_08985DA4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08985DAC;
      }
      goto L_08985DAC;
    }
L_08985DAC:
    ctx.gpr[31] = (0x08985DB4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08985DB4u) goto L_08985DB4;
    return;
L_08985DB4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985F04;
      }
      goto L_08985DC0;
    }
L_08985DC0:
    ctx.gpr[31] = (0x08985DC8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 321u, 0x08939310u>(ctx, &aot_mem) && ctx.pc == 0x08985DC8u) goto L_08985DC8;
    return;
L_08985DC8:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985DF0;
      }
      goto L_08985DD4;
    }
L_08985DD4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u != 0u;
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08985E00;
      }
      goto L_08985DE8;
    }
L_08985DE8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_08985E0C;
      }
      goto L_08985DF0;
    }
L_08985DF0:
    ctx.gpr[31] = (0x08985DF8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08985DF8u) goto L_08985DF8;
    return;
L_08985DF8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08985F24;
      }
      goto L_08985E00;
    }
L_08985E00:
    ctx.gpr[31] = (0x08985E08u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08985E08u) goto L_08985E08;
    return;
L_08985E08:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    goto L_08985E0C;
L_08985E0C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
      if (branch_taken) {
          goto L_08985E30;
      }
      goto L_08985E18;
    }
L_08985E18:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[20]);
    ctx.gpr[31] = (0x08985E24u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08985E24u) goto L_08985E24;
    return;
L_08985E24:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    goto L_08985E30;
L_08985E30:
    ctx.gpr[31] = (0x08985E38u);
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(2));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08985E38u) goto L_08985E38;
    return;
L_08985E38:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08985E4Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 329u, 0x08939388u>(ctx, &aot_mem) && ctx.pc == 0x08985E4Cu) goto L_08985E4C;
    return;
L_08985E4C:
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[19]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08985E60u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 255u, 0x089E94C4u>(ctx, &aot_mem) && ctx.pc == 0x08985E60u) goto L_08985E60;
    return;
L_08985E60:
    ctx.gpr[31] = (0x08985E68u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08985E68u) goto L_08985E68;
    return;
L_08985E68:
    ctx.gpr[31] = (0x08985E70u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08985E70u) goto L_08985E70;
    return;
L_08985E70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (ctx.gpr[17] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08985E90;
      }
      goto L_08985E88;
    }
L_08985E88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08985E94;
      }
      goto L_08985E90;
    }
L_08985E90:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
    goto L_08985E94;
L_08985E94:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08985EA8u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08985EA8u) goto L_08985EA8;
    return;
L_08985EA8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985EDC;
      }
      goto L_08985EB4;
    }
L_08985EB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
        goto L_08985ECC;
    }
    goto L_08985EC0;
L_08985EC0:
    ctx.gpr[31] = (0x08985EC8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08985EC8u) goto L_08985EC8;
    return;
L_08985EC8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    goto L_08985ECC;
L_08985ECC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08985F24;
      }
      goto L_08985EDC;
    }
L_08985EDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
        goto L_08985EF4;
    }
    goto L_08985EE8;
L_08985EE8:
    ctx.gpr[31] = (0x08985EF0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08985EF0u) goto L_08985EF0;
    return;
L_08985EF0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    goto L_08985EF4;
L_08985EF4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08985F24;
      }
      goto L_08985F04;
    }
L_08985F04:
    rt.unsupported(0x08985F04u, 0x0000000Du, "special? not lowered yet"); return;
L_08985F20:
    ctx.gpr[2] = (0u | 0u);
    goto L_08985F24;
L_08985F24:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08985F44:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08985FB8;
      }
      goto L_08985F64;
    }
L_08985F64:
    ctx.gpr[17] = (0u | 1u);
    goto L_08985F68;
L_08985F68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08985F84u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08985F84u) goto L_08985F84;
    return;
L_08985F84:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08985F9C;
      }
      goto L_08985F8C;
    }
L_08985F8C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08985F9C;
      }
      goto L_08985F98;
    }
L_08985F98:
    ctx.gpr[4] = (0u < ctx.gpr[18] ? 1u : 0u);
    goto L_08985F9C;
L_08985F9C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08985FAC;
      }
      goto L_08985FA4;
    }
L_08985FA4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08985FB8;
      }
      goto L_08985FAC;
    }
L_08985FAC:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08985F68;
      }
      goto L_08985FB8;
    }
L_08985FB8:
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
L_08985FD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08985FF4u);
    ctx.gpr[4] = (0u | 84u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08985FF4u) goto L_08985FF4;
    return;
L_08985FF4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898600C;
      }
      goto L_08986000;
    }
L_08986000:
    ctx.gpr[31] = (0x08986008u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08985BCC;
L_08986008:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_0898600C;
L_0898600C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08986020;
      }
      goto L_08986018;
    }
L_08986018:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08986030;
      }
      goto L_08986020;
    }
L_08986020:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x0898602Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08986048;
L_0898602C:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08986030;
L_08986030:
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
L_08986048:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08986064u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08984B2C;
L_08986064:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(60));
      if (branch_taken) {
          goto L_08986080;
      }
      goto L_08986078;
    }
L_08986078:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(60)));
      if (branch_taken) {
          goto L_08986084;
      }
      goto L_08986080;
    }
L_08986080:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16548));
    goto L_08986084;
L_08986084:
    ctx.gpr[31] = (0x0898608Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 181u, 0x089E90A0u>(ctx, &aot_mem) && ctx.pc == 0x0898608Cu) goto L_0898608C;
    return;
L_0898608C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089860C8;
      }
      goto L_08986098;
    }
L_08986098:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(40));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089860B0u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089860B0u) goto L_089860B0;
    return;
L_089860B0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089860BCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_089848C4;
L_089860BC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08986098;
      }
      goto L_089860C8;
    }
L_089860C8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089860DC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16388)));
    ctx.gpr[4] = (2247u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16392)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(25872));
    goto L_089860F0;
L_089860F0:
    ctx.gpr[8] = (ctx.gpr[5] << 4u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < 36 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_089860F0;
      }
      goto L_08986114;
    }
L_08986114:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898611C:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(23772), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(23773), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(23774), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (0u | 0u);
    goto L_0898612C;
L_0898612C:
    ctx.gpr[5] = (ctx.gpr[6] << 4u);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(23776), 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898612C;
      }
      goto L_08986154;
    }
L_08986154:
    ctx.gpr[5] = (2247u << 16u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16400), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(26448));
    goto L_08986164;
L_08986164:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(26344)));
    ctx.gpr[8] = (ctx.gpr[6] << 2u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08986164;
      }
      goto L_08986188;
    }
L_08986188:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08986190:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(23528)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 272u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(61), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 10u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x089861D4u);
    ctx.gpr[5] = (0u | 272u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 514u, 0x0880A400u>(ctx, &aot_mem) && ctx.pc == 0x089861D4u) goto L_089861D4;
    return;
L_089861D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(26328)));
    ctx.gpr[5] = (0u | 25u);
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[5]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(92), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 63u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(114), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(116), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(113), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.hi);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(20));
    ctx.gpr[31] = (0x08986218u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[6]));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 759u, 0x089B7EB8u>(ctx, &aot_mem) && ctx.pc == 0x08986218u) goto L_08986218;
    return;
L_08986218:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08986228:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16399)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08986230:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (0u | 10u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08986380;
      }
      goto L_08986260;
    }
L_08986260:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1400)));
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08986294;
      }
      goto L_08986278;
    }
L_08986278:
    ctx.gpr[31] = (0x08986280u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08986280u) goto L_08986280;
    return;
L_08986280:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2320)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_0898629C;
      }
      goto L_0898628C;
    }
L_0898628C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986380;
      }
      goto L_08986294;
    }
L_08986294:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986380;
      }
      goto L_0898629C;
    }
L_0898629C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) > 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 20 ? 1u : 0u);
      if (branch_taken) {
          goto L_089862AC;
      }
      goto L_089862A4;
    }
L_089862A4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08986380;
      }
      goto L_089862AC;
    }
L_089862AC:
    ctx.gpr[4] = (2247u << 16u);
    ctx.gpr[6] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26448));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(26344)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089862D8;
      }
      goto L_089862D0;
    }
L_089862D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089862E0;
      }
      goto L_089862D8;
    }
L_089862D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986380;
      }
      goto L_089862E0;
    }
L_089862E0:
    ctx.gpr[4] = (ctx.gpr[5] << 4u);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(23776)));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08986304;
      }
      goto L_089862FC;
    }
L_089862FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08986310;
      }
      goto L_08986304;
    }
L_08986304:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(23776)));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_0898632C;
      }
      goto L_08986310;
    }
L_08986310:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089862E0;
      }
      goto L_08986324;
    }
L_08986324:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986344;
      }
      goto L_0898632C;
    }
L_0898632C:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(23792));
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(23808), static_cast<std::uint16_t>(0u));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986380;
      }
      goto L_08986344;
    }
L_08986344:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08986380;
      }
      goto L_08986350;
    }
L_08986350:
    ctx.gpr[4] = (ctx.gpr[19] << 4u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(23776), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(23792));
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(23808), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(26344)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(500));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08986380;
L_08986380:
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
L_0898639C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0898642C;
      }
      goto L_089863B8;
    }
L_089863B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(7728));
      if (branch_taken) {
          goto L_089863EC;
      }
      goto L_089863C4;
    }
L_089863C4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089863D0u);
    ctx.gpr[5] = (0u | 18u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 542u, 0x0880A5E0u>(ctx, &aot_mem) && ctx.pc == 0x089863D0u) goto L_089863D0;
    return;
L_089863D0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898640C;
      }
      goto L_089863D8;
    }
L_089863D8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089863E4u);
    ctx.gpr[5] = (0u | 18u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 550u, 0x0880A680u>(ctx, &aot_mem) && ctx.pc == 0x089863E4u) goto L_089863E4;
    return;
L_089863E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898640C;
      }
      goto L_089863EC;
    }
L_089863EC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089863F8u);
    ctx.gpr[5] = (0u | 21u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 542u, 0x0880A5E0u>(ctx, &aot_mem) && ctx.pc == 0x089863F8u) goto L_089863F8;
    return;
L_089863F8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898640C;
      }
      goto L_08986400;
    }
L_08986400:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0898640Cu);
    ctx.gpr[5] = (0u | 21u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 550u, 0x0880A680u>(ctx, &aot_mem) && ctx.pc == 0x0898640Cu) goto L_0898640C;
    return;
L_0898640C:
    ctx.gpr[31] = (0x08986414u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898611C;
L_08986414:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16352)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16398), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6028));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9308), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9312), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16397), static_cast<std::uint8_t>(0u));
    goto L_0898642C;
L_0898642C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08986440:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08986980;
      }
      goto L_08986464;
    }
L_08986464:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1400)));
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089864A0;
      }
      goto L_0898647C;
    }
L_0898647C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[18] = (0u | 60u);
    ctx.gpr[4] = (ctx.gpr[18] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089864A8;
      }
      goto L_08986498;
    }
L_08986498:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986980;
      }
      goto L_089864A0;
    }
L_089864A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986980;
      }
      goto L_089864A8;
    }
L_089864A8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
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
    ctx.gpr[31] = (0x089864CCu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 554u, 0x08A8EE40u>(ctx, &aot_mem) && ctx.pc == 0x089864CCu) goto L_089864CC;
    return;
L_089864CC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 36 ? 1u : 0u);
      if (branch_taken) {
          goto L_08986980;
      }
      goto L_089864D8;
    }
L_089864D8:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08986980;
      }
      goto L_089864E0;
    }
L_089864E0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[7] = (2247u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(25872));
    goto L_08986514;
L_08986514:
    ctx.gpr[8] = (ctx.gpr[5] << 4u);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08986544;
      }
      goto L_08986534;
    }
L_08986534:
    { const bool branch_taken = ctx.gpr[11] != ctx.gpr[3];
    // nop
      if (branch_taken) {
          goto L_08986544;
      }
      goto L_0898653C;
    }
L_0898653C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08986558;
      }
      goto L_08986544;
    }
L_08986544:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 36 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08986514;
      }
      goto L_08986558;
    }
L_08986558:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08986980;
      }
      goto L_08986560;
    }
L_08986560:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[5] = (ctx.gpr[5] ^ 60u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089865A8;
      }
      goto L_08986578;
    }
L_08986578:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23773)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (0u | 277u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(23532), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23772), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23773), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_089865A8;
L_089865A8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[5] = (ctx.gpr[5] ^ 60u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089865F0;
      }
      goto L_089865C0;
    }
L_089865C0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23773)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (0u | 279u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(23532), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23772), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23773), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_089865F0;
L_089865F0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[5] = (ctx.gpr[5] ^ 60u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08986638;
      }
      goto L_08986608;
    }
L_08986608:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23773)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (0u | 275u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(23532), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23772), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23773), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08986638;
L_08986638:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[5] = (ctx.gpr[5] ^ 60u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
        goto L_08986684;
    }
    goto L_08986650;
L_08986650:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23773)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (0u | 221u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(23532), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23772), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23773), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    goto L_08986684;
L_08986684:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[15] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.gpr[4] = (16000u << 16u);
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[12];
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[17];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[0] = ctx.fpr[13] + ctx.fpr[15];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[19] <= ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[16];
      if (branch_taken) {
          goto L_08986724;
      }
      goto L_089866D4;
    }
L_089866D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 60u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898671C;
      }
      goto L_089866EC;
    }
L_089866EC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23773)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (0u | 258u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(23532), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23772), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23773), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_0898671C;
L_0898671C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08986788;
      }
      goto L_08986724;
    }
L_08986724:
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[15];
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08986788;
      }
      goto L_0898673C;
    }
L_0898673C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 60u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08986784;
      }
      goto L_08986754;
    }
L_08986754:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23773)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (0u | 316u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(23532), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23772), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23773), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08986784;
L_08986784:
    ctx.gpr[17] = (0u | 1u);
    goto L_08986788;
L_08986788:
    ctx.fpr[13] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089867EC;
      }
      goto L_089867A0;
    }
L_089867A0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 60u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089868A0;
      }
      goto L_089867B8;
    }
L_089867B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23773)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (0u | 168u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(23532), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23772), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.hi);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23773), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089868A0;
      }
      goto L_089867EC;
    }
L_089867EC:
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08986850;
      }
      goto L_08986804;
    }
L_08986804:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 60u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089868A0;
      }
      goto L_0898681C;
    }
L_0898681C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23773)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (0u | 346u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(23532), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23772), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.hi);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23773), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089868A0;
      }
      goto L_08986850;
    }
L_08986850:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_089868A0;
      }
      goto L_08986858;
    }
L_08986858:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 60u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089868A0;
      }
      goto L_08986870;
    }
L_08986870:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23773)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (0u | 107u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(23532), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23772), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23773), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089868A0;
L_089868A0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 60u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089868E4;
      }
      goto L_089868B8;
    }
L_089868B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23773)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(23532), ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23772), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23773), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089868E4;
L_089868E4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 60u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898692C;
      }
      goto L_089868FC;
    }
L_089868FC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23773)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (0u | 277u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(23532), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23772), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23773), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_0898692C;
L_0898692C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16352)));
    ctx.gpr[6] = (ctx.gpr[4] ^ 60u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(6028));
    ctx.gpr[5] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08986978;
      }
      goto L_0898694C;
    }
L_0898694C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23773)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(23772)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(23532), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23772), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(23773), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08986978;
L_08986978:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16400), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08986980;
L_08986980:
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
L_08986998:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16352)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6028));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9304), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9308), ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9312), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089869B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16324)));
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16324), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089869C8;
      }
      goto L_089869C4;
    }
L_089869C4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16324), 0u);
    goto L_089869C8;
L_089869C8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089869D0:
    ctx.gpr[8] = (2237u << 16u);
    ctx.gpr[6] = (2246u << 16u);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[4] = (2246u << 16u);
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(24128));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(31600));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(31624));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(31648));
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    goto L_089869FC;
L_089869FC:
    ctx.gpr[10] = (ctx.gpr[9] + ctx.gpr[28]);
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(8688), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(8656), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(8672), static_cast<std::uint8_t>(ctx.gpr[2]));
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(8680), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[9]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089869FC;
      }
      goto L_08986A3C;
    }
L_08986A3C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08986A44:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4704));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[31]);
    ctx.gpr[31] = (0x08986A6Cu);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-4680));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08986A6Cu) goto L_08986A6C;
    return;
L_08986A6C:
    ctx.gpr[31] = (0x08986A74u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08986A74u) goto L_08986A74;
    return;
L_08986A74:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08986AD0;
      }
      goto L_08986A80;
    }
L_08986A80:
    ctx.gpr[31] = (0x08986A88u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 321u, 0x08939310u>(ctx, &aot_mem) && ctx.pc == 0x08986A88u) goto L_08986A88;
    return;
L_08986A88:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] >> 2u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16352), ctx.gpr[4]);
    ctx.gpr[31] = (0x08986A9Cu);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08986A9Cu) goto L_08986A9C;
    return;
L_08986A9C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16356), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08986AC8;
      }
      goto L_08986AA8;
    }
L_08986AA8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08986AB8u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 329u, 0x08939388u>(ctx, &aot_mem) && ctx.pc == 0x08986AB8u) goto L_08986AB8;
    return;
L_08986AB8:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08986AD8;
      }
      goto L_08986AC0;
    }
L_08986AC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08986AE4;
      }
      goto L_08986AC8;
    }
L_08986AC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08986AE4;
      }
      goto L_08986AD0;
    }
L_08986AD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08986AE4;
      }
      goto L_08986AD8;
    }
L_08986AD8:
    ctx.gpr[31] = (0x08986AE0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08986AE0u) goto L_08986AE0;
    return;
L_08986AE0:
    ctx.gpr[2] = (0u | 1u);
    goto L_08986AE4;
L_08986AE4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08986AF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16328)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08986B0C;
      }
      goto L_08986B04;
    }
L_08986B04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986B0C;
      }
      goto L_08986B0C;
    }
L_08986B0C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08986B14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08986B24u);
    ctx.gpr[4] = (0u | 1u);
    goto L_089878B4;
L_08986B24:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08986B30:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16340)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 68 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08986BC0;
      }
      goto L_08986B40;
    }
L_08986B40:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08986BC0;
      }
      goto L_08986B48;
    }
L_08986B48:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[2];
    ctx.gpr[6] = (0u | 255u);
      if (branch_taken) {
          goto L_08986B5C;
      }
      goto L_08986B50;
    }
L_08986B50:
    ctx.gpr[2] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08986B98;
      }
      goto L_08986B5C;
    }
L_08986B5C:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08986B90;
      }
      goto L_08986B64;
    }
L_08986B64:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18368));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08986B88;
      }
      goto L_08986B80;
    }
L_08986B80:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986BC0;
      }
      goto L_08986B88;
    }
L_08986B88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08986BC0;
      }
      goto L_08986B90;
    }
L_08986B90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08986BC0;
      }
      goto L_08986B98;
    }
L_08986B98:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08986BB8;
      }
      goto L_08986BA0;
    }
L_08986BA0:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08986BB0;
      }
      goto L_08986BA8;
    }
L_08986BA8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986BC0;
      }
      goto L_08986BB0;
    }
L_08986BB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08986BC0;
      }
      goto L_08986BB8;
    }
L_08986BB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08986BC0;
      }
      goto L_08986BC0;
    }
L_08986BC0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08986BC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16344)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08986C74;
      }
      goto L_08986BE4;
    }
L_08986BE4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16340)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16320)));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08986C6C;
      }
      goto L_08986BFC;
    }
L_08986BFC:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 350 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 5876 ? 1u : 0u);
      if (branch_taken) {
          goto L_08986C38;
      }
      goto L_08986C08;
    }
L_08986C08:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08986C38;
      }
      goto L_08986C10;
    }
L_08986C10:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16320), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16316), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16340), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16312), ctx.gpr[4]);
    ctx.gpr[31] = (0x08986C30u);
    ctx.gpr[4] = (0u | 1u);
    goto L_08987514;
L_08986C30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986C64;
      }
      goto L_08986C38;
    }
L_08986C38:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 6027 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08986C64;
      }
      goto L_08986C44;
    }
L_08986C44:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16320), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16316), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 67u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16340), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16312), ctx.gpr[4]);
    ctx.gpr[31] = (0x08986C64u);
    ctx.gpr[4] = (0u | 1u);
    goto L_08987514;
L_08986C64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08986C78;
      }
      goto L_08986C6C;
    }
L_08986C6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08986C78;
      }
      goto L_08986C74;
    }
L_08986C74:
    ctx.gpr[2] = (0u | 0u);
    goto L_08986C78;
L_08986C78:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08986C84:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18368));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[4] << 24u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 24u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08986CA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16344)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08986DCC;
      }
      goto L_08986CB4;
    }
L_08986CB4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16340)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08986DC4;
      }
      goto L_08986CC4;
    }
L_08986CC4:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 68 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08986DBC;
      }
      goto L_08986CD0;
    }
L_08986CD0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08986DBC;
      }
      goto L_08986CD8;
    }
L_08986CD8:
    ctx.gpr[6] = (2279u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18368));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08986DB4;
      }
      goto L_08986CF0;
    }
L_08986CF0:
    ctx.gpr[7] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08986D10;
      }
      goto L_08986CFC;
    }
L_08986CFC:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 40 ? 1u : 0u);
      if (branch_taken) {
          goto L_08986D18;
      }
      goto L_08986D08;
    }
L_08986D08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986D44;
      }
      goto L_08986D10;
    }
L_08986D10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08986DD0;
      }
      goto L_08986D18;
    }
L_08986D18:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08986D44;
      }
      goto L_08986D20;
    }
L_08986D20:
    ctx.gpr[5] = (0u | 4u);
    goto L_08986D24;
L_08986D24:
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 40 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08986D24;
      }
      goto L_08986D3C;
    }
L_08986D3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986DA4;
      }
      goto L_08986D44;
    }
L_08986D44:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 61 ? 1u : 0u);
      if (branch_taken) {
          goto L_08986D58;
      }
      goto L_08986D50;
    }
L_08986D50:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08986D68;
      }
      goto L_08986D58;
    }
L_08986D58:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 67 ? 1u : 0u);
      if (branch_taken) {
          goto L_08986D70;
      }
      goto L_08986D60;
    }
L_08986D60:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986DA4;
      }
      goto L_08986D68;
    }
L_08986D68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08986DD0;
      }
      goto L_08986D70;
    }
L_08986D70:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08986DA4;
      }
      goto L_08986D78;
    }
L_08986D78:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16296)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08986D94;
      }
      goto L_08986D84;
    }
L_08986D84:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08986D9C;
      }
      goto L_08986D8C;
    }
L_08986D8C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986DA4;
      }
      goto L_08986D94;
    }
L_08986D94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08986DD0;
      }
      goto L_08986D9C;
    }
L_08986D9C:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    goto L_08986DA4;
L_08986DA4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16340), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336), ctx.gpr[4]);
    ctx.gpr[31] = (0x08986DB4u);
    ctx.gpr[4] = (0u | 1u);
    goto L_08987514;
L_08986DB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08986DD0;
      }
      goto L_08986DBC;
    }
L_08986DBC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986DD0;
      }
      goto L_08986DC4;
    }
L_08986DC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08986DD0;
      }
      goto L_08986DCC;
    }
L_08986DCC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08986DD0;
L_08986DD0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08986DDC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16328)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[8] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(5928));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    goto L_08986E30;
L_08986E30:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[29] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08986E30;
      }
      goto L_08986E4C;
    }
L_08986E4C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[6] + static_cast<std::uint32_t>(64));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08986E5C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08986E64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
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
L_08986E88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-224));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16268));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[31]);
    ctx.gpr[31] = (0x08986EC4u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08986EC4u) goto L_08986EC4;
    return;
L_08986EC4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(7744));
    ctx.gpr[19] = (2234u << 16u);
    ctx.gpr[20] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(5928));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08986EF4;
      }
      goto L_08986EE8;
    }
L_08986EE8:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08986EF4u);
    ctx.gpr[5] = (0u | 99u);
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 598u, 0x0888A1F8u>(ctx, &aot_mem) && ctx.pc == 0x08986EF4u) goto L_08986EF4;
    return;
L_08986EF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08986FF4;
      }
      goto L_08986F00;
    }
L_08986F00:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16280)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08987024;
      }
      goto L_08986F10;
    }
L_08986F10:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16280), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16264));
    ctx.gpr[18] = (ctx.gpr[28] | 0u);
    ctx.gpr[30] = (2232u << 16u);
    ctx.gpr[23] = (2232u << 16u);
    ctx.gpr[20] = (2232u << 16u);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    ctx.gpr[21] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16248));
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(-16272));
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(-5656));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-4656));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-4680));
    goto L_08986F50;
L_08986F50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[30]);
      if (branch_taken) {
          goto L_08986F80;
      }
      goto L_08986F68;
    }
L_08986F68:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[31] = (0x08986F78u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08986F78u) goto L_08986F78;
    return;
L_08986F78:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08986F94;
      }
      goto L_08986F80;
    }
L_08986F80:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08986F94u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08986F94u) goto L_08986F94;
    return;
L_08986F94:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08986FA8u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 369u, 0x08871440u>(ctx, &aot_mem) && ctx.pc == 0x08986FA8u) goto L_08986FA8;
    return;
L_08986FA8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08986FD0;
      }
      goto L_08986FB0;
    }
L_08986FB0:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08986FC4u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08986FC4u) goto L_08986FC4;
    return;
L_08986FC4:
    ctx.gpr[31] = (0x08986FCCu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08986FCCu) goto L_08986FCC;
    return;
L_08986FCC:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(-16276), ctx.gpr[2]);
    goto L_08986FD0;
L_08986FD0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08986F50;
      }
      goto L_08986FE4;
    }
L_08986FE4:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[20] = (0u | 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08987024;
      }
      goto L_08986FF4;
    }
L_08986FF4:
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5656));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4636));
    ctx.gpr[31] = (0x08987024u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-4680));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08987024u) goto L_08987024;
    return;
L_08987024:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16240));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08987038u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_08986E64;
L_08987038:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08987090;
      }
      goto L_08987048;
    }
L_08987048:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08987068;
      }
      goto L_08987054;
    }
L_08987054:
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16276)));
    ctx.gpr[17] = (ctx.gpr[5] + ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_089870AC;
      }
      goto L_08987068;
    }
L_08987068:
    ctx.gpr[31] = (0x08987070u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08987070u) goto L_08987070;
    return;
L_08987070:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0898707Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 593u, 0x0888A1B0u>(ctx, &aot_mem) && ctx.pc == 0x0898707Cu) goto L_0898707C;
    return;
L_0898707C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[17] = (ctx.gpr[5] + ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_089870AC;
      }
      goto L_08987090;
    }
L_08987090:
    ctx.gpr[31] = (0x08987098u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08987098u) goto L_08987098;
    return;
L_08987098:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[17] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_089870AC;
L_089870AC:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_089871A0;
      }
      goto L_089870B4;
    }
L_089870B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16316)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16328)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089870ECu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4616));
    goto L_08986E64;
L_089870EC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089870FCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x089870FCu) goto L_089870FC;
    return;
L_089870FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16316)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[8] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16312)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16328)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[7] + ctx.gpr[19]);
    ctx.gpr[5] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08987158;
      }
      goto L_08987134;
    }
L_08987134:
    ctx.gpr[7] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08987158;
      }
      goto L_08987140;
    }
L_08987140:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[20];
    ctx.gpr[7] = (0u | 3u);
      if (branch_taken) {
          goto L_08987158;
      }
      goto L_08987148;
    }
L_08987148:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[7] = (0u | 4u);
      if (branch_taken) {
          goto L_08987158;
      }
      goto L_08987150;
    }
L_08987150:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_0898715C;
      }
      goto L_08987158;
    }
L_08987158:
    ctx.gpr[5] = (0u | 50u);
    goto L_0898715C;
L_0898715C:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08987178u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 333u, 0x089393E4u>(ctx, &aot_mem) && ctx.pc == 0x08987178u) goto L_08987178;
    return;
L_08987178:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16224));
    ctx.gpr[31] = (0x08987188u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 373u, 0x08939660u>(ctx, &aot_mem) && ctx.pc == 0x08987188u) goto L_08987188;
    return;
L_08987188:
    ctx.gpr[31] = (0x08987190u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 345u, 0x089394F8u>(ctx, &aot_mem) && ctx.pc == 0x08987190u) goto L_08987190;
    return;
L_08987190:
    ctx.gpr[31] = (0x08987198u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 593u, 0x0888A1B0u>(ctx, &aot_mem) && ctx.pc == 0x08987198u) goto L_08987198;
    return;
L_08987198:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
      if (branch_taken) {
          goto L_089872E8;
      }
      goto L_089871A0;
    }
L_089871A0:
    ctx.gpr[5] = (0u | 67u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08987258;
      }
      goto L_089871AC;
    }
L_089871AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16316)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16328)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089871E4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4616));
    goto L_08986E64;
L_089871E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089871F4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x089871F4u) goto L_089871F4;
    return;
L_089871F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16316)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16328)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (0u | 50u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08987238u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 333u, 0x089393E4u>(ctx, &aot_mem) && ctx.pc == 0x08987238u) goto L_08987238;
    return;
L_08987238:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16224));
    ctx.gpr[31] = (0x08987248u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 373u, 0x08939660u>(ctx, &aot_mem) && ctx.pc == 0x08987248u) goto L_08987248;
    return;
L_08987248:
    ctx.gpr[31] = (0x08987250u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 345u, 0x089394F8u>(ctx, &aot_mem) && ctx.pc == 0x08987250u) goto L_08987250;
    return;
L_08987250:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
      if (branch_taken) {
          goto L_089872E8;
      }
      goto L_08987258;
    }
L_08987258:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08987268u);
    ctx.gpr[18] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4572));
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 321u, 0x08939310u>(ctx, &aot_mem) && ctx.pc == 0x08987268u) goto L_08987268;
    return;
L_08987268:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0898727Cu);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    goto L_08986E64;
L_0898727C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[5] = (0u | 23u);
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[17] = (ctx.gpr[6] + ctx.gpr[19]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_089872AC;
      }
      goto L_08987298;
    }
L_08987298:
    ctx.gpr[5] = (0u | 22u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 25u);
      if (branch_taken) {
          goto L_089872AC;
      }
      goto L_089872A4;
    }
L_089872A4:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089872B0;
      }
      goto L_089872AC;
    }
L_089872AC:
    ctx.gpr[18] = (0u | 1u);
    goto L_089872B0;
L_089872B0:
    ctx.gpr[31] = (0x089872B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 321u, 0x08939310u>(ctx, &aot_mem) && ctx.pc == 0x089872B8u) goto L_089872B8;
    return;
L_089872B8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x089872D4u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 333u, 0x089393E4u>(ctx, &aot_mem) && ctx.pc == 0x089872D4u) goto L_089872D4;
    return;
L_089872D4:
    ctx.gpr[31] = (0x089872DCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 345u, 0x089394F8u>(ctx, &aot_mem) && ctx.pc == 0x089872DCu) goto L_089872DC;
    return;
L_089872DC:
    ctx.gpr[31] = (0x089872E4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 593u, 0x0888A1B0u>(ctx, &aot_mem) && ctx.pc == 0x089872E4u) goto L_089872E4;
    return;
L_089872E4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    goto L_089872E8;
L_089872E8:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_089872FC;
      }
      goto L_089872F0;
    }
L_089872F0:
    ctx.gpr[31] = (0x089872F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x089872F8u) goto L_089872F8;
    return;
L_089872F8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    goto L_089872FC;
L_089872FC:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08987328;
      }
      goto L_08987304;
    }
L_08987304:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16316)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-439));
    ctx.gpr[31] = (0x0898731Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4536));
    goto L_08986E64;
L_0898731C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 40 ? 1u : 0u);
      if (branch_taken) {
          goto L_08987340;
      }
      goto L_08987328;
    }
L_08987328:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16216));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08987338u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08986E64;
L_08987338:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 40 ? 1u : 0u);
    goto L_08987340;
L_08987340:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 61 ? 1u : 0u);
      if (branch_taken) {
          goto L_08987368;
      }
      goto L_08987348;
    }
L_08987348:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08987368;
      }
      goto L_08987350;
    }
L_08987350:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16332)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16332), ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6652), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08987474;
      }
      goto L_08987368;
    }
L_08987368:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08987400;
      }
      goto L_08987370;
    }
L_08987370:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16312)));
    ctx.gpr[4] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089873A0;
      }
      goto L_08987380;
    }
L_08987380:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16316)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24176));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089873F4;
      }
      goto L_089873A0;
    }
L_089873A0:
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089873F4;
      }
      goto L_089873AC;
    }
L_089873AC:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[5]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-4128)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    jump_target = ctx.gpr[1];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16320)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089873C8:
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24152));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089873F4;
      }
      goto L_089873E0;
    }
L_089873E0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16308), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089873F4;
      }
      goto L_089873E8;
    }
L_089873E8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16304), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089873F4;
      }
      goto L_089873F0;
    }
L_089873F0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16300), ctx.gpr[4]);
    goto L_089873F4;
L_089873F4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16316), ctx.gpr[22]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16320), ctx.gpr[22]);
      if (branch_taken) {
          goto L_08987474;
      }
      goto L_08987400;
    }
L_08987400:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 61 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 67 ? 1u : 0u);
      if (branch_taken) {
          goto L_08987434;
      }
      goto L_0898740C;
    }
L_0898740C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08987434;
      }
      goto L_08987414;
    }
L_08987414:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08987428u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4512));
    goto L_08986E64;
L_08987428:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16296), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08987474;
      }
      goto L_08987434;
    }
L_08987434:
    ctx.gpr[4] = (0u | 67u);
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08987474;
      }
      goto L_08987440;
    }
L_08987440:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16312)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898746C;
      }
      goto L_08987450;
    }
L_08987450:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16320)));
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24152));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_0898746C;
      }
      goto L_0898746C;
    }
L_0898746C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16316), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16320), ctx.gpr[22]);
    goto L_08987474;
L_08987474:
    ctx.gpr[31] = (0x0898747Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 593u, 0x0888A1B0u>(ctx, &aot_mem) && ctx.pc == 0x0898747Cu) goto L_0898747C;
    return;
L_0898747C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18368));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16340), ctx.gpr[22]);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336), ctx.gpr[22]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089874CC;
      }
      goto L_089874A8;
    }
L_089874A8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16284), ctx.gpr[22]);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x089874BCu);
    ctx.gpr[5] = (0u | 99u);
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 599u, 0x0888A200u>(ctx, &aot_mem) && ctx.pc == 0x089874BCu) goto L_089874BC;
    return;
L_089874BC:
    ctx.gpr[31] = (0x089874C4u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B738D4u;
    return;
L_089874C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    goto L_089874CC;
L_089874CC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089874E0;
      }
      goto L_089874D4;
    }
L_089874D4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x089874E0u);
    ctx.gpr[5] = (0u | 99u);
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 599u, 0x0888A200u>(ctx, &aot_mem) && ctx.pc == 0x089874E0u) goto L_089874E0;
    return;
L_089874E0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(184)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08987514:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898754C;
      }
      goto L_0898753C;
    }
L_0898753C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16284)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08987568;
      }
      goto L_0898754C;
    }
L_0898754C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[17] = (0u | 2u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 68 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(7744));
      if (branch_taken) {
          goto L_08987578;
      }
      goto L_08987560;
    }
L_08987560:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08987570;
      }
      goto L_08987568;
    }
L_08987568:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08987894;
      }
      goto L_08987570;
    }
L_08987570:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_0898759C;
      }
      goto L_08987578;
    }
L_08987578:
    ctx.gpr[7] = (2279u << 16u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(18368));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16340), ctx.gpr[5]);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_0898759C;
L_0898759C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089875C8;
      }
      goto L_089875A4;
    }
L_089875A4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16316)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-439));
    ctx.gpr[31] = (0x089875BCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4484));
    goto L_08986E64;
L_089875BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 40 ? 1u : 0u);
      if (branch_taken) {
          goto L_089875E4;
      }
      goto L_089875C8;
    }
L_089875C8:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089875DCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4448));
    goto L_08986E64;
L_089875DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 40 ? 1u : 0u);
    goto L_089875E4;
L_089875E4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 61 ? 1u : 0u);
      if (branch_taken) {
          goto L_08987620;
      }
      goto L_089875EC;
    }
L_089875EC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08987620;
      }
      goto L_089875F4;
    }
L_089875F4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16332)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08987808;
      }
      goto L_08987604;
    }
L_08987604:
    ctx.gpr[7] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16360)));
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(5928));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08987808;
      }
      goto L_08987620;
    }
L_08987620:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089876E8;
      }
      goto L_08987628;
    }
L_08987628:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16312)));
    ctx.gpr[6] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 7u);
      if (branch_taken) {
          goto L_08987658;
      }
      goto L_08987638;
    }
L_08987638:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 6u);
      if (branch_taken) {
          goto L_089876B4;
      }
      goto L_08987640;
    }
L_08987640:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 5u);
      if (branch_taken) {
          goto L_089876AC;
      }
      goto L_08987648;
    }
L_08987648:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08987808;
      }
      goto L_08987650;
    }
L_08987650:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08987808;
      }
      goto L_08987658;
    }
L_08987658:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16324)));
    ctx.gpr[5] = (2248u << 16u);
    ctx.gpr[6] = (ctx.gpr[19] << 11u);
    ctx.gpr[7] = (0u - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 1u);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(22464));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(5928));
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[7] = (ctx.gpr[19] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1520));
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08987808;
      }
      goto L_089876AC;
    }
L_089876AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08987808;
      }
      goto L_089876B4;
    }
L_089876B4:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089876C4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4428));
    goto L_08986E64;
L_089876C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5928));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1600));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08987808;
      }
      goto L_089876E8;
    }
L_089876E8:
    ctx.gpr[5] = (0u | 67u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08987808;
      }
      goto L_089876F4;
    }
L_089876F4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16312)));
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[20] = (2234u << 16u);
      if (branch_taken) {
          goto L_08987808;
      }
      goto L_08987704;
    }
L_08987704:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(5928));
    ctx.gpr[19] = (2237u << 16u);
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08987758;
      }
      goto L_08987718;
    }
L_08987718:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08987784;
      }
      goto L_08987720;
    }
L_08987720:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089877B0;
      }
      goto L_08987728;
    }
L_08987728:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_089877DC;
      }
      goto L_08987730;
    }
L_08987730:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08987740u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4400));
    goto L_08986E64;
L_08987740:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24128)));
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08987808;
      }
      goto L_08987758;
    }
L_08987758:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08987768u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4364));
    goto L_08986E64;
L_08987768:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(24128));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08987808;
      }
      goto L_08987784;
    }
L_08987784:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08987794u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4328));
    goto L_08986E64;
L_08987794:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(24128));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08987808;
      }
      goto L_089877B0;
    }
L_089877B0:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089877C0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4292));
    goto L_08986E64;
L_089877C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(24128));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08987808;
      }
      goto L_089877DC;
    }
L_089877DC:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089877ECu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4256));
    goto L_08986E64;
L_089877EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336)));
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(24128));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08987808;
      }
      goto L_08987808;
    }
L_08987808:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08987838;
      }
      goto L_08987810;
    }
L_08987810:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16312)));
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08987838;
      }
      goto L_08987820;
    }
L_08987820:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08987830u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4220));
    goto L_08986E64;
L_08987830:
    ctx.gpr[31] = (0x08987838u);
    // nop
    goto L_089869B0;
L_08987838:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[19]);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[18]));
      if (branch_taken) {
          goto L_08987884;
      }
      goto L_08987844;
    }
L_08987844:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[5] = (2200u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4180)));
    ctx.gpr[7] = (0u | 2048u);
    ctx.gpr[8] = (0u | 16384u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4196));
    ctx.gpr[31] = (0x08987868u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(28296));
    ctx.pc = 0x08B73894u;
    return;
L_08987868:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16284), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[31] = (0x0898787Cu);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B73844u;
    return;
L_0898787C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08987890;
      }
      goto L_08987884;
    }
L_08987884:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08987890u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08986E88;
L_08987890:
    ctx.gpr[2] = (0u | 0u);
    goto L_08987894;
L_08987894:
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
L_089878B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16344)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08987C7C;
      }
      goto L_089878D0;
    }
L_089878D0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-320), 0u);
    ctx.gpr[5] = (0u | 349u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-320));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 350u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5876u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5884u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5887u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5890u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5893u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5896u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5899u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5902u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5905u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5908u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5911u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5914u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5917u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(60), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5920u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5923u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5926u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5928u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(76), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5929u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(80), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5933u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(84), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5937u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(88), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5941u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(92), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5945u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(96), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5948u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(100), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5952u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(104), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5953u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(108), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5954u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(112), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5955u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(116), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5956u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(120), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5960u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(124), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5961u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(128), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5962u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(132), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5963u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(136), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5964u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(140), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5969u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(144), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5970u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(148), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5971u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(152), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5972u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(156), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5973u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(160), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5974u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(164), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5975u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(168), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5976u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(172), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5977u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(176), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5978u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(180), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5979u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(184), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5980u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(188), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5981u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(192), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5982u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(196), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5983u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(200), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5984u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(204), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5985u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(208), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5986u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(212), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5987u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(216), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5990u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(220), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5991u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(224), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5995u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(228), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5996u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(232), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5997u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(236), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5998u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(240), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5999u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(244), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 6004u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(248), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 6009u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(252), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 6014u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(256), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 6019u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(260), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 6023u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(264), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 6027u);
    ctx.gpr[31] = (0x08987AF4u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(268), ctx.gpr[5]);
    goto L_08986A44;
L_08987AF4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08987B2C;
      }
      goto L_08987AFC;
    }
L_08987AFC:
    ctx.gpr[31] = (0x08987B04u);
    // nop
    goto L_089869D0;
L_08987B04:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08987B24;
      }
      goto L_08987B0C;
    }
L_08987B0C:
    ctx.gpr[31] = (0x08987B14u);
    // nop
    goto L_08986AF8;
L_08987B14:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08987B34;
      }
      goto L_08987B1C;
    }
L_08987B1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08987C80;
      }
      goto L_08987B24;
    }
L_08987B24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08987C80;
      }
      goto L_08987B2C;
    }
L_08987B2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08987C80;
      }
      goto L_08987B34;
    }
L_08987B34:
    ctx.gpr[4] = (0u | 127u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16292), ctx.gpr[4]);
    ctx.gpr[5] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16288), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-17936));
    ctx.gpr[8] = (2236u << 16u);
    ctx.gpr[9] = (2237u << 16u);
    ctx.gpr[10] = (2237u << 16u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-18208));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(24176));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(1520));
    goto L_08987B6C;
L_08987B6C:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08987B6C;
      }
      goto L_08987B84;
    }
L_08987B84:
    ctx.gpr[4] = (0u | 0u);
    goto L_08987B88;
L_08987B88:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(128), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(352), 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(464), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(576), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(688), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 28 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08987B88;
      }
      goto L_08987BB0;
    }
L_08987BB0:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18368));
    goto L_08987BBC;
L_08987BBC:
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 68 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08987BBC;
      }
      goto L_08987BD8;
    }
L_08987BD8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08987BE0;
L_08987BE0:
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08987BE0;
      }
      goto L_08987BFC;
    }
L_08987BFC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16324), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16320), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16316), ctx.gpr[7]);
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24152), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24152));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16332), ctx.gpr[7]);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[4] = (0u | 69u);
    ctx.gpr[5] = (ctx.gpr[28] | 0u);
    goto L_08987C28;
L_08987C28:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6652), ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[7]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08987C28;
      }
      goto L_08987C3C;
    }
L_08987C3C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08987C7C;
      }
      goto L_08987C44;
    }
L_08987C44:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7744));
    ctx.gpr[31] = (0x08987C54u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4172));
    goto L_08986E64;
L_08987C54:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16340), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336), 0u);
    ctx.gpr[31] = (0x08987C64u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08987514;
L_08987C64:
    ctx.gpr[16] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16340), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16336), ctx.gpr[16]);
    ctx.gpr[31] = (0x08987C78u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08987514;
L_08987C78:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16344), ctx.gpr[16]);
    goto L_08987C7C;
L_08987C7C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16344)));
    goto L_08987C80;
L_08987C80:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08987C90:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16320)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08987DD8;
      }
      goto L_08987CA0;
    }
L_08987CA0:
    ctx.gpr[6] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08987D10;
      }
      goto L_08987CAC;
    }
L_08987CAC:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5875 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08987D00;
      }
      goto L_08987CB8;
    }
L_08987CB8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16324)));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24176));
    goto L_08987CCC;
L_08987CCC:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08987CDC;
      }
      goto L_08987CD8;
    }
L_08987CD8:
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(7));
    goto L_08987CDC;
L_08987CDC:
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08987D08;
      }
      goto L_08987CF0;
    }
L_08987CF0:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[8]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08987CCC;
      }
      goto L_08987D00;
    }
L_08987D00:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987D08;
    }
L_08987D08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987D10;
    }
L_08987D10:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08987D54;
      }
      goto L_08987D1C;
    }
L_08987D1C:
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24152));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[4] = (2279u << 16u);
      if (branch_taken) {
          goto L_08987F30;
      }
      goto L_08987D38;
    }
L_08987D38:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18368));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(67)));
    ctx.gpr[2] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08987F30;
      }
      goto L_08987D4C;
    }
L_08987D4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987D54;
    }
L_08987D54:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 7 ? 1u : 0u);
      if (branch_taken) {
          goto L_08987D80;
      }
      goto L_08987D60;
    }
L_08987D60:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08987DA4;
      }
      goto L_08987D6C;
    }
L_08987D6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16308)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08987DAC;
      }
      goto L_08987D78;
    }
L_08987D78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987D80;
    }
L_08987D80:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
      if (branch_taken) {
          goto L_08987DB4;
      }
      goto L_08987D88;
    }
L_08987D88:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08987DA4;
      }
      goto L_08987D90;
    }
L_08987D90:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16300)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08987DD0;
      }
      goto L_08987D9C;
    }
L_08987D9C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987DA4;
    }
L_08987DA4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987DAC;
    }
L_08987DAC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987DB4;
    }
L_08987DB4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16304)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08987DC8;
      }
      goto L_08987DC0;
    }
L_08987DC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987DC8;
    }
L_08987DC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987DD0;
    }
L_08987DD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987DD8;
    }
L_08987DD8:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08987DFC;
      }
      goto L_08987DE0;
    }
L_08987DE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16312)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08987DF4;
      }
      goto L_08987DEC;
    }
L_08987DEC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987DF4;
    }
L_08987DF4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987DFC;
    }
L_08987DFC:
    ctx.gpr[6] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08987E6C;
      }
      goto L_08987E08;
    }
L_08987E08:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5875 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08987E5C;
      }
      goto L_08987E14;
    }
L_08987E14:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16324)));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24176));
    goto L_08987E28;
L_08987E28:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08987E38;
      }
      goto L_08987E34;
    }
L_08987E34:
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(7));
    goto L_08987E38;
L_08987E38:
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08987E64;
      }
      goto L_08987E4C;
    }
L_08987E4C:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[8]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08987E28;
      }
      goto L_08987E5C;
    }
L_08987E5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987E64;
    }
L_08987E64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987E6C;
    }
L_08987E6C:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08987E9C;
      }
      goto L_08987E78;
    }
L_08987E78:
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24152));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08987F28;
      }
      goto L_08987E94;
    }
L_08987E94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987E9C;
    }
L_08987E9C:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 7 ? 1u : 0u);
      if (branch_taken) {
          goto L_08987EBC;
      }
      goto L_08987EA8;
    }
L_08987EA8:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08987F28;
      }
      goto L_08987EB4;
    }
L_08987EB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08987ED4;
      }
      goto L_08987EBC;
    }
L_08987EBC:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
      if (branch_taken) {
          goto L_08987EF0;
      }
      goto L_08987EC4;
    }
L_08987EC4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08987F0C;
      }
      goto L_08987ECC;
    }
L_08987ECC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08987F28;
      }
      goto L_08987ED4;
    }
L_08987ED4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16308)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08987EE8;
      }
      goto L_08987EE0;
    }
L_08987EE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08987F28;
      }
      goto L_08987EE8;
    }
L_08987EE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987EF0;
    }
L_08987EF0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16304)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08987F04;
      }
      goto L_08987EFC;
    }
L_08987EFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08987F28;
      }
      goto L_08987F04;
    }
L_08987F04:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987F0C;
    }
L_08987F0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16300)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08987F20;
      }
      goto L_08987F18;
    }
L_08987F18:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987F20;
    }
L_08987F20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987F28;
    }
L_08987F28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08987F34;
      }
      goto L_08987F30;
    }
L_08987F30:
    ctx.gpr[2] = (0u | 0u);
    goto L_08987F34;
L_08987F34:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08987F3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7744));
    ctx.gpr[5] = (0u | 16384u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08987F54u);
    ctx.gpr[6] = (0u | 32u);
    goto L_08986E5C;
L_08987F54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16360)));
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5928));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(160), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(164), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(168), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(172), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(176), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(180), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(184), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(188), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(192), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(196), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(200), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(204), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(208), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(212), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(216), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(220), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(224), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(228), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(232), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(240), ctx.gpr[4]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08987FC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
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
    ctx.execute_vfpu_vdot_ct<4u, 0u, 1u, 4u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<4u>());
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1u, 0x08988000u>(ctx, &aot_mem); return;
      }
      goto L_08987FFC;
    }
L_08987FFC:
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.pc = 0x08988000u; return;
}

void recomp_unit_0096(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0096_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_96(Runtime &runtime) {
    runtime.register_generated_unit(96u, 0x08984000u, 16384u, &recomp_unit_0096, &recomp_unit_0096_entry);
    runtime.register_function(0x08984004u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898401Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898402Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984034u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898403Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984048u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984050u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984058u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984070u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984080u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984088u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984090u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089840E0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984104u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898410Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898412Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898415Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984170u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984178u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984180u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089841F0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089841FCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984220u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898422Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984234u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984240u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898424Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984254u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984258u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984270u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089842DCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089842E4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089842F0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984304u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984310u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898431Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898433Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984348u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984350u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898435Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898436Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984378u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984388u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984390u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089843A4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089843B8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089843C4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089843D4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089843DCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089843ECu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089843F4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089843FCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984404u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984410u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984418u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984420u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898442Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984440u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898444Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898445Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984464u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984474u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898447Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984484u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984494u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089844A8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089844B4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089844C0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089844D0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089844DCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089844E8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089844F8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984504u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984510u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984520u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898452Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984538u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984548u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984554u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984560u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984570u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984578u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984588u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984594u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089845ACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089845C4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089845E8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089845FCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984600u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984604u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898460Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898463Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984660u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984668u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984670u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898467Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984688u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984690u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984698u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089846B0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089846CCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089846D4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089846E0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089846E8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089846FCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898471Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984730u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898473Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984758u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984760u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898476Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984778u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984780u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984784u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898478Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984794u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089847A4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089847ACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089847B4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089847CCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089847E8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089847F4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984810u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984818u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984834u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984854u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984864u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984870u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898487Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984884u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984894u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898489Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089848A8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089848ACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089848C4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089848E0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089848E8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089848ECu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089848F8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984918u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984928u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984934u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984940u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984948u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984958u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984960u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898496Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984970u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984988u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089849A0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089849ACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089849B4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089849C0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089849C4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089849CCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089849D4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089849E0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089849E4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089849ECu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089849F4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A00u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A04u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A18u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A24u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A2Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A38u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A3Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A44u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A4Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A58u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A5Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A64u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A70u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A74u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A7Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A84u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A8Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984A94u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984AA0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984AA4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984AACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984AB4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984AC0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984AC4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984ACCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984AD8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984ADCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984AE4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984B2Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984B4Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984B54u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984B58u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984B64u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984B80u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984B94u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984B9Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984BA8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984BB4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984BBCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984BC8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984BD0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984BD8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984C08u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984C18u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984C20u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984C2Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984C3Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984C48u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984C54u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984C5Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984C64u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984C70u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984C80u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984C8Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984C98u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984CB0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984CF8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984D14u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984D20u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984D34u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984D40u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984D54u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984D5Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984D74u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984D80u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984D88u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984D8Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984D98u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984DA0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984DACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984DB4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984DB8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984DC0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984DC8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984DD8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984DE0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984DE8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984DFCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984E1Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984E24u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984E28u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984E34u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984E3Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984E50u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984E78u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984E8Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984E94u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984EA0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984EB4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984EBCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984ED4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984EE0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984F08u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984F18u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984F24u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984F30u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984F38u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984F48u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984F50u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984F5Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984F60u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984F7Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984F9Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984FB0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984FC4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984FDCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08984FF8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898500Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985018u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985024u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985030u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985038u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898504Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898505Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985068u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985074u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898507Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985084u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985088u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985094u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089850CCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089850D8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089850E4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089850F0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089850F8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985104u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898510Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985158u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985164u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985174u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898517Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985188u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985190u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985198u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089851A4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089851BCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089851E0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985204u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985210u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898521Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985224u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985230u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985234u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985240u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985248u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985254u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985258u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985270u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985294u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089852A8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089852B0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089852BCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089852C4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089852D0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089852D8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089852E4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089852ECu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089852F8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985304u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898531Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985328u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985334u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985350u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985370u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985378u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985384u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898538Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985398u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089853A8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089853B0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089853CCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089853D4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089853F0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898541Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985428u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985430u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898543Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985450u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985458u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985464u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985480u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985488u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985494u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089854A0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089854B0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089854BCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089854D8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089854E4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089854F0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089854FCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985504u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985510u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898551Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985524u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985530u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898554Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985568u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985580u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898558Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985594u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089855A8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089855CCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089855D8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089855E0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089855F0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089855FCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985604u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985610u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985614u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898562Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898563Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985648u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898566Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985678u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985680u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898568Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985698u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089856ACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089856D0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089856DCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089856E4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089856FCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985700u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898570Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985714u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985720u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985724u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898573Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898574Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985758u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985768u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985774u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985790u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089857A8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089857B4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089857BCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089857C0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089857CCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089857D4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089857E0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089857E8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089857ECu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089857F8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985800u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898580Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985814u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985818u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985824u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898582Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985838u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985840u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985854u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985878u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985884u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898588Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089858C0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089858CCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089858D4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089858E0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089858E4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089858FCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985918u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985924u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985930u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898593Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985950u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985974u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985980u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985990u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985998u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089859A4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089859B0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089859BCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089859C8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089859D8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089859E0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089859ECu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089859F8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985A04u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985A10u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985A20u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985A28u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985A34u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985A40u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985A4Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985A58u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985A6Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985A88u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985AA0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985AACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985AB4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985AC8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985AECu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985AF8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985B00u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985B10u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985B1Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985B24u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985B30u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985B34u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985B4Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985B5Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985B68u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985B8Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985B98u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985BA0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985BACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985BB8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985BCCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985BE4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985C24u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985C40u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985C64u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985CA0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985CB4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985CD8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985CFCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985D08u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985D14u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985D1Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985D28u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985D30u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985D3Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985D40u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985D54u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985D80u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985D98u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985DA4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985DACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985DB4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985DC0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985DC8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985DD4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985DE8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985DF0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985DF8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985E00u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985E08u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985E0Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985E18u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985E24u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985E30u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985E38u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985E4Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985E60u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985E68u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985E70u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985E88u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985E90u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985E94u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985EA8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985EB4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985EC0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985EC8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985ECCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985EDCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985EE8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985EF0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985EF4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985F04u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985F20u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985F24u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985F44u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985F64u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985F68u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985F84u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985F8Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985F98u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985F9Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985FA4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985FACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985FB8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985FD0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08985FF4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986000u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986008u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898600Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986018u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986020u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898602Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986030u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986048u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986064u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986078u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986080u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986084u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898608Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986098u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089860B0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089860BCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089860C8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089860DCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089860F0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986114u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898611Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898612Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986154u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986164u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986188u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986190u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089861D4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986218u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986228u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986230u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986260u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986278u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986280u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898628Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986294u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898629Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089862A4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089862ACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089862D0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089862D8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089862E0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089862FCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986304u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986310u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986324u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898632Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986344u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986350u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986380u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898639Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089863B8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089863C4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089863D0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089863D8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089863E4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089863ECu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089863F8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986400u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898640Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986414u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898642Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986440u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986464u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898647Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986498u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089864A0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089864A8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089864CCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089864D8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089864E0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986514u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986534u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898653Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986544u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986558u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986560u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986578u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089865A8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089865C0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089865F0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986608u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986638u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986650u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986684u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089866D4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089866ECu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898671Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986724u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898673Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986754u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986784u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986788u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089867A0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089867B8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089867ECu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986804u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898681Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986850u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986858u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986870u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089868A0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089868B8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089868E4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089868FCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898692Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898694Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986978u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986980u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986998u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089869B0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089869C4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089869C8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089869D0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089869FCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986A3Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986A44u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986A6Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986A74u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986A80u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986A88u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986A9Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986AA8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986AB8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986AC0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986AC8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986AD0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986AD8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986AE0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986AE4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986AF8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986B04u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986B0Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986B14u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986B24u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986B30u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986B40u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986B48u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986B50u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986B5Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986B64u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986B80u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986B88u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986B90u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986B98u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986BA0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986BA8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986BB0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986BB8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986BC0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986BC8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986BE4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986BFCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986C08u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986C10u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986C30u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986C38u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986C44u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986C64u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986C6Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986C74u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986C78u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986C84u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986CA0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986CB4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986CC4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986CD0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986CD8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986CF0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986CFCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D08u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D10u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D18u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D20u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D24u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D3Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D44u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D50u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D58u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D60u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D68u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D70u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D78u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D84u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D8Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D94u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986D9Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986DA4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986DB4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986DBCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986DC4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986DCCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986DD0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986DDCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986E30u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986E4Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986E5Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986E64u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986E88u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986EC4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986EE8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986EF4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986F00u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986F10u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986F50u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986F68u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986F78u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986F80u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986F94u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986FA8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986FB0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986FC4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986FCCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986FD0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986FE4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08986FF4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987024u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987038u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987048u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987054u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987068u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987070u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898707Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987090u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987098u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089870ACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089870B4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089870ECu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089870FCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987134u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987140u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987148u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987150u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987158u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898715Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987178u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987188u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987190u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987198u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089871A0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089871ACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089871E4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089871F4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987238u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987248u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987250u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987258u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987268u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898727Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987298u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089872A4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089872ACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089872B0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089872B8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089872D4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089872DCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089872E4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089872E8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089872F0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089872F8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089872FCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987304u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898731Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987328u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987338u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987340u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987348u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987350u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987368u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987370u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987380u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089873A0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089873ACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089873C8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089873E0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089873E8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089873F0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089873F4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987400u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898740Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987414u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987428u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987434u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987440u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987450u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898746Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987474u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898747Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089874A8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089874BCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089874C4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089874CCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089874D4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089874E0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987514u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898753Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898754Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987560u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987568u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987570u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987578u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898759Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089875A4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089875BCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089875C8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089875DCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089875E4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089875ECu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089875F4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987604u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987620u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987628u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987638u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987640u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987648u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987650u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987658u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089876ACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089876B4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089876C4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089876E8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089876F4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987704u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987718u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987720u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987728u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987730u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987740u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987758u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987768u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987784u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987794u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089877B0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089877C0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089877DCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089877ECu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987808u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987810u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987820u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987830u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987838u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987844u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987868u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x0898787Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987884u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987890u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987894u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089878B4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x089878D0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987AF4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987AFCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987B04u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987B0Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987B14u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987B1Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987B24u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987B2Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987B34u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987B6Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987B84u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987B88u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987BB0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987BBCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987BD8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987BE0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987BFCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987C28u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987C3Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987C44u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987C54u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987C64u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987C78u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987C7Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987C80u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987C90u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987CA0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987CACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987CB8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987CCCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987CD8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987CDCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987CF0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987D00u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987D08u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987D10u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987D1Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987D38u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987D4Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987D54u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987D60u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987D6Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987D78u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987D80u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987D88u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987D90u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987D9Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987DA4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987DACu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987DB4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987DC0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987DC8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987DD0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987DD8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987DE0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987DECu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987DF4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987DFCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987E08u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987E14u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987E28u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987E34u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987E38u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987E4Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987E5Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987E64u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987E6Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987E78u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987E94u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987E9Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987EA8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987EB4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987EBCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987EC4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987ECCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987ED4u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987EE0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987EE8u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987EF0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987EFCu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987F04u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987F0Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987F18u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987F20u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987F28u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987F30u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987F34u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987F3Cu, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987F54u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987FC0u, &recomp_unit_0096, "recomp_unit_0096");
    runtime.register_function(0x08987FFCu, &recomp_unit_0096, "recomp_unit_0096");
}
} // namespace psprecomp
