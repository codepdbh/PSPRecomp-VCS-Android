#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0181[4087] = {
    1, 0, 2, 0, 0, 3, 0, 4, 5, 0, 6, 0, 0, 7, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 10, 0, 0, 11,
    0, 12, 13, 14, 0, 0, 15, 0, 0, 0, 0, 16, 0, 17, 0, 0, 18, 0, 0, 19, 0, 0, 20, 0, 21, 22, 0, 23, 0, 0, 24, 0,
    0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 26, 0, 0, 27, 0, 0, 28, 0, 29, 30, 31, 0, 0, 32, 0, 0, 0, 0, 33, 34, 0, 0,
    0, 0, 0, 0, 0, 35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 38, 0, 0, 39, 0, 0, 40, 0, 41, 42, 0, 43,
    0, 0, 44, 0, 0, 45, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 0, 47, 0, 0, 48, 0, 49, 50, 51, 0, 0, 52, 0, 0, 0, 0,
    53, 0, 54, 0, 0, 55, 0, 0, 56, 0, 0, 57, 0, 58, 59, 0, 60, 0, 0, 61, 0, 0, 62, 0, 0, 0, 0, 0, 0, 0, 0, 63,
    0, 0, 64, 0, 0, 65, 0, 66, 67, 68, 0, 0, 69, 0, 0, 0, 0, 70, 71, 0, 0, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 74, 0, 0, 75, 0, 0, 76, 0, 77, 78, 0, 79, 0, 0, 80, 0, 0, 81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    82, 0, 0, 83, 0, 0, 84, 0, 85, 86, 87, 0, 0, 88, 0, 0, 0, 0, 89, 0, 0, 0, 0, 0, 0, 0, 0, 90, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 92, 0, 0, 93, 0, 0, 94, 0, 95, 96, 0, 97, 0, 0, 98, 0, 0, 99, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 100, 0, 0, 101, 0, 0, 102, 0, 103, 104, 105, 0, 0, 106, 0, 0, 0, 0, 107, 0, 0, 0, 0, 0, 0, 0, 0, 108, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 110, 0, 111, 112, 0, 0, 113, 0, 0, 114,
    0, 0, 0, 0, 115, 116, 117, 0, 118, 0, 119, 0, 120, 0, 0, 121, 0, 122, 0, 0, 123, 0, 0, 0, 0, 124, 125, 126, 0, 127, 0, 128,
    0, 0, 129, 0, 0, 0, 0, 130, 0, 131, 0, 0, 132, 0, 0, 0, 0, 133, 134, 135, 0, 136, 0, 137, 0, 138, 0, 139, 0, 140, 0, 0,
    141, 0, 0, 142, 0, 0, 0, 0, 143, 0, 144, 0, 0, 145, 0, 0, 0, 0, 146, 147, 148, 0, 149, 0, 150, 0, 151, 0, 152, 0, 153, 0,
    0, 0, 0, 0, 0, 154, 0, 155, 0, 0, 0, 0, 0, 156, 0, 157, 0, 0, 0, 0, 0, 0, 158, 0, 159, 0, 160, 0, 0, 0, 0, 161,
    0, 0, 0, 0, 0, 162, 0, 163, 0, 0, 0, 164, 0, 0, 165, 0, 0, 166, 0, 0, 167, 0, 0, 0, 168, 0, 0, 169, 0, 170, 0, 0,
    0, 171, 0, 0, 172, 0, 0, 0, 173, 0, 0, 174, 0, 0, 0, 175, 0, 0, 176, 0, 0, 0, 177, 0, 0, 178, 0, 0, 0, 179, 0, 0,
    180, 0, 0, 0, 181, 0, 0, 182, 0, 0, 0, 183, 0, 0, 184, 0, 0, 0, 185, 0, 0, 186, 0, 0, 0, 187, 0, 188, 0, 0, 0, 0,
    0, 189, 0, 0, 0, 0, 0, 0, 190, 0, 0, 0, 0, 0, 191, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 192, 0, 0, 0, 0, 0, 0, 193, 0, 0, 0, 0, 0, 0, 194, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 195, 0, 0, 0, 0, 0, 0, 196, 0, 0, 0, 0, 0, 0, 197, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 198, 0, 0, 0, 0, 0, 0, 199, 0, 0, 0, 0, 0, 0, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 201, 0, 0, 0, 0, 0, 0, 202, 0, 0, 0, 0, 0, 0, 0, 203, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 204, 0, 0, 0, 0, 0, 0, 205, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    206, 0, 0, 0, 0, 0, 0, 207, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 208, 0, 0, 0, 0, 0, 0, 209, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 210, 0, 0, 0, 0, 0, 0, 211, 0, 0, 0, 0, 0, 0, 0, 0, 0, 212, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 213, 0, 0, 0, 0, 0, 0, 214, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 215, 0, 0, 0, 0, 0, 0, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 217, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 218, 0, 0, 0, 0, 0, 0, 219, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 220, 0,
    0, 0, 0, 0, 0, 221, 0, 0, 0, 0, 0, 0, 0, 0, 0, 222, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 223, 0, 0, 0, 0, 0, 0, 224, 0, 0, 0, 0, 0, 0, 0, 225, 0, 0, 0, 0, 0, 0, 226, 0, 0, 0,
    0, 0, 0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 228, 0, 0, 0, 0, 229, 0, 230, 0, 231, 0, 232, 0, 0, 0, 0, 233, 0, 234, 0,
    0, 0, 0, 235, 0, 236, 0, 0, 0, 0, 237, 0, 238, 0, 0, 0, 0, 239, 0, 240, 0, 0, 0, 0, 241, 0, 0, 242, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 243, 0, 0, 244, 0, 0, 0, 0,
    0, 245, 0, 246, 0, 247, 0, 0, 0, 0, 0, 248, 0, 249, 0, 250, 0, 0, 0, 0, 0, 251, 0, 252, 0, 253, 0, 0, 0, 0, 0, 254,
    0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 256, 0, 0, 257, 0, 0, 258, 0, 259, 260, 261, 0, 0, 262, 0, 0, 0, 0, 263, 0, 0, 264,
    0, 0, 265, 0, 0, 266, 0, 267, 268, 0, 269, 0, 270, 0, 0, 271, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 272, 0, 0, 0, 0,
    0, 0, 0, 0, 273, 0, 274, 0, 0, 0, 0, 275, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 276, 0, 277,
    278, 0, 0, 279, 280, 0, 281, 0, 0, 0, 0, 282, 0, 0, 283, 0, 0, 284, 0, 0, 285, 0, 286, 0, 0, 0, 0, 287, 0, 0, 0, 288,
    0, 0, 0, 289, 0, 290, 0, 0, 291, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 292, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 293, 0, 294, 0, 295, 0, 296, 0, 0, 297, 0, 0, 0, 0, 298, 0, 299, 0, 0, 300, 0, 0, 0, 0, 301,
    0, 302, 0, 0, 303, 0, 0, 0, 304, 0, 0, 305, 0, 0, 0, 0, 306, 0, 307, 0, 308, 0, 309, 0, 310, 0, 311, 0, 312, 0, 313, 0,
    314, 315, 0, 0, 316, 0, 0, 0, 0, 317, 0, 318, 0, 319, 0, 320, 0, 321, 0, 322, 0, 323, 0, 324, 0, 325, 326, 0, 0, 327, 0, 0,
    0, 0, 0, 328, 0, 0, 329, 0, 330, 0, 331, 0, 332, 0, 333, 0, 334, 0, 335, 0, 336, 0, 337, 0, 338, 0, 339, 0, 340, 0, 341, 0,
    342, 0, 343, 0, 344, 0, 345, 0, 346, 0, 347, 0, 348, 0, 349, 0, 350, 0, 351, 352, 0, 0, 0, 353, 0, 0, 0, 0, 0, 354, 0, 0,
    355, 0, 356, 0, 357, 0, 358, 0, 359, 0, 360, 0, 361, 0, 362, 0, 363, 0, 364, 0, 365, 0, 366, 0, 367, 0, 368, 0, 369, 0, 370, 0,
    371, 0, 372, 0, 373, 0, 374, 0, 375, 0, 376, 0, 377, 378, 0, 0, 0, 379, 0, 0, 0, 380, 0, 381, 382, 0, 383, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 384, 0, 0, 0, 0, 385, 0, 0, 0, 0, 0, 0, 0, 386, 0, 0, 387, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 388, 0, 0, 0, 0, 0, 0, 389, 0, 0, 390, 0, 391, 0, 0, 392, 0, 0, 0, 393,
    0, 0, 394, 0, 0, 395, 0, 0, 0, 0, 0, 396, 0, 0, 0, 397, 0, 398, 0, 0, 399, 0, 0, 400, 0, 0, 0, 401, 0, 402, 0, 403,
    0, 0, 0, 0, 404, 0, 0, 0, 405, 0, 406, 0, 407, 0, 0, 0, 0, 0, 0, 0, 408, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 409,
    0, 0, 410, 0, 411, 0, 0, 412, 0, 0, 413, 0, 0, 0, 0, 0, 414, 415, 0, 0, 416, 0, 0, 417, 0, 0, 418, 0, 419, 0, 0, 0,
    0, 0, 420, 0, 421, 0, 0, 0, 422, 0, 0, 423, 0, 0, 0, 424, 0, 425, 0, 426, 0, 427, 0, 0, 428, 0, 429, 0, 0, 0, 430, 0,
    0, 431, 0, 0, 0, 0, 432, 433, 0, 0, 0, 0, 0, 0, 0, 434, 0, 0, 0, 0, 435, 0, 436, 0, 0, 0, 0, 0, 0, 0, 437, 0,
    438, 0, 0, 0, 0, 439, 0, 440, 0, 0, 0, 0, 0, 0, 0, 441, 0, 442, 0, 0, 0, 0, 0, 0, 0, 0, 0, 443, 0, 0, 444, 0,
    0, 445, 0, 0, 0, 446, 0, 0, 0, 0, 0, 447, 0, 0, 448, 0, 0, 449, 0, 0, 0, 0, 0, 450, 0, 0, 0, 451, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 452, 0, 453, 0, 454, 0, 455, 0, 456, 0, 0, 457, 0, 458, 0, 0, 0, 459, 0, 0, 0, 0, 0, 460,
    0, 461, 0, 462, 0, 0, 463, 0, 0, 0, 0, 0, 464, 0, 465, 0, 0, 0, 0, 0, 0, 466, 0, 0, 0, 0, 467, 0, 0, 0, 0, 468,
    0, 0, 0, 469, 0, 0, 470, 0, 0, 471, 0, 472, 473, 0, 474, 0, 475, 0, 0, 0, 476, 0, 0, 0, 477, 0, 0, 0, 478, 0, 0, 0,
    0, 479, 0, 0, 0, 0, 0, 0, 0, 0, 480, 0, 0, 0, 481, 0, 0, 0, 482, 0, 0, 483, 0, 0, 484, 0, 0, 485, 0, 0, 486, 0,
    487, 488, 0, 489, 0, 490, 0, 0, 0, 0, 491, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 492, 0, 0, 0, 0, 0, 0, 493, 0, 494, 0,
    0, 0, 495, 0, 0, 496, 0, 0, 497, 0, 0, 0, 0, 0, 498, 499, 0, 500, 0, 0, 0, 0, 0, 501, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 502, 0, 0, 0, 0, 0, 503, 0, 0, 0, 0, 0, 504, 0, 505, 0,
    0, 0, 506, 0, 507, 508, 0, 509, 0, 510, 0, 0, 0, 511, 0, 512, 513, 0, 0, 514, 0, 515, 0, 516, 0, 0, 0, 517, 0, 0, 518, 0,
    519, 520, 0, 521, 0, 522, 0, 523, 0, 0, 524, 0, 0, 0, 0, 525, 0, 526, 0, 527, 0, 0, 0, 528, 0, 0, 0, 0, 0, 529, 0, 530,
    0, 0, 0, 0, 531, 0, 0, 0, 0, 0, 532, 0, 533, 0, 0, 0, 0, 534, 0, 0, 0, 0, 0, 0, 535, 0, 536, 0, 0, 0, 537, 0,
    0, 0, 0, 538, 0, 539, 0, 0, 0, 0, 540, 0, 0, 0, 0, 0, 0, 0, 541, 0, 0, 0, 0, 0, 0, 0, 542, 0, 0, 0, 543, 0,
    0, 0, 544, 0, 0, 0, 0, 0, 545, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 546, 0,
    0, 547, 0, 0, 0, 0, 548, 0, 549, 0, 550, 0, 551, 0, 0, 0, 552, 0, 553, 0, 554, 0, 0, 0, 555, 0, 0, 0, 0, 556, 0, 557,
    0, 0, 0, 558, 0, 0, 0, 0, 559, 0, 0, 0, 0, 0, 560, 0, 561, 0, 0, 0, 0, 0, 0, 562, 0, 563, 0, 0, 0, 564, 0, 565,
    0, 0, 0, 566, 0, 567, 0, 0, 0, 568, 0, 0, 0, 0, 569, 0, 570, 0, 0, 571, 0, 0, 0, 0, 572, 0, 0, 0, 0, 0, 573, 0,
    574, 0, 0, 0, 0, 0, 0, 575, 0, 576, 0, 0, 0, 0, 0, 0, 577, 0, 578, 0, 579, 0, 580, 0, 0, 0, 581, 0, 0, 0, 0, 582,
    0, 583, 0, 0, 584, 0, 0, 0, 0, 585, 0, 0, 0, 0, 0, 586, 0, 587, 0, 0, 0, 0, 0, 0, 588, 0, 589, 0, 0, 0, 0, 0,
    0, 590, 0, 591, 0, 592, 0, 0, 0, 593, 0, 0, 0, 594, 0, 0, 0, 0, 0, 0, 595, 0, 596, 0, 597, 0, 598, 0, 0, 0, 0, 0,
    0, 0, 0, 599, 0, 600, 0, 601, 0, 0, 0, 0, 0, 0, 602, 0, 603, 0, 604, 0, 0, 0, 0, 0, 605, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 606, 0, 607, 0, 0, 0, 0, 0, 0, 608, 0, 609, 0, 610, 0, 0, 0, 0, 0, 0, 611, 0, 612, 613,
    0, 0, 0, 0, 614, 0, 0, 0, 615, 0, 0, 0, 0, 616, 0, 0, 0, 617, 0, 618, 0, 619, 0, 0, 0, 0, 0, 0, 0, 620, 0, 0,
    0, 621, 622, 0, 623, 0, 0, 624, 0, 0, 625, 0, 626, 0, 0, 0, 627, 0, 0, 628, 0, 0, 0, 0, 0, 0, 0, 629, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 630, 0, 631, 0, 0, 0, 0, 0, 0, 632, 0, 0, 633, 0, 0, 634, 0, 635, 636, 637, 0, 0, 638, 0,
    0, 639, 0, 0, 640, 0, 0, 641, 0, 642, 643, 644, 0, 645, 0, 0, 646, 0, 0, 647, 0, 0, 648, 0, 649, 650, 651, 0, 652, 0, 0, 653,
    0, 0, 654, 0, 0, 655, 0, 0, 656, 0, 657, 658, 0, 659, 0, 660, 0, 661, 0, 0, 0, 0, 0, 0, 0, 0, 662, 0, 0, 663, 0, 664,
    0, 665, 0, 666, 0, 667, 0, 668, 0, 669, 0, 670, 0, 0, 0, 0, 0, 0, 0, 0, 0, 671, 0, 672, 0, 673, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 674, 0, 0, 0, 0, 0, 0, 0, 675, 0, 676, 0, 677, 0, 678, 0, 0, 679, 0, 680, 0, 0, 681,
    0, 0, 682, 0, 0, 683, 684, 0, 0, 685, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 686, 0, 687, 0, 688, 0, 0, 0, 0, 689, 0, 690,
    0, 0, 691, 0, 692, 0, 0, 693, 0, 694, 0, 695, 0, 696, 0, 0, 0, 0, 697, 0, 698, 0, 699, 0, 0, 700, 0, 0, 0, 0, 0, 701,
    0, 702, 0, 0, 703, 0, 0, 704, 0, 0, 705, 0, 706, 707, 0, 708, 0, 709, 0, 0, 710, 0, 711, 0, 0, 0, 0, 0, 0, 0, 0, 712,
    0, 0, 0, 713, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 714, 0, 0, 0, 0, 715, 0, 0, 716, 0, 0, 0, 0, 0, 717,
    0, 718, 0, 719, 0, 0, 720, 0, 0, 0, 0, 721, 0, 722, 0, 0, 0, 723, 0, 0, 724, 0, 0, 725, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 726, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 727, 0, 0, 0, 0, 0, 0, 0, 0, 728, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 729, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 730, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 731, 732, 0, 0, 0, 733, 0, 734, 0, 0, 735, 0, 0, 0, 0, 736, 0, 0, 737, 0, 0, 738, 0, 0, 739,
    0, 0, 740, 0, 0, 741, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 742, 0, 0, 0, 0, 0, 743, 0, 0, 744, 0, 745, 0, 0, 0, 746,
    0, 0, 747, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 748, 0,
    0, 749, 0, 0, 750, 0, 751, 0, 752, 0, 753, 0, 0, 0, 0, 0, 754, 0, 0, 755, 0, 0, 0, 0, 756, 0, 0, 0, 0, 0, 757, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 758, 0, 0, 759, 0, 0, 0, 0, 760, 0, 0, 0, 0, 0, 0, 761, 0, 762, 0, 0, 0, 763, 764, 765,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 766, 0, 0, 767, 0, 768, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 769, 0, 0, 770, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 771, 0, 772, 0, 0, 0, 773, 0, 0, 774, 775, 776, 0, 777, 0, 0, 0, 778, 0,
    779, 0, 0, 0, 780, 0, 0, 781, 782, 783, 0, 784, 0, 0, 0, 0, 785, 0, 0, 0, 786, 0, 0, 787, 0, 788, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 789, 0, 0, 790, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 791, 0, 792, 0, 793, 0, 794, 0, 0, 795, 0, 796, 0, 0, 797, 0, 798, 0, 799, 0, 0, 0, 0, 800, 801, 0, 0,
    0, 0, 0, 0, 802, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    803, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 804, 0, 0, 0, 805, 0, 806, 807, 0, 808,
    0, 0, 0, 0, 809, 0, 0, 0, 0, 0, 810, 0, 0, 0, 811, 0, 0, 0, 812, 0, 813, 814, 0, 815, 0, 0, 0, 0, 816, 0, 0, 0,
    0, 0, 817, 0, 0, 818, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 819, 0, 0, 0, 820, 0,
    0, 0, 821, 0, 0, 0, 822, 0, 0, 823, 0, 824, 0, 825, 0, 0, 0, 826, 0, 0, 0, 827, 0, 0, 0, 828, 0, 0, 0, 829, 0, 0,
    830, 0, 831, 0, 832, 833, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 834, 0, 835, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 836, 0, 837, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 838, 0, 839, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    840, 0, 841, 842, 0, 843, 0, 0, 844, 0, 845, 0, 0, 846, 0, 847, 0, 848, 0, 0, 0, 0, 0, 849, 850, 0, 0, 0, 851, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 852, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 853, 0, 0, 0, 854, 0, 0, 855, 0, 856, 0, 857, 0, 0, 0, 0, 0,
    858, 0, 0, 0, 0, 0, 0, 0, 859, 0, 0, 0, 860, 0, 0, 0, 861, 0, 0, 0, 862, 0, 0, 863, 864, 0, 0, 0, 0, 0, 865, 0,
    0, 866, 867, 0, 868, 0, 0, 0, 869, 0, 0, 0, 870, 0, 0, 871, 0, 872, 0, 873, 0, 0, 0, 0, 0, 874, 0, 0, 0, 0, 0, 0,
    0, 875, 0, 0, 0, 876, 0, 0, 0, 877, 0, 0, 0, 878, 0, 0, 879, 880, 0, 0, 0, 0, 0, 881, 0, 0, 882, 883, 0, 884, 0, 0,
    885, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 886, 0, 0, 0, 887, 0, 0, 0, 888, 0, 0,
    0, 889, 0, 0, 890, 0, 891, 0, 892, 0, 0, 0, 893, 0, 0, 0, 894, 0, 0, 0, 895, 0, 0, 0, 896, 0, 0, 897, 0, 898, 0, 899,
    900, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 901, 0, 902, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 903, 0, 904, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 905, 0, 906, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 907, 0, 908, 909, 0,
    0, 910, 0, 911, 0, 912, 0, 913, 0, 914, 0, 915, 916, 0, 0, 0, 917, 918, 0, 0, 0, 919, 0, 0, 0, 0, 920, 0, 921, 0, 922, 0,
    923, 0, 924, 0, 925, 0, 926, 0, 927, 0, 928, 0, 929, 0, 930, 0, 0, 0, 0, 0, 0, 0, 931,
};
void recomp_unit_0181_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AD8000u;
        entry_id = (entry_delta < 16348u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0181[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AD8000;
    case 2u: goto L_08AD8008;
    case 3u: goto L_08AD8014;
    case 4u: goto L_08AD801C;
    case 5u: goto L_08AD8020;
    case 6u: goto L_08AD8028;
    case 7u: goto L_08AD8034;
    case 8u: goto L_08AD8040;
    case 9u: goto L_08AD8064;
    case 10u: goto L_08AD8070;
    case 11u: goto L_08AD807C;
    case 12u: goto L_08AD8084;
    case 13u: goto L_08AD8088;
    case 14u: goto L_08AD808C;
    case 15u: goto L_08AD8098;
    case 16u: goto L_08AD80AC;
    case 17u: goto L_08AD80B4;
    case 18u: goto L_08AD80C0;
    case 19u: goto L_08AD80CC;
    case 20u: goto L_08AD80D8;
    case 21u: goto L_08AD80E0;
    case 22u: goto L_08AD80E4;
    case 23u: goto L_08AD80EC;
    case 24u: goto L_08AD80F8;
    case 25u: goto L_08AD8104;
    case 26u: goto L_08AD8128;
    case 27u: goto L_08AD8134;
    case 28u: goto L_08AD8140;
    case 29u: goto L_08AD8148;
    case 30u: goto L_08AD814C;
    case 31u: goto L_08AD8150;
    case 32u: goto L_08AD815C;
    case 33u: goto L_08AD8170;
    case 34u: goto L_08AD8174;
    case 35u: goto L_08AD8194;
    case 36u: goto L_08AD81D4;
    case 37u: goto L_08AD8244;
    case 38u: goto L_08AD8250;
    case 39u: goto L_08AD825C;
    case 40u: goto L_08AD8268;
    case 41u: goto L_08AD8270;
    case 42u: goto L_08AD8274;
    case 43u: goto L_08AD827C;
    case 44u: goto L_08AD8288;
    case 45u: goto L_08AD8294;
    case 46u: goto L_08AD82B8;
    case 47u: goto L_08AD82C4;
    case 48u: goto L_08AD82D0;
    case 49u: goto L_08AD82D8;
    case 50u: goto L_08AD82DC;
    case 51u: goto L_08AD82E0;
    case 52u: goto L_08AD82EC;
    case 53u: goto L_08AD8300;
    case 54u: goto L_08AD8308;
    case 55u: goto L_08AD8314;
    case 56u: goto L_08AD8320;
    case 57u: goto L_08AD832C;
    case 58u: goto L_08AD8334;
    case 59u: goto L_08AD8338;
    case 60u: goto L_08AD8340;
    case 61u: goto L_08AD834C;
    case 62u: goto L_08AD8358;
    case 63u: goto L_08AD837C;
    case 64u: goto L_08AD8388;
    case 65u: goto L_08AD8394;
    case 66u: goto L_08AD839C;
    case 67u: goto L_08AD83A0;
    case 68u: goto L_08AD83A4;
    case 69u: goto L_08AD83B0;
    case 70u: goto L_08AD83C4;
    case 71u: goto L_08AD83C8;
    case 72u: goto L_08AD83E8;
    case 73u: goto L_08AD8428;
    case 74u: goto L_08AD8490;
    case 75u: goto L_08AD849C;
    case 76u: goto L_08AD84A8;
    case 77u: goto L_08AD84B0;
    case 78u: goto L_08AD84B4;
    case 79u: goto L_08AD84BC;
    case 80u: goto L_08AD84C8;
    case 81u: goto L_08AD84D4;
    case 82u: goto L_08AD8500;
    case 83u: goto L_08AD850C;
    case 84u: goto L_08AD8518;
    case 85u: goto L_08AD8520;
    case 86u: goto L_08AD8524;
    case 87u: goto L_08AD8528;
    case 88u: goto L_08AD8534;
    case 89u: goto L_08AD8548;
    case 90u: goto L_08AD856C;
    case 91u: goto L_08AD85AC;
    case 92u: goto L_08AD8614;
    case 93u: goto L_08AD8620;
    case 94u: goto L_08AD862C;
    case 95u: goto L_08AD8634;
    case 96u: goto L_08AD8638;
    case 97u: goto L_08AD8640;
    case 98u: goto L_08AD864C;
    case 99u: goto L_08AD8658;
    case 100u: goto L_08AD8684;
    case 101u: goto L_08AD8690;
    case 102u: goto L_08AD869C;
    case 103u: goto L_08AD86A4;
    case 104u: goto L_08AD86A8;
    case 105u: goto L_08AD86AC;
    case 106u: goto L_08AD86B8;
    case 107u: goto L_08AD86CC;
    case 108u: goto L_08AD86F0;
    case 109u: goto L_08AD8730;
    case 110u: goto L_08AD8758;
    case 111u: goto L_08AD8760;
    case 112u: goto L_08AD8764;
    case 113u: goto L_08AD8770;
    case 114u: goto L_08AD877C;
    case 115u: goto L_08AD8790;
    case 116u: goto L_08AD8794;
    case 117u: goto L_08AD8798;
    case 118u: goto L_08AD87A0;
    case 119u: goto L_08AD87A8;
    case 120u: goto L_08AD87B0;
    case 121u: goto L_08AD87BC;
    case 122u: goto L_08AD87C4;
    case 123u: goto L_08AD87D0;
    case 124u: goto L_08AD87E4;
    case 125u: goto L_08AD87E8;
    case 126u: goto L_08AD87EC;
    case 127u: goto L_08AD87F4;
    case 128u: goto L_08AD87FC;
    case 129u: goto L_08AD8808;
    case 130u: goto L_08AD881C;
    case 131u: goto L_08AD8824;
    case 132u: goto L_08AD8830;
    case 133u: goto L_08AD8844;
    case 134u: goto L_08AD8848;
    case 135u: goto L_08AD884C;
    case 136u: goto L_08AD8854;
    case 137u: goto L_08AD885C;
    case 138u: goto L_08AD8864;
    case 139u: goto L_08AD886C;
    case 140u: goto L_08AD8874;
    case 141u: goto L_08AD8880;
    case 142u: goto L_08AD888C;
    case 143u: goto L_08AD88A0;
    case 144u: goto L_08AD88A8;
    case 145u: goto L_08AD88B4;
    case 146u: goto L_08AD88C8;
    case 147u: goto L_08AD88CC;
    case 148u: goto L_08AD88D0;
    case 149u: goto L_08AD88D8;
    case 150u: goto L_08AD88E0;
    case 151u: goto L_08AD88E8;
    case 152u: goto L_08AD88F0;
    case 153u: goto L_08AD88F8;
    case 154u: goto L_08AD8914;
    case 155u: goto L_08AD891C;
    case 156u: goto L_08AD8934;
    case 157u: goto L_08AD893C;
    case 158u: goto L_08AD8958;
    case 159u: goto L_08AD8960;
    case 160u: goto L_08AD8968;
    case 161u: goto L_08AD897C;
    case 162u: goto L_08AD8994;
    case 163u: goto L_08AD899C;
    case 164u: goto L_08AD89AC;
    case 165u: goto L_08AD89B8;
    case 166u: goto L_08AD89C4;
    case 167u: goto L_08AD89D0;
    case 168u: goto L_08AD89E0;
    case 169u: goto L_08AD89EC;
    case 170u: goto L_08AD89F4;
    case 171u: goto L_08AD8A04;
    case 172u: goto L_08AD8A10;
    case 173u: goto L_08AD8A20;
    case 174u: goto L_08AD8A2C;
    case 175u: goto L_08AD8A3C;
    case 176u: goto L_08AD8A48;
    case 177u: goto L_08AD8A58;
    case 178u: goto L_08AD8A64;
    case 179u: goto L_08AD8A74;
    case 180u: goto L_08AD8A80;
    case 181u: goto L_08AD8A90;
    case 182u: goto L_08AD8A9C;
    case 183u: goto L_08AD8AAC;
    case 184u: goto L_08AD8AB8;
    case 185u: goto L_08AD8AC8;
    case 186u: goto L_08AD8AD4;
    case 187u: goto L_08AD8AE4;
    case 188u: goto L_08AD8AEC;
    case 189u: goto L_08AD8B04;
    case 190u: goto L_08AD8B20;
    case 191u: goto L_08AD8B38;
    case 192u: goto L_08AD8B84;
    case 193u: goto L_08AD8BA0;
    case 194u: goto L_08AD8BBC;
    case 195u: goto L_08AD8C08;
    case 196u: goto L_08AD8C24;
    case 197u: goto L_08AD8C40;
    case 198u: goto L_08AD8C8C;
    case 199u: goto L_08AD8CA8;
    case 200u: goto L_08AD8CC4;
    case 201u: goto L_08AD8D1C;
    case 202u: goto L_08AD8D38;
    case 203u: goto L_08AD8D58;
    case 204u: goto L_08AD8DB8;
    case 205u: goto L_08AD8DD4;
    case 206u: goto L_08AD8E00;
    case 207u: goto L_08AD8E1C;
    case 208u: goto L_08AD8E50;
    case 209u: goto L_08AD8E6C;
    case 210u: goto L_08AD8EA0;
    case 211u: goto L_08AD8EBC;
    case 212u: goto L_08AD8EE4;
    case 213u: goto L_08AD8F44;
    case 214u: goto L_08AD8F60;
    case 215u: goto L_08AD8F8C;
    case 216u: goto L_08AD8FA8;
    case 217u: goto L_08AD8FD0;
    case 218u: goto L_08AD9030;
    case 219u: goto L_08AD904C;
    case 220u: goto L_08AD9078;
    case 221u: goto L_08AD9094;
    case 222u: goto L_08AD90BC;
    case 223u: goto L_08AD9118;
    case 224u: goto L_08AD9134;
    case 225u: goto L_08AD9154;
    case 226u: goto L_08AD9170;
    case 227u: goto L_08AD9194;
    case 228u: goto L_08AD91B0;
    case 229u: goto L_08AD91C4;
    case 230u: goto L_08AD91CC;
    case 231u: goto L_08AD91D4;
    case 232u: goto L_08AD91DC;
    case 233u: goto L_08AD91F0;
    case 234u: goto L_08AD91F8;
    case 235u: goto L_08AD920C;
    case 236u: goto L_08AD9214;
    case 237u: goto L_08AD9228;
    case 238u: goto L_08AD9230;
    case 239u: goto L_08AD9244;
    case 240u: goto L_08AD924C;
    case 241u: goto L_08AD9260;
    case 242u: goto L_08AD926C;
    case 243u: goto L_08AD92E0;
    case 244u: goto L_08AD92EC;
    case 245u: goto L_08AD9304;
    case 246u: goto L_08AD930C;
    case 247u: goto L_08AD9314;
    case 248u: goto L_08AD932C;
    case 249u: goto L_08AD9334;
    case 250u: goto L_08AD933C;
    case 251u: goto L_08AD9354;
    case 252u: goto L_08AD935C;
    case 253u: goto L_08AD9364;
    case 254u: goto L_08AD937C;
    case 255u: goto L_08AD9384;
    case 256u: goto L_08AD93A8;
    case 257u: goto L_08AD93B4;
    case 258u: goto L_08AD93C0;
    case 259u: goto L_08AD93C8;
    case 260u: goto L_08AD93CC;
    case 261u: goto L_08AD93D0;
    case 262u: goto L_08AD93DC;
    case 263u: goto L_08AD93F0;
    case 264u: goto L_08AD93FC;
    case 265u: goto L_08AD9408;
    case 266u: goto L_08AD9414;
    case 267u: goto L_08AD941C;
    case 268u: goto L_08AD9420;
    case 269u: goto L_08AD9428;
    case 270u: goto L_08AD9430;
    case 271u: goto L_08AD943C;
    case 272u: goto L_08AD946C;
    case 273u: goto L_08AD9490;
    case 274u: goto L_08AD9498;
    case 275u: goto L_08AD94AC;
    case 276u: goto L_08AD94F4;
    case 277u: goto L_08AD94FC;
    case 278u: goto L_08AD9500;
    case 279u: goto L_08AD950C;
    case 280u: goto L_08AD9510;
    case 281u: goto L_08AD9518;
    case 282u: goto L_08AD952C;
    case 283u: goto L_08AD9538;
    case 284u: goto L_08AD9544;
    case 285u: goto L_08AD9550;
    case 286u: goto L_08AD9558;
    case 287u: goto L_08AD956C;
    case 288u: goto L_08AD957C;
    case 289u: goto L_08AD958C;
    case 290u: goto L_08AD9594;
    case 291u: goto L_08AD95A0;
    case 292u: goto L_08AD95F4;
    case 293u: goto L_08AD961C;
    case 294u: goto L_08AD9624;
    case 295u: goto L_08AD962C;
    case 296u: goto L_08AD9634;
    case 297u: goto L_08AD9640;
    case 298u: goto L_08AD9654;
    case 299u: goto L_08AD965C;
    case 300u: goto L_08AD9668;
    case 301u: goto L_08AD967C;
    case 302u: goto L_08AD9684;
    case 303u: goto L_08AD9690;
    case 304u: goto L_08AD96A0;
    case 305u: goto L_08AD96AC;
    case 306u: goto L_08AD96C0;
    case 307u: goto L_08AD96C8;
    case 308u: goto L_08AD96D0;
    case 309u: goto L_08AD96D8;
    case 310u: goto L_08AD96E0;
    case 311u: goto L_08AD96E8;
    case 312u: goto L_08AD96F0;
    case 313u: goto L_08AD96F8;
    case 314u: goto L_08AD9700;
    case 315u: goto L_08AD9704;
    case 316u: goto L_08AD9710;
    case 317u: goto L_08AD9724;
    case 318u: goto L_08AD972C;
    case 319u: goto L_08AD9734;
    case 320u: goto L_08AD973C;
    case 321u: goto L_08AD9744;
    case 322u: goto L_08AD974C;
    case 323u: goto L_08AD9754;
    case 324u: goto L_08AD975C;
    case 325u: goto L_08AD9764;
    case 326u: goto L_08AD9768;
    case 327u: goto L_08AD9774;
    case 328u: goto L_08AD978C;
    case 329u: goto L_08AD9798;
    case 330u: goto L_08AD97A0;
    case 331u: goto L_08AD97A8;
    case 332u: goto L_08AD97B0;
    case 333u: goto L_08AD97B8;
    case 334u: goto L_08AD97C0;
    case 335u: goto L_08AD97C8;
    case 336u: goto L_08AD97D0;
    case 337u: goto L_08AD97D8;
    case 338u: goto L_08AD97E0;
    case 339u: goto L_08AD97E8;
    case 340u: goto L_08AD97F0;
    case 341u: goto L_08AD97F8;
    case 342u: goto L_08AD9800;
    case 343u: goto L_08AD9808;
    case 344u: goto L_08AD9810;
    case 345u: goto L_08AD9818;
    case 346u: goto L_08AD9820;
    case 347u: goto L_08AD9828;
    case 348u: goto L_08AD9830;
    case 349u: goto L_08AD9838;
    case 350u: goto L_08AD9840;
    case 351u: goto L_08AD9848;
    case 352u: goto L_08AD984C;
    case 353u: goto L_08AD985C;
    case 354u: goto L_08AD9874;
    case 355u: goto L_08AD9880;
    case 356u: goto L_08AD9888;
    case 357u: goto L_08AD9890;
    case 358u: goto L_08AD9898;
    case 359u: goto L_08AD98A0;
    case 360u: goto L_08AD98A8;
    case 361u: goto L_08AD98B0;
    case 362u: goto L_08AD98B8;
    case 363u: goto L_08AD98C0;
    case 364u: goto L_08AD98C8;
    case 365u: goto L_08AD98D0;
    case 366u: goto L_08AD98D8;
    case 367u: goto L_08AD98E0;
    case 368u: goto L_08AD98E8;
    case 369u: goto L_08AD98F0;
    case 370u: goto L_08AD98F8;
    case 371u: goto L_08AD9900;
    case 372u: goto L_08AD9908;
    case 373u: goto L_08AD9910;
    case 374u: goto L_08AD9918;
    case 375u: goto L_08AD9920;
    case 376u: goto L_08AD9928;
    case 377u: goto L_08AD9930;
    case 378u: goto L_08AD9934;
    case 379u: goto L_08AD9944;
    case 380u: goto L_08AD9954;
    case 381u: goto L_08AD995C;
    case 382u: goto L_08AD9960;
    case 383u: goto L_08AD9968;
    case 384u: goto L_08AD9994;
    case 385u: goto L_08AD99A8;
    case 386u: goto L_08AD99C8;
    case 387u: goto L_08AD99D4;
    case 388u: goto L_08AD9A30;
    case 389u: goto L_08AD9A4C;
    case 390u: goto L_08AD9A58;
    case 391u: goto L_08AD9A60;
    case 392u: goto L_08AD9A6C;
    case 393u: goto L_08AD9A7C;
    case 394u: goto L_08AD9A88;
    case 395u: goto L_08AD9A94;
    case 396u: goto L_08AD9AAC;
    case 397u: goto L_08AD9ABC;
    case 398u: goto L_08AD9AC4;
    case 399u: goto L_08AD9AD0;
    case 400u: goto L_08AD9ADC;
    case 401u: goto L_08AD9AEC;
    case 402u: goto L_08AD9AF4;
    case 403u: goto L_08AD9AFC;
    case 404u: goto L_08AD9B10;
    case 405u: goto L_08AD9B20;
    case 406u: goto L_08AD9B28;
    case 407u: goto L_08AD9B30;
    case 408u: goto L_08AD9B50;
    case 409u: goto L_08AD9B7C;
    case 410u: goto L_08AD9B88;
    case 411u: goto L_08AD9B90;
    case 412u: goto L_08AD9B9C;
    case 413u: goto L_08AD9BA8;
    case 414u: goto L_08AD9BC0;
    case 415u: goto L_08AD9BC4;
    case 416u: goto L_08AD9BD0;
    case 417u: goto L_08AD9BDC;
    case 418u: goto L_08AD9BE8;
    case 419u: goto L_08AD9BF0;
    case 420u: goto L_08AD9C08;
    case 421u: goto L_08AD9C10;
    case 422u: goto L_08AD9C20;
    case 423u: goto L_08AD9C2C;
    case 424u: goto L_08AD9C3C;
    case 425u: goto L_08AD9C44;
    case 426u: goto L_08AD9C4C;
    case 427u: goto L_08AD9C54;
    case 428u: goto L_08AD9C60;
    case 429u: goto L_08AD9C68;
    case 430u: goto L_08AD9C78;
    case 431u: goto L_08AD9C84;
    case 432u: goto L_08AD9C98;
    case 433u: goto L_08AD9C9C;
    case 434u: goto L_08AD9CBC;
    case 435u: goto L_08AD9CD0;
    case 436u: goto L_08AD9CD8;
    case 437u: goto L_08AD9CF8;
    case 438u: goto L_08AD9D00;
    case 439u: goto L_08AD9D14;
    case 440u: goto L_08AD9D1C;
    case 441u: goto L_08AD9D3C;
    case 442u: goto L_08AD9D44;
    case 443u: goto L_08AD9D6C;
    case 444u: goto L_08AD9D78;
    case 445u: goto L_08AD9D84;
    case 446u: goto L_08AD9D94;
    case 447u: goto L_08AD9DAC;
    case 448u: goto L_08AD9DB8;
    case 449u: goto L_08AD9DC4;
    case 450u: goto L_08AD9DDC;
    case 451u: goto L_08AD9DEC;
    case 452u: goto L_08AD9E20;
    case 453u: goto L_08AD9E28;
    case 454u: goto L_08AD9E30;
    case 455u: goto L_08AD9E38;
    case 456u: goto L_08AD9E40;
    case 457u: goto L_08AD9E4C;
    case 458u: goto L_08AD9E54;
    case 459u: goto L_08AD9E64;
    case 460u: goto L_08AD9E7C;
    case 461u: goto L_08AD9E84;
    case 462u: goto L_08AD9E8C;
    case 463u: goto L_08AD9E98;
    case 464u: goto L_08AD9EB0;
    case 465u: goto L_08AD9EB8;
    case 466u: goto L_08AD9ED4;
    case 467u: goto L_08AD9EE8;
    case 468u: goto L_08AD9EFC;
    case 469u: goto L_08AD9F0C;
    case 470u: goto L_08AD9F18;
    case 471u: goto L_08AD9F24;
    case 472u: goto L_08AD9F2C;
    case 473u: goto L_08AD9F30;
    case 474u: goto L_08AD9F38;
    case 475u: goto L_08AD9F40;
    case 476u: goto L_08AD9F50;
    case 477u: goto L_08AD9F60;
    case 478u: goto L_08AD9F70;
    case 479u: goto L_08AD9F84;
    case 480u: goto L_08AD9FA8;
    case 481u: goto L_08AD9FB8;
    case 482u: goto L_08AD9FC8;
    case 483u: goto L_08AD9FD4;
    case 484u: goto L_08AD9FE0;
    case 485u: goto L_08AD9FEC;
    case 486u: goto L_08AD9FF8;
    case 487u: goto L_08ADA000;
    case 488u: goto L_08ADA004;
    case 489u: goto L_08ADA00C;
    case 490u: goto L_08ADA014;
    case 491u: goto L_08ADA028;
    case 492u: goto L_08ADA054;
    case 493u: goto L_08ADA070;
    case 494u: goto L_08ADA078;
    case 495u: goto L_08ADA088;
    case 496u: goto L_08ADA094;
    case 497u: goto L_08ADA0A0;
    case 498u: goto L_08ADA0B8;
    case 499u: goto L_08ADA0BC;
    case 500u: goto L_08ADA0C4;
    case 501u: goto L_08ADA0DC;
    case 502u: goto L_08ADA140;
    case 503u: goto L_08ADA158;
    case 504u: goto L_08ADA170;
    case 505u: goto L_08ADA178;
    case 506u: goto L_08ADA188;
    case 507u: goto L_08ADA190;
    case 508u: goto L_08ADA194;
    case 509u: goto L_08ADA19C;
    case 510u: goto L_08ADA1A4;
    case 511u: goto L_08ADA1B4;
    case 512u: goto L_08ADA1BC;
    case 513u: goto L_08ADA1C0;
    case 514u: goto L_08ADA1CC;
    case 515u: goto L_08ADA1D4;
    case 516u: goto L_08ADA1DC;
    case 517u: goto L_08ADA1EC;
    case 518u: goto L_08ADA1F8;
    case 519u: goto L_08ADA200;
    case 520u: goto L_08ADA204;
    case 521u: goto L_08ADA20C;
    case 522u: goto L_08ADA214;
    case 523u: goto L_08ADA21C;
    case 524u: goto L_08ADA228;
    case 525u: goto L_08ADA23C;
    case 526u: goto L_08ADA244;
    case 527u: goto L_08ADA24C;
    case 528u: goto L_08ADA25C;
    case 529u: goto L_08ADA274;
    case 530u: goto L_08ADA27C;
    case 531u: goto L_08ADA290;
    case 532u: goto L_08ADA2A8;
    case 533u: goto L_08ADA2B0;
    case 534u: goto L_08ADA2C4;
    case 535u: goto L_08ADA2E0;
    case 536u: goto L_08ADA2E8;
    case 537u: goto L_08ADA2F8;
    case 538u: goto L_08ADA30C;
    case 539u: goto L_08ADA314;
    case 540u: goto L_08ADA328;
    case 541u: goto L_08ADA348;
    case 542u: goto L_08ADA368;
    case 543u: goto L_08ADA378;
    case 544u: goto L_08ADA388;
    case 545u: goto L_08ADA3A0;
    case 546u: goto L_08ADA3F8;
    case 547u: goto L_08ADA404;
    case 548u: goto L_08ADA418;
    case 549u: goto L_08ADA420;
    case 550u: goto L_08ADA428;
    case 551u: goto L_08ADA430;
    case 552u: goto L_08ADA440;
    case 553u: goto L_08ADA448;
    case 554u: goto L_08ADA450;
    case 555u: goto L_08ADA460;
    case 556u: goto L_08ADA474;
    case 557u: goto L_08ADA47C;
    case 558u: goto L_08ADA48C;
    case 559u: goto L_08ADA4A0;
    case 560u: goto L_08ADA4B8;
    case 561u: goto L_08ADA4C0;
    case 562u: goto L_08ADA4DC;
    case 563u: goto L_08ADA4E4;
    case 564u: goto L_08ADA4F4;
    case 565u: goto L_08ADA4FC;
    case 566u: goto L_08ADA50C;
    case 567u: goto L_08ADA514;
    case 568u: goto L_08ADA524;
    case 569u: goto L_08ADA538;
    case 570u: goto L_08ADA540;
    case 571u: goto L_08ADA54C;
    case 572u: goto L_08ADA560;
    case 573u: goto L_08ADA578;
    case 574u: goto L_08ADA580;
    case 575u: goto L_08ADA59C;
    case 576u: goto L_08ADA5A4;
    case 577u: goto L_08ADA5C0;
    case 578u: goto L_08ADA5C8;
    case 579u: goto L_08ADA5D0;
    case 580u: goto L_08ADA5D8;
    case 581u: goto L_08ADA5E8;
    case 582u: goto L_08ADA5FC;
    case 583u: goto L_08ADA604;
    case 584u: goto L_08ADA610;
    case 585u: goto L_08ADA624;
    case 586u: goto L_08ADA63C;
    case 587u: goto L_08ADA644;
    case 588u: goto L_08ADA660;
    case 589u: goto L_08ADA668;
    case 590u: goto L_08ADA684;
    case 591u: goto L_08ADA68C;
    case 592u: goto L_08ADA694;
    case 593u: goto L_08ADA6A4;
    case 594u: goto L_08ADA6B4;
    case 595u: goto L_08ADA6D0;
    case 596u: goto L_08ADA6D8;
    case 597u: goto L_08ADA6E0;
    case 598u: goto L_08ADA6E8;
    case 599u: goto L_08ADA70C;
    case 600u: goto L_08ADA714;
    case 601u: goto L_08ADA71C;
    case 602u: goto L_08ADA738;
    case 603u: goto L_08ADA740;
    case 604u: goto L_08ADA748;
    case 605u: goto L_08ADA760;
    case 606u: goto L_08ADA7A0;
    case 607u: goto L_08ADA7A8;
    case 608u: goto L_08ADA7C4;
    case 609u: goto L_08ADA7CC;
    case 610u: goto L_08ADA7D4;
    case 611u: goto L_08ADA7F0;
    case 612u: goto L_08ADA7F8;
    case 613u: goto L_08ADA7FC;
    case 614u: goto L_08ADA810;
    case 615u: goto L_08ADA820;
    case 616u: goto L_08ADA834;
    case 617u: goto L_08ADA844;
    case 618u: goto L_08ADA84C;
    case 619u: goto L_08ADA854;
    case 620u: goto L_08ADA874;
    case 621u: goto L_08ADA884;
    case 622u: goto L_08ADA888;
    case 623u: goto L_08ADA890;
    case 624u: goto L_08ADA89C;
    case 625u: goto L_08ADA8A8;
    case 626u: goto L_08ADA8B0;
    case 627u: goto L_08ADA8C0;
    case 628u: goto L_08ADA8CC;
    case 629u: goto L_08ADA8EC;
    case 630u: goto L_08ADA920;
    case 631u: goto L_08ADA928;
    case 632u: goto L_08ADA944;
    case 633u: goto L_08ADA950;
    case 634u: goto L_08ADA95C;
    case 635u: goto L_08ADA964;
    case 636u: goto L_08ADA968;
    case 637u: goto L_08ADA96C;
    case 638u: goto L_08ADA978;
    case 639u: goto L_08ADA984;
    case 640u: goto L_08ADA990;
    case 641u: goto L_08ADA99C;
    case 642u: goto L_08ADA9A4;
    case 643u: goto L_08ADA9A8;
    case 644u: goto L_08ADA9AC;
    case 645u: goto L_08ADA9B4;
    case 646u: goto L_08ADA9C0;
    case 647u: goto L_08ADA9CC;
    case 648u: goto L_08ADA9D8;
    case 649u: goto L_08ADA9E0;
    case 650u: goto L_08ADA9E4;
    case 651u: goto L_08ADA9E8;
    case 652u: goto L_08ADA9F0;
    case 653u: goto L_08ADA9FC;
    case 654u: goto L_08ADAA08;
    case 655u: goto L_08ADAA14;
    case 656u: goto L_08ADAA20;
    case 657u: goto L_08ADAA28;
    case 658u: goto L_08ADAA2C;
    case 659u: goto L_08ADAA34;
    case 660u: goto L_08ADAA3C;
    case 661u: goto L_08ADAA44;
    case 662u: goto L_08ADAA68;
    case 663u: goto L_08ADAA74;
    case 664u: goto L_08ADAA7C;
    case 665u: goto L_08ADAA84;
    case 666u: goto L_08ADAA8C;
    case 667u: goto L_08ADAA94;
    case 668u: goto L_08ADAA9C;
    case 669u: goto L_08ADAAA4;
    case 670u: goto L_08ADAAAC;
    case 671u: goto L_08ADAAD4;
    case 672u: goto L_08ADAADC;
    case 673u: goto L_08ADAAE4;
    case 674u: goto L_08ADAB24;
    case 675u: goto L_08ADAB44;
    case 676u: goto L_08ADAB4C;
    case 677u: goto L_08ADAB54;
    case 678u: goto L_08ADAB5C;
    case 679u: goto L_08ADAB68;
    case 680u: goto L_08ADAB70;
    case 681u: goto L_08ADAB7C;
    case 682u: goto L_08ADAB88;
    case 683u: goto L_08ADAB94;
    case 684u: goto L_08ADAB98;
    case 685u: goto L_08ADABA4;
    case 686u: goto L_08ADABD0;
    case 687u: goto L_08ADABD8;
    case 688u: goto L_08ADABE0;
    case 689u: goto L_08ADABF4;
    case 690u: goto L_08ADABFC;
    case 691u: goto L_08ADAC08;
    case 692u: goto L_08ADAC10;
    case 693u: goto L_08ADAC1C;
    case 694u: goto L_08ADAC24;
    case 695u: goto L_08ADAC2C;
    case 696u: goto L_08ADAC34;
    case 697u: goto L_08ADAC48;
    case 698u: goto L_08ADAC50;
    case 699u: goto L_08ADAC58;
    case 700u: goto L_08ADAC64;
    case 701u: goto L_08ADAC7C;
    case 702u: goto L_08ADAC84;
    case 703u: goto L_08ADAC90;
    case 704u: goto L_08ADAC9C;
    case 705u: goto L_08ADACA8;
    case 706u: goto L_08ADACB0;
    case 707u: goto L_08ADACB4;
    case 708u: goto L_08ADACBC;
    case 709u: goto L_08ADACC4;
    case 710u: goto L_08ADACD0;
    case 711u: goto L_08ADACD8;
    case 712u: goto L_08ADACFC;
    case 713u: goto L_08ADAD0C;
    case 714u: goto L_08ADAD44;
    case 715u: goto L_08ADAD58;
    case 716u: goto L_08ADAD64;
    case 717u: goto L_08ADAD7C;
    case 718u: goto L_08ADAD84;
    case 719u: goto L_08ADAD8C;
    case 720u: goto L_08ADAD98;
    case 721u: goto L_08ADADAC;
    case 722u: goto L_08ADADB4;
    case 723u: goto L_08ADADC4;
    case 724u: goto L_08ADADD0;
    case 725u: goto L_08ADADDC;
    case 726u: goto L_08ADAE04;
    case 727u: goto L_08ADAE48;
    case 728u: goto L_08ADAE6C;
    case 729u: goto L_08ADAF18;
    case 730u: goto L_08ADAFC4;
    case 731u: goto L_08ADB01C;
    case 732u: goto L_08ADB020;
    case 733u: goto L_08ADB030;
    case 734u: goto L_08ADB038;
    case 735u: goto L_08ADB044;
    case 736u: goto L_08ADB058;
    case 737u: goto L_08ADB064;
    case 738u: goto L_08ADB070;
    case 739u: goto L_08ADB07C;
    case 740u: goto L_08ADB088;
    case 741u: goto L_08ADB094;
    case 742u: goto L_08ADB0C0;
    case 743u: goto L_08ADB0D8;
    case 744u: goto L_08ADB0E4;
    case 745u: goto L_08ADB0EC;
    case 746u: goto L_08ADB0FC;
    case 747u: goto L_08ADB108;
    case 748u: goto L_08ADB178;
    case 749u: goto L_08ADB184;
    case 750u: goto L_08ADB190;
    case 751u: goto L_08ADB198;
    case 752u: goto L_08ADB1A0;
    case 753u: goto L_08ADB1A8;
    case 754u: goto L_08ADB1C0;
    case 755u: goto L_08ADB1CC;
    case 756u: goto L_08ADB1E0;
    case 757u: goto L_08ADB1F8;
    case 758u: goto L_08ADB220;
    case 759u: goto L_08ADB22C;
    case 760u: goto L_08ADB240;
    case 761u: goto L_08ADB25C;
    case 762u: goto L_08ADB264;
    case 763u: goto L_08ADB274;
    case 764u: goto L_08ADB278;
    case 765u: goto L_08ADB27C;
    case 766u: goto L_08ADB2D8;
    case 767u: goto L_08ADB2E4;
    case 768u: goto L_08ADB2EC;
    case 769u: goto L_08ADB3E0;
    case 770u: goto L_08ADB3EC;
    case 771u: goto L_08ADB4B4;
    case 772u: goto L_08ADB4BC;
    case 773u: goto L_08ADB4CC;
    case 774u: goto L_08ADB4D8;
    case 775u: goto L_08ADB4DC;
    case 776u: goto L_08ADB4E0;
    case 777u: goto L_08ADB4E8;
    case 778u: goto L_08ADB4F8;
    case 779u: goto L_08ADB500;
    case 780u: goto L_08ADB510;
    case 781u: goto L_08ADB51C;
    case 782u: goto L_08ADB520;
    case 783u: goto L_08ADB524;
    case 784u: goto L_08ADB52C;
    case 785u: goto L_08ADB540;
    case 786u: goto L_08ADB550;
    case 787u: goto L_08ADB55C;
    case 788u: goto L_08ADB564;
    case 789u: goto L_08ADB5D4;
    case 790u: goto L_08ADB5E0;
    case 791u: goto L_08ADB614;
    case 792u: goto L_08ADB61C;
    case 793u: goto L_08ADB624;
    case 794u: goto L_08ADB62C;
    case 795u: goto L_08ADB638;
    case 796u: goto L_08ADB640;
    case 797u: goto L_08ADB64C;
    case 798u: goto L_08ADB654;
    case 799u: goto L_08ADB65C;
    case 800u: goto L_08ADB670;
    case 801u: goto L_08ADB674;
    case 802u: goto L_08ADB690;
    case 803u: goto L_08ADB700;
    case 804u: goto L_08ADB758;
    case 805u: goto L_08ADB768;
    case 806u: goto L_08ADB770;
    case 807u: goto L_08ADB774;
    case 808u: goto L_08ADB77C;
    case 809u: goto L_08ADB790;
    case 810u: goto L_08ADB7A8;
    case 811u: goto L_08ADB7B8;
    case 812u: goto L_08ADB7C8;
    case 813u: goto L_08ADB7D0;
    case 814u: goto L_08ADB7D4;
    case 815u: goto L_08ADB7DC;
    case 816u: goto L_08ADB7F0;
    case 817u: goto L_08ADB808;
    case 818u: goto L_08ADB814;
    case 819u: goto L_08ADB868;
    case 820u: goto L_08ADB878;
    case 821u: goto L_08ADB888;
    case 822u: goto L_08ADB898;
    case 823u: goto L_08ADB8A4;
    case 824u: goto L_08ADB8AC;
    case 825u: goto L_08ADB8B4;
    case 826u: goto L_08ADB8C4;
    case 827u: goto L_08ADB8D4;
    case 828u: goto L_08ADB8E4;
    case 829u: goto L_08ADB8F4;
    case 830u: goto L_08ADB900;
    case 831u: goto L_08ADB908;
    case 832u: goto L_08ADB910;
    case 833u: goto L_08ADB914;
    case 834u: goto L_08ADB944;
    case 835u: goto L_08ADB94C;
    case 836u: goto L_08ADB984;
    case 837u: goto L_08ADB98C;
    case 838u: goto L_08ADB9C0;
    case 839u: goto L_08ADB9C8;
    case 840u: goto L_08ADBA00;
    case 841u: goto L_08ADBA08;
    case 842u: goto L_08ADBA0C;
    case 843u: goto L_08ADBA14;
    case 844u: goto L_08ADBA20;
    case 845u: goto L_08ADBA28;
    case 846u: goto L_08ADBA34;
    case 847u: goto L_08ADBA3C;
    case 848u: goto L_08ADBA44;
    case 849u: goto L_08ADBA5C;
    case 850u: goto L_08ADBA60;
    case 851u: goto L_08ADBA70;
    case 852u: goto L_08ADBAE0;
    case 853u: goto L_08ADBB3C;
    case 854u: goto L_08ADBB4C;
    case 855u: goto L_08ADBB58;
    case 856u: goto L_08ADBB60;
    case 857u: goto L_08ADBB68;
    case 858u: goto L_08ADBB80;
    case 859u: goto L_08ADBBA0;
    case 860u: goto L_08ADBBB0;
    case 861u: goto L_08ADBBC0;
    case 862u: goto L_08ADBBD0;
    case 863u: goto L_08ADBBDC;
    case 864u: goto L_08ADBBE0;
    case 865u: goto L_08ADBBF8;
    case 866u: goto L_08ADBC04;
    case 867u: goto L_08ADBC08;
    case 868u: goto L_08ADBC10;
    case 869u: goto L_08ADBC20;
    case 870u: goto L_08ADBC30;
    case 871u: goto L_08ADBC3C;
    case 872u: goto L_08ADBC44;
    case 873u: goto L_08ADBC4C;
    case 874u: goto L_08ADBC64;
    case 875u: goto L_08ADBC84;
    case 876u: goto L_08ADBC94;
    case 877u: goto L_08ADBCA4;
    case 878u: goto L_08ADBCB4;
    case 879u: goto L_08ADBCC0;
    case 880u: goto L_08ADBCC4;
    case 881u: goto L_08ADBCDC;
    case 882u: goto L_08ADBCE8;
    case 883u: goto L_08ADBCEC;
    case 884u: goto L_08ADBCF4;
    case 885u: goto L_08ADBD00;
    case 886u: goto L_08ADBD54;
    case 887u: goto L_08ADBD64;
    case 888u: goto L_08ADBD74;
    case 889u: goto L_08ADBD84;
    case 890u: goto L_08ADBD90;
    case 891u: goto L_08ADBD98;
    case 892u: goto L_08ADBDA0;
    case 893u: goto L_08ADBDB0;
    case 894u: goto L_08ADBDC0;
    case 895u: goto L_08ADBDD0;
    case 896u: goto L_08ADBDE0;
    case 897u: goto L_08ADBDEC;
    case 898u: goto L_08ADBDF4;
    case 899u: goto L_08ADBDFC;
    case 900u: goto L_08ADBE00;
    case 901u: goto L_08ADBE30;
    case 902u: goto L_08ADBE38;
    case 903u: goto L_08ADBE70;
    case 904u: goto L_08ADBE78;
    case 905u: goto L_08ADBEAC;
    case 906u: goto L_08ADBEB4;
    case 907u: goto L_08ADBEEC;
    case 908u: goto L_08ADBEF4;
    case 909u: goto L_08ADBEF8;
    case 910u: goto L_08ADBF04;
    case 911u: goto L_08ADBF0C;
    case 912u: goto L_08ADBF14;
    case 913u: goto L_08ADBF1C;
    case 914u: goto L_08ADBF24;
    case 915u: goto L_08ADBF2C;
    case 916u: goto L_08ADBF30;
    case 917u: goto L_08ADBF40;
    case 918u: goto L_08ADBF44;
    case 919u: goto L_08ADBF54;
    case 920u: goto L_08ADBF68;
    case 921u: goto L_08ADBF70;
    case 922u: goto L_08ADBF78;
    case 923u: goto L_08ADBF80;
    case 924u: goto L_08ADBF88;
    case 925u: goto L_08ADBF90;
    case 926u: goto L_08ADBF98;
    case 927u: goto L_08ADBFA0;
    case 928u: goto L_08ADBFA8;
    case 929u: goto L_08ADBFB0;
    case 930u: goto L_08ADBFB8;
    case 931u: goto L_08ADBFD8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AD8000:
    ctx.gpr[31] = (0x08AD8008u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD8008u) goto L_08AD8008;
    return;
L_08AD8008:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8020;
      }
      goto L_08AD8014;
    }
L_08AD8014:
    ctx.gpr[31] = (0x08AD801Cu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD801Cu) goto L_08AD801C;
    return;
L_08AD801C:
    ctx.gpr[19] = (ctx.gpr[22] | 0u);
    goto L_08AD8020;
L_08AD8020:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(24636), ctx.gpr[19]);
    ctx.gpr[22] = (ctx.gpr[19] | 0u);
    goto L_08AD8028;
L_08AD8028:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD8034u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD8034u) goto L_08AD8034;
    return;
L_08AD8034:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD8040u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AD8040u) goto L_08AD8040;
    return;
L_08AD8040:
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[20];
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[19]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
      if (branch_taken) {
          goto L_08AD808C;
      }
      goto L_08AD8064;
    }
L_08AD8064:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08AD8070u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD8070u) goto L_08AD8070;
    return;
L_08AD8070:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8088;
      }
      goto L_08AD807C;
    }
L_08AD807C:
    ctx.gpr[31] = (0x08AD8084u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8084u) goto L_08AD8084;
    return;
L_08AD8084:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08AD8088;
L_08AD8088:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(24636), ctx.gpr[22]);
    goto L_08AD808C;
L_08AD808C:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD8098u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD8098u) goto L_08AD8098;
    return;
L_08AD8098:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD80ACu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD80ACu) goto L_08AD80AC;
    return;
L_08AD80AC:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AD8174;
      }
      goto L_08AD80B4;
    }
L_08AD80B4:
    ctx.gpr[21] = (2227u << 16u);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-8648));
      if (branch_taken) {
          goto L_08AD80EC;
      }
      goto L_08AD80C0;
    }
L_08AD80C0:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AD80CCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD80CCu) goto L_08AD80CC;
    return;
L_08AD80CC:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD80E4;
      }
      goto L_08AD80D8;
    }
L_08AD80D8:
    ctx.gpr[31] = (0x08AD80E0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD80E0u) goto L_08AD80E0;
    return;
L_08AD80E0:
    ctx.gpr[19] = (ctx.gpr[22] | 0u);
    goto L_08AD80E4;
L_08AD80E4:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(24636), ctx.gpr[19]);
    ctx.gpr[22] = (ctx.gpr[19] | 0u);
    goto L_08AD80EC;
L_08AD80EC:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD80F8u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD80F8u) goto L_08AD80F8;
    return;
L_08AD80F8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD8104u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AD8104u) goto L_08AD8104;
    return;
L_08AD8104:
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[20];
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[19]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
      if (branch_taken) {
          goto L_08AD8150;
      }
      goto L_08AD8128;
    }
L_08AD8128:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08AD8134u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD8134u) goto L_08AD8134;
    return;
L_08AD8134:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD814C;
      }
      goto L_08AD8140;
    }
L_08AD8140:
    ctx.gpr[31] = (0x08AD8148u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8148u) goto L_08AD8148;
    return;
L_08AD8148:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08AD814C;
L_08AD814C:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(24636), ctx.gpr[22]);
    goto L_08AD8150;
L_08AD8150:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD815Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD815Cu) goto L_08AD815C;
    return;
L_08AD815C:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD8170u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD8170u) goto L_08AD8170;
    return;
L_08AD8170:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    goto L_08AD8174;
L_08AD8174:
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AD8194u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AD8C40;
L_08AD8194:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD81D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (16776u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (2230u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(-25619)));
    ctx.gpr[20] = (2227u << 16u);
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(24636)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD8308;
      }
      goto L_08AD8244;
    }
L_08AD8244:
    ctx.gpr[21] = (2227u << 16u);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-8640));
      if (branch_taken) {
          goto L_08AD827C;
      }
      goto L_08AD8250;
    }
L_08AD8250:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AD825Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD825Cu) goto L_08AD825C;
    return;
L_08AD825C:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8274;
      }
      goto L_08AD8268;
    }
L_08AD8268:
    ctx.gpr[31] = (0x08AD8270u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8270u) goto L_08AD8270;
    return;
L_08AD8270:
    ctx.gpr[19] = (ctx.gpr[22] | 0u);
    goto L_08AD8274;
L_08AD8274:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(24636), ctx.gpr[19]);
    ctx.gpr[22] = (ctx.gpr[19] | 0u);
    goto L_08AD827C;
L_08AD827C:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD8288u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD8288u) goto L_08AD8288;
    return;
L_08AD8288:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD8294u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AD8294u) goto L_08AD8294;
    return;
L_08AD8294:
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[20];
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[19]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
      if (branch_taken) {
          goto L_08AD82E0;
      }
      goto L_08AD82B8;
    }
L_08AD82B8:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08AD82C4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD82C4u) goto L_08AD82C4;
    return;
L_08AD82C4:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD82DC;
      }
      goto L_08AD82D0;
    }
L_08AD82D0:
    ctx.gpr[31] = (0x08AD82D8u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD82D8u) goto L_08AD82D8;
    return;
L_08AD82D8:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08AD82DC;
L_08AD82DC:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(24636), ctx.gpr[22]);
    goto L_08AD82E0;
L_08AD82E0:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD82ECu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD82ECu) goto L_08AD82EC;
    return;
L_08AD82EC:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD8300u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD8300u) goto L_08AD8300;
    return;
L_08AD8300:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AD83C8;
      }
      goto L_08AD8308;
    }
L_08AD8308:
    ctx.gpr[21] = (2227u << 16u);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-8632));
      if (branch_taken) {
          goto L_08AD8340;
      }
      goto L_08AD8314;
    }
L_08AD8314:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AD8320u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD8320u) goto L_08AD8320;
    return;
L_08AD8320:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8338;
      }
      goto L_08AD832C;
    }
L_08AD832C:
    ctx.gpr[31] = (0x08AD8334u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8334u) goto L_08AD8334;
    return;
L_08AD8334:
    ctx.gpr[19] = (ctx.gpr[22] | 0u);
    goto L_08AD8338;
L_08AD8338:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(24636), ctx.gpr[19]);
    ctx.gpr[22] = (ctx.gpr[19] | 0u);
    goto L_08AD8340;
L_08AD8340:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD834Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD834Cu) goto L_08AD834C;
    return;
L_08AD834C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD8358u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AD8358u) goto L_08AD8358;
    return;
L_08AD8358:
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[20];
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[19]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
      if (branch_taken) {
          goto L_08AD83A4;
      }
      goto L_08AD837C;
    }
L_08AD837C:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08AD8388u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD8388u) goto L_08AD8388;
    return;
L_08AD8388:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD83A0;
      }
      goto L_08AD8394;
    }
L_08AD8394:
    ctx.gpr[31] = (0x08AD839Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD839Cu) goto L_08AD839C;
    return;
L_08AD839C:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08AD83A0;
L_08AD83A0:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(24636), ctx.gpr[22]);
    goto L_08AD83A4;
L_08AD83A4:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD83B0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD83B0u) goto L_08AD83B0;
    return;
L_08AD83B0:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD83C4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD83C4u) goto L_08AD83C4;
    return;
L_08AD83C4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    goto L_08AD83C8;
L_08AD83C8:
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AD83E8u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AD8B38;
L_08AD83E8:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD8428:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (16904u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[20] = (2227u << 16u);
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-8624));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD84BC;
      }
      goto L_08AD8490;
    }
L_08AD8490:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[31] = (0x08AD849Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD849Cu) goto L_08AD849C;
    return;
L_08AD849C:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD84B4;
      }
      goto L_08AD84A8;
    }
L_08AD84A8:
    ctx.gpr[31] = (0x08AD84B0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD84B0u) goto L_08AD84B0;
    return;
L_08AD84B0:
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    goto L_08AD84B4;
L_08AD84B4:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[21]);
    ctx.gpr[22] = (ctx.gpr[21] | 0u);
    goto L_08AD84BC;
L_08AD84BC:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD84C8u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD84C8u) goto L_08AD84C8;
    return;
L_08AD84C8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD84D4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AD84D4u) goto L_08AD84D4;
    return;
L_08AD84D4:
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[20];
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[21] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[21]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
      if (branch_taken) {
          goto L_08AD8528;
      }
      goto L_08AD8500;
    }
L_08AD8500:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08AD850Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD850Cu) goto L_08AD850C;
    return;
L_08AD850C:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8524;
      }
      goto L_08AD8518;
    }
L_08AD8518:
    ctx.gpr[31] = (0x08AD8520u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8520u) goto L_08AD8520;
    return;
L_08AD8520:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08AD8524;
L_08AD8524:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[22]);
    goto L_08AD8528;
L_08AD8528:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD8534u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD8534u) goto L_08AD8534;
    return;
L_08AD8534:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD8548u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD8548u) goto L_08AD8548;
    return;
L_08AD8548:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AD856Cu);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AD90BC;
L_08AD856C:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD85AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (16904u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[20] = (2227u << 16u);
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-8616));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD8640;
      }
      goto L_08AD8614;
    }
L_08AD8614:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[31] = (0x08AD8620u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD8620u) goto L_08AD8620;
    return;
L_08AD8620:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8638;
      }
      goto L_08AD862C;
    }
L_08AD862C:
    ctx.gpr[31] = (0x08AD8634u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8634u) goto L_08AD8634;
    return;
L_08AD8634:
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    goto L_08AD8638;
L_08AD8638:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[21]);
    ctx.gpr[22] = (ctx.gpr[21] | 0u);
    goto L_08AD8640;
L_08AD8640:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD864Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD864Cu) goto L_08AD864C;
    return;
L_08AD864C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD8658u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AD8658u) goto L_08AD8658;
    return;
L_08AD8658:
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[20];
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[21] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[21]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
      if (branch_taken) {
          goto L_08AD86AC;
      }
      goto L_08AD8684;
    }
L_08AD8684:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08AD8690u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD8690u) goto L_08AD8690;
    return;
L_08AD8690:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD86A8;
      }
      goto L_08AD869C;
    }
L_08AD869C:
    ctx.gpr[31] = (0x08AD86A4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD86A4u) goto L_08AD86A4;
    return;
L_08AD86A4:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08AD86A8;
L_08AD86A8:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[22]);
    goto L_08AD86AC;
L_08AD86AC:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD86B8u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD86B8u) goto L_08AD86B8;
    return;
L_08AD86B8:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD86CCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD86CCu) goto L_08AD86CC;
    return;
L_08AD86CC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AD86F0u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AD90BC;
L_08AD86F0:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD8730:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AD8764;
      }
      goto L_08AD8758;
    }
L_08AD8758:
    ctx.gpr[31] = (0x08AD8760u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD8760u) goto L_08AD8760;
    return;
L_08AD8760:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    goto L_08AD8764;
L_08AD8764:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD8790;
      }
      goto L_08AD8770;
    }
L_08AD8770:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (0u | 1u);
        goto L_08AD8794;
    }
    goto L_08AD877C;
L_08AD877C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (2209u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-26392));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08AD8798;
      }
      goto L_08AD8790;
    }
L_08AD8790:
    ctx.gpr[5] = (0u | 1u);
    goto L_08AD8794;
L_08AD8794:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08AD8798;
L_08AD8798:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD88D8;
      }
      goto L_08AD87A0;
    }
L_08AD87A0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD87BC;
      }
      goto L_08AD87A8;
    }
L_08AD87A8:
    ctx.gpr[31] = (0x08AD87B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD87B0u) goto L_08AD87B0;
    return;
L_08AD87B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD87BC;
L_08AD87BC:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD87E4;
      }
      goto L_08AD87C4;
    }
L_08AD87C4:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[6] = (0u | 1u);
        goto L_08AD87E8;
    }
    goto L_08AD87D0;
L_08AD87D0:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[9] = (2209u << 16u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-26392));
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[8];
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_08AD87EC;
      }
      goto L_08AD87E4;
    }
L_08AD87E4:
    ctx.gpr[6] = (0u | 1u);
    goto L_08AD87E8;
L_08AD87E8:
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    goto L_08AD87EC;
L_08AD87EC:
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
        goto L_08AD884C;
    }
    goto L_08AD87F4;
L_08AD87F4:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD881C;
      }
      goto L_08AD87FC;
    }
L_08AD87FC:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD881C;
      }
      goto L_08AD8808;
    }
L_08AD8808:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (2209u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-26384));
    if (ctx.gpr[8] == ctx.gpr[6]) {
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
        goto L_08AD884C;
    }
    goto L_08AD881C;
L_08AD881C:
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[5] = (0u | 1u);
        goto L_08AD8848;
    }
    goto L_08AD8824;
L_08AD8824:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (0u | 1u);
        goto L_08AD8848;
    }
    goto L_08AD8830;
L_08AD8830:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (2209u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-25736));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08AD884C;
      }
      goto L_08AD8844;
    }
L_08AD8844:
    ctx.gpr[5] = (0u | 1u);
    goto L_08AD8848;
L_08AD8848:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08AD884C;
L_08AD884C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD88D8;
      }
      goto L_08AD8854;
    }
L_08AD8854:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3164)));
        goto L_08AD886C;
    }
    goto L_08AD885C;
L_08AD885C:
    ctx.gpr[31] = (0x08AD8864u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD8864u) goto L_08AD8864;
    return;
L_08AD8864:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3164)));
    goto L_08AD886C;
L_08AD886C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD88C8;
      }
      goto L_08AD8874;
    }
L_08AD8874:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD88A0;
      }
      goto L_08AD8880;
    }
L_08AD8880:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD88A0;
      }
      goto L_08AD888C;
    }
L_08AD888C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (2209u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-25060));
    if (ctx.gpr[8] == ctx.gpr[7]) {
    ctx.gpr[6] = (0u | 1u);
        goto L_08AD88CC;
    }
    goto L_08AD88A0;
L_08AD88A0:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
        goto L_08AD88D0;
    }
    goto L_08AD88A8;
L_08AD88A8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
        goto L_08AD88D0;
    }
    goto L_08AD88B4;
L_08AD88B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2209u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-25068));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_08AD88D0;
      }
      goto L_08AD88C8;
    }
L_08AD88C8:
    ctx.gpr[6] = (0u | 1u);
    goto L_08AD88CC;
L_08AD88CC:
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
    goto L_08AD88D0;
L_08AD88D0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8994;
      }
      goto L_08AD88D8;
    }
L_08AD88D8:
    ctx.gpr[31] = (0x08AD88E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 225u, 0x08A55160u>(ctx, &aot_mem) && ctx.pc == 0x08AD88E0u) goto L_08AD88E0;
    return;
L_08AD88E0:
    ctx.gpr[31] = (0x08AD88E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 206u, 0x08A55018u>(ctx, &aot_mem) && ctx.pc == 0x08AD88E8u) goto L_08AD88E8;
    return;
L_08AD88E8:
    ctx.gpr[31] = (0x08AD88F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 204u, 0x08A54FE8u>(ctx, &aot_mem) && ctx.pc == 0x08AD88F0u) goto L_08AD88F0;
    return;
L_08AD88F0:
    ctx.gpr[31] = (0x08AD88F8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08AD88F8u) goto L_08AD88F8;
    return;
L_08AD88F8:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08AD8914u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8914u) goto L_08AD8914;
    return;
L_08AD8914:
    ctx.gpr[31] = (0x08AD891Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AD891Cu) goto L_08AD891C;
    return;
L_08AD891C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AD8934u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8934u) goto L_08AD8934;
    return;
L_08AD8934:
    ctx.gpr[31] = (0x08AD893Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 236u, 0x08A55248u>(ctx, &aot_mem) && ctx.pc == 0x08AD893Cu) goto L_08AD893C;
    return;
L_08AD893C:
    ctx.gpr[4] = (16051u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16153u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.gpr[31] = (0x08AD8958u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AD8958u) goto L_08AD8958;
    return;
L_08AD8958:
    ctx.gpr[31] = (0x08AD8960u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08AD8960u) goto L_08AD8960;
    return;
L_08AD8960:
    ctx.gpr[31] = (0x08AD8968u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 208u, 0x08A55044u>(ctx, &aot_mem) && ctx.pc == 0x08AD8968u) goto L_08AD8968;
    return;
L_08AD8968:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1368)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
    ctx.gpr[7] = (ctx.gpr[17] < static_cast<std::uint32_t>(11) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD8AEC;
      }
      goto L_08AD897C;
    }
L_08AD897C:
    ctx.gpr[17] = (ctx.gpr[17] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[17]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-8136)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD8994:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8B20;
      }
      goto L_08AD899C;
    }
L_08AD899C:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD89ACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 678u, 0x08AD74B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD89ACu) goto L_08AD89AC;
    return;
L_08AD89AC:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
      if (branch_taken) {
          goto L_08AD8AEC;
      }
      goto L_08AD89B8;
    }
L_08AD89B8:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1424)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD89D0;
      }
      goto L_08AD89C4;
    }
L_08AD89C4:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD89EC;
      }
      goto L_08AD89D0;
    }
L_08AD89D0:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD89E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 696u, 0x08AD763Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD89E0u) goto L_08AD89E0;
    return;
L_08AD89E0:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
      if (branch_taken) {
          goto L_08AD8AEC;
      }
      goto L_08AD89EC;
    }
L_08AD89EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8B20;
      }
      goto L_08AD89F4;
    }
L_08AD89F4:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD8A04u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 714u, 0x08AD77C0u>(ctx, &aot_mem) && ctx.pc == 0x08AD8A04u) goto L_08AD8A04;
    return;
L_08AD8A04:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
      if (branch_taken) {
          goto L_08AD8AEC;
      }
      goto L_08AD8A10;
    }
L_08AD8A10:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD8A20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 732u, 0x08AD7920u>(ctx, &aot_mem) && ctx.pc == 0x08AD8A20u) goto L_08AD8A20;
    return;
L_08AD8A20:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
      if (branch_taken) {
          goto L_08AD8AEC;
      }
      goto L_08AD8A2C;
    }
L_08AD8A2C:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD8A3Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 750u, 0x08AD7AACu>(ctx, &aot_mem) && ctx.pc == 0x08AD8A3Cu) goto L_08AD8A3C;
    return;
L_08AD8A3C:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
      if (branch_taken) {
          goto L_08AD8AEC;
      }
      goto L_08AD8A48;
    }
L_08AD8A48:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD8A58u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 768u, 0x08AD7C48u>(ctx, &aot_mem) && ctx.pc == 0x08AD8A58u) goto L_08AD8A58;
    return;
L_08AD8A58:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
      if (branch_taken) {
          goto L_08AD8AEC;
      }
      goto L_08AD8A64;
    }
L_08AD8A64:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD8A74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 786u, 0x08AD7DE4u>(ctx, &aot_mem) && ctx.pc == 0x08AD8A74u) goto L_08AD8A74;
    return;
L_08AD8A74:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
      if (branch_taken) {
          goto L_08AD8AEC;
      }
      goto L_08AD8A80;
    }
L_08AD8A80:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD8A90u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 804u, 0x08AD7F80u>(ctx, &aot_mem) && ctx.pc == 0x08AD8A90u) goto L_08AD8A90;
    return;
L_08AD8A90:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
      if (branch_taken) {
          goto L_08AD8AEC;
      }
      goto L_08AD8A9C;
    }
L_08AD8A9C:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD8AACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD81D4;
L_08AD8AAC:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
      if (branch_taken) {
          goto L_08AD8AEC;
      }
      goto L_08AD8AB8;
    }
L_08AD8AB8:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD8AC8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD8428;
L_08AD8AC8:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
      if (branch_taken) {
          goto L_08AD8AEC;
      }
      goto L_08AD8AD4;
    }
L_08AD8AD4:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD8AE4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD85AC;
L_08AD8AE4:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
    goto L_08AD8AEC;
L_08AD8AEC:
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-8));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1364), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1372)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8B20;
      }
      goto L_08AD8B04;
    }
L_08AD8B04:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1372), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 477u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1368)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1364), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1368), ctx.gpr[4]);
    goto L_08AD8B20;
L_08AD8B20:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD8B38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(1276));
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[9] = (16776u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD8B84u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8B84u) goto L_08AD8B84;
    return;
L_08AD8B84:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AD8BA0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AD8BA0u) goto L_08AD8BA0;
    return;
L_08AD8BA0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD8BBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(1272));
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[9] = (16776u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD8C08u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8C08u) goto L_08AD8C08;
    return;
L_08AD8C08:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AD8C24u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AD8C24u) goto L_08AD8C24;
    return;
L_08AD8C24:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD8C40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(1308));
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[9] = (16776u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD8C8Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8C8Cu) goto L_08AD8C8C;
    return;
L_08AD8C8C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AD8CA8u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AD8CA8u) goto L_08AD8CA8;
    return;
L_08AD8CA8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD8CC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[9] = (16768u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(1312));
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[9] = (16816u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD8D1Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8D1Cu) goto L_08AD8D1C;
    return;
L_08AD8D1C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AD8D38u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AD8D38u) goto L_08AD8D38;
    return;
L_08AD8D38:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD8D58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[9] = (16776u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(1292));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD8DB8u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8DB8u) goto L_08AD8DB8;
    return;
L_08AD8DB8:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AD8DD4u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AD8DD4u) goto L_08AD8DD4;
    return;
L_08AD8DD4:
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[24];
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[26] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(1300));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08AD8E00u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8E00u) goto L_08AD8E00;
    return;
L_08AD8E00:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AD8E1Cu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AD8E1Cu) goto L_08AD8E1C;
    return;
L_08AD8E1C:
    ctx.gpr[4] = (16904u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[26] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(1320));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08AD8E50u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8E50u) goto L_08AD8E50;
    return;
L_08AD8E50:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD8E6Cu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AD8E6Cu) goto L_08AD8E6C;
    return;
L_08AD8E6C:
    ctx.gpr[4] = (16972u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[4] = (16576u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[26] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1280));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08AD8EA0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8EA0u) goto L_08AD8EA0;
    return;
L_08AD8EA0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD8EBCu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AD8EBCu) goto L_08AD8EBC;
    return;
L_08AD8EBC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD8EE4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[9] = (16776u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(1288));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD8F44u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8F44u) goto L_08AD8F44;
    return;
L_08AD8F44:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AD8F60u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AD8F60u) goto L_08AD8F60;
    return;
L_08AD8F60:
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[24];
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[26] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1296));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08AD8F8Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8F8Cu) goto L_08AD8F8C;
    return;
L_08AD8F8C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AD8FA8u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AD8FA8u) goto L_08AD8FA8;
    return;
L_08AD8FA8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD8FD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[9] = (16776u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(1320));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD9030u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9030u) goto L_08AD9030;
    return;
L_08AD9030:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AD904Cu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AD904Cu) goto L_08AD904C;
    return;
L_08AD904C:
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[24];
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[26] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1280));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08AD9078u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9078u) goto L_08AD9078;
    return;
L_08AD9078:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AD9094u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AD9094u) goto L_08AD9094;
    return;
L_08AD9094:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD90BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[9] = (16776u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(1292));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD9118u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9118u) goto L_08AD9118;
    return;
L_08AD9118:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AD9134u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AD9134u) goto L_08AD9134;
    return;
L_08AD9134:
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[24];
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1300));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08AD9154u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9154u) goto L_08AD9154;
    return;
L_08AD9154:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AD9170u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AD9170u) goto L_08AD9170;
    return;
L_08AD9170:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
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
L_08AD9194:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25572)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (16241u << 16u);
      if (branch_taken) {
          goto L_08AD9260;
      }
      goto L_08AD91B0;
    }
L_08AD91B0:
    ctx.gpr[5] = (ctx.gpr[5] | 60293u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AD91F8;
      }
      goto L_08AD91C4;
    }
L_08AD91C4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AD9230;
      }
      goto L_08AD91CC;
    }
L_08AD91CC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD9214;
      }
      goto L_08AD91D4;
    }
L_08AD91D4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08AD924C;
      }
      goto L_08AD91DC;
    }
L_08AD91DC:
    ctx.gpr[4] = (16129u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] | 1573u);
    ctx.gpr[31] = (0x08AD91F0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AD91F0u) goto L_08AD91F0;
    return;
L_08AD91F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9260;
      }
      goto L_08AD91F8;
    }
L_08AD91F8:
    ctx.gpr[4] = (16089u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] | 5767u);
    ctx.gpr[31] = (0x08AD920Cu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AD920Cu) goto L_08AD920C;
    return;
L_08AD920C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9260;
      }
      goto L_08AD9214;
    }
L_08AD9214:
    ctx.gpr[4] = (16081u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] | 6607u);
    ctx.gpr[31] = (0x08AD9228u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AD9228u) goto L_08AD9228;
    return;
L_08AD9228:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9260;
      }
      goto L_08AD9230;
    }
L_08AD9230:
    ctx.gpr[4] = (16101u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] | 38064u);
    ctx.gpr[31] = (0x08AD9244u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AD9244u) goto L_08AD9244;
    return;
L_08AD9244:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9260;
      }
      goto L_08AD924C;
    }
L_08AD924C:
    ctx.gpr[4] = (16076u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[31] = (0x08AD9260u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AD9260u) goto L_08AD9260;
    return;
L_08AD9260:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD926C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[10]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[5]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[9];
    ctx.gpr[18] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AD933C;
      }
      goto L_08AD92E0;
    }
L_08AD92E0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1424)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9314;
      }
      goto L_08AD92EC;
    }
L_08AD92EC:
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[5] = (0u | 174u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD9304u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9304u) goto L_08AD9304;
    return;
L_08AD9304:
    ctx.gpr[31] = (0x08AD930Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AD930Cu) goto L_08AD930C;
    return;
L_08AD930C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD935C;
      }
      goto L_08AD9314;
    }
L_08AD9314:
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
    ctx.gpr[5] = (0u | 174u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD932Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD932Cu) goto L_08AD932C;
    return;
L_08AD932C:
    ctx.gpr[31] = (0x08AD9334u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AD9334u) goto L_08AD9334;
    return;
L_08AD9334:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD935C;
      }
      goto L_08AD933C;
    }
L_08AD933C:
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(92));
    ctx.gpr[5] = (0u | 253u);
    ctx.gpr[6] = (0u | 179u);
    ctx.gpr[31] = (0x08AD9354u);
    ctx.gpr[7] = (0u | 54u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9354u) goto L_08AD9354;
    return;
L_08AD9354:
    ctx.gpr[31] = (0x08AD935Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AD935Cu) goto L_08AD935C;
    return;
L_08AD935C:
    ctx.gpr[31] = (0x08AD9364u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9364u) goto L_08AD9364;
    return;
L_08AD9364:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AD937Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD937Cu) goto L_08AD937C;
    return;
L_08AD937C:
    ctx.gpr[31] = (0x08AD9384u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 236u, 0x08A55248u>(ctx, &aot_mem) && ctx.pc == 0x08AD9384u) goto L_08AD9384;
    return;
L_08AD9384:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[16]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[14];
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[14];
      if (branch_taken) {
          goto L_08AD93D0;
      }
      goto L_08AD93A8;
    }
L_08AD93A8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AD93B4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD93B4u) goto L_08AD93B4;
    return;
L_08AD93B4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD93CC;
      }
      goto L_08AD93C0;
    }
L_08AD93C0:
    ctx.gpr[31] = (0x08AD93C8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD93C8u) goto L_08AD93C8;
    return;
L_08AD93C8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AD93CC;
L_08AD93CC:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    goto L_08AD93D0;
L_08AD93D0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD93DCu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD93DCu) goto L_08AD93DC;
    return;
L_08AD93DC:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08AD93F0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD93F0u) goto L_08AD93F0;
    return;
L_08AD93F0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD9428;
      }
      goto L_08AD93FC;
    }
L_08AD93FC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AD9408u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD9408u) goto L_08AD9408;
    return;
L_08AD9408:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9420;
      }
      goto L_08AD9414;
    }
L_08AD9414:
    ctx.gpr[31] = (0x08AD941Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD941Cu) goto L_08AD941C;
    return;
L_08AD941C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AD9420;
L_08AD9420:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD9428;
L_08AD9428:
    ctx.gpr[31] = (0x08AD9430u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD9430u) goto L_08AD9430;
    return;
L_08AD9430:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD943Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AD943Cu) goto L_08AD943C;
    return;
L_08AD943C:
    ctx.gpr[4] = (16704u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[0] = ctx.fpr[0] + ctx.fpr[12];
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD946C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-6032), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD9490u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 104u, 0x088647A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD9490u) goto L_08AD9490;
    return;
L_08AD9490:
    ctx.gpr[31] = (0x08AD9498u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD94AC;
L_08AD9498:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(0u));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD94AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25580)));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[16] = (2269u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(-25616)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-7915));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-5936));
    ctx.gpr[6] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AD94FC;
      }
      goto L_08AD94F4;
    }
L_08AD94F4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(23708), static_cast<std::uint8_t>(ctx.gpr[18]));
      if (branch_taken) {
          goto L_08AD9500;
      }
      goto L_08AD94FC;
    }
L_08AD94FC:
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(23708), static_cast<std::uint8_t>(0u));
    goto L_08AD9500;
L_08AD9500:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25617)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AD9510;
      }
      goto L_08AD950C;
    }
L_08AD950C:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25617), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AD9510;
L_08AD9510:
    ctx.gpr[31] = (0x08AD9518u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 94u, 0x088646F8u>(ctx, &aot_mem) && ctx.pc == 0x08AD9518u) goto L_08AD9518;
    return;
L_08AD9518:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4640));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(308), static_cast<std::uint8_t>(ctx.gpr[18]));
    ctx.gpr[31] = (0x08AD952Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 649u, 0x08AD7240u>(ctx, &aot_mem) && ctx.pc == 0x08AD952Cu) goto L_08AD952C;
    return;
L_08AD952C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD9538u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD9B50;
L_08AD9538:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD9544u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 114u, 0x08864830u>(ctx, &aot_mem) && ctx.pc == 0x08AD9544u) goto L_08AD9544;
    return;
L_08AD9544:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD9550u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 118u, 0x08864868u>(ctx, &aot_mem) && ctx.pc == 0x08AD9550u) goto L_08AD9550;
    return;
L_08AD9550:
    ctx.gpr[18] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    goto L_08AD9558;
L_08AD9558:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD9558;
      }
      goto L_08AD956C;
    }
L_08AD956C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-7956)));
    ctx.gpr[31] = (0x08AD957Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 149u, 0x08864AB0u>(ctx, &aot_mem) && ctx.pc == 0x08AD957Cu) goto L_08AD957C;
    return;
L_08AD957C:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(27644)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AD95A0;
      }
      goto L_08AD958C;
    }
L_08AD958C:
    ctx.gpr[31] = (0x08AD9594u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0016_entry, 16u, 320u, 0x088456DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9594u) goto L_08AD9594;
    return;
L_08AD9594:
    ctx.gpr[4] = (2229u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(25522), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AD95A0;
L_08AD95A0:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1604), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(13152));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(7128), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(7136), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(7132), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(7168), ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25632), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2228u << 16u);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-24712), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (2228u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-24710), static_cast<std::uint8_t>(0u));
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
L_08AD95F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1132), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(-25646), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(25522)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD962C;
      }
      goto L_08AD961C;
    }
L_08AD961C:
    ctx.gpr[31] = (0x08AD9624u);
    ctx.gpr[5] = (0u | 11u);
    goto L_08AD9D44;
L_08AD9624:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9634;
      }
      goto L_08AD962C;
    }
L_08AD962C:
    ctx.gpr[31] = (0x08AD9634u);
    ctx.gpr[5] = (0u | 12u);
    goto L_08AD9D44;
L_08AD9634:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9640:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD9654u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25659), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0043_entry, 43u, 172u, 0x088B0F08u>(ctx, &aot_mem) && ctx.pc == 0x08AD9654u) goto L_08AD9654;
    return;
L_08AD9654:
    ctx.gpr[31] = (0x08AD965Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0043_entry, 43u, 508u, 0x088B2404u>(ctx, &aot_mem) && ctx.pc == 0x08AD965Cu) goto L_08AD965C;
    return;
L_08AD965C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9668:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (2233u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD967Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10576));
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 911u, 0x08A9B36Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD967Cu) goto L_08AD967C;
    return;
L_08AD967C:
    ctx.gpr[31] = (0x08AD9684u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0043_entry, 43u, 304u, 0x088B161Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD9684u) goto L_08AD9684;
    return;
L_08AD9684:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9690:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD96A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0043_entry, 43u, 306u, 0x088B1654u>(ctx, &aot_mem) && ctx.pc == 0x08AD96A0u) goto L_08AD96A0;
    return;
L_08AD96A0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD96AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(321)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9700;
      }
      goto L_08AD96C0;
    }
L_08AD96C0:
    ctx.gpr[31] = (0x08AD96C8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD96C8u) goto L_08AD96C8;
    return;
L_08AD96C8:
    ctx.gpr[31] = (0x08AD96D0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 170u, 0x08A986ECu>(ctx, &aot_mem) && ctx.pc == 0x08AD96D0u) goto L_08AD96D0;
    return;
L_08AD96D0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD96F0;
      }
      goto L_08AD96D8;
    }
L_08AD96D8:
    ctx.gpr[31] = (0x08AD96E0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD96E0u) goto L_08AD96E0;
    return;
L_08AD96E0:
    ctx.gpr[31] = (0x08AD96E8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 683u, 0x08A96E28u>(ctx, &aot_mem) && ctx.pc == 0x08AD96E8u) goto L_08AD96E8;
    return;
L_08AD96E8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD96F8;
      }
      goto L_08AD96F0;
    }
L_08AD96F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD9704;
      }
      goto L_08AD96F8;
    }
L_08AD96F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD9704;
      }
      goto L_08AD9700;
    }
L_08AD9700:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD9704;
L_08AD9704:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9710:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(321)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9764;
      }
      goto L_08AD9724;
    }
L_08AD9724:
    ctx.gpr[31] = (0x08AD972Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD972Cu) goto L_08AD972C;
    return;
L_08AD972C:
    ctx.gpr[31] = (0x08AD9734u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 177u, 0x08A98744u>(ctx, &aot_mem) && ctx.pc == 0x08AD9734u) goto L_08AD9734;
    return;
L_08AD9734:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9754;
      }
      goto L_08AD973C;
    }
L_08AD973C:
    ctx.gpr[31] = (0x08AD9744u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD9744u) goto L_08AD9744;
    return;
L_08AD9744:
    ctx.gpr[31] = (0x08AD974Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 693u, 0x08A96E84u>(ctx, &aot_mem) && ctx.pc == 0x08AD974Cu) goto L_08AD974C;
    return;
L_08AD974C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD975C;
      }
      goto L_08AD9754;
    }
L_08AD9754:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD9768;
      }
      goto L_08AD975C;
    }
L_08AD975C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD9768;
      }
      goto L_08AD9764;
    }
L_08AD9764:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD9768;
L_08AD9768:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9774:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(321)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD9848;
      }
      goto L_08AD978C;
    }
L_08AD978C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1156)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9808;
      }
      goto L_08AD9798;
    }
L_08AD9798:
    ctx.gpr[31] = (0x08AD97A0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD97A0u) goto L_08AD97A0;
    return;
L_08AD97A0:
    ctx.gpr[31] = (0x08AD97A8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 184u, 0x08A9879Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD97A8u) goto L_08AD97A8;
    return;
L_08AD97A8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9800;
      }
      goto L_08AD97B0;
    }
L_08AD97B0:
    ctx.gpr[31] = (0x08AD97B8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD97B8u) goto L_08AD97B8;
    return;
L_08AD97B8:
    ctx.gpr[31] = (0x08AD97C0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 703u, 0x08A96EE0u>(ctx, &aot_mem) && ctx.pc == 0x08AD97C0u) goto L_08AD97C0;
    return;
L_08AD97C0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9800;
      }
      goto L_08AD97C8;
    }
L_08AD97C8:
    ctx.gpr[31] = (0x08AD97D0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD97D0u) goto L_08AD97D0;
    return;
L_08AD97D0:
    ctx.gpr[31] = (0x08AD97D8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 191u, 0x08A987F4u>(ctx, &aot_mem) && ctx.pc == 0x08AD97D8u) goto L_08AD97D8;
    return;
L_08AD97D8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9800;
      }
      goto L_08AD97E0;
    }
L_08AD97E0:
    ctx.gpr[31] = (0x08AD97E8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD97E8u) goto L_08AD97E8;
    return;
L_08AD97E8:
    ctx.gpr[31] = (0x08AD97F0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 723u, 0x08A96F98u>(ctx, &aot_mem) && ctx.pc == 0x08AD97F0u) goto L_08AD97F0;
    return;
L_08AD97F0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9800;
      }
      goto L_08AD97F8;
    }
L_08AD97F8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1156), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AD9808;
      }
      goto L_08AD9800;
    }
L_08AD9800:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD984C;
      }
      goto L_08AD9808;
    }
L_08AD9808:
    ctx.gpr[31] = (0x08AD9810u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD9810u) goto L_08AD9810;
    return;
L_08AD9810:
    ctx.gpr[31] = (0x08AD9818u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 184u, 0x08A9879Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD9818u) goto L_08AD9818;
    return;
L_08AD9818:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9838;
      }
      goto L_08AD9820;
    }
L_08AD9820:
    ctx.gpr[31] = (0x08AD9828u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD9828u) goto L_08AD9828;
    return;
L_08AD9828:
    ctx.gpr[31] = (0x08AD9830u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 703u, 0x08A96EE0u>(ctx, &aot_mem) && ctx.pc == 0x08AD9830u) goto L_08AD9830;
    return;
L_08AD9830:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9840;
      }
      goto L_08AD9838;
    }
L_08AD9838:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD984C;
      }
      goto L_08AD9840;
    }
L_08AD9840:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD984C;
      }
      goto L_08AD9848;
    }
L_08AD9848:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD984C;
L_08AD984C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD985C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(321)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD9930;
      }
      goto L_08AD9874;
    }
L_08AD9874:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1156)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD98F0;
      }
      goto L_08AD9880;
    }
L_08AD9880:
    ctx.gpr[31] = (0x08AD9888u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD9888u) goto L_08AD9888;
    return;
L_08AD9888:
    ctx.gpr[31] = (0x08AD9890u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 191u, 0x08A987F4u>(ctx, &aot_mem) && ctx.pc == 0x08AD9890u) goto L_08AD9890;
    return;
L_08AD9890:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD98E8;
      }
      goto L_08AD9898;
    }
L_08AD9898:
    ctx.gpr[31] = (0x08AD98A0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD98A0u) goto L_08AD98A0;
    return;
L_08AD98A0:
    ctx.gpr[31] = (0x08AD98A8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 723u, 0x08A96F98u>(ctx, &aot_mem) && ctx.pc == 0x08AD98A8u) goto L_08AD98A8;
    return;
L_08AD98A8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD98E8;
      }
      goto L_08AD98B0;
    }
L_08AD98B0:
    ctx.gpr[31] = (0x08AD98B8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD98B8u) goto L_08AD98B8;
    return;
L_08AD98B8:
    ctx.gpr[31] = (0x08AD98C0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 184u, 0x08A9879Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD98C0u) goto L_08AD98C0;
    return;
L_08AD98C0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD98E8;
      }
      goto L_08AD98C8;
    }
L_08AD98C8:
    ctx.gpr[31] = (0x08AD98D0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD98D0u) goto L_08AD98D0;
    return;
L_08AD98D0:
    ctx.gpr[31] = (0x08AD98D8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 703u, 0x08A96EE0u>(ctx, &aot_mem) && ctx.pc == 0x08AD98D8u) goto L_08AD98D8;
    return;
L_08AD98D8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD98E8;
      }
      goto L_08AD98E0;
    }
L_08AD98E0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1156), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AD98F0;
      }
      goto L_08AD98E8;
    }
L_08AD98E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD9934;
      }
      goto L_08AD98F0;
    }
L_08AD98F0:
    ctx.gpr[31] = (0x08AD98F8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD98F8u) goto L_08AD98F8;
    return;
L_08AD98F8:
    ctx.gpr[31] = (0x08AD9900u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 191u, 0x08A987F4u>(ctx, &aot_mem) && ctx.pc == 0x08AD9900u) goto L_08AD9900;
    return;
L_08AD9900:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9920;
      }
      goto L_08AD9908;
    }
L_08AD9908:
    ctx.gpr[31] = (0x08AD9910u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD9910u) goto L_08AD9910;
    return;
L_08AD9910:
    ctx.gpr[31] = (0x08AD9918u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 723u, 0x08A96F98u>(ctx, &aot_mem) && ctx.pc == 0x08AD9918u) goto L_08AD9918;
    return;
L_08AD9918:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9928;
      }
      goto L_08AD9920;
    }
L_08AD9920:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD9934;
      }
      goto L_08AD9928;
    }
L_08AD9928:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD9934;
      }
      goto L_08AD9930;
    }
L_08AD9930:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD9934;
L_08AD9934:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9944:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1412)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD995C;
      }
      goto L_08AD9954;
    }
L_08AD9954:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9960;
      }
      goto L_08AD995C;
    }
L_08AD995C:
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
    goto L_08AD9960;
L_08AD9960:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9968:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1157), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1164)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD9B30;
      }
      goto L_08AD9994;
    }
L_08AD9994:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26272));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(297)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9B30;
      }
      goto L_08AD99A8;
    }
L_08AD99A8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08AD99C8u);
    ctx.gpr[10] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 266u, 0x089C11D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD99C8u) goto L_08AD99C8;
    return;
L_08AD99C8:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08AD99D4u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 333u, 0x089C16A4u>(ctx, &aot_mem) && ctx.pc == 0x08AD99D4u) goto L_08AD99D4;
    return;
L_08AD99D4:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(321), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-50));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1412), 0u);
    ctx.gpr[4] = (0u | 999u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (17174u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1388), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17264u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1136), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (17110u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1144), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1373), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1374), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AD9A30u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1376), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 540u, 0x08A96588u>(ctx, &aot_mem) && ctx.pc == 0x08AD9A30u) goto L_08AD9A30;
    return;
L_08AD9A30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 11u);
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-9999));
    ctx.gpr[20] = (2230u << 16u);
    ctx.gpr[18] = (2230u << 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[17] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AD9A7C;
      }
      goto L_08AD9A4C;
    }
L_08AD9A4C:
    ctx.gpr[5] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 12u);
      if (branch_taken) {
          goto L_08AD9A7C;
      }
      goto L_08AD9A58;
    }
L_08AD9A58:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD9A7C;
      }
      goto L_08AD9A60;
    }
L_08AD9A60:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9A7C;
      }
      goto L_08AD9A6C;
    }
L_08AD9A6C:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[31] = (0x08AD9A7Cu);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 525u, 0x08A964D4u>(ctx, &aot_mem) && ctx.pc == 0x08AD9A7Cu) goto L_08AD9A7C;
    return;
L_08AD9A7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-25596)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AD9A94;
      }
      goto L_08AD9A88;
    }
L_08AD9A88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-25592)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AD9AAC;
      }
      goto L_08AD9A94;
    }
L_08AD9A94:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25588)));
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-25596), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25584)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(-25592), ctx.gpr[4]);
    goto L_08AD9AAC;
L_08AD9AAC:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9AC4;
      }
      goto L_08AD9ABC;
    }
L_08AD9ABC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AD9AC4;
L_08AD9AC4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1420), 0u);
    ctx.gpr[31] = (0x08AD9AD0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADAADC;
L_08AD9AD0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08AD9ADCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 189u, 0x08864D5Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD9ADCu) goto L_08AD9ADC;
    return;
L_08AD9ADC:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(-25599), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-25599))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AD9AF4;
      }
      goto L_08AD9AEC;
    }
L_08AD9AEC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9B10;
      }
      goto L_08AD9AF4;
    }
L_08AD9AF4:
    ctx.gpr[31] = (0x08AD9AFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 302u, 0x0894DB08u>(ctx, &aot_mem) && ctx.pc == 0x08AD9AFCu) goto L_08AD9AFC;
    return;
L_08AD9AFC:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[5] = (0u | 10u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(-25599), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AD9B10;
L_08AD9B10:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9452));
    ctx.gpr[31] = (0x08AD9B20u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 189u, 0x088B9044u>(ctx, &aot_mem) && ctx.pc == 0x08AD9B20u) goto L_08AD9B20;
    return;
L_08AD9B20:
    ctx.gpr[31] = (0x08AD9B28u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 189u, 0x088B9044u>(ctx, &aot_mem) && ctx.pc == 0x08AD9B28u) goto L_08AD9B28;
    return;
L_08AD9B28:
    ctx.gpr[31] = (0x08AD9B30u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 183u, 0x08AE4F8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD9B30u) goto L_08AD9B30;
    return;
L_08AD9B30:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9B50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1164)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD9C9C;
      }
      goto L_08AD9B7C;
    }
L_08AD9B7C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD9B88u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-8608));
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 559u, 0x08AD6A34u>(ctx, &aot_mem) && ctx.pc == 0x08AD9B88u) goto L_08AD9B88;
    return;
L_08AD9B88:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9BC4;
      }
      goto L_08AD9B90;
    }
L_08AD9B90:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD9B9Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-8576));
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 559u, 0x08AD6A34u>(ctx, &aot_mem) && ctx.pc == 0x08AD9B9Cu) goto L_08AD9B9C;
    return;
L_08AD9B9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1168)));
    ctx.gpr[31] = (0x08AD9BA8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 376u, 0x0894E268u>(ctx, &aot_mem) && ctx.pc == 0x08AD9BA8u) goto L_08AD9BA8;
    return;
L_08AD9BA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1168)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26576));
    ctx.gpr[31] = (0x08AD9BC0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 741u, 0x08AA372Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD9BC0u) goto L_08AD9BC0;
    return;
L_08AD9BC0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1168), 0u);
    goto L_08AD9BC4;
L_08AD9BC4:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD9BD0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-8544));
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 586u, 0x0892FA2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD9BD0u) goto L_08AD9BD0;
    return;
L_08AD9BD0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    goto L_08AD9BDC;
L_08AD9BDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1168)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9BF0;
      }
      goto L_08AD9BE8;
    }
L_08AD9BE8:
    ctx.gpr[31] = (0x08AD9BF0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 376u, 0x0894E268u>(ctx, &aot_mem) && ctx.pc == 0x08AD9BF0u) goto L_08AD9BF0;
    return;
L_08AD9BF0:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(1168), 0u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1160), 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < 39 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD9BDC;
      }
      goto L_08AD9C08;
    }
L_08AD9C08:
    ctx.gpr[31] = (0x08AD9C10u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 661u, 0x0892FF24u>(ctx, &aot_mem) && ctx.pc == 0x08AD9C10u) goto L_08AD9C10;
    return;
L_08AD9C10:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AD9C20u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 608u, 0x0892FB3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD9C20u) goto L_08AD9C20;
    return;
L_08AD9C20:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD9C2Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-8532));
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 586u, 0x0892FA2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD9C2Cu) goto L_08AD9C2C;
    return;
L_08AD9C2C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD9C60;
      }
      goto L_08AD9C3C;
    }
L_08AD9C3C:
    ctx.gpr[31] = (0x08AD9C44u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 665u, 0x0892FF6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD9C44u) goto L_08AD9C44;
    return;
L_08AD9C44:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AD9C60;
      }
      goto L_08AD9C4C;
    }
L_08AD9C4C:
    ctx.gpr[31] = (0x08AD9C54u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 661u, 0x0892FF24u>(ctx, &aot_mem) && ctx.pc == 0x08AD9C54u) goto L_08AD9C54;
    return;
L_08AD9C54:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD9C60u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 616u, 0x0892FBD0u>(ctx, &aot_mem) && ctx.pc == 0x08AD9C60u) goto L_08AD9C60;
    return;
L_08AD9C60:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9C98;
      }
      goto L_08AD9C68;
    }
L_08AD9C68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD9C84;
      }
      goto L_08AD9C78;
    }
L_08AD9C78:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD9C84u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08AD9D44;
L_08AD9C84:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1388), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2233u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(312), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AD9C98u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8656));
    if (rt.invoke_chained_direct<&recomp_unit_0014_entry, 14u, 117u, 0x0883C8A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD9C98u) goto L_08AD9C98;
    return;
L_08AD9C98:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1164), static_cast<std::uint8_t>(0u));
    goto L_08AD9C9C;
L_08AD9C9C:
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
L_08AD9CBC:
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[4] = (0u | 640u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[4] = (17440u << 16u);
      if (branch_taken) {
          goto L_08AD9CD8;
      }
      goto L_08AD9CD0;
    }
L_08AD9CD0:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AD9CF8;
      }
      goto L_08AD9CD8;
    }
L_08AD9CD8:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[0] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27212)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
      if (branch_taken) {
          goto L_08AD9CF8;
      }
      goto L_08AD9CF8;
    }
L_08AD9CF8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9D00:
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[4] = (0u | 448u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[4] = (17376u << 16u);
      if (branch_taken) {
          goto L_08AD9D1C;
      }
      goto L_08AD9D14;
    }
L_08AD9D14:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AD9D3C;
      }
      goto L_08AD9D1C;
    }
L_08AD9D1C:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[0] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27216)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
      if (branch_taken) {
          goto L_08AD9D3C;
      }
      goto L_08AD9D3C;
    }
L_08AD9D3C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9D44:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1380)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (0u | 12u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[18];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AD9D84;
      }
      goto L_08AD9D6C;
    }
L_08AD9D6C:
    ctx.gpr[4] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD9D84;
      }
      goto L_08AD9D78;
    }
L_08AD9D78:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25645), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AD9D84;
L_08AD9D84:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD9D94u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1396), ctx.gpr[5]);
    goto L_08ADAADC;
L_08AD9D94:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1380), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1384), 0u);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27516)));
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[18];
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1408), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD9DB8;
      }
      goto L_08AD9DAC;
    }
L_08AD9DAC:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25659), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AD9DB8;
L_08AD9DB8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1412), 0u);
    ctx.gpr[31] = (0x08AD9DC4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ADA054;
L_08AD9DC4:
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
L_08AD9DDC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(300), 0u);
    ctx.gpr[5] = (0u | 300u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1360), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9DEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD9E20u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 221u, 0x08A55100u>(ctx, &aot_mem) && ctx.pc == 0x08AD9E20u) goto L_08AD9E20;
    return;
L_08AD9E20:
    ctx.gpr[31] = (0x08AD9E28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 225u, 0x08A55160u>(ctx, &aot_mem) && ctx.pc == 0x08AD9E28u) goto L_08AD9E28;
    return;
L_08AD9E28:
    ctx.gpr[31] = (0x08AD9E30u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 203u, 0x08A54FCCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9E30u) goto L_08AD9E30;
    return;
L_08AD9E30:
    ctx.gpr[31] = (0x08AD9E38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 223u, 0x08A5513Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD9E38u) goto L_08AD9E38;
    return;
L_08AD9E38:
    ctx.gpr[31] = (0x08AD9E40u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08AD9E40u) goto L_08AD9E40;
    return;
L_08AD9E40:
    ctx.gpr[4] = (17367u << 16u);
    ctx.gpr[31] = (0x08AD9E4Cu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 219u, 0x08A550DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9E4Cu) goto L_08AD9E4C;
    return;
L_08AD9E4C:
    ctx.gpr[31] = (0x08AD9E54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 205u, 0x08A54FFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9E54u) goto L_08AD9E54;
    return;
L_08AD9E54:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD9E64u);
    ctx.gpr[5] = (0u | 255u);
    goto L_08AD9944;
L_08AD9E64:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[31] = (0x08AD9E7Cu);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9E7Cu) goto L_08AD9E7C;
    return;
L_08AD9E7C:
    ctx.gpr[31] = (0x08AD9E84u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AD9E84u) goto L_08AD9E84;
    return;
L_08AD9E84:
    ctx.gpr[31] = (0x08AD9E8Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9E8Cu) goto L_08AD9E8C;
    return;
L_08AD9E8C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD9E98u);
    ctx.gpr[5] = (0u | 255u);
    goto L_08AD9944;
L_08AD9E98:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD9EB0u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9EB0u) goto L_08AD9EB0;
    return;
L_08AD9EB0:
    ctx.gpr[31] = (0x08AD9EB8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 233u, 0x08A551DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9EB8u) goto L_08AD9EB8;
    return;
L_08AD9EB8:
    ctx.gpr[4] = (16058u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 34854u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16202u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49283u);
    ctx.gpr[31] = (0x08AD9ED4u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AD9ED4u) goto L_08AD9ED4;
    return;
L_08AD9ED4:
    ctx.gpr[5] = (17312u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD9EE8u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_08AD9CBC;
L_08AD9EE8:
    ctx.gpr[5] = (17159u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD9EFCu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_08AD9D00;
L_08AD9EFC:
    ctx.gpr[17] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08AD9F38;
      }
      goto L_08AD9F0C;
    }
L_08AD9F0C:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AD9F18u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD9F18u) goto L_08AD9F18;
    return;
L_08AD9F18:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9F30;
      }
      goto L_08AD9F24;
    }
L_08AD9F24:
    ctx.gpr[31] = (0x08AD9F2Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9F2Cu) goto L_08AD9F2C;
    return;
L_08AD9F2C:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_08AD9F30;
L_08AD9F30:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24636), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_08AD9F38;
L_08AD9F38:
    ctx.gpr[31] = (0x08AD9F40u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD9F40u) goto L_08AD9F40;
    return;
L_08AD9F40:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD9F50u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 637u, 0x08A57550u>(ctx, &aot_mem) && ctx.pc == 0x08AD9F50u) goto L_08AD9F50;
    return;
L_08AD9F50:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9FA8;
      }
      goto L_08AD9F60;
    }
L_08AD9F60:
    ctx.gpr[5] = (17216u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD9F70u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_08AD9D00;
L_08AD9F70:
    ctx.gpr[5] = (16640u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD9F84u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_08AD9D00;
L_08AD9F84:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
      if (branch_taken) {
          goto L_08AD9FC8;
      }
      goto L_08AD9FA8;
    }
L_08AD9FA8:
    ctx.gpr[5] = (17206u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD9FB8u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_08AD9D00;
L_08AD9FB8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
    goto L_08AD9FC8;
L_08AD9FC8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD9FD4u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_08AD9CBC;
L_08AD9FD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08ADA00C;
      }
      goto L_08AD9FE0;
    }
L_08AD9FE0:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AD9FECu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD9FECu) goto L_08AD9FEC;
    return;
L_08AD9FEC:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA004;
      }
      goto L_08AD9FF8;
    }
L_08AD9FF8:
    ctx.gpr[31] = (0x08ADA000u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADA000u) goto L_08ADA000;
    return;
L_08ADA000:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_08ADA004;
L_08ADA004:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24636), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08ADA00C;
L_08ADA00C:
    ctx.gpr[31] = (0x08ADA014u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08ADA014u) goto L_08ADA014;
    return;
L_08ADA014:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08ADA028u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08ADA028u) goto L_08ADA028;
    return;
L_08ADA028:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA054:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1412), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADA070u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1388), static_cast<std::uint8_t>(0u));
    goto L_08ADAADC;
L_08ADA070:
    ctx.gpr[31] = (0x08ADA078u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD9DDC;
L_08ADA078:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADA0C4;
      }
      goto L_08ADA088;
    }
L_08ADA088:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(311)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA0C4;
      }
      goto L_08ADA094;
    }
L_08ADA094:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(306)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA0C4;
      }
      goto L_08ADA0A0;
    }
L_08ADA0A0:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(-25616)));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25617)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08ADA0BC;
      }
      goto L_08ADA0B8;
    }
L_08ADA0B8:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25617), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08ADA0BC;
L_08ADA0BC:
    ctx.gpr[31] = (0x08ADA0C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADA6A4;
L_08ADA0C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1396), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA0DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(39) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA388;
      }
      goto L_08ADA140;
    }
L_08ADA140:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-8088)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA158:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(-25620)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[31] = (0x08ADA170u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25620), static_cast<std::uint8_t>(ctx.gpr[6]));
    goto L_08ADAAD4;
L_08ADA170:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA388;
      }
      goto L_08ADA178;
    }
L_08ADA178:
    ctx.gpr[18] = (2230u << 16u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20712)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA194;
      }
      goto L_08ADA188;
    }
L_08ADA188:
    ctx.gpr[31] = (0x08ADA190u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 708u, 0x08AFB080u>(ctx, &aot_mem) && ctx.pc == 0x08ADA190u) goto L_08ADA190;
    return;
L_08ADA190:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20712)));
    goto L_08ADA194;
L_08ADA194:
    ctx.gpr[31] = (0x08ADA19Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 157u, 0x08838A28u>(ctx, &aot_mem) && ctx.pc == 0x08ADA19Cu) goto L_08ADA19C;
    return;
L_08ADA19C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA274;
      }
      goto L_08ADA1A4;
    }
L_08ADA1A4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20712)));
    ctx.gpr[16] = (2230u << 16u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-7915));
      if (branch_taken) {
          goto L_08ADA1C0;
      }
      goto L_08ADA1B4;
    }
L_08ADA1B4:
    ctx.gpr[31] = (0x08ADA1BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 708u, 0x08AFB080u>(ctx, &aot_mem) && ctx.pc == 0x08ADA1BCu) goto L_08ADA1BC;
    return;
L_08ADA1BC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20712)));
    goto L_08ADA1C0;
L_08ADA1C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20712)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA1D4;
      }
      goto L_08ADA1CC;
    }
L_08ADA1CC:
    ctx.gpr[31] = (0x08ADA1D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 708u, 0x08AFB080u>(ctx, &aot_mem) && ctx.pc == 0x08ADA1D4u) goto L_08ADA1D4;
    return;
L_08ADA1D4:
    ctx.gpr[31] = (0x08ADA1DCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20712)));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 39u, 0x08838234u>(ctx, &aot_mem) && ctx.pc == 0x08ADA1DCu) goto L_08ADA1DC;
    return;
L_08ADA1DC:
    ctx.gpr[5] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[31] = (0x08ADA1ECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 38u, 0x0883822Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADA1ECu) goto L_08ADA1EC;
    return;
L_08ADA1EC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20712)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA204;
      }
      goto L_08ADA1F8;
    }
L_08ADA1F8:
    ctx.gpr[31] = (0x08ADA200u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 708u, 0x08AFB080u>(ctx, &aot_mem) && ctx.pc == 0x08ADA200u) goto L_08ADA200;
    return;
L_08ADA200:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20712)));
    goto L_08ADA204;
L_08ADA204:
    ctx.gpr[31] = (0x08ADA20Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 39u, 0x08838234u>(ctx, &aot_mem) && ctx.pc == 0x08ADA20Cu) goto L_08ADA20C;
    return;
L_08ADA20C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA244;
      }
      goto L_08ADA214;
    }
L_08ADA214:
    ctx.gpr[31] = (0x08ADA21Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0046_entry, 46u, 83u, 0x088BC4A8u>(ctx, &aot_mem) && ctx.pc == 0x08ADA21Cu) goto L_08ADA21C;
    return;
L_08ADA21C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADA228u);
    ctx.gpr[5] = (0u | 65u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 191u, 0x08864D7Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADA228u) goto L_08ADA228;
    return;
L_08ADA228:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 65u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ADA23Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 145u, 0x08864A64u>(ctx, &aot_mem) && ctx.pc == 0x08ADA23Cu) goto L_08ADA23C;
    return;
L_08ADA23C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA274;
      }
      goto L_08ADA244;
    }
L_08ADA244:
    ctx.gpr[31] = (0x08ADA24Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0046_entry, 46u, 83u, 0x088BC4A8u>(ctx, &aot_mem) && ctx.pc == 0x08ADA24Cu) goto L_08ADA24C;
    return;
L_08ADA24C:
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-25599))))));
    ctx.gpr[31] = (0x08ADA25Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 191u, 0x08864D7Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADA25Cu) goto L_08ADA25C;
    return;
L_08ADA25C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-25599))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ADA274u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 145u, 0x08864A64u>(ctx, &aot_mem) && ctx.pc == 0x08ADA274u) goto L_08ADA274;
    return;
L_08ADA274:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA388;
      }
      goto L_08ADA27C;
    }
L_08ADA27C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25619)));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25619), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08ADA388;
      }
      goto L_08ADA290;
    }
L_08ADA290:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(-25618)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[31] = (0x08ADA2A8u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25618), static_cast<std::uint8_t>(ctx.gpr[6]));
    goto L_08ADAAD4;
L_08ADA2A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA388;
      }
      goto L_08ADA2B0;
    }
L_08ADA2B0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25654)));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25654), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08ADA388;
      }
      goto L_08ADA2C4;
    }
L_08ADA2C4:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25655)));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25655), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25655)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA30C;
      }
      goto L_08ADA2E0;
    }
L_08ADA2E0:
    ctx.gpr[31] = (0x08ADA2E8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADA2E8u) goto L_08ADA2E8;
    return;
L_08ADA2E8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 300u);
    ctx.gpr[31] = (0x08ADA2F8u);
    ctx.gpr[6] = (0u | 150u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 656u, 0x08A96CF8u>(ctx, &aot_mem) && ctx.pc == 0x08ADA2F8u) goto L_08ADA2F8;
    return;
L_08ADA2F8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27516)));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(500));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-29028), ctx.gpr[4]);
    goto L_08ADA30C;
L_08ADA30C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA388;
      }
      goto L_08ADA314;
    }
L_08ADA314:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(25523)));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(25523), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08ADA388;
      }
      goto L_08ADA328;
    }
L_08ADA328:
    ctx.gpr[17] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(25524)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(25524), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08ADA348u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADA348u) goto L_08ADA348;
    return;
L_08ADA348:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(130)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(25524)));
    ctx.gpr[4] = (ctx.gpr[4] & 65534u);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08ADA368u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADA368u) goto L_08ADA368;
    return;
L_08ADA368:
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(130), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1156), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ADA388;
      }
      goto L_08ADA378;
    }
L_08ADA378:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25648)));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25648), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08ADA388;
L_08ADA388:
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
L_08ADA3A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[7] = (ctx.gpr[4] << 5u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] << 3u);
    ctx.gpr[8] = (ctx.gpr[6] << 4u);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 14 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 15 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ADA420;
      }
      goto L_08ADA3F8;
    }
L_08ADA3F8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 13 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA4F4;
      }
      goto L_08ADA404;
    }
L_08ADA404:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-25624)));
    ctx.gpr[4] = (0u | 128u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADA448;
      }
      goto L_08ADA418;
    }
L_08ADA418:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA460;
      }
      goto L_08ADA420;
    }
L_08ADA420:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 16 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ADA4FC;
      }
      goto L_08ADA428;
    }
L_08ADA428:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA4F4;
      }
      goto L_08ADA430;
    }
L_08ADA430:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25608)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA5D0;
      }
      goto L_08ADA440;
    }
L_08ADA440:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA5E8;
      }
      goto L_08ADA448;
    }
L_08ADA448:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ADA460;
      }
      goto L_08ADA450;
    }
L_08ADA450:
    ctx.gpr[4] = (0u | 384u);
    ctx.gpr[5] = (2230u << 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25624), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADA4A0;
      }
      goto L_08ADA460;
    }
L_08ADA460:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-25624)));
    ctx.gpr[4] = (0u | 384u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADA48C;
      }
      goto L_08ADA474;
    }
L_08ADA474:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ADA48C;
      }
      goto L_08ADA47C;
    }
L_08ADA47C:
    ctx.gpr[4] = (0u | 128u);
    ctx.gpr[5] = (2230u << 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25624), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADA4A0;
      }
      goto L_08ADA48C;
    }
L_08ADA48C:
    ctx.gpr[4] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25624)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25624), ctx.gpr[4]);
    goto L_08ADA4A0;
L_08ADA4A0:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25624)));
    ctx.gpr[4] = (0u | 128u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA4C0;
      }
      goto L_08ADA4B8;
    }
L_08ADA4B8:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25624)));
    goto L_08ADA4C0;
L_08ADA4C0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25624), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 384u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA4E4;
      }
      goto L_08ADA4DC;
    }
L_08ADA4DC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25624)));
    goto L_08ADA4E4;
L_08ADA4E4:
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25624), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADA4F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADAAD4;
L_08ADA4F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA694;
      }
      goto L_08ADA4FC;
    }
L_08ADA4FC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25604)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA524;
      }
      goto L_08ADA50C;
    }
L_08ADA50C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ADA524;
      }
      goto L_08ADA514;
    }
L_08ADA514:
    ctx.gpr[4] = (0u | 127u);
    ctx.gpr[5] = (2230u << 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25604), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADA560;
      }
      goto L_08ADA524;
    }
L_08ADA524:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-25604)));
    ctx.gpr[4] = (0u | 127u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADA54C;
      }
      goto L_08ADA538;
    }
L_08ADA538:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ADA54C;
      }
      goto L_08ADA540;
    }
L_08ADA540:
    ctx.gpr[4] = (2230u << 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25604), 0u);
      if (branch_taken) {
          goto L_08ADA560;
      }
      goto L_08ADA54C;
    }
L_08ADA54C:
    ctx.gpr[4] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25604)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25604), ctx.gpr[4]);
    goto L_08ADA560;
L_08ADA560:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25604)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA580;
      }
      goto L_08ADA578;
    }
L_08ADA578:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25604)));
    goto L_08ADA580;
L_08ADA580:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25604), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 127u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA5A4;
      }
      goto L_08ADA59C;
    }
L_08ADA59C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25604)));
    goto L_08ADA5A4;
L_08ADA5A4:
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25604), ctx.gpr[4]);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7915));
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    ctx.gpr[31] = (0x08ADA5C0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 110u, 0x088647F8u>(ctx, &aot_mem) && ctx.pc == 0x08ADA5C0u) goto L_08ADA5C0;
    return;
L_08ADA5C0:
    ctx.gpr[31] = (0x08ADA5C8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADAAD4;
L_08ADA5C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA4F4;
      }
      goto L_08ADA5D0;
    }
L_08ADA5D0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ADA5E8;
      }
      goto L_08ADA5D8;
    }
L_08ADA5D8:
    ctx.gpr[4] = (0u | 127u);
    ctx.gpr[5] = (2230u << 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25608), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADA624;
      }
      goto L_08ADA5E8;
    }
L_08ADA5E8:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-25608)));
    ctx.gpr[4] = (0u | 127u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADA610;
      }
      goto L_08ADA5FC;
    }
L_08ADA5FC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ADA610;
      }
      goto L_08ADA604;
    }
L_08ADA604:
    ctx.gpr[4] = (2230u << 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25608), 0u);
      if (branch_taken) {
          goto L_08ADA624;
      }
      goto L_08ADA610;
    }
L_08ADA610:
    ctx.gpr[4] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25608)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25608), ctx.gpr[4]);
    goto L_08ADA624;
L_08ADA624:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25608)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA644;
      }
      goto L_08ADA63C;
    }
L_08ADA63C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25608)));
    goto L_08ADA644;
L_08ADA644:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25608), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 127u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA668;
      }
      goto L_08ADA660;
    }
L_08ADA660:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25608)));
    goto L_08ADA668;
L_08ADA668:
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25608), ctx.gpr[4]);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7915));
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    ctx.gpr[31] = (0x08ADA684u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 106u, 0x088647C0u>(ctx, &aot_mem) && ctx.pc == 0x08ADA684u) goto L_08ADA684;
    return;
L_08ADA684:
    ctx.gpr[31] = (0x08ADA68Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADAAD4;
L_08ADA68C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA4F4;
      }
      goto L_08ADA694;
    }
L_08ADA694:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA6A4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25647), static_cast<std::uint8_t>(ctx.gpr[4]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA6B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1157)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ADA7FC;
      }
      goto L_08ADA6D0;
    }
L_08ADA6D0:
    ctx.gpr[31] = (0x08ADA6D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 393u, 0x089C198Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADA6D8u) goto L_08ADA6D8;
    return;
L_08ADA6D8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA7FC;
      }
      goto L_08ADA6E0;
    }
L_08ADA6E0:
    ctx.gpr[31] = (0x08ADA6E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 552u, 0x08AB3028u>(ctx, &aot_mem) && ctx.pc == 0x08ADA6E8u) goto L_08ADA6E8;
    return;
L_08ADA6E8:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4976));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08ADA70Cu);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 414u, 0x08A7F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08ADA70Cu) goto L_08ADA70C;
    return;
L_08ADA70C:
    ctx.gpr[31] = (0x08ADA714u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 571u, 0x08AB332Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADA714u) goto L_08ADA714;
    return;
L_08ADA714:
    ctx.gpr[31] = (0x08ADA71Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 552u, 0x08AB3028u>(ctx, &aot_mem) && ctx.pc == 0x08ADA71Cu) goto L_08ADA71C;
    return;
L_08ADA71C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08ADA738u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 414u, 0x08A7F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08ADA738u) goto L_08ADA738;
    return;
L_08ADA738:
    ctx.gpr[31] = (0x08ADA740u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 571u, 0x08AB332Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADA740u) goto L_08ADA740;
    return;
L_08ADA740:
    ctx.gpr[31] = (0x08ADA748u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 539u, 0x08AB2F98u>(ctx, &aot_mem) && ctx.pc == 0x08ADA748u) goto L_08ADA748;
    return;
L_08ADA748:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (0u | 512u);
    ctx.gpr[7] = (0u | 320u);
    ctx.gpr[31] = (0x08ADA760u);
    ctx.gpr[8] = (0u | 512u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 2u, 0x08AB4014u>(ctx, &aot_mem) && ctx.pc == 0x08ADA760u) goto L_08ADA760;
    return;
L_08ADA760:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27212)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17392u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[5] = (17288u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[15];
    ctx.gpr[31] = (0x08ADA7A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 880u, 0x08AD38D4u>(ctx, &aot_mem) && ctx.pc == 0x08ADA7A0u) goto L_08ADA7A0;
    return;
L_08ADA7A0:
    ctx.gpr[31] = (0x08ADA7A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 552u, 0x08AB3028u>(ctx, &aot_mem) && ctx.pc == 0x08ADA7A8u) goto L_08ADA7A8;
    return;
L_08ADA7A8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08ADA7C4u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 414u, 0x08A7F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08ADA7C4u) goto L_08ADA7C4;
    return;
L_08ADA7C4:
    ctx.gpr[31] = (0x08ADA7CCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 571u, 0x08AB332Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADA7CCu) goto L_08ADA7CC;
    return;
L_08ADA7CC:
    ctx.gpr[31] = (0x08ADA7D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 552u, 0x08AB3028u>(ctx, &aot_mem) && ctx.pc == 0x08ADA7D4u) goto L_08ADA7D4;
    return;
L_08ADA7D4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08ADA7F0u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 414u, 0x08A7F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08ADA7F0u) goto L_08ADA7F0;
    return;
L_08ADA7F0:
    ctx.gpr[31] = (0x08ADA7F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 571u, 0x08AB332Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADA7F8u) goto L_08ADA7F8;
    return;
L_08ADA7F8:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1157), static_cast<std::uint8_t>(0u));
    goto L_08ADA7FC;
L_08ADA7FC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA810:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25654)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA820:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(27644)));
    ctx.gpr[2] = (2230u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(-25652)));
      if (branch_taken) {
          goto L_08ADA84C;
      }
      goto L_08ADA834;
    }
L_08ADA834:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (0u | 2u);
    if (ctx.gpr[2] != ctx.gpr[5]) {
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
        goto L_08ADA844;
    }
    goto L_08ADA844;
L_08ADA844:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ADA84C;
      }
      goto L_08ADA84C;
    }
L_08ADA84C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA854:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-544));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(528), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(532), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADA874u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 22u, 0x08A54364u>(ctx, &aot_mem) && ctx.pc == 0x08ADA874u) goto L_08ADA874;
    return;
L_08ADA874:
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADA8CC;
      }
      goto L_08ADA884;
    }
L_08ADA884:
    ctx.gpr[7] = (0u | 126u);
    goto L_08ADA888;
L_08ADA888:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08ADA8B0;
      }
      goto L_08ADA890;
    }
L_08ADA890:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08ADA8C0;
      }
      goto L_08ADA89C;
    }
L_08ADA89C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08ADA89C;
      }
      goto L_08ADA8A8;
    }
L_08ADA8A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA8C0;
      }
      goto L_08ADA8B0;
    }
L_08ADA8B0:
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[16] + ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08ADA8C0;
L_08ADA8C0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA888;
      }
      goto L_08ADA8CC;
    }
L_08ADA8CC:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(528)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(532)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(536)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(544));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA8EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(-29024)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAAAC;
      }
      goto L_08ADA920;
    }
L_08ADA920:
    ctx.gpr[31] = (0x08ADA928u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(-29024), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 718u, 0x0891B398u>(ctx, &aot_mem) && ctx.pc == 0x08ADA928u) goto L_08ADA928;
    return;
L_08ADA928:
    ctx.gpr[16] = (2227u << 16u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[22] = (0u | 1u);
    ctx.gpr[20] = (2230u << 16u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[21] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADA96C;
      }
      goto L_08ADA944;
    }
L_08ADA944:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08ADA950u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08ADA950u) goto L_08ADA950;
    return;
L_08ADA950:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA968;
      }
      goto L_08ADA95C;
    }
L_08ADA95C:
    ctx.gpr[31] = (0x08ADA964u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADA964u) goto L_08ADA964;
    return;
L_08ADA964:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08ADA968;
L_08ADA968:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    goto L_08ADA96C;
L_08ADA96C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ADA978u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 400u, 0x08913A48u>(ctx, &aot_mem) && ctx.pc == 0x08ADA978u) goto L_08ADA978;
    return;
L_08ADA978:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA9AC;
      }
      goto L_08ADA984;
    }
L_08ADA984:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08ADA990u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08ADA990u) goto L_08ADA990;
    return;
L_08ADA990:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA9A8;
      }
      goto L_08ADA99C;
    }
L_08ADA99C:
    ctx.gpr[31] = (0x08ADA9A4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADA9A4u) goto L_08ADA9A4;
    return;
L_08ADA9A4:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08ADA9A8;
L_08ADA9A8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    goto L_08ADA9AC;
L_08ADA9AC:
    ctx.gpr[31] = (0x08ADA9B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 407u, 0x08913B04u>(ctx, &aot_mem) && ctx.pc == 0x08ADA9B4u) goto L_08ADA9B4;
    return;
L_08ADA9B4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA9E8;
      }
      goto L_08ADA9C0;
    }
L_08ADA9C0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08ADA9CCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08ADA9CCu) goto L_08ADA9CC;
    return;
L_08ADA9CC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA9E4;
      }
      goto L_08ADA9D8;
    }
L_08ADA9D8:
    ctx.gpr[31] = (0x08ADA9E0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADA9E0u) goto L_08ADA9E0;
    return;
L_08ADA9E0:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08ADA9E4;
L_08ADA9E4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    goto L_08ADA9E8;
L_08ADA9E8:
    ctx.gpr[31] = (0x08ADA9F0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 442u, 0x08913D64u>(ctx, &aot_mem) && ctx.pc == 0x08ADA9F0u) goto L_08ADA9F0;
    return;
L_08ADA9F0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAA3C;
      }
      goto L_08ADA9FC;
    }
L_08ADA9FC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08ADAA34;
      }
      goto L_08ADAA08;
    }
L_08ADAA08:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08ADAA14u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08ADAA14u) goto L_08ADAA14;
    return;
L_08ADAA14:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAA2C;
      }
      goto L_08ADAA20;
    }
L_08ADAA20:
    ctx.gpr[31] = (0x08ADAA28u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADAA28u) goto L_08ADAA28;
    return;
L_08ADAA28:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08ADAA2C;
L_08ADAA2C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ADAA34;
L_08ADAA34:
    ctx.gpr[31] = (0x08ADAA3Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0068_entry, 68u, 2u, 0x0891402Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADAA3Cu) goto L_08ADAA3C;
    return;
L_08ADAA3C:
    ctx.gpr[31] = (0x08ADAA44u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 719u, 0x0891B3ACu>(ctx, &aot_mem) && ctx.pc == 0x08ADAA44u) goto L_08ADAA44;
    return;
L_08ADAA44:
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(-29323), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(-29322), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-29324), static_cast<std::uint8_t>(ctx.gpr[22]));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25572)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAAAC;
      }
      goto L_08ADAA68;
    }
L_08ADAA68:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08ADAA94;
      }
      goto L_08ADAA74;
    }
L_08ADAA74:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08ADAA9C;
      }
      goto L_08ADAA7C;
    }
L_08ADAA7C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08ADAAA4;
      }
      goto L_08ADAA84;
    }
L_08ADAA84:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08ADAAA4;
      }
      goto L_08ADAA8C;
    }
L_08ADAA8C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAAAC;
      }
      goto L_08ADAA94;
    }
L_08ADAA94:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(-29323), static_cast<std::uint8_t>(ctx.gpr[22]));
      if (branch_taken) {
          goto L_08ADAAAC;
      }
      goto L_08ADAA9C;
    }
L_08ADAA9C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(-29322), static_cast<std::uint8_t>(ctx.gpr[22]));
      if (branch_taken) {
          goto L_08ADAAAC;
      }
      goto L_08ADAAA4;
    }
L_08ADAAA4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAAAC;
      }
      goto L_08ADAAAC;
    }
L_08ADAAAC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADAAD4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADAADC:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1416), 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADAAE4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-608));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(560), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(548), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(552), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(556), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(564), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(568), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(572), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(576), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(580), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(584), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(588), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(592), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADAB24u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADAB24u) goto L_08ADAB24;
    return;
L_08ADAB24:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(130)));
    ctx.gpr[7] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-25716));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08ADAB5C;
      }
      goto L_08ADAB44;
    }
L_08ADAB44:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08ADAB94;
      }
      goto L_08ADAB4C;
    }
L_08ADAB4C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_08ADAB7C;
      }
      goto L_08ADAB54;
    }
L_08ADAB54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADAB98;
      }
      goto L_08ADAB5C;
    }
L_08ADAB5C:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ADAB88;
      }
      goto L_08ADAB68;
    }
L_08ADAB68:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAB94;
      }
      goto L_08ADAB70;
    }
L_08ADAB70:
    ctx.gpr[16] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADAB98;
      }
      goto L_08ADAB7C;
    }
L_08ADAB7C:
    ctx.gpr[16] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADAB98;
      }
      goto L_08ADAB88;
    }
L_08ADAB88:
    ctx.gpr[16] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADAB98;
      }
      goto L_08ADAB94;
    }
L_08ADAB94:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08ADAB98;
L_08ADAB98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    ctx.gpr[4] = (16041u << 16u);
      if (branch_taken) {
          goto L_08ADAD0C;
      }
      goto L_08ADABA4;
    }
L_08ADABA4:
    ctx.gpr[4] = (ctx.gpr[4] | 37645u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (16153u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[18] = (2229u << 16u);
    ctx.gpr[21] = (2227u << 16u);
    goto L_08ADABD0;
L_08ADABD0:
    ctx.gpr[31] = (0x08ADABD8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 208u, 0x08A55044u>(ctx, &aot_mem) && ctx.pc == 0x08ADABD8u) goto L_08ADABD8;
    return;
L_08ADABD8:
    ctx.gpr[31] = (0x08ADABE0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 209u, 0x08A5505Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADABE0u) goto L_08ADABE0;
    return;
L_08ADABE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADABF4u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 214u, 0x08A5509Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADABF4u) goto L_08ADABF4;
    return;
L_08ADABF4:
    ctx.gpr[31] = (0x08ADABFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 204u, 0x08A54FE8u>(ctx, &aot_mem) && ctx.pc == 0x08ADABFCu) goto L_08ADABFC;
    return;
L_08ADABFC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAC48;
      }
      goto L_08ADAC08;
    }
L_08ADAC08:
    ctx.gpr[31] = (0x08ADAC10u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 207u, 0x08A55028u>(ctx, &aot_mem) && ctx.pc == 0x08ADAC10u) goto L_08ADAC10;
    return;
L_08ADAC10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ADAC48;
      }
      goto L_08ADAC1C;
    }
L_08ADAC1C:
    ctx.gpr[31] = (0x08ADAC24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 206u, 0x08A55018u>(ctx, &aot_mem) && ctx.pc == 0x08ADAC24u) goto L_08ADAC24;
    return;
L_08ADAC24:
    ctx.gpr[31] = (0x08ADAC2Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 203u, 0x08A54FCCu>(ctx, &aot_mem) && ctx.pc == 0x08ADAC2Cu) goto L_08ADAC2C;
    return;
L_08ADAC2C:
    ctx.gpr[31] = (0x08ADAC34u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 223u, 0x08A5513Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADAC34u) goto L_08ADAC34;
    return;
L_08ADAC34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADAC48u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 214u, 0x08A5509Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADAC48u) goto L_08ADAC48;
    return;
L_08ADAC48:
    ctx.gpr[31] = (0x08ADAC50u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08ADAC50u) goto L_08ADAC50;
    return;
L_08ADAC50:
    ctx.gpr[31] = (0x08ADAC58u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08ADAC58u) goto L_08ADAC58;
    return;
L_08ADAC58:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08ADAC64u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08ADAC64u) goto L_08ADAC64;
    return;
L_08ADAC64:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08ADAC7Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08ADAC7Cu) goto L_08ADAC7C;
    return;
L_08ADAC7C:
    ctx.gpr[31] = (0x08ADAC84u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08ADAC84u) goto L_08ADAC84;
    return;
L_08ADAC84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(24636)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(24636)));
        goto L_08ADACBC;
    }
    goto L_08ADAC90;
L_08ADAC90:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08ADAC9Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08ADAC9Cu) goto L_08ADAC9C;
    return;
L_08ADAC9C:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADACB4;
      }
      goto L_08ADACA8;
    }
L_08ADACA8:
    ctx.gpr[31] = (0x08ADACB0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADACB0u) goto L_08ADACB0;
    return;
L_08ADACB0:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08ADACB4;
L_08ADACB4:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(24636), ctx.gpr[22]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(24636)));
    goto L_08ADACBC;
L_08ADACBC:
    ctx.gpr[31] = (0x08ADACC4u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08ADACC4u) goto L_08ADACC4;
    return;
L_08ADACC4:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ADACD0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 22u, 0x08A54364u>(ctx, &aot_mem) && ctx.pc == 0x08ADACD0u) goto L_08ADACD0;
    return;
L_08ADACD0:
    ctx.gpr[31] = (0x08ADACD8u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 348u, 0x08879F84u>(ctx, &aot_mem) && ctx.pc == 0x08ADACD8u) goto L_08ADACD8;
    return;
L_08ADACD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08ADACFCu);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08ADACFCu) goto L_08ADACFC;
    return;
L_08ADACFC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ADABD0;
      }
      goto L_08ADAD0C;
    }
L_08ADAD0C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(548)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(552)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(556)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(560)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(564)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(568)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(572)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(576)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(580)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(584)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(588)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(592)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(608));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADAD44:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAD84;
      }
      goto L_08ADAD58;
    }
L_08ADAD58:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1373)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAD8C;
      }
      goto L_08ADAD64;
    }
L_08ADAD64:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1373), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 196u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADAD7Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADAD7Cu) goto L_08ADAD7C;
    return;
L_08ADAD7C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAD8C;
      }
      goto L_08ADAD84;
    }
L_08ADAD84:
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1373), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08ADAD8C;
L_08ADAD8C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADAD98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 2u);
      if (branch_taken) {
          goto L_08ADADB4;
      }
      goto L_08ADADAC;
    }
L_08ADADAC:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08ADADD0;
      }
      goto L_08ADADB4;
    }
L_08ADADB4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08ADADC4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 147u, 0x08864A90u>(ctx, &aot_mem) && ctx.pc == 0x08ADADC4u) goto L_08ADADC4;
    return;
L_08ADADC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08ADADD0u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08AD9B50;
L_08ADADD0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADADDC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADAE04:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADAE48:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADAE6C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (17279u << 16u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[15];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[3] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.fpr[4] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[5] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.fpr[6] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.fpr[7] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[16];
    ctx.fpr[14] = ctx.fpr[14] / ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[17] - ctx.fpr[18];
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(92), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[19];
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[0] - ctx.fpr[2];
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = ctx.fpr[1] - ctx.fpr[3];
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[4] - ctx.fpr[5];
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = ctx.fpr[6] - ctx.fpr[7];
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADAF18:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(88)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(64)));
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[13];
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.fpr[15] = ctx.fpr[16] + ctx.fpr[15];
    ctx.fpr[3] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.fpr[17] = ctx.fpr[18] + ctx.fpr[17];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const float fs = ctx.fpr[3]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[15] = ctx.fpr[0] + ctx.fpr[19];
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.fpr[13] = ctx.fpr[1] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[14] = ctx.fpr[16] + ctx.fpr[14];
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[15] = ctx.fpr[18] + ctx.fpr[15];
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADAFC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-480));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(436), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(408), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(412), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(416), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(420), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(432), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(440), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(444), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(448), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(460), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(464), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB020;
      }
      goto L_08ADB01C;
    }
L_08ADB01C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(12), 0u);
    goto L_08ADB020;
L_08ADB020:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(306), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(308), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08ADB030u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08ADA8EC;
L_08ADB030:
    ctx.gpr[31] = (0x08ADB038u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 671u, 0x08ADE898u>(ctx, &aot_mem) && ctx.pc == 0x08ADB038u) goto L_08ADB038;
    return;
L_08ADB038:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(305)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 218u, 0x08ADCBA0u>(ctx, &aot_mem); return;
      }
      goto L_08ADB044;
    }
L_08ADB044:
    ctx.gpr[17] = (2233u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-25264));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[31] = (0x08ADB058u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AD9968;
L_08ADB058:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(321)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (0u | 7u);
      if (branch_taken) {
          goto L_08ADB07C;
      }
      goto L_08ADB064;
    }
L_08ADB064:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ADB070u);
    ctx.gpr[5] = (0u | 127u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 374u, 0x088B6224u>(ctx, &aot_mem) && ctx.pc == 0x08ADB070u) goto L_08ADB070;
    return;
L_08ADB070:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ADB07Cu);
    ctx.gpr[5] = (0u | 127u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 375u, 0x088B622Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB07Cu) goto L_08ADB07C;
    return;
L_08ADB07C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1380)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 137u, 0x08ADC840u>(ctx, &aot_mem); return;
      }
      goto L_08ADB088;
    }
L_08ADB088:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1424)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 137u, 0x08ADC840u>(ctx, &aot_mem); return;
      }
      goto L_08ADB094;
    }
L_08ADB094:
    ctx.gpr[4] = (2232u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-6936)));
    ctx.gpr[6] = (16128u << 16u);
    ctx.gpr[30] = (0u | 0u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[22] = (2229u << 16u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[21] = (2229u << 16u);
      if (branch_taken) {
          goto L_08ADB0D8;
      }
      goto L_08ADB0C0;
    }
L_08ADB0C0:
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-6936), ctx.gpr[5]);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6932));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-6932), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_08ADB0D8;
L_08ADB0D8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1374)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB184;
      }
      goto L_08ADB0E4;
    }
L_08ADB0E4:
    ctx.gpr[31] = (0x08ADB0ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB0ECu) goto L_08ADB0EC;
    return;
L_08ADB0EC:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1148)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[16] = (2232u << 16u);
      if (branch_taken) {
          goto L_08ADB108;
      }
      goto L_08ADB0FC;
    }
L_08ADB0FC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27516)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1376), ctx.gpr[4]);
    goto L_08ADB108;
L_08ADB108:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(1374), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[16])));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08ADB178u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 786u, 0x08967AC0u>(ctx, &aot_mem) && ctx.pc == 0x08ADB178u) goto L_08ADB178;
    return;
L_08ADB178:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-6932));
    ctx.gpr[31] = (0x08ADB184u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 796u, 0x08967C70u>(ctx, &aot_mem) && ctx.pc == 0x08ADB184u) goto L_08ADB184;
    return;
L_08ADB184:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08ADB190u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB190u) goto L_08ADB190;
    return;
L_08ADB190:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB1CC;
      }
      goto L_08ADB198;
    }
L_08ADB198:
    ctx.gpr[31] = (0x08ADB1A0u);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 209u, 0x089D5A30u>(ctx, &aot_mem) && ctx.pc == 0x08ADB1A0u) goto L_08ADB1A0;
    return;
L_08ADB1A0:
    ctx.gpr[31] = (0x08ADB1A8u);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 209u, 0x089D5A30u>(ctx, &aot_mem) && ctx.pc == 0x08ADB1A8u) goto L_08ADB1A8;
    return;
L_08ADB1A8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(72));
    ctx.gpr[31] = (0x08ADB1C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 791u, 0x08967BB0u>(ctx, &aot_mem) && ctx.pc == 0x08ADB1C0u) goto L_08ADB1C0;
    return;
L_08ADB1C0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ADB1CCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 768u, 0x089678F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADB1CCu) goto L_08ADB1CC;
    return;
L_08ADB1CC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1376)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08ADB4B4;
      }
      goto L_08ADB1E0;
    }
L_08ADB1E0:
    ctx.gpr[16] = (2227u << 16u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(27516)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1200));
    ctx.gpr[5] = (ctx.gpr[16] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB4B4;
      }
      goto L_08ADB1F8;
    }
L_08ADB1F8:
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1200));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[6] = (17352u << 16u);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[16] = (2232u << 16u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[6]);
      if (branch_taken) {
          goto L_08ADB22C;
      }
      goto L_08ADB220;
    }
L_08ADB220:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[24] = ctx.fpr[24] + ctx.fpr[12];
    goto L_08ADB22C;
L_08ADB22C:
    ctx.gpr[4] = (17558u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[24] / ctx.fpr[12];
    ctx.gpr[31] = (0x08ADB240u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 608u, 0x08AD6E0Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB240u) goto L_08ADB240;
    return;
L_08ADB240:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1136)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1148)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[24] = ctx.fpr[22] - ctx.fpr[0];
      if (branch_taken) {
          goto L_08ADB264;
      }
      goto L_08ADB25C;
    }
L_08ADB25C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[30] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADB278;
      }
      goto L_08ADB264;
    }
L_08ADB264:
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[28]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
        goto L_08ADB27C;
    }
    goto L_08ADB274;
L_08ADB274:
    ctx.gpr[23] = (0u | 1u);
    goto L_08ADB278;
L_08ADB278:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    goto L_08ADB27C;
L_08ADB27C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[22];
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08ADB2D8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 786u, 0x08967AC0u>(ctx, &aot_mem) && ctx.pc == 0x08ADB2D8u) goto L_08ADB2D8;
    return;
L_08ADB2D8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(120));
    ctx.gpr[31] = (0x08ADB2E4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 796u, 0x08967C70u>(ctx, &aot_mem) && ctx.pc == 0x08ADB2E4u) goto L_08ADB2E4;
    return;
L_08ADB2E4:
    ctx.gpr[31] = (0x08ADB2ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 209u, 0x089D5A30u>(ctx, &aot_mem) && ctx.pc == 0x08ADB2ECu) goto L_08ADB2EC;
    return;
L_08ADB2EC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-6932)));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-6932));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[15];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[4]);
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[4]);
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(328), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(344), ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(344)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(348), ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(348)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(332), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(352), std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(356), std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[18];
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[12];
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(136));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(376), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(380), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[6]);
    ctx.gpr[31] = (0x08ADB3E0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[7]);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 791u, 0x08967BB0u>(ctx, &aot_mem) && ctx.pc == 0x08ADB3E0u) goto L_08ADB3E0;
    return;
L_08ADB3E0:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    ctx.gpr[31] = (0x08ADB3ECu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 768u, 0x089678F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADB3ECu) goto L_08ADB3EC;
    return;
L_08ADB3EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1148)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[4] = (17174u << 16u);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = ctx.fpr[16] - ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(392), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(396), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (17274u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[5]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[22] = ctx.fpr[15] + ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1136)));
    ctx.fpr[22] = ctx.fpr[22] - ctx.fpr[12];
    goto L_08ADB4B4;
L_08ADB4B4:
    ctx.gpr[31] = (0x08ADB4BCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADB4BCu) goto L_08ADB4BC;
    return;
L_08ADB4BC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADB4DC;
      }
      goto L_08ADB4CC;
    }
L_08ADB4CC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08ADB4E0;
      }
      goto L_08ADB4D8;
    }
L_08ADB4D8:
    ctx.gpr[5] = (0u | 1u);
    goto L_08ADB4DC;
L_08ADB4DC:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08ADB4E0;
L_08ADB4E0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB4F8;
      }
      goto L_08ADB4E8;
    }
L_08ADB4E8:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25619)));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25619), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08ADB4F8;
L_08ADB4F8:
    ctx.gpr[31] = (0x08ADB500u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADB500u) goto L_08ADB500;
    return;
L_08ADB500:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(38))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADB520;
      }
      goto L_08ADB510;
    }
L_08ADB510:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(88))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08ADB524;
      }
      goto L_08ADB51C;
    }
L_08ADB51C:
    ctx.gpr[5] = (0u | 1u);
    goto L_08ADB520;
L_08ADB520:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08ADB524;
L_08ADB524:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB624;
      }
      goto L_08ADB52C;
    }
L_08ADB52C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 169u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADB540u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADB540u) goto L_08ADB540;
    return;
L_08ADB540:
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-25632)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADB564;
      }
      goto L_08ADB550;
    }
L_08ADB550:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-25628)));
    ctx.gpr[31] = (0x08ADB55Cu);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(-25632), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0089_entry, 89u, 29u, 0x08968270u>(ctx, &aot_mem) && ctx.pc == 0x08ADB55Cu) goto L_08ADB55C;
    return;
L_08ADB55C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-25628), 0u);
      if (branch_taken) {
          goto L_08ADB624;
      }
      goto L_08ADB564;
    }
L_08ADB564:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1148)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(184));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[13];
    ctx.gpr[31] = (0x08ADB5D4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 786u, 0x08967AC0u>(ctx, &aot_mem) && ctx.pc == 0x08ADB5D4u) goto L_08ADB5D4;
    return;
L_08ADB5D4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(216));
    ctx.gpr[31] = (0x08ADB5E0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 796u, 0x08967C70u>(ctx, &aot_mem) && ctx.pc == 0x08ADB5E0u) goto L_08ADB5E0;
    return;
L_08ADB5E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6984));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-6984), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08ADB614u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 837u, 0x08967FC8u>(ctx, &aot_mem) && ctx.pc == 0x08ADB614u) goto L_08ADB614;
    return;
L_08ADB614:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-25628), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08ADB624;
      }
      goto L_08ADB61C;
    }
L_08ADB61C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(-25632), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADB624;
L_08ADB624:
    ctx.gpr[31] = (0x08ADB62Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADB62Cu) goto L_08ADB62C;
    return;
L_08ADB62C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB654;
      }
      goto L_08ADB638;
    }
L_08ADB638:
    ctx.gpr[31] = (0x08ADB640u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADB640u) goto L_08ADB640;
    return;
L_08ADB640:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB654;
      }
      goto L_08ADB64C;
    }
L_08ADB64C:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB65C;
      }
      goto L_08ADB654;
    }
L_08ADB654:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBA0C;
      }
      goto L_08ADB65C;
    }
L_08ADB65C:
    ctx.gpr[4] = (16640u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1136)));
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.fpr[28] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
      if (branch_taken) {
          goto L_08ADB674;
      }
      goto L_08ADB670;
    }
L_08ADB670:
    ctx.fpr[28] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    goto L_08ADB674;
L_08ADB674:
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[28];
    ctx.gpr[4] = (17430u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBA0C;
      }
      goto L_08ADB690;
    }
L_08ADB690:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1148)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(236));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[13];
    ctx.gpr[31] = (0x08ADB700u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 786u, 0x08967AC0u>(ctx, &aot_mem) && ctx.pc == 0x08ADB700u) goto L_08ADB700;
    return;
L_08ADB700:
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1136)));
    ctx.gpr[4] = (17154u << 16u);
    ctx.fpr[17] = ctx.fpr[17] + ctx.fpr[28];
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17264u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[17] - ctx.fpr[12];
    ctx.gpr[4] = (17124u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1136), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[17] = (0u | 0u);
    ctx.fpr[16] = ctx.fpr[14] - ctx.fpr[12];
    ctx.gpr[19] = (0u | 0u);
    ctx.fpr[28] = ctx.fpr[12] + ctx.fpr[14];
    ctx.gpr[20] = (0u | 1u);
    ctx.fpr[15] = ctx.fpr[13] - ctx.fpr[12];
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1148)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[18]) || std::isnan(ctx.fpr[20])) && ctx.fpr[18] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
      if (branch_taken) {
          goto L_08ADB77C;
      }
      goto L_08ADB758;
    }
L_08ADB758:
    ctx.set_fpu_condition((ctx.fpr[18] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB770;
      }
      goto L_08ADB768;
    }
L_08ADB768:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADB774;
      }
      goto L_08ADB770;
    }
L_08ADB770:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1144), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    goto L_08ADB774;
L_08ADB774:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08ADB7A8;
      }
      goto L_08ADB77C;
    }
L_08ADB77C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1144)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB7A8;
      }
      goto L_08ADB790;
    }
L_08ADB790:
    ctx.fpr[15] = ctx.fpr[17] + ctx.fpr[24];
    ctx.fpr[15] = ctx.fpr[15] / ctx.fpr[17];
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADB7A8;
L_08ADB7A8:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[19]) || std::isnan(ctx.fpr[20])) && ctx.fpr[19] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB7DC;
      }
      goto L_08ADB7B8;
    }
L_08ADB7B8:
    ctx.set_fpu_condition((ctx.fpr[19] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB7D0;
      }
      goto L_08ADB7C8;
    }
L_08ADB7C8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1140), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
      if (branch_taken) {
          goto L_08ADB7D4;
      }
      goto L_08ADB7D0;
    }
L_08ADB7D0:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1140), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    goto L_08ADB7D4;
L_08ADB7D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08ADB808;
      }
      goto L_08ADB7DC;
    }
L_08ADB7DC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1140)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[14])) && ctx.fpr[12] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB808;
      }
      goto L_08ADB7F0;
    }
L_08ADB7F0:
    ctx.fpr[13] = ctx.fpr[17] + ctx.fpr[24];
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[17];
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADB808;
L_08ADB808:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(244));
    ctx.gpr[31] = (0x08ADB814u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 768u, 0x089678F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADB814u) goto L_08ADB814;
    return;
L_08ADB814:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(248)));
    ctx.fpr[17] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1148)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[13] = ctx.fpr[16] - ctx.fpr[13];
      if (branch_taken) {
          goto L_08ADB878;
      }
      goto L_08ADB868;
    }
L_08ADB868:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB898;
      }
      goto L_08ADB878;
    }
L_08ADB878:
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB8A4;
      }
      goto L_08ADB888;
    }
L_08ADB888:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB8A4;
      }
      goto L_08ADB898;
    }
L_08ADB898:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08ADB8B4;
      }
      goto L_08ADB8A4;
    }
L_08ADB8A4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB8B4;
      }
      goto L_08ADB8AC;
    }
L_08ADB8AC:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADB8B4;
L_08ADB8B4:
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB8D4;
      }
      goto L_08ADB8C4;
    }
L_08ADB8C4:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB8F4;
      }
      goto L_08ADB8D4;
    }
L_08ADB8D4:
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB900;
      }
      goto L_08ADB8E4;
    }
L_08ADB8E4:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB900;
      }
      goto L_08ADB8F4;
    }
L_08ADB8F4:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08ADB910;
      }
      goto L_08ADB900;
    }
L_08ADB900:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
        goto L_08ADB914;
    }
    goto L_08ADB908;
L_08ADB908:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_08ADB910;
L_08ADB910:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    goto L_08ADB914;
L_08ADB914:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[20] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB94C;
      }
      goto L_08ADB944;
    }
L_08ADB944:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADB94C;
      }
      goto L_08ADB94C;
    }
L_08ADB94C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB98C;
      }
      goto L_08ADB984;
    }
L_08ADB984:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADB98C;
      }
      goto L_08ADB98C;
    }
L_08ADB98C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[20] - ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB9C8;
      }
      goto L_08ADB9C0;
    }
L_08ADB9C0:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08ADB9C8;
      }
      goto L_08ADB9C8;
    }
L_08ADB9C8:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBA08;
      }
      goto L_08ADBA00;
    }
L_08ADBA00:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADBA08;
      }
      goto L_08ADBA08;
    }
L_08ADBA08:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08ADBA0C;
L_08ADBA0C:
    ctx.gpr[31] = (0x08ADBA14u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADBA14u) goto L_08ADBA14;
    return;
L_08ADBA14:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBA3C;
      }
      goto L_08ADBA20;
    }
L_08ADBA20:
    ctx.gpr[31] = (0x08ADBA28u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADBA28u) goto L_08ADBA28;
    return;
L_08ADBA28:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBA3C;
      }
      goto L_08ADBA34;
    }
L_08ADBA34:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBA44;
      }
      goto L_08ADBA3C;
    }
L_08ADBA3C:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBEF8;
      }
      goto L_08ADBA44;
    }
L_08ADBA44:
    ctx.gpr[4] = (49408u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1136)));
    ctx.gpr[4] = (17154u << 16u);
    { const bool branch_taken = ctx.gpr[30] == 0u;
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADBA60;
      }
      goto L_08ADBA5C;
    }
L_08ADBA5C:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    goto L_08ADBA60;
L_08ADBA60:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBEF8;
      }
      goto L_08ADBA70;
    }
L_08ADBA70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1148)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(264));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(252));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[13];
    ctx.gpr[31] = (0x08ADBAE0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 786u, 0x08967AC0u>(ctx, &aot_mem) && ctx.pc == 0x08ADBAE0u) goto L_08ADBAE0;
    return;
L_08ADBAE0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1136)));
    ctx.gpr[4] = (17264u << 16u);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[24];
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[20] = (0u | 1u);
    ctx.fpr[14] = ctx.fpr[13] - ctx.fpr[28];
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1136), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (17124u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = ctx.fpr[24] - ctx.fpr[14];
    ctx.fpr[17] = ctx.fpr[14] + ctx.fpr[24];
    ctx.fpr[18] = ctx.fpr[12] - ctx.fpr[14];
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[15]) || std::isnan(ctx.fpr[20])) && ctx.fpr[15] == ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1148)));
      if (branch_taken) {
          goto L_08ADBB68;
      }
      goto L_08ADBB3C;
    }
L_08ADBB3C:
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBB58;
      }
      goto L_08ADBB4C;
    }
L_08ADBB4C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADBB60;
      }
      goto L_08ADBB58;
    }
L_08ADBB58:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADBB60;
L_08ADBB60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08ADBC10;
      }
      goto L_08ADBB68;
    }
L_08ADBB68:
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1144)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[17]) || std::isnan(ctx.fpr[12])) && ctx.fpr[17] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
      if (branch_taken) {
          goto L_08ADBBA0;
      }
      goto L_08ADBB80;
    }
L_08ADBB80:
    ctx.gpr[4] = (16640u << 16u);
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[18] = ctx.fpr[13] - ctx.fpr[18];
    ctx.fpr[18] = ctx.fpr[18] / ctx.fpr[13];
    ctx.fpr[17] = ctx.fpr[17] - ctx.fpr[12];
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.fpr[17] = ctx.fpr[17] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1144), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    goto L_08ADBBA0;
L_08ADBBA0:
    ctx.set_fpu_condition((ctx.fpr[17] <= ctx.fpr[16]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBBC0;
      }
      goto L_08ADBBB0;
    }
L_08ADBBB0:
    ctx.set_fpu_condition((ctx.fpr[17] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBC10;
      }
      goto L_08ADBBC0;
    }
L_08ADBBC0:
    ctx.set_fpu_condition((ctx.fpr[17] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1144));
      if (branch_taken) {
          goto L_08ADBBDC;
      }
      goto L_08ADBBD0;
    }
L_08ADBBD0:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADBBE0;
      }
      goto L_08ADBBDC;
    }
L_08ADBBDC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08ADBBE0;
L_08ADBBE0:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1144)));
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1144));
      if (branch_taken) {
          goto L_08ADBC04;
      }
      goto L_08ADBBF8;
    }
L_08ADBBF8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADBC08;
      }
      goto L_08ADBC04;
    }
L_08ADBC04:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08ADBC08;
L_08ADBC08:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
    goto L_08ADBC10;
L_08ADBC10:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[14]) || std::isnan(ctx.fpr[20])) && ctx.fpr[14] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBC4C;
      }
      goto L_08ADBC20;
    }
L_08ADBC20:
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBC3C;
      }
      goto L_08ADBC30;
    }
L_08ADBC30:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADBC44;
      }
      goto L_08ADBC3C;
    }
L_08ADBC3C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADBC44;
L_08ADBC44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08ADBCF4;
      }
      goto L_08ADBC4C;
    }
L_08ADBC4C:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1140)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[15]) || std::isnan(ctx.fpr[24])) && ctx.fpr[15] == ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
      if (branch_taken) {
          goto L_08ADBC84;
      }
      goto L_08ADBC64;
    }
L_08ADBC64:
    ctx.gpr[4] = (16640u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = ctx.fpr[13] - ctx.fpr[16];
    ctx.fpr[13] = ctx.fpr[16] / ctx.fpr[13];
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[24];
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[24];
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1140), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    goto L_08ADBC84;
L_08ADBC84:
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBCA4;
      }
      goto L_08ADBC94;
    }
L_08ADBC94:
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBCF4;
      }
      goto L_08ADBCA4;
    }
L_08ADBCA4:
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1140));
      if (branch_taken) {
          goto L_08ADBCC0;
      }
      goto L_08ADBCB4;
    }
L_08ADBCB4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(280));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADBCC4;
      }
      goto L_08ADBCC0;
    }
L_08ADBCC0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08ADBCC4;
L_08ADBCC4:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1140)));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1140));
      if (branch_taken) {
          goto L_08ADBCE8;
      }
      goto L_08ADBCDC;
    }
L_08ADBCDC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(284));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADBCEC;
      }
      goto L_08ADBCE8;
    }
L_08ADBCE8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08ADBCEC;
L_08ADBCEC:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (ctx.gpr[20] | 0u);
    goto L_08ADBCF4;
L_08ADBCF4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    ctx.gpr[31] = (0x08ADBD00u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 768u, 0x089678F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADBD00u) goto L_08ADBD00;
    return;
L_08ADBD00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(272)));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    ctx.fpr[17] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1148)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[13] = ctx.fpr[16] - ctx.fpr[13];
      if (branch_taken) {
          goto L_08ADBD64;
      }
      goto L_08ADBD54;
    }
L_08ADBD54:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBD84;
      }
      goto L_08ADBD64;
    }
L_08ADBD64:
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBD90;
      }
      goto L_08ADBD74;
    }
L_08ADBD74:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBD90;
      }
      goto L_08ADBD84;
    }
L_08ADBD84:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08ADBDA0;
      }
      goto L_08ADBD90;
    }
L_08ADBD90:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBDA0;
      }
      goto L_08ADBD98;
    }
L_08ADBD98:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADBDA0;
L_08ADBDA0:
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBDC0;
      }
      goto L_08ADBDB0;
    }
L_08ADBDB0:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBDE0;
      }
      goto L_08ADBDC0;
    }
L_08ADBDC0:
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBDEC;
      }
      goto L_08ADBDD0;
    }
L_08ADBDD0:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBDEC;
      }
      goto L_08ADBDE0;
    }
L_08ADBDE0:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08ADBDFC;
      }
      goto L_08ADBDEC;
    }
L_08ADBDEC:
    if (ctx.gpr[17] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
        goto L_08ADBE00;
    }
    goto L_08ADBDF4;
L_08ADBDF4:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_08ADBDFC;
L_08ADBDFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    goto L_08ADBE00;
L_08ADBE00:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[20] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBE38;
      }
      goto L_08ADBE30;
    }
L_08ADBE30:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADBE38;
      }
      goto L_08ADBE38;
    }
L_08ADBE38:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBE78;
      }
      goto L_08ADBE70;
    }
L_08ADBE70:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADBE78;
      }
      goto L_08ADBE78;
    }
L_08ADBE78:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[20] - ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBEB4;
      }
      goto L_08ADBEAC;
    }
L_08ADBEAC:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08ADBEB4;
      }
      goto L_08ADBEB4;
    }
L_08ADBEB4:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBEF4;
      }
      goto L_08ADBEEC;
    }
L_08ADBEEC:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADBEF4;
      }
      goto L_08ADBEF4;
    }
L_08ADBEF4:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08ADBEF8;
L_08ADBEF8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08ADBF04u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADBF04u) goto L_08ADBF04;
    return;
L_08ADBF04:
    ctx.gpr[31] = (0x08ADBF0Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 667u, 0x08A96D98u>(ctx, &aot_mem) && ctx.pc == 0x08ADBF0Cu) goto L_08ADBF0C;
    return;
L_08ADBF0C:
    if (ctx.gpr[2] != 0u) {
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
        goto L_08ADBF30;
    }
    goto L_08ADBF14;
L_08ADBF14:
    ctx.gpr[31] = (0x08ADBF1Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADBF1Cu) goto L_08ADBF1C;
    return;
L_08ADBF1C:
    ctx.gpr[31] = (0x08ADBF24u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 888u, 0x08A976B0u>(ctx, &aot_mem) && ctx.pc == 0x08ADBF24u) goto L_08ADBF24;
    return;
L_08ADBF24:
    if (static_cast<std::int32_t>(ctx.gpr[2]) >= 0) {
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
        goto L_08ADBF44;
    }
    goto L_08ADBF2C;
L_08ADBF2C:
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    goto L_08ADBF30;
L_08ADBF30:
    ctx.set_fpu_condition((ctx.fpr[24] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADBF54;
      }
      goto L_08ADBF40;
    }
L_08ADBF40:
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    goto L_08ADBF44;
L_08ADBF44:
    ctx.set_fpu_condition((ctx.fpr[24] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 14u, 0x08ADC0F4u>(ctx, &aot_mem); return;
      }
      goto L_08ADBF54;
    }
L_08ADBF54:
    ctx.gpr[4] = (17154u << 16u);
    ctx.set_fpu_condition((ctx.fpr[24] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADBF70;
      }
      goto L_08ADBF68;
    }
L_08ADBF68:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08ADBFD8;
      }
      goto L_08ADBF70;
    }
L_08ADBF70:
    ctx.gpr[31] = (0x08ADBF78u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADBF78u) goto L_08ADBF78;
    return;
L_08ADBF78:
    ctx.gpr[31] = (0x08ADBF80u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 667u, 0x08A96D98u>(ctx, &aot_mem) && ctx.pc == 0x08ADBF80u) goto L_08ADBF80;
    return;
L_08ADBF80:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBF90;
      }
      goto L_08ADBF88;
    }
L_08ADBF88:
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08ADBF90;
L_08ADBF90:
    ctx.gpr[31] = (0x08ADBF98u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADBF98u) goto L_08ADBF98;
    return;
L_08ADBF98:
    ctx.gpr[31] = (0x08ADBFA0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 888u, 0x08A976B0u>(ctx, &aot_mem) && ctx.pc == 0x08ADBFA0u) goto L_08ADBFA0;
    return;
L_08ADBFA0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ADBFD8;
      }
      goto L_08ADBFA8;
    }
L_08ADBFA8:
    ctx.gpr[31] = (0x08ADBFB0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADBFB0u) goto L_08ADBFB0;
    return;
L_08ADBFB0:
    ctx.gpr[31] = (0x08ADBFB8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 888u, 0x08A976B0u>(ctx, &aot_mem) && ctx.pc == 0x08ADBFB8u) goto L_08ADBFB8;
    return;
L_08ADBFB8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (15360u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (49408u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
    goto L_08ADBFD8;
L_08ADBFD8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1136)));
    ctx.gpr[4] = (17124u << 16u);
    ctx.fpr[14] = ctx.fpr[13] - ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[16] = (0u | 1u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 6u, 0x08ADC06Cu>(ctx, &aot_mem); return;
      }
      (void)rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 1u, 0x08ADC000u>(ctx, &aot_mem); return;
    }
}

void recomp_unit_0181(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0181_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_181(Runtime &runtime) {
    runtime.register_generated_unit(181u, 0x08AD8000u, 16384u, &recomp_unit_0181, &recomp_unit_0181_entry);
    runtime.register_function(0x08AD8000u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8008u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8014u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD801Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8020u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8028u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8034u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8040u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8064u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8070u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD807Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8084u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8088u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD808Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8098u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80E4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8104u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8128u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8134u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8140u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8148u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD814Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8150u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD815Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8170u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8174u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8194u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD81D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8244u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8250u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD825Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8268u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8270u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8274u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD827Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8288u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8294u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82C4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8300u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8308u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8314u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8320u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD832Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8334u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8338u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8340u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD834Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8358u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD837Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8388u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8394u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD839Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD83A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD83A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD83B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD83C4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD83C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD83E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8428u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8490u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD849Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8500u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD850Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8518u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8520u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8524u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8528u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8534u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8548u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD856Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD85ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8614u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8620u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD862Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8634u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8638u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8640u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD864Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8658u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8684u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8690u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD869Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD86A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD86A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD86ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD86B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD86CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD86F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8730u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8758u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8760u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8764u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8770u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD877Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8790u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8794u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8798u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87C4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87E4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8808u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD881Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8824u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8830u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8844u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8848u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD884Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8854u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD885Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8864u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD886Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8874u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8880u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD888Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8914u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD891Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8934u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD893Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8958u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8960u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8968u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD897Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8994u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD899Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD89ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD89B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD89C4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD89D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD89E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD89ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD89F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A04u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A10u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A20u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A2Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A3Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A48u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A58u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A64u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A74u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A80u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A90u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A9Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8AACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8AB8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8AC8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8AD4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8AE4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8AECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8B04u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8B20u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8B38u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8B84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8BA0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8BBCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8C08u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8C24u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8C40u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8C8Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8CA8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8CC4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D1Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D38u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D58u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8DB8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8DD4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E00u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E1Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E50u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E6Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8EA0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8EBCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8EE4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F44u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F60u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F8Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8FA8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8FD0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9030u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD904Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9078u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9094u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD90BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9118u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9134u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9154u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9170u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9194u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD91B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD91C4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD91CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD91D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD91DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD91F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD91F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD920Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9214u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9228u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9230u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9244u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD924Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9260u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD926Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD92E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD92ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9304u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD930Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9314u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD932Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9334u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD933Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9354u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD935Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9364u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD937Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9384u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9408u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9414u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD941Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9420u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9428u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9430u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD943Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD946Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9490u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9498u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD94ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD94F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD94FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9500u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD950Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9510u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9518u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD952Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9538u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9544u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9550u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9558u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD956Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD957Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD958Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9594u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD95A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD95F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD961Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9624u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD962Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9634u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9640u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9654u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD965Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9668u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD967Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9684u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9690u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9700u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9704u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9710u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9724u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD972Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9734u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD973Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9744u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD974Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9754u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD975Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9764u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9768u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9774u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD978Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9798u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9800u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9808u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9810u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9818u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9820u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9828u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9830u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9838u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9840u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9848u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD984Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD985Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9874u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9880u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9888u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9890u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9898u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9900u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9908u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9910u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9918u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9920u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9928u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9930u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9934u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9944u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9954u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD995Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9960u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9968u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9994u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD99A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD99C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD99D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9A30u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9A4Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9A58u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9A60u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9A6Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9A7Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9A88u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9A94u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9AACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9ABCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9AC4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9AD0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9ADCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9AECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9AF4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9AFCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9B10u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9B20u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9B28u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9B30u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9B50u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9B7Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9B88u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9B90u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9B9Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9BA8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9BC0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9BC4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9BD0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9BDCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9BE8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9BF0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C08u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C10u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C20u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C2Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C3Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C44u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C4Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C54u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C60u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C68u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C78u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C9Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9CBCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9CD0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9CD8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9CF8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D00u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D14u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D1Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D3Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D44u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D6Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D78u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D94u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9DACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9DB8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9DC4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9DDCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9DECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E20u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E28u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E30u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E38u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E40u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E4Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E54u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E64u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E7Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E8Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9EB0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9EB8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9ED4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9EE8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9EFCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F0Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F18u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F24u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F2Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F30u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F38u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F40u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F50u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F60u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F70u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9FA8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9FB8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9FC8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9FD4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9FE0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9FECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9FF8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA000u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA004u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA00Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA014u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA028u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA054u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA070u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA078u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA088u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA094u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA0A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA0B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA0BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA0C4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA0DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA140u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA158u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA170u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA178u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA188u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA190u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA194u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA19Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA1A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA1B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA1BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA1C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA1CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA1D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA1DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA1ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA1F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA200u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA204u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA20Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA214u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA21Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA228u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA23Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA244u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA24Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA25Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA274u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA27Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA290u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA2A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA2B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA2C4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA2E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA2E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA2F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA30Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA314u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA328u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA348u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA368u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA378u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA388u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA3A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA3F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA404u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA418u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA420u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA428u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA430u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA440u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA448u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA450u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA460u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA474u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA47Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA48Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA4A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA4B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA4C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA4DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA4E4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA4F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA4FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA50Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA514u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA524u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA538u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA540u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA54Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA560u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA578u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA580u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA59Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA5A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA5C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA5C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA5D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA5D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA5E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA5FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA604u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA610u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA624u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA63Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA644u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA660u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA668u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA684u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA68Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA694u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA6A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA6B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA6D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA6D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA6E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA6E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA70Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA714u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA71Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA738u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA740u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA748u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA760u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA7A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA7A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA7C4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA7CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA7D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA7F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA7F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA7FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA810u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA820u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA834u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA844u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA84Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA854u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA874u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA884u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA888u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA890u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA89Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA8A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA8B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA8C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA8CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA8ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA920u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA928u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA944u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA950u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA95Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA964u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA968u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA96Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA978u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA984u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA990u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA99Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA9A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA9A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA9ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA9B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA9C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA9CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA9D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA9E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA9E4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA9E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA9F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA9FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA08u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA14u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA20u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA28u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA2Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA34u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA3Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA44u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA68u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA74u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA7Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA8Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA94u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA9Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAAA4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAAACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAAD4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAADCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAAE4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB24u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB44u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB4Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB54u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB5Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB68u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB70u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB7Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB88u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB94u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADABA4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADABD0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADABD8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADABE0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADABF4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADABFCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC08u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC10u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC1Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC24u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC2Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC34u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC48u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC50u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC58u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC64u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC7Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC90u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC9Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACA8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACB0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACB4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACBCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACC4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACD0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACD8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACFCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAD0Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAD44u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAD58u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAD64u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAD7Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAD84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAD8Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAD98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADADACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADADB4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADADC4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADADD0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADADDCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAE04u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAE48u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAE6Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAF18u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAFC4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB01Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB020u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB030u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB038u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB044u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB058u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB064u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB070u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB07Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB088u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB094u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB0C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB0D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB0E4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB0ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB0FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB108u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB178u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB184u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB190u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB198u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB1A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB1A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB1C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB1CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB1E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB1F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB220u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB22Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB240u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB25Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB264u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB274u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB278u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB27Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB2D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB2E4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB2ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB3E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB3ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB500u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB510u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB51Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB520u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB524u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB52Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB540u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB550u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB55Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB564u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB5D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB5E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB614u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB61Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB624u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB62Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB638u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB640u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB64Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB654u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB65Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB670u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB674u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB690u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB700u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB758u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB768u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB770u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB774u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB77Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB790u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB7A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB7B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB7C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB7D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB7D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB7DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB7F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB808u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB814u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB868u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB878u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB888u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB898u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB8A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB8ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB8B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB8C4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB8D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB8E4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB8F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB900u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB908u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB910u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB914u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB944u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB94Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB984u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB98Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB9C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB9C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA00u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA08u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA0Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA14u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA20u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA28u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA34u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA3Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA44u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA5Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA60u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA70u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBAE0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB3Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB4Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB58u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB60u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB68u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB80u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBA0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBB0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBC0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBD0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBDCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBE0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBF8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC04u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC08u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC10u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC20u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC30u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC3Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC44u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC4Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC64u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC94u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBCA4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBCB4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBCC0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBCC4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBCDCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBCE8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBCECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBCF4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD00u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD54u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD64u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD74u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD90u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDA0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDB0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDC0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDD0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDE0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDF4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDFCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBE00u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBE30u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBE38u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBE70u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBE78u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBEACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBEB4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBEECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBEF4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBEF8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF04u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF0Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF14u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF1Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF24u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF2Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF30u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF40u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF44u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF54u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF68u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF70u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF78u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF80u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF88u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF90u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBFA0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBFA8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBFB0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBFB8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBFD8u, &recomp_unit_0181, "recomp_unit_0181");
}
} // namespace psprecomp
