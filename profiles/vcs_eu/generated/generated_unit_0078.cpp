#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0078[4096] = {
    1, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 0,
    11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 17, 0, 0, 0, 18, 0, 0, 0, 0, 19, 0, 0, 20, 0, 21, 0, 22, 0, 0, 0, 23, 0, 24, 0, 25, 0, 0, 0,
    0, 0, 0, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 28, 0, 0, 29, 0, 0, 0, 30, 0, 0, 0, 0, 0, 31, 0, 0, 0,
    0, 0, 0, 32, 0, 0, 33, 0, 0, 34, 0, 0, 35, 0, 0, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37,
    0, 0, 0, 0, 0, 0, 38, 0, 0, 0, 0, 0, 39, 0, 40, 0, 0, 41, 0, 0, 42, 0, 0, 43, 0, 0, 0, 44, 0, 0, 0, 0,
    45, 0, 0, 0, 46, 0, 0, 0, 0, 0, 47, 0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 49, 0, 0, 50, 0,
    0, 0, 0, 51, 0, 52, 0, 53, 0, 0, 0, 0, 0, 0, 54, 0, 0, 0, 0, 55, 0, 0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 0,
    57, 0, 0, 0, 58, 0, 0, 0, 59, 0, 0, 0, 0, 0, 0, 60, 0, 0, 0, 61, 0, 62, 0, 63, 0, 0, 64, 0, 0, 0, 0, 0,
    0, 65, 0, 0, 66, 67, 0, 0, 0, 0, 68, 0, 0, 0, 0, 0, 0, 69, 0, 0, 0, 0, 0, 0, 70, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 0, 0, 73, 0, 0, 0, 74, 0, 0, 75, 0, 76, 0, 0, 0,
    0, 77, 0, 78, 0, 79, 0, 0, 80, 0, 81, 0, 0, 82, 0, 83, 0, 84, 0, 85, 0, 0, 0, 86, 0, 0, 0, 0, 0, 0, 0, 87,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 0, 89, 0, 90, 0, 0, 91, 0, 92, 0, 0, 93, 0, 94, 0, 0, 0,
    0, 95, 0, 96, 0, 0, 0, 97, 0, 0, 0, 0, 0, 0, 98, 0, 0, 0, 0, 0, 0, 0, 0, 99, 0, 0, 100, 0, 101, 0, 0, 102,
    0, 0, 103, 0, 104, 0, 0, 0, 0, 0, 0, 105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 106, 0, 0, 107, 0, 108,
    0, 0, 0, 109, 0, 0, 0, 110, 0, 111, 0, 0, 112, 0, 113, 0, 0, 114, 0, 0, 0, 115, 0, 0, 0, 0, 116, 0, 0, 117, 0, 0,
    118, 0, 0, 0, 119, 0, 0, 0, 120, 0, 121, 0, 0, 0, 122, 0, 0, 0, 123, 0, 124, 0, 125, 0, 126, 0, 127, 0, 0, 128, 0, 0,
    0, 129, 0, 0, 0, 0, 0, 130, 0, 0, 0, 131, 0, 0, 132, 0, 133, 0, 0, 0, 0, 0, 0, 0, 0, 134, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 135, 0, 0, 136, 0, 0, 0, 137, 0, 138, 0, 139, 0, 0, 0, 140, 0, 141, 0, 0, 142, 0, 0, 143, 0, 0, 0, 0,
    144, 0, 0, 145, 0, 146, 0, 0, 0, 0, 0, 147, 0, 0, 0, 0, 0, 0, 0, 0, 0, 148, 0, 0, 0, 149, 0, 0, 150, 0, 151, 0,
    0, 0, 0, 0, 152, 0, 0, 153, 0, 154, 0, 155, 0, 0, 156, 0, 157, 0, 158, 0, 159, 0, 0, 160, 0, 161, 0, 0, 162, 0, 0, 163,
    0, 0, 0, 164, 0, 165, 0, 166, 0, 0, 0, 167, 0, 0, 0, 168, 0, 0, 169, 0, 170, 0, 0, 171, 0, 0, 172, 0, 173, 0, 0, 0,
    0, 0, 0, 174, 0, 0, 0, 0, 0, 0, 0, 0, 0, 175, 0, 0, 176, 0, 0, 177, 0, 178, 0, 179, 0, 0, 0, 0, 0, 180, 0, 0,
    181, 0, 0, 0, 182, 0, 183, 0, 184, 0, 0, 0, 185, 0, 186, 0, 187, 0, 0, 0, 188, 0, 189, 0, 190, 0, 0, 0, 191, 0, 192, 0,
    193, 0, 0, 0, 194, 0, 195, 0, 196, 0, 197, 0, 0, 0, 0, 198, 0, 199, 0, 0, 200, 0, 0, 0, 0, 201, 0, 0, 202, 0, 0, 203,
    0, 204, 0, 205, 0, 206, 207, 0, 208, 0, 0, 209, 0, 0, 210, 0, 0, 211, 0, 0, 0, 0, 0, 212, 0, 213, 0, 214, 0, 215, 0, 216,
    0, 0, 0, 0, 0, 217, 0, 218, 0, 219, 0, 220, 0, 221, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 229, 230, 0,
    231, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 0, 0, 0, 233, 0, 234, 0, 0, 0, 235, 0, 236,
    0, 0, 0, 237, 0, 0, 0, 238, 0, 239, 0, 0, 240, 241, 0, 242, 0, 243, 0, 244, 0, 0, 0, 0, 245, 0, 246, 0, 0, 0, 247, 0,
    0, 0, 248, 0, 0, 0, 0, 0, 249, 0, 250, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 251, 0, 0, 0, 252, 0, 0, 253,
    0, 0, 0, 254, 0, 0, 0, 0, 0, 255, 0, 256, 257, 0, 258, 0, 0, 0, 0, 0, 0, 0, 0, 0, 259, 0, 260, 0, 261, 0, 0, 0,
    0, 262, 0, 0, 0, 0, 0, 0, 0, 263, 264, 0, 0, 265, 0, 0, 0, 266, 0, 267, 0, 0, 0, 268, 0, 269, 0, 0, 270, 0, 271, 0,
    0, 0, 0, 0, 272, 0, 0, 273, 0, 0, 0, 274, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 275, 0, 0, 276, 0, 0, 277,
    0, 0, 278, 0, 279, 0, 0, 0, 0, 280, 0, 0, 0, 281, 0, 0, 0, 282, 0, 0, 0, 283, 0, 0, 0, 284, 0, 0, 285, 0, 0, 286,
    0, 0, 287, 0, 0, 0, 0, 288, 0, 0, 0, 289, 0, 0, 0, 0, 0, 290, 0, 0, 0, 291, 0, 0, 0, 292, 0, 293, 294, 0, 0, 0,
    295, 0, 0, 0, 296, 0, 0, 0, 0, 0, 0, 0, 297, 0, 0, 0, 0, 0, 0, 298, 0, 0, 0, 299, 0, 300, 0, 0, 301, 0, 0, 302,
    0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 304, 0, 305, 0, 0, 306, 0, 0, 0, 0, 307, 0, 0,
    0, 308, 0, 309, 0, 0, 0, 310, 0, 0, 0, 311, 0, 0, 0, 0, 312, 0, 0, 0, 313, 0, 0, 0, 314, 315, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 316, 0, 0, 0, 0, 0, 317, 0, 0, 318, 0, 319, 0, 0, 320, 0, 0, 321, 0, 0, 322, 0, 0, 0, 323, 0, 324, 0, 0,
    0, 325, 0, 0, 0, 326, 0, 0, 0, 327, 0, 0, 0, 328, 0, 0, 0, 0, 329, 0, 330, 0, 0, 0, 331, 0, 0, 332, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 333, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 334, 0, 0, 0, 0, 335, 0, 336, 0, 337, 0, 0, 0, 0,
    338, 0, 0, 339, 0, 0, 0, 340, 0, 341, 0, 0, 0, 0, 0, 0, 342, 0, 0, 0, 0, 0, 343, 0, 0, 0, 344, 0, 0, 0, 0, 345,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 346, 0, 0, 347, 0, 0, 0, 348, 0, 349, 0, 0, 350, 0, 0, 351,
    0, 352, 0, 0, 0, 0, 0, 353, 0, 354, 0, 0, 0, 0, 355, 356, 0, 0, 357, 0, 358, 0, 359, 0, 360, 0, 0, 361, 0, 362, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 363, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 364, 0, 0, 0, 365, 0, 0, 0, 366, 0, 0, 367,
    0, 368, 0, 0, 369, 0, 370, 0, 0, 371, 0, 372, 0, 373, 0, 0, 0, 374, 0, 0, 0, 0, 375, 0, 0, 0, 0, 376, 0, 0, 377, 0,
    0, 378, 0, 0, 0, 0, 0, 379, 0, 380, 0, 0, 0, 0, 0, 381, 0, 0, 0, 0, 0, 0, 0, 382, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 383, 0, 0, 0, 384, 0, 0, 0, 0, 385, 386, 0, 387, 0, 388, 0, 389, 0, 0, 0, 0, 390, 0, 391, 0, 0, 392,
    0, 0, 0, 393, 0, 0, 0, 0, 394, 0, 0, 395, 0, 0, 0, 0, 0, 396, 0, 0, 0, 0, 0, 397, 0, 0, 0, 0, 0, 0, 0, 398,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 399, 0, 400, 0, 401, 0, 0, 0, 402, 0, 0, 403, 0, 404, 0, 405, 0, 406, 0, 0, 407,
    0, 408, 0, 0, 0, 409, 0, 0, 0, 0, 410, 0, 411, 0, 0, 0, 0, 0, 412, 0, 0, 0, 0, 0, 0, 413, 0, 0, 414, 0, 0, 415,
    0, 416, 0, 0, 0, 0, 417, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 418, 0, 0, 0, 419, 0, 420, 0, 0, 0, 421,
    0, 0, 422, 0, 0, 423, 0, 0, 424, 0, 0, 425, 0, 426, 0, 0, 0, 427, 0, 0, 428, 0, 429, 0, 430, 0, 431, 0, 0, 0, 432, 433,
    0, 0, 434, 0, 0, 0, 0, 435, 0, 0, 0, 0, 0, 0, 0, 436, 0, 0, 0, 0, 0, 0, 0, 437, 0, 0, 0, 438, 0, 0, 0, 439,
    0, 0, 440, 0, 0, 441, 0, 0, 0, 0, 0, 442, 0, 0, 0, 443, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 444, 0, 0, 0, 0, 0, 445, 0, 446, 0, 0, 0, 0, 447, 0, 0, 448, 0, 449, 0, 0, 450, 0, 451, 0, 0, 452, 0, 453, 0, 454,
    0, 0, 0, 0, 455, 0, 0, 456, 0, 0, 0, 0, 457, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 458, 0, 0, 0, 459, 0, 0, 460, 0,
    0, 461, 0, 0, 462, 0, 0, 0, 463, 0, 0, 0, 0, 0, 0, 0, 464, 0, 0, 0, 0, 0, 0, 0, 465, 0, 0, 466, 0, 0, 0, 0,
    0, 467, 0, 0, 0, 468, 0, 0, 469, 0, 0, 0, 0, 0, 470, 0, 0, 0, 0, 0, 0, 0, 0, 0, 471, 0, 0, 0, 472, 0, 0, 0,
    473, 0, 474, 0, 0, 0, 0, 475, 0, 0, 0, 0, 0, 476, 0, 0, 0, 0, 0, 0, 0, 477, 0, 478, 0, 479, 0, 0, 0, 480, 0, 0,
    481, 0, 0, 482, 0, 0, 0, 0, 483, 0, 0, 0, 484, 0, 485, 0, 0, 0, 0, 0, 0, 0, 0, 0, 486, 0, 0, 487, 0, 0, 488, 0,
    0, 489, 0, 490, 0, 0, 491, 492, 0, 0, 0, 0, 0, 493, 0, 0, 0, 0, 0, 494, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 495, 0,
    496, 0, 0, 497, 0, 0, 0, 498, 0, 499, 0, 0, 0, 500, 0, 501, 0, 0, 0, 0, 0, 502, 0, 0, 503, 0, 0, 0, 504, 0, 0, 0,
    0, 0, 0, 505, 0, 0, 0, 0, 0, 0, 0, 0, 0, 506, 0, 0, 0, 0, 0, 507, 0, 0, 508, 0, 509, 0, 0, 510, 0, 511, 0, 512,
    0, 513, 0, 0, 0, 0, 514, 0, 515, 0, 0, 516, 0, 517, 0, 0, 518, 0, 519, 0, 0, 520, 0, 521, 0, 522, 0, 0, 523, 0, 524, 0,
    525, 0, 526, 0, 527, 0, 528, 0, 529, 0, 530, 0, 531, 0, 532, 0, 533, 534, 0, 0, 0, 0, 535, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 536, 0, 0, 0, 537, 0, 538, 0, 539, 0, 540, 0, 541, 0, 0, 0, 542, 0, 0, 0, 543, 0, 0, 0, 0, 0, 0, 0, 544, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 545, 0, 0, 0, 0, 0, 0, 0, 0, 546, 0, 0, 0, 547, 0, 0,
    548, 0, 0, 549, 0, 0, 550, 0, 0, 551, 0, 0, 552, 0, 553, 0, 0, 554, 0, 0, 0, 555, 0, 0, 556, 0, 0, 557, 0, 558, 0, 559,
    0, 560, 0, 0, 561, 0, 0, 562, 0, 563, 0, 0, 564, 0, 565, 0, 0, 566, 0, 0, 567, 0, 568, 0, 569, 0, 570, 0, 0, 0, 0, 571,
    0, 0, 572, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 573, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 574,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 575, 0, 576, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 577, 578, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 579, 0, 0, 0, 0, 580, 0, 581, 0, 0, 0, 0, 0, 0, 582, 0, 0, 0,
    0, 0, 0, 0, 0, 583, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 584, 0,
    585, 586, 0, 0, 587, 0, 588, 589, 0, 0, 590, 0, 591, 592, 0, 0, 593, 0, 594, 595, 0, 0, 0, 0, 0, 596, 0, 597, 0, 0, 0, 598,
    0, 599, 0, 0, 0, 0, 600, 0, 601, 602, 0, 603, 0, 0, 604, 0, 605, 0, 0, 606, 0, 0, 607, 608, 0, 609, 0, 610, 0, 611, 612, 0,
    0, 0, 613, 0, 0, 0, 0, 0, 0, 614, 615, 0, 0, 0, 0, 0, 616, 0, 617, 618, 0, 0, 0, 0, 0, 619, 0, 0, 620, 0, 0, 0,
    0, 621, 622, 0, 0, 0, 0, 0, 0, 0, 0, 0, 623, 0, 0, 0, 0, 624, 0, 0, 625, 0, 0, 0, 626, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 627, 0, 0, 628, 0, 0, 629, 0, 0, 630, 0, 631, 632, 0, 633, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 634, 0, 0, 0, 635, 0, 0, 0, 0, 0, 0, 0, 0, 636, 0, 0, 637, 0, 0, 638, 0, 0, 639, 0,
    0, 0, 0, 0, 640, 0, 0, 641, 0, 0, 0, 0, 642, 0, 643, 0, 0, 0, 0, 0, 644, 0, 0, 0, 0, 0, 645, 0, 0, 646, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 647, 0, 0, 0, 0, 0, 0, 0, 0, 648, 649, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 650, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 651, 0, 652, 0, 653, 0, 0, 0, 654,
    0, 655, 0, 0, 656, 0, 0, 0, 0, 657, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 658, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 659, 0, 0, 660, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 661, 0, 0, 662, 0, 0, 0, 0, 0, 0, 0, 663, 0, 0, 0, 0,
    0, 0, 0, 664, 0, 0, 665, 0, 0, 0, 0, 0, 0, 666, 0, 667, 0, 0, 668, 0, 669, 0, 0, 670, 0, 0, 0, 671, 0, 0, 672, 0,
    673, 0, 0, 674, 0, 0, 0, 0, 675, 0, 676, 0, 0, 0, 0, 0, 0, 0, 0, 677, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 678, 0, 0, 0, 0, 0, 0, 679, 0, 0, 0, 0, 0, 0, 680, 0, 0, 0, 0, 0, 0,
    681, 0, 0, 682, 0, 683, 0, 684, 0, 0, 0, 0, 0, 685, 686, 0, 0, 687, 0, 688, 0, 0, 0, 0, 0, 689, 0, 0, 0, 690, 0, 0,
    0, 0, 691, 0, 0, 0, 0, 0, 0, 692, 0, 693, 0, 0, 694, 0, 695, 0, 0, 696, 0, 0, 697, 0, 698, 0, 0, 0, 0, 0, 699, 0,
    0, 700, 0, 0, 0, 701, 0, 0, 0, 0, 702, 0, 0, 0, 0, 0, 0, 0, 703, 0, 0, 0, 0, 0, 0, 704, 0, 0, 705, 706, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 707, 0, 0, 0, 0, 0, 0, 708, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 709, 710, 0, 0, 0, 0, 711, 0, 712, 0, 0, 0, 0, 0, 713, 0, 714, 0, 0, 0, 715, 716, 0, 0, 0, 0, 0, 0, 0,
    0, 717, 0, 0, 0, 0, 718, 0, 0, 719, 0, 720, 0, 0, 0, 0, 0, 0, 721, 0, 0, 0, 722, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 723, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 724, 0, 725, 0, 0, 726, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 727, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 728, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 729, 0, 0, 730, 0, 731, 0, 0, 0, 0, 732, 0, 733, 0, 734, 735, 0, 0, 0, 0, 0, 0, 736, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 737, 0, 0, 0, 0, 0, 0, 738, 0, 739, 0, 0, 740, 0, 0, 0, 0, 741, 0, 0, 742, 743, 0, 744,
    0, 745, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 746, 0, 0, 0, 0, 0, 0, 0, 0, 0, 747, 0, 0, 0, 748, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 749, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    750, 0, 751, 0, 752, 0, 0, 0, 753, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 754, 755, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 756, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 757, 0, 0, 0,
    0, 0, 0, 0, 758, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 759, 0, 0, 0, 0, 760, 0, 761, 0, 0, 762, 0, 0, 0,
    0, 763, 0, 764, 765, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 766, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 767, 0, 768, 0, 769, 0, 0, 0, 0, 770, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 771, 0, 0, 772, 0, 0, 773, 0, 0, 774, 0, 0, 775, 0, 0, 0, 0, 776, 0, 777, 0, 0, 0, 0, 778, 0, 779, 0, 0,
    0, 780, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 781, 0, 0, 0, 782, 0, 0, 783, 0, 0, 0, 0, 0, 784, 0, 785, 0, 786, 0,
    787, 0, 0, 0, 0, 0, 788, 0, 789, 0, 0, 0, 0, 790, 0, 0, 791, 0, 0, 792, 0, 0, 793, 794, 0, 0, 795, 0, 796, 797, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 798, 0, 0, 0, 0, 0, 799, 0, 800, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 801, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 802, 0, 0, 0, 0, 0, 0, 803, 0, 804,
    0, 0, 805, 0, 806, 0, 0, 807, 0, 0, 0, 0, 0, 0, 808, 809, 0, 0, 0, 0, 810, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 811, 0, 812, 0, 0, 0, 813, 0, 814, 0, 0, 0, 0, 815, 0, 816, 0, 0, 0, 0, 817, 0, 818, 0, 0, 0, 0, 0, 0, 819,
    0, 0, 820, 0, 0, 0, 821, 822, 0, 0, 0, 823, 0, 0, 0, 0, 0, 824, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 825, 0, 0, 826, 0, 0, 827, 0, 0, 0, 0, 0, 0, 0, 0, 0, 828, 0,
    0, 0, 0, 829, 0, 0, 0, 830, 0, 0, 0, 0, 0, 0, 0, 831, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 832, 0, 833, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 834, 0, 835, 836, 0, 837, 0, 0,
    838, 0, 0, 0, 0, 0, 0, 0, 0, 0, 839, 0, 0, 840, 0, 0, 0, 0, 0, 841, 0, 0, 0, 0, 0, 0, 0, 0, 842, 0, 0, 843,
    0, 0, 0, 0, 844, 0, 845, 0, 0, 0, 0, 0, 0, 846, 0, 0, 847, 0, 848, 0, 0, 0, 849, 0, 0, 0, 0, 850, 0, 0, 0, 0,
    0, 0, 851, 0, 0, 852, 0, 853, 0, 0, 0, 854, 0, 0, 0, 0, 855, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 856, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 857, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 858, 0, 0, 0, 859, 0, 860, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 861, 0, 862, 0, 0, 0, 863, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 864, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 865, 0, 866, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 867, 0, 0, 0, 0, 0, 0, 0, 0, 0, 868, 0, 0, 0, 869, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 870,
};
void recomp_unit_0078_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x0893C000u;
        entry_id = (entry_delta < 16384u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0078[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_0893C000;
    case 2u: goto L_0893C018;
    case 3u: goto L_0893C030;
    case 4u: goto L_0893C050;
    case 5u: goto L_0893C074;
    case 6u: goto L_0893C0BC;
    case 7u: goto L_0893C0F8;
    case 8u: goto L_0893C128;
    case 9u: goto L_0893C140;
    case 10u: goto L_0893C15C;
    case 11u: goto L_0893C180;
    case 12u: goto L_0893C1A8;
    case 13u: goto L_0893C1D0;
    case 14u: goto L_0893C208;
    case 15u: goto L_0893C230;
    case 16u: goto L_0893C260;
    case 17u: goto L_0893C290;
    case 18u: goto L_0893C2A0;
    case 19u: goto L_0893C2B4;
    case 20u: goto L_0893C2C0;
    case 21u: goto L_0893C2C8;
    case 22u: goto L_0893C2D0;
    case 23u: goto L_0893C2E0;
    case 24u: goto L_0893C2E8;
    case 25u: goto L_0893C2F0;
    case 26u: goto L_0893C30C;
    case 27u: goto L_0893C334;
    case 28u: goto L_0893C33C;
    case 29u: goto L_0893C348;
    case 30u: goto L_0893C358;
    case 31u: goto L_0893C370;
    case 32u: goto L_0893C38C;
    case 33u: goto L_0893C398;
    case 34u: goto L_0893C3A4;
    case 35u: goto L_0893C3B0;
    case 36u: goto L_0893C3C4;
    case 37u: goto L_0893C3FC;
    case 38u: goto L_0893C418;
    case 39u: goto L_0893C430;
    case 40u: goto L_0893C438;
    case 41u: goto L_0893C444;
    case 42u: goto L_0893C450;
    case 43u: goto L_0893C45C;
    case 44u: goto L_0893C46C;
    case 45u: goto L_0893C480;
    case 46u: goto L_0893C490;
    case 47u: goto L_0893C4A8;
    case 48u: goto L_0893C4CC;
    case 49u: goto L_0893C4EC;
    case 50u: goto L_0893C4F8;
    case 51u: goto L_0893C50C;
    case 52u: goto L_0893C514;
    case 53u: goto L_0893C51C;
    case 54u: goto L_0893C538;
    case 55u: goto L_0893C54C;
    case 56u: goto L_0893C560;
    case 57u: goto L_0893C580;
    case 58u: goto L_0893C590;
    case 59u: goto L_0893C5A0;
    case 60u: goto L_0893C5BC;
    case 61u: goto L_0893C5CC;
    case 62u: goto L_0893C5D4;
    case 63u: goto L_0893C5DC;
    case 64u: goto L_0893C5E8;
    case 65u: goto L_0893C604;
    case 66u: goto L_0893C610;
    case 67u: goto L_0893C614;
    case 68u: goto L_0893C628;
    case 69u: goto L_0893C644;
    case 70u: goto L_0893C660;
    case 71u: goto L_0893C68C;
    case 72u: goto L_0893C6C0;
    case 73u: goto L_0893C6CC;
    case 74u: goto L_0893C6DC;
    case 75u: goto L_0893C6E8;
    case 76u: goto L_0893C6F0;
    case 77u: goto L_0893C704;
    case 78u: goto L_0893C70C;
    case 79u: goto L_0893C714;
    case 80u: goto L_0893C720;
    case 81u: goto L_0893C728;
    case 82u: goto L_0893C734;
    case 83u: goto L_0893C73C;
    case 84u: goto L_0893C744;
    case 85u: goto L_0893C74C;
    case 86u: goto L_0893C75C;
    case 87u: goto L_0893C77C;
    case 88u: goto L_0893C7AC;
    case 89u: goto L_0893C7C0;
    case 90u: goto L_0893C7C8;
    case 91u: goto L_0893C7D4;
    case 92u: goto L_0893C7DC;
    case 93u: goto L_0893C7E8;
    case 94u: goto L_0893C7F0;
    case 95u: goto L_0893C804;
    case 96u: goto L_0893C80C;
    case 97u: goto L_0893C81C;
    case 98u: goto L_0893C838;
    case 99u: goto L_0893C85C;
    case 100u: goto L_0893C868;
    case 101u: goto L_0893C870;
    case 102u: goto L_0893C87C;
    case 103u: goto L_0893C888;
    case 104u: goto L_0893C890;
    case 105u: goto L_0893C8AC;
    case 106u: goto L_0893C8E8;
    case 107u: goto L_0893C8F4;
    case 108u: goto L_0893C8FC;
    case 109u: goto L_0893C90C;
    case 110u: goto L_0893C91C;
    case 111u: goto L_0893C924;
    case 112u: goto L_0893C930;
    case 113u: goto L_0893C938;
    case 114u: goto L_0893C944;
    case 115u: goto L_0893C954;
    case 116u: goto L_0893C968;
    case 117u: goto L_0893C974;
    case 118u: goto L_0893C980;
    case 119u: goto L_0893C990;
    case 120u: goto L_0893C9A0;
    case 121u: goto L_0893C9A8;
    case 122u: goto L_0893C9B8;
    case 123u: goto L_0893C9C8;
    case 124u: goto L_0893C9D0;
    case 125u: goto L_0893C9D8;
    case 126u: goto L_0893C9E0;
    case 127u: goto L_0893C9E8;
    case 128u: goto L_0893C9F4;
    case 129u: goto L_0893CA04;
    case 130u: goto L_0893CA1C;
    case 131u: goto L_0893CA2C;
    case 132u: goto L_0893CA38;
    case 133u: goto L_0893CA40;
    case 134u: goto L_0893CA64;
    case 135u: goto L_0893CA90;
    case 136u: goto L_0893CA9C;
    case 137u: goto L_0893CAAC;
    case 138u: goto L_0893CAB4;
    case 139u: goto L_0893CABC;
    case 140u: goto L_0893CACC;
    case 141u: goto L_0893CAD4;
    case 142u: goto L_0893CAE0;
    case 143u: goto L_0893CAEC;
    case 144u: goto L_0893CB00;
    case 145u: goto L_0893CB0C;
    case 146u: goto L_0893CB14;
    case 147u: goto L_0893CB2C;
    case 148u: goto L_0893CB54;
    case 149u: goto L_0893CB64;
    case 150u: goto L_0893CB70;
    case 151u: goto L_0893CB78;
    case 152u: goto L_0893CB90;
    case 153u: goto L_0893CB9C;
    case 154u: goto L_0893CBA4;
    case 155u: goto L_0893CBAC;
    case 156u: goto L_0893CBB8;
    case 157u: goto L_0893CBC0;
    case 158u: goto L_0893CBC8;
    case 159u: goto L_0893CBD0;
    case 160u: goto L_0893CBDC;
    case 161u: goto L_0893CBE4;
    case 162u: goto L_0893CBF0;
    case 163u: goto L_0893CBFC;
    case 164u: goto L_0893CC0C;
    case 165u: goto L_0893CC14;
    case 166u: goto L_0893CC1C;
    case 167u: goto L_0893CC2C;
    case 168u: goto L_0893CC3C;
    case 169u: goto L_0893CC48;
    case 170u: goto L_0893CC50;
    case 171u: goto L_0893CC5C;
    case 172u: goto L_0893CC68;
    case 173u: goto L_0893CC70;
    case 174u: goto L_0893CC8C;
    case 175u: goto L_0893CCB4;
    case 176u: goto L_0893CCC0;
    case 177u: goto L_0893CCCC;
    case 178u: goto L_0893CCD4;
    case 179u: goto L_0893CCDC;
    case 180u: goto L_0893CCF4;
    case 181u: goto L_0893CD00;
    case 182u: goto L_0893CD10;
    case 183u: goto L_0893CD18;
    case 184u: goto L_0893CD20;
    case 185u: goto L_0893CD30;
    case 186u: goto L_0893CD38;
    case 187u: goto L_0893CD40;
    case 188u: goto L_0893CD50;
    case 189u: goto L_0893CD58;
    case 190u: goto L_0893CD60;
    case 191u: goto L_0893CD70;
    case 192u: goto L_0893CD78;
    case 193u: goto L_0893CD80;
    case 194u: goto L_0893CD90;
    case 195u: goto L_0893CD98;
    case 196u: goto L_0893CDA0;
    case 197u: goto L_0893CDA8;
    case 198u: goto L_0893CDBC;
    case 199u: goto L_0893CDC4;
    case 200u: goto L_0893CDD0;
    case 201u: goto L_0893CDE4;
    case 202u: goto L_0893CDF0;
    case 203u: goto L_0893CDFC;
    case 204u: goto L_0893CE04;
    case 205u: goto L_0893CE0C;
    case 206u: goto L_0893CE14;
    case 207u: goto L_0893CE18;
    case 208u: goto L_0893CE20;
    case 209u: goto L_0893CE2C;
    case 210u: goto L_0893CE38;
    case 211u: goto L_0893CE44;
    case 212u: goto L_0893CE5C;
    case 213u: goto L_0893CE64;
    case 214u: goto L_0893CE6C;
    case 215u: goto L_0893CE74;
    case 216u: goto L_0893CE7C;
    case 217u: goto L_0893CE94;
    case 218u: goto L_0893CE9C;
    case 219u: goto L_0893CEA4;
    case 220u: goto L_0893CEAC;
    case 221u: goto L_0893CEB4;
    case 222u: goto L_0893CEBC;
    case 223u: goto L_0893CEC4;
    case 224u: goto L_0893CECC;
    case 225u: goto L_0893CED4;
    case 226u: goto L_0893CEDC;
    case 227u: goto L_0893CEE4;
    case 228u: goto L_0893CEEC;
    case 229u: goto L_0893CEF4;
    case 230u: goto L_0893CEF8;
    case 231u: goto L_0893CF00;
    case 232u: goto L_0893CF4C;
    case 233u: goto L_0893CF5C;
    case 234u: goto L_0893CF64;
    case 235u: goto L_0893CF74;
    case 236u: goto L_0893CF7C;
    case 237u: goto L_0893CF8C;
    case 238u: goto L_0893CF9C;
    case 239u: goto L_0893CFA4;
    case 240u: goto L_0893CFB0;
    case 241u: goto L_0893CFB4;
    case 242u: goto L_0893CFBC;
    case 243u: goto L_0893CFC4;
    case 244u: goto L_0893CFCC;
    case 245u: goto L_0893CFE0;
    case 246u: goto L_0893CFE8;
    case 247u: goto L_0893CFF8;
    case 248u: goto L_0893D008;
    case 249u: goto L_0893D020;
    case 250u: goto L_0893D028;
    case 251u: goto L_0893D060;
    case 252u: goto L_0893D070;
    case 253u: goto L_0893D07C;
    case 254u: goto L_0893D08C;
    case 255u: goto L_0893D0A4;
    case 256u: goto L_0893D0AC;
    case 257u: goto L_0893D0B0;
    case 258u: goto L_0893D0B8;
    case 259u: goto L_0893D0E0;
    case 260u: goto L_0893D0E8;
    case 261u: goto L_0893D0F0;
    case 262u: goto L_0893D104;
    case 263u: goto L_0893D124;
    case 264u: goto L_0893D128;
    case 265u: goto L_0893D134;
    case 266u: goto L_0893D144;
    case 267u: goto L_0893D14C;
    case 268u: goto L_0893D15C;
    case 269u: goto L_0893D164;
    case 270u: goto L_0893D170;
    case 271u: goto L_0893D178;
    case 272u: goto L_0893D190;
    case 273u: goto L_0893D19C;
    case 274u: goto L_0893D1AC;
    case 275u: goto L_0893D1E4;
    case 276u: goto L_0893D1F0;
    case 277u: goto L_0893D1FC;
    case 278u: goto L_0893D208;
    case 279u: goto L_0893D210;
    case 280u: goto L_0893D224;
    case 281u: goto L_0893D234;
    case 282u: goto L_0893D244;
    case 283u: goto L_0893D254;
    case 284u: goto L_0893D264;
    case 285u: goto L_0893D270;
    case 286u: goto L_0893D27C;
    case 287u: goto L_0893D288;
    case 288u: goto L_0893D29C;
    case 289u: goto L_0893D2AC;
    case 290u: goto L_0893D2C4;
    case 291u: goto L_0893D2D4;
    case 292u: goto L_0893D2E4;
    case 293u: goto L_0893D2EC;
    case 294u: goto L_0893D2F0;
    case 295u: goto L_0893D300;
    case 296u: goto L_0893D310;
    case 297u: goto L_0893D330;
    case 298u: goto L_0893D34C;
    case 299u: goto L_0893D35C;
    case 300u: goto L_0893D364;
    case 301u: goto L_0893D370;
    case 302u: goto L_0893D37C;
    case 303u: goto L_0893D390;
    case 304u: goto L_0893D3CC;
    case 305u: goto L_0893D3D4;
    case 306u: goto L_0893D3E0;
    case 307u: goto L_0893D3F4;
    case 308u: goto L_0893D404;
    case 309u: goto L_0893D40C;
    case 310u: goto L_0893D41C;
    case 311u: goto L_0893D42C;
    case 312u: goto L_0893D440;
    case 313u: goto L_0893D450;
    case 314u: goto L_0893D460;
    case 315u: goto L_0893D464;
    case 316u: goto L_0893D48C;
    case 317u: goto L_0893D4A4;
    case 318u: goto L_0893D4B0;
    case 319u: goto L_0893D4B8;
    case 320u: goto L_0893D4C4;
    case 321u: goto L_0893D4D0;
    case 322u: goto L_0893D4DC;
    case 323u: goto L_0893D4EC;
    case 324u: goto L_0893D4F4;
    case 325u: goto L_0893D504;
    case 326u: goto L_0893D514;
    case 327u: goto L_0893D524;
    case 328u: goto L_0893D534;
    case 329u: goto L_0893D548;
    case 330u: goto L_0893D550;
    case 331u: goto L_0893D560;
    case 332u: goto L_0893D56C;
    case 333u: goto L_0893D59C;
    case 334u: goto L_0893D5C8;
    case 335u: goto L_0893D5DC;
    case 336u: goto L_0893D5E4;
    case 337u: goto L_0893D5EC;
    case 338u: goto L_0893D600;
    case 339u: goto L_0893D60C;
    case 340u: goto L_0893D61C;
    case 341u: goto L_0893D624;
    case 342u: goto L_0893D640;
    case 343u: goto L_0893D658;
    case 344u: goto L_0893D668;
    case 345u: goto L_0893D67C;
    case 346u: goto L_0893D6C0;
    case 347u: goto L_0893D6CC;
    case 348u: goto L_0893D6DC;
    case 349u: goto L_0893D6E4;
    case 350u: goto L_0893D6F0;
    case 351u: goto L_0893D6FC;
    case 352u: goto L_0893D704;
    case 353u: goto L_0893D71C;
    case 354u: goto L_0893D724;
    case 355u: goto L_0893D738;
    case 356u: goto L_0893D73C;
    case 357u: goto L_0893D748;
    case 358u: goto L_0893D750;
    case 359u: goto L_0893D758;
    case 360u: goto L_0893D760;
    case 361u: goto L_0893D76C;
    case 362u: goto L_0893D774;
    case 363u: goto L_0893D79C;
    case 364u: goto L_0893D7D0;
    case 365u: goto L_0893D7E0;
    case 366u: goto L_0893D7F0;
    case 367u: goto L_0893D7FC;
    case 368u: goto L_0893D804;
    case 369u: goto L_0893D810;
    case 370u: goto L_0893D818;
    case 371u: goto L_0893D824;
    case 372u: goto L_0893D82C;
    case 373u: goto L_0893D834;
    case 374u: goto L_0893D844;
    case 375u: goto L_0893D858;
    case 376u: goto L_0893D86C;
    case 377u: goto L_0893D878;
    case 378u: goto L_0893D884;
    case 379u: goto L_0893D89C;
    case 380u: goto L_0893D8A4;
    case 381u: goto L_0893D8BC;
    case 382u: goto L_0893D8DC;
    case 383u: goto L_0893D914;
    case 384u: goto L_0893D924;
    case 385u: goto L_0893D938;
    case 386u: goto L_0893D93C;
    case 387u: goto L_0893D944;
    case 388u: goto L_0893D94C;
    case 389u: goto L_0893D954;
    case 390u: goto L_0893D968;
    case 391u: goto L_0893D970;
    case 392u: goto L_0893D97C;
    case 393u: goto L_0893D98C;
    case 394u: goto L_0893D9A0;
    case 395u: goto L_0893D9AC;
    case 396u: goto L_0893D9C4;
    case 397u: goto L_0893D9DC;
    case 398u: goto L_0893D9FC;
    case 399u: goto L_0893DA2C;
    case 400u: goto L_0893DA34;
    case 401u: goto L_0893DA3C;
    case 402u: goto L_0893DA4C;
    case 403u: goto L_0893DA58;
    case 404u: goto L_0893DA60;
    case 405u: goto L_0893DA68;
    case 406u: goto L_0893DA70;
    case 407u: goto L_0893DA7C;
    case 408u: goto L_0893DA84;
    case 409u: goto L_0893DA94;
    case 410u: goto L_0893DAA8;
    case 411u: goto L_0893DAB0;
    case 412u: goto L_0893DAC8;
    case 413u: goto L_0893DAE4;
    case 414u: goto L_0893DAF0;
    case 415u: goto L_0893DAFC;
    case 416u: goto L_0893DB04;
    case 417u: goto L_0893DB18;
    case 418u: goto L_0893DB54;
    case 419u: goto L_0893DB64;
    case 420u: goto L_0893DB6C;
    case 421u: goto L_0893DB7C;
    case 422u: goto L_0893DB88;
    case 423u: goto L_0893DB94;
    case 424u: goto L_0893DBA0;
    case 425u: goto L_0893DBAC;
    case 426u: goto L_0893DBB4;
    case 427u: goto L_0893DBC4;
    case 428u: goto L_0893DBD0;
    case 429u: goto L_0893DBD8;
    case 430u: goto L_0893DBE0;
    case 431u: goto L_0893DBE8;
    case 432u: goto L_0893DBF8;
    case 433u: goto L_0893DBFC;
    case 434u: goto L_0893DC08;
    case 435u: goto L_0893DC1C;
    case 436u: goto L_0893DC3C;
    case 437u: goto L_0893DC5C;
    case 438u: goto L_0893DC6C;
    case 439u: goto L_0893DC7C;
    case 440u: goto L_0893DC88;
    case 441u: goto L_0893DC94;
    case 442u: goto L_0893DCAC;
    case 443u: goto L_0893DCBC;
    case 444u: goto L_0893DD04;
    case 445u: goto L_0893DD1C;
    case 446u: goto L_0893DD24;
    case 447u: goto L_0893DD38;
    case 448u: goto L_0893DD44;
    case 449u: goto L_0893DD4C;
    case 450u: goto L_0893DD58;
    case 451u: goto L_0893DD60;
    case 452u: goto L_0893DD6C;
    case 453u: goto L_0893DD74;
    case 454u: goto L_0893DD7C;
    case 455u: goto L_0893DD90;
    case 456u: goto L_0893DD9C;
    case 457u: goto L_0893DDB0;
    case 458u: goto L_0893DDDC;
    case 459u: goto L_0893DDEC;
    case 460u: goto L_0893DDF8;
    case 461u: goto L_0893DE04;
    case 462u: goto L_0893DE10;
    case 463u: goto L_0893DE20;
    case 464u: goto L_0893DE40;
    case 465u: goto L_0893DE60;
    case 466u: goto L_0893DE6C;
    case 467u: goto L_0893DE84;
    case 468u: goto L_0893DE94;
    case 469u: goto L_0893DEA0;
    case 470u: goto L_0893DEB8;
    case 471u: goto L_0893DEE0;
    case 472u: goto L_0893DEF0;
    case 473u: goto L_0893DF00;
    case 474u: goto L_0893DF08;
    case 475u: goto L_0893DF1C;
    case 476u: goto L_0893DF34;
    case 477u: goto L_0893DF54;
    case 478u: goto L_0893DF5C;
    case 479u: goto L_0893DF64;
    case 480u: goto L_0893DF74;
    case 481u: goto L_0893DF80;
    case 482u: goto L_0893DF8C;
    case 483u: goto L_0893DFA0;
    case 484u: goto L_0893DFB0;
    case 485u: goto L_0893DFB8;
    case 486u: goto L_0893DFE0;
    case 487u: goto L_0893DFEC;
    case 488u: goto L_0893DFF8;
    case 489u: goto L_0893E004;
    case 490u: goto L_0893E00C;
    case 491u: goto L_0893E018;
    case 492u: goto L_0893E01C;
    case 493u: goto L_0893E034;
    case 494u: goto L_0893E04C;
    case 495u: goto L_0893E078;
    case 496u: goto L_0893E080;
    case 497u: goto L_0893E08C;
    case 498u: goto L_0893E09C;
    case 499u: goto L_0893E0A4;
    case 500u: goto L_0893E0B4;
    case 501u: goto L_0893E0BC;
    case 502u: goto L_0893E0D4;
    case 503u: goto L_0893E0E0;
    case 504u: goto L_0893E0F0;
    case 505u: goto L_0893E10C;
    case 506u: goto L_0893E134;
    case 507u: goto L_0893E14C;
    case 508u: goto L_0893E158;
    case 509u: goto L_0893E160;
    case 510u: goto L_0893E16C;
    case 511u: goto L_0893E174;
    case 512u: goto L_0893E17C;
    case 513u: goto L_0893E184;
    case 514u: goto L_0893E198;
    case 515u: goto L_0893E1A0;
    case 516u: goto L_0893E1AC;
    case 517u: goto L_0893E1B4;
    case 518u: goto L_0893E1C0;
    case 519u: goto L_0893E1C8;
    case 520u: goto L_0893E1D4;
    case 521u: goto L_0893E1DC;
    case 522u: goto L_0893E1E4;
    case 523u: goto L_0893E1F0;
    case 524u: goto L_0893E1F8;
    case 525u: goto L_0893E200;
    case 526u: goto L_0893E208;
    case 527u: goto L_0893E210;
    case 528u: goto L_0893E218;
    case 529u: goto L_0893E220;
    case 530u: goto L_0893E228;
    case 531u: goto L_0893E230;
    case 532u: goto L_0893E238;
    case 533u: goto L_0893E240;
    case 534u: goto L_0893E244;
    case 535u: goto L_0893E258;
    case 536u: goto L_0893E284;
    case 537u: goto L_0893E294;
    case 538u: goto L_0893E29C;
    case 539u: goto L_0893E2A4;
    case 540u: goto L_0893E2AC;
    case 541u: goto L_0893E2B4;
    case 542u: goto L_0893E2C4;
    case 543u: goto L_0893E2D4;
    case 544u: goto L_0893E2F4;
    case 545u: goto L_0893E340;
    case 546u: goto L_0893E364;
    case 547u: goto L_0893E374;
    case 548u: goto L_0893E380;
    case 549u: goto L_0893E38C;
    case 550u: goto L_0893E398;
    case 551u: goto L_0893E3A4;
    case 552u: goto L_0893E3B0;
    case 553u: goto L_0893E3B8;
    case 554u: goto L_0893E3C4;
    case 555u: goto L_0893E3D4;
    case 556u: goto L_0893E3E0;
    case 557u: goto L_0893E3EC;
    case 558u: goto L_0893E3F4;
    case 559u: goto L_0893E3FC;
    case 560u: goto L_0893E404;
    case 561u: goto L_0893E410;
    case 562u: goto L_0893E41C;
    case 563u: goto L_0893E424;
    case 564u: goto L_0893E430;
    case 565u: goto L_0893E438;
    case 566u: goto L_0893E444;
    case 567u: goto L_0893E450;
    case 568u: goto L_0893E458;
    case 569u: goto L_0893E460;
    case 570u: goto L_0893E468;
    case 571u: goto L_0893E47C;
    case 572u: goto L_0893E488;
    case 573u: goto L_0893E4B4;
    case 574u: goto L_0893E4FC;
    case 575u: goto L_0893E544;
    case 576u: goto L_0893E54C;
    case 577u: goto L_0893E5AC;
    case 578u: goto L_0893E5B0;
    case 579u: goto L_0893E638;
    case 580u: goto L_0893E64C;
    case 581u: goto L_0893E654;
    case 582u: goto L_0893E670;
    case 583u: goto L_0893E694;
    case 584u: goto L_0893E6F8;
    case 585u: goto L_0893E700;
    case 586u: goto L_0893E704;
    case 587u: goto L_0893E710;
    case 588u: goto L_0893E718;
    case 589u: goto L_0893E71C;
    case 590u: goto L_0893E728;
    case 591u: goto L_0893E730;
    case 592u: goto L_0893E734;
    case 593u: goto L_0893E740;
    case 594u: goto L_0893E748;
    case 595u: goto L_0893E74C;
    case 596u: goto L_0893E764;
    case 597u: goto L_0893E76C;
    case 598u: goto L_0893E77C;
    case 599u: goto L_0893E784;
    case 600u: goto L_0893E798;
    case 601u: goto L_0893E7A0;
    case 602u: goto L_0893E7A4;
    case 603u: goto L_0893E7AC;
    case 604u: goto L_0893E7B8;
    case 605u: goto L_0893E7C0;
    case 606u: goto L_0893E7CC;
    case 607u: goto L_0893E7D8;
    case 608u: goto L_0893E7DC;
    case 609u: goto L_0893E7E4;
    case 610u: goto L_0893E7EC;
    case 611u: goto L_0893E7F4;
    case 612u: goto L_0893E7F8;
    case 613u: goto L_0893E808;
    case 614u: goto L_0893E824;
    case 615u: goto L_0893E828;
    case 616u: goto L_0893E840;
    case 617u: goto L_0893E848;
    case 618u: goto L_0893E84C;
    case 619u: goto L_0893E864;
    case 620u: goto L_0893E870;
    case 621u: goto L_0893E884;
    case 622u: goto L_0893E888;
    case 623u: goto L_0893E8B0;
    case 624u: goto L_0893E8C4;
    case 625u: goto L_0893E8D0;
    case 626u: goto L_0893E8E0;
    case 627u: goto L_0893E918;
    case 628u: goto L_0893E924;
    case 629u: goto L_0893E930;
    case 630u: goto L_0893E93C;
    case 631u: goto L_0893E944;
    case 632u: goto L_0893E948;
    case 633u: goto L_0893E950;
    case 634u: goto L_0893E9A0;
    case 635u: goto L_0893E9B0;
    case 636u: goto L_0893E9D4;
    case 637u: goto L_0893E9E0;
    case 638u: goto L_0893E9EC;
    case 639u: goto L_0893E9F8;
    case 640u: goto L_0893EA10;
    case 641u: goto L_0893EA1C;
    case 642u: goto L_0893EA30;
    case 643u: goto L_0893EA38;
    case 644u: goto L_0893EA50;
    case 645u: goto L_0893EA68;
    case 646u: goto L_0893EA74;
    case 647u: goto L_0893EAB8;
    case 648u: goto L_0893EADC;
    case 649u: goto L_0893EAE0;
    case 650u: goto L_0893EB08;
    case 651u: goto L_0893EB5C;
    case 652u: goto L_0893EB64;
    case 653u: goto L_0893EB6C;
    case 654u: goto L_0893EB7C;
    case 655u: goto L_0893EB84;
    case 656u: goto L_0893EB90;
    case 657u: goto L_0893EBA4;
    case 658u: goto L_0893EBD4;
    case 659u: goto L_0893EC04;
    case 660u: goto L_0893EC10;
    case 661u: goto L_0893EC40;
    case 662u: goto L_0893EC4C;
    case 663u: goto L_0893EC6C;
    case 664u: goto L_0893EC8C;
    case 665u: goto L_0893EC98;
    case 666u: goto L_0893ECB4;
    case 667u: goto L_0893ECBC;
    case 668u: goto L_0893ECC8;
    case 669u: goto L_0893ECD0;
    case 670u: goto L_0893ECDC;
    case 671u: goto L_0893ECEC;
    case 672u: goto L_0893ECF8;
    case 673u: goto L_0893ED00;
    case 674u: goto L_0893ED0C;
    case 675u: goto L_0893ED20;
    case 676u: goto L_0893ED28;
    case 677u: goto L_0893ED4C;
    case 678u: goto L_0893EDAC;
    case 679u: goto L_0893EDC8;
    case 680u: goto L_0893EDE4;
    case 681u: goto L_0893EE00;
    case 682u: goto L_0893EE0C;
    case 683u: goto L_0893EE14;
    case 684u: goto L_0893EE1C;
    case 685u: goto L_0893EE34;
    case 686u: goto L_0893EE38;
    case 687u: goto L_0893EE44;
    case 688u: goto L_0893EE4C;
    case 689u: goto L_0893EE64;
    case 690u: goto L_0893EE74;
    case 691u: goto L_0893EE88;
    case 692u: goto L_0893EEA4;
    case 693u: goto L_0893EEAC;
    case 694u: goto L_0893EEB8;
    case 695u: goto L_0893EEC0;
    case 696u: goto L_0893EECC;
    case 697u: goto L_0893EED8;
    case 698u: goto L_0893EEE0;
    case 699u: goto L_0893EEF8;
    case 700u: goto L_0893EF04;
    case 701u: goto L_0893EF14;
    case 702u: goto L_0893EF28;
    case 703u: goto L_0893EF48;
    case 704u: goto L_0893EF64;
    case 705u: goto L_0893EF70;
    case 706u: goto L_0893EF74;
    case 707u: goto L_0893EFA8;
    case 708u: goto L_0893EFC4;
    case 709u: goto L_0893F00C;
    case 710u: goto L_0893F010;
    case 711u: goto L_0893F024;
    case 712u: goto L_0893F02C;
    case 713u: goto L_0893F044;
    case 714u: goto L_0893F04C;
    case 715u: goto L_0893F05C;
    case 716u: goto L_0893F060;
    case 717u: goto L_0893F084;
    case 718u: goto L_0893F098;
    case 719u: goto L_0893F0A4;
    case 720u: goto L_0893F0AC;
    case 721u: goto L_0893F0C8;
    case 722u: goto L_0893F0D8;
    case 723u: goto L_0893F10C;
    case 724u: goto L_0893F154;
    case 725u: goto L_0893F15C;
    case 726u: goto L_0893F168;
    case 727u: goto L_0893F19C;
    case 728u: goto L_0893F1C8;
    case 729u: goto L_0893F220;
    case 730u: goto L_0893F22C;
    case 731u: goto L_0893F234;
    case 732u: goto L_0893F248;
    case 733u: goto L_0893F250;
    case 734u: goto L_0893F258;
    case 735u: goto L_0893F25C;
    case 736u: goto L_0893F278;
    case 737u: goto L_0893F2A0;
    case 738u: goto L_0893F2BC;
    case 739u: goto L_0893F2C4;
    case 740u: goto L_0893F2D0;
    case 741u: goto L_0893F2E4;
    case 742u: goto L_0893F2F0;
    case 743u: goto L_0893F2F4;
    case 744u: goto L_0893F2FC;
    case 745u: goto L_0893F304;
    case 746u: goto L_0893F334;
    case 747u: goto L_0893F35C;
    case 748u: goto L_0893F36C;
    case 749u: goto L_0893F3BC;
    case 750u: goto L_0893F400;
    case 751u: goto L_0893F408;
    case 752u: goto L_0893F410;
    case 753u: goto L_0893F420;
    case 754u: goto L_0893F470;
    case 755u: goto L_0893F474;
    case 756u: goto L_0893F4B0;
    case 757u: goto L_0893F4F0;
    case 758u: goto L_0893F510;
    case 759u: goto L_0893F5C8;
    case 760u: goto L_0893F5DC;
    case 761u: goto L_0893F5E4;
    case 762u: goto L_0893F5F0;
    case 763u: goto L_0893F604;
    case 764u: goto L_0893F60C;
    case 765u: goto L_0893F610;
    case 766u: goto L_0893F650;
    case 767u: goto L_0893F6A4;
    case 768u: goto L_0893F6AC;
    case 769u: goto L_0893F6B4;
    case 770u: goto L_0893F6C8;
    case 771u: goto L_0893F70C;
    case 772u: goto L_0893F718;
    case 773u: goto L_0893F724;
    case 774u: goto L_0893F730;
    case 775u: goto L_0893F73C;
    case 776u: goto L_0893F750;
    case 777u: goto L_0893F758;
    case 778u: goto L_0893F76C;
    case 779u: goto L_0893F774;
    case 780u: goto L_0893F784;
    case 781u: goto L_0893F7B4;
    case 782u: goto L_0893F7C4;
    case 783u: goto L_0893F7D0;
    case 784u: goto L_0893F7E8;
    case 785u: goto L_0893F7F0;
    case 786u: goto L_0893F7F8;
    case 787u: goto L_0893F800;
    case 788u: goto L_0893F818;
    case 789u: goto L_0893F820;
    case 790u: goto L_0893F834;
    case 791u: goto L_0893F840;
    case 792u: goto L_0893F84C;
    case 793u: goto L_0893F858;
    case 794u: goto L_0893F85C;
    case 795u: goto L_0893F868;
    case 796u: goto L_0893F870;
    case 797u: goto L_0893F874;
    case 798u: goto L_0893F8C8;
    case 799u: goto L_0893F8E0;
    case 800u: goto L_0893F8E8;
    case 801u: goto L_0893F910;
    case 802u: goto L_0893F958;
    case 803u: goto L_0893F974;
    case 804u: goto L_0893F97C;
    case 805u: goto L_0893F988;
    case 806u: goto L_0893F990;
    case 807u: goto L_0893F99C;
    case 808u: goto L_0893F9B8;
    case 809u: goto L_0893F9BC;
    case 810u: goto L_0893F9D0;
    case 811u: goto L_0893FA08;
    case 812u: goto L_0893FA10;
    case 813u: goto L_0893FA20;
    case 814u: goto L_0893FA28;
    case 815u: goto L_0893FA3C;
    case 816u: goto L_0893FA44;
    case 817u: goto L_0893FA58;
    case 818u: goto L_0893FA60;
    case 819u: goto L_0893FA7C;
    case 820u: goto L_0893FA88;
    case 821u: goto L_0893FA98;
    case 822u: goto L_0893FA9C;
    case 823u: goto L_0893FAAC;
    case 824u: goto L_0893FAC4;
    case 825u: goto L_0893FB38;
    case 826u: goto L_0893FB44;
    case 827u: goto L_0893FB50;
    case 828u: goto L_0893FB78;
    case 829u: goto L_0893FB8C;
    case 830u: goto L_0893FB9C;
    case 831u: goto L_0893FBBC;
    case 832u: goto L_0893FC14;
    case 833u: goto L_0893FC1C;
    case 834u: goto L_0893FC60;
    case 835u: goto L_0893FC68;
    case 836u: goto L_0893FC6C;
    case 837u: goto L_0893FC74;
    case 838u: goto L_0893FC80;
    case 839u: goto L_0893FCA8;
    case 840u: goto L_0893FCB4;
    case 841u: goto L_0893FCCC;
    case 842u: goto L_0893FCF0;
    case 843u: goto L_0893FCFC;
    case 844u: goto L_0893FD10;
    case 845u: goto L_0893FD18;
    case 846u: goto L_0893FD34;
    case 847u: goto L_0893FD40;
    case 848u: goto L_0893FD48;
    case 849u: goto L_0893FD58;
    case 850u: goto L_0893FD6C;
    case 851u: goto L_0893FD88;
    case 852u: goto L_0893FD94;
    case 853u: goto L_0893FD9C;
    case 854u: goto L_0893FDAC;
    case 855u: goto L_0893FDC0;
    case 856u: goto L_0893FDF0;
    case 857u: goto L_0893FE20;
    case 858u: goto L_0893FE4C;
    case 859u: goto L_0893FE5C;
    case 860u: goto L_0893FE64;
    case 861u: goto L_0893FECC;
    case 862u: goto L_0893FED4;
    case 863u: goto L_0893FEE4;
    case 864u: goto L_0893FF14;
    case 865u: goto L_0893FF5C;
    case 866u: goto L_0893FF64;
    case 867u: goto L_0893FF98;
    case 868u: goto L_0893FFC0;
    case 869u: goto L_0893FFD0;
    case 870u: goto L_0893FFFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_0893C000:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(60)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0893C018u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 480u, 0x08ABE360u>(ctx, &aot_mem) && ctx.pc == 0x0893C018u) goto L_0893C018;
    return;
L_0893C018:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 884u, 0x0893BFF0u>(ctx, &aot_mem); return;
      }
      goto L_0893C030;
    }
L_0893C030:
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
L_0893C050:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893C074u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 120u, 0x08AB09FCu>(ctx, &aot_mem) && ctx.pc == 0x0893C074u) goto L_0893C074;
    return;
L_0893C074:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(28), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(36), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x0893C0BCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 610u, 0x08A93FA8u>(ctx, &aot_mem) && ctx.pc == 0x0893C0BCu) goto L_0893C0BC;
    return;
L_0893C0BC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(44), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(52), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(71), static_cast<std::uint8_t>(ctx.gpr[5]));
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
L_0893C0F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893C128u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 796u, 0x0893B8DCu>(ctx, &aot_mem) && ctx.pc == 0x0893C128u) goto L_0893C128;
    return;
L_0893C128:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 27u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x0893C140u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 480u, 0x08ABE360u>(ctx, &aot_mem) && ctx.pc == 0x0893C140u) goto L_0893C140;
    return;
L_0893C140:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[31] = (0x0893C15Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x0893C15Cu) goto L_0893C15C;
    return;
L_0893C15C:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(44), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(48)));
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[31] = (0x0893C180u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x0893C180u) goto L_0893C180;
    return;
L_0893C180:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(40)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[7] << 3u);
    ctx.gpr[31] = (0x0893C1A8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x0893C1A8u) goto L_0893C1A8;
    return;
L_0893C1A8:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(52)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(44)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[31] = (0x0893C1D0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x0893C1D0u) goto L_0893C1D0;
    return;
L_0893C1D0:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[31] = (0x0893C208u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x0893C208u) goto L_0893C208;
    return;
L_0893C208:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(68)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[31] = (0x0893C230u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x0893C230u) goto L_0893C230;
    return;
L_0893C230:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(68)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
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
L_0893C260:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1568));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1548), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1556), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1552), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1560), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893C290u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x0893C290u) goto L_0893C290;
    return;
L_0893C290:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893C2A0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 341u, 0x089D20F8u>(ctx, &aot_mem) && ctx.pc == 0x0893C2A0u) goto L_0893C2A0;
    return;
L_0893C2A0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893C2B4u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 600u, 0x089FBCF0u>(ctx, &aot_mem) && ctx.pc == 0x0893C2B4u) goto L_0893C2B4;
    return;
L_0893C2B4:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[31] = (0x0893C2C0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_0893C050;
L_0893C2C0:
    ctx.gpr[31] = (0x0893C2C8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893C2C8u) goto L_0893C2C8;
    return;
L_0893C2C8:
    ctx.gpr[31] = (0x0893C2D0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_0893E258;
L_0893C2D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (0u | 288u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18360));
      if (branch_taken) {
          goto L_0893C2E8;
      }
      goto L_0893C2E0;
    }
L_0893C2E0:
    ctx.gpr[31] = (0x0893C2E8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893C2E8u) goto L_0893C2E8;
    return;
L_0893C2E8:
    ctx.gpr[31] = (0x0893C2F0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_0893C0F8;
L_0893C2F0:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1548)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1552)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1556)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1560)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1568));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893C30C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893C334u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 326u, 0x08ABD8ECu>(ctx, &aot_mem) && ctx.pc == 0x0893C334u) goto L_0893C334;
    return;
L_0893C334:
    ctx.gpr[31] = (0x0893C33Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893C33Cu) goto L_0893C33C;
    return;
L_0893C33C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893C348u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 783u, 0x0893B720u>(ctx, &aot_mem) && ctx.pc == 0x0893C348u) goto L_0893C348;
    return;
L_0893C348:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893C358u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 433u, 0x08ABDFB8u>(ctx, &aot_mem) && ctx.pc == 0x0893C358u) goto L_0893C358;
    return;
L_0893C358:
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
L_0893C370:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893C38Cu);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893C38Cu) goto L_0893C38C;
    return;
L_0893C38C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893C398u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_0893D060;
L_0893C398:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x0893C3A4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 336u, 0x08ABD97Cu>(ctx, &aot_mem) && ctx.pc == 0x0893C3A4u) goto L_0893C3A4;
    return;
L_0893C3A4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893C3B0u);
    ctx.gpr[5] = (0u | 93u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 760u, 0x0893B574u>(ctx, &aot_mem) && ctx.pc == 0x0893C3B0u) goto L_0893C3B0;
    return;
L_0893C3B0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893C3C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[7] = (0u | 278u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_0893C438;
      }
      goto L_0893C3FC;
    }
L_0893C3FC:
    ctx.gpr[6] = (32768u << 16u);
    ctx.gpr[7] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-3));
    ctx.gpr[31] = (0x0893C418u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-9704));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 564u, 0x089FBA40u>(ctx, &aot_mem) && ctx.pc == 0x0893C418u) goto L_0893C418;
    return;
L_0893C418:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[31] = (0x0893C430u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 783u, 0x0893B720u>(ctx, &aot_mem) && ctx.pc == 0x0893C430u) goto L_0893C430;
    return;
L_0893C430:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893C444;
      }
      goto L_0893C438;
    }
L_0893C438:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893C444u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893C370;
L_0893C444:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893C450u);
    ctx.gpr[5] = (0u | 61u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 760u, 0x0893B574u>(ctx, &aot_mem) && ctx.pc == 0x0893C450u) goto L_0893C450;
    return;
L_0893C450:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0893C45Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 341u, 0x08ABD9D0u>(ctx, &aot_mem) && ctx.pc == 0x0893C45Cu) goto L_0893C45C;
    return;
L_0893C45C:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893C46Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_0893D060;
L_0893C46C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x0893C480u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 341u, 0x08ABD9D0u>(ctx, &aot_mem) && ctx.pc == 0x0893C480u) goto L_0893C480;
    return;
L_0893C480:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0893C490u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 341u, 0x08ABD9D0u>(ctx, &aot_mem) && ctx.pc == 0x0893C490u) goto L_0893C490;
    return;
L_0893C490:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 9u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893C4A8u);
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 480u, 0x08ABE360u>(ctx, &aot_mem) && ctx.pc == 0x0893C4A8u) goto L_0893C4A8;
    return;
L_0893C4A8:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893C4CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_0893C514;
      }
      goto L_0893C4EC;
    }
L_0893C4EC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893C4F8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 321u, 0x08ABD890u>(ctx, &aot_mem) && ctx.pc == 0x0893C4F8u) goto L_0893C4F8;
    return;
L_0893C4F8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (0u | 32u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893C51C;
      }
      goto L_0893C50C;
    }
L_0893C50C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893C54C;
      }
      goto L_0893C514;
    }
L_0893C514:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893C54C;
      }
      goto L_0893C51C;
    }
L_0893C51C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893C538u);
    ctx.gpr[5] = (0u | 31u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 482u, 0x08ABE398u>(ctx, &aot_mem) && ctx.pc == 0x0893C538u) goto L_0893C538;
    return;
L_0893C538:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    goto L_0893C54C;
L_0893C54C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893C560:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_0893C5CC;
      }
      goto L_0893C580;
    }
L_0893C580:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893C5D4;
      }
      goto L_0893C590;
    }
L_0893C590:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893C5A0u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 264u, 0x08ABD3ACu>(ctx, &aot_mem) && ctx.pc == 0x0893C5A0u) goto L_0893C5A0;
    return;
L_0893C5A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893C5BCu);
    ctx.gpr[5] = (0u | 32u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 482u, 0x08ABE398u>(ctx, &aot_mem) && ctx.pc == 0x0893C5BCu) goto L_0893C5BC;
    return;
L_0893C5BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0893C610;
      }
      goto L_0893C5CC;
    }
L_0893C5CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893C614;
      }
      goto L_0893C5D4;
    }
L_0893C5D4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893C5E8;
      }
      goto L_0893C5DC;
    }
L_0893C5DC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893C5E8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 321u, 0x08ABD890u>(ctx, &aot_mem) && ctx.pc == 0x0893C5E8u) goto L_0893C5E8;
    return;
L_0893C5E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893C604u);
    ctx.gpr[5] = (0u | 31u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 482u, 0x08ABE398u>(ctx, &aot_mem) && ctx.pc == 0x0893C604u) goto L_0893C604;
    return;
L_0893C604:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    goto L_0893C610;
L_0893C610:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    goto L_0893C614;
L_0893C614:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893C628:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893C644u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_0893D060;
L_0893C644:
    ctx.gpr[6] = (4u << 16u);
    ctx.gpr[7] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x0893C660u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-9704));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 564u, 0x089FBA40u>(ctx, &aot_mem) && ctx.pc == 0x0893C660u) goto L_0893C660;
    return;
L_0893C660:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893C68C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[6] = (0u | 41u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0893C74C;
      }
      goto L_0893C6C0;
    }
L_0893C6C0:
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[18] = (0u | 280u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-9680));
    goto L_0893C6CC;
L_0893C6CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 279 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893C70C;
      }
      goto L_0893C6DC;
    }
L_0893C6DC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 278 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893C728;
      }
      goto L_0893C6E8;
    }
L_0893C6E8:
    ctx.gpr[31] = (0x0893C6F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 774u, 0x0893B684u>(ctx, &aot_mem) && ctx.pc == 0x0893C6F0u) goto L_0893C6F0;
    return;
L_0893C6F0:
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893C704u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 790u, 0x0893B7FCu>(ctx, &aot_mem) && ctx.pc == 0x0893C704u) goto L_0893C704;
    return;
L_0893C704:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893C734;
      }
      goto L_0893C70C;
    }
L_0893C70C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_0893C728;
      }
      goto L_0893C714;
    }
L_0893C714:
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[31] = (0x0893C720u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893C720u) goto L_0893C720;
    return;
L_0893C720:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893C734;
      }
      goto L_0893C728;
    }
L_0893C728:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893C734u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893C734u) goto L_0893C734;
    return;
L_0893C734:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_0893C74C;
      }
      goto L_0893C73C;
    }
L_0893C73C:
    ctx.gpr[31] = (0x0893C744u);
    ctx.gpr[5] = (0u | 44u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 755u, 0x0893B540u>(ctx, &aot_mem) && ctx.pc == 0x0893C744u) goto L_0893C744;
    return;
L_0893C744:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893C6CC;
      }
      goto L_0893C74C;
    }
L_0893C74C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0893C75Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 865u, 0x0893BDF0u>(ctx, &aot_mem) && ctx.pc == 0x0893C75Cu) goto L_0893C75C;
    return;
L_0893C75C:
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
L_0893C77C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1520));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1496), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1500), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1504), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1508), ctx.gpr[19]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    ctx.gpr[19] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1512), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893C7ACu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893C050;
L_0893C7AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    ctx.gpr[31] = (0x0893C7C0u);
    ctx.gpr[5] = (0u | 40u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 760u, 0x0893B574u>(ctx, &aot_mem) && ctx.pc == 0x0893C7C0u) goto L_0893C7C0;
    return;
L_0893C7C0:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893C7D4;
      }
      goto L_0893C7C8;
    }
L_0893C7C8:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18344));
    ctx.gpr[31] = (0x0893C7D4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 804u, 0x0893B9A8u>(ctx, &aot_mem) && ctx.pc == 0x0893C7D4u) goto L_0893C7D4;
    return;
L_0893C7D4:
    ctx.gpr[31] = (0x0893C7DCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_0893C68C;
L_0893C7DC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893C7E8u);
    ctx.gpr[5] = (0u | 41u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 760u, 0x0893B574u>(ctx, &aot_mem) && ctx.pc == 0x0893C7E8u) goto L_0893C7E8;
    return;
L_0893C7E8:
    ctx.gpr[31] = (0x0893C7F0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_0893E258;
L_0893C7F0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 262u);
    ctx.gpr[6] = (0u | 265u);
    ctx.gpr[31] = (0x0893C804u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 764u, 0x0893B5B8u>(ctx, &aot_mem) && ctx.pc == 0x0893C804u) goto L_0893C804;
    return;
L_0893C804:
    ctx.gpr[31] = (0x0893C80Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_0893C0F8;
L_0893C80C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x0893C81Cu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 877u, 0x0893BF14u>(ctx, &aot_mem) && ctx.pc == 0x0893C81Cu) goto L_0893C81C;
    return;
L_0893C81C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1496)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1500)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1504)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1508)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1512)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1520));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893C838:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893C85Cu);
    ctx.gpr[18] = (0u | 1u);
    goto L_0893D060;
L_0893C85C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893C868u);
    ctx.gpr[5] = (0u | 44u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 755u, 0x0893B540u>(ctx, &aot_mem) && ctx.pc == 0x0893C868u) goto L_0893C868;
    return;
L_0893C868:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893C890;
      }
      goto L_0893C870;
    }
L_0893C870:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x0893C87Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 321u, 0x08ABD890u>(ctx, &aot_mem) && ctx.pc == 0x0893C87Cu) goto L_0893C87C;
    return;
L_0893C87C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893C888u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_0893D060;
L_0893C888:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0893C85C;
      }
      goto L_0893C890;
    }
L_0893C890:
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
L_0893C8AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (0u | 287u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_0893C990;
      }
      goto L_0893C8E8;
    }
L_0893C8E8:
    ctx.gpr[5] = (0u | 123u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 40u);
      if (branch_taken) {
          goto L_0893C974;
      }
      goto L_0893C8F4;
    }
L_0893C8F4:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893C9B8;
      }
      goto L_0893C8FC;
    }
L_0893C8FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[20] = (0u | 41u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[21] = (0u | 12u);
      if (branch_taken) {
          goto L_0893C91C;
      }
      goto L_0893C90C;
    }
L_0893C90C:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893C91Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-9652));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893C91Cu) goto L_0893C91C;
    return;
L_0893C91C:
    ctx.gpr[31] = (0x0893C924u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893C924u) goto L_0893C924;
    return;
L_0893C924:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_0893C938;
      }
      goto L_0893C930;
    }
L_0893C930:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_0893C954;
      }
      goto L_0893C938;
    }
L_0893C938:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893C944u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893C838;
L_0893C944:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x0893C954u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 264u, 0x08ABD3ACu>(ctx, &aot_mem) && ctx.pc == 0x0893C954u) goto L_0893C954;
    return;
L_0893C954:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 41u);
    ctx.gpr[6] = (0u | 40u);
    ctx.gpr[31] = (0x0893C968u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 764u, 0x0893B5B8u>(ctx, &aot_mem) && ctx.pc == 0x0893C968u) goto L_0893C968;
    return;
L_0893C968:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_0893C9D0;
      }
      goto L_0893C974;
    }
L_0893C974:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893C980u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893E2F4;
L_0893C980:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (0u | 12u);
      if (branch_taken) {
          goto L_0893C9D0;
      }
      goto L_0893C990;
    }
L_0893C990:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893C9A0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 780u, 0x0893B6E4u>(ctx, &aot_mem) && ctx.pc == 0x0893C9A0u) goto L_0893C9A0;
    return;
L_0893C9A0:
    ctx.gpr[31] = (0x0893C9A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893C9A8u) goto L_0893C9A8;
    return;
L_0893C9A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (0u | 12u);
      if (branch_taken) {
          goto L_0893C9D0;
      }
      goto L_0893C9B8;
    }
L_0893C9B8:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893C9C8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-9600));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893C9C8u) goto L_0893C9C8;
    return;
L_0893C9C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CA40;
      }
      goto L_0893C9D0;
    }
L_0893C9D0:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_0893C9E0;
      }
      goto L_0893C9D8;
    }
L_0893C9D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0893CA04;
      }
      goto L_0893C9E0;
    }
L_0893C9E0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893C9F4;
      }
      goto L_0893C9E8;
    }
L_0893C9E8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893C9F4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 321u, 0x08ABD890u>(ctx, &aot_mem) && ctx.pc == 0x0893C9F4u) goto L_0893C9F4;
    return;
L_0893C9F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_0893CA04;
L_0893CA04:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 25u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893CA1Cu);
    ctx.gpr[8] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 480u, 0x08ABE360u>(ctx, &aot_mem) && ctx.pc == 0x0893CA1Cu) goto L_0893CA1C;
    return;
L_0893CA1C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 12u);
    ctx.gpr[31] = (0x0893CA2Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 779u, 0x0893B6CCu>(ctx, &aot_mem) && ctx.pc == 0x0893CA2Cu) goto L_0893CA2C;
    return;
L_0893CA2C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893CA38u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 471u, 0x08ABE244u>(ctx, &aot_mem) && ctx.pc == 0x0893CA38u) goto L_0893CA38;
    return;
L_0893CA38:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    goto L_0893CA40;
L_0893CA40:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893CA64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 41 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 278u);
      if (branch_taken) {
          goto L_0893CAB4;
      }
      goto L_0893CA90;
    }
L_0893CA90:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 40 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CAD4;
      }
      goto L_0893CA9C;
    }
L_0893CA9C:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893CAACu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-9572));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893CAACu) goto L_0893CAAC;
    return;
L_0893CAAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CB14;
      }
      goto L_0893CAB4;
    }
L_0893CAB4:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893CA9C;
      }
      goto L_0893CABC;
    }
L_0893CABC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893CACCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 850u, 0x0893BCD8u>(ctx, &aot_mem) && ctx.pc == 0x0893CACCu) goto L_0893CACC;
    return;
L_0893CACC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CB14;
      }
      goto L_0893CAD4;
    }
L_0893CAD4:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x0893CAE0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893CAE0u) goto L_0893CAE0;
    return;
L_0893CAE0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893CAECu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_0893D060;
L_0893CAEC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 41u);
    ctx.gpr[6] = (0u | 40u);
    ctx.gpr[31] = (0x0893CB00u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 764u, 0x0893B5B8u>(ctx, &aot_mem) && ctx.pc == 0x0893CB00u) goto L_0893CB00;
    return;
L_0893CB00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x0893CB0Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 268u, 0x08ABD428u>(ctx, &aot_mem) && ctx.pc == 0x0893CB0Cu) goto L_0893CB0C;
    return;
L_0893CB0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CB14;
      }
      goto L_0893CB14;
    }
L_0893CB14:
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
L_0893CB2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893CB54u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    goto L_0893CA64;
L_0893CB54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 92 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 124 ? 1u : 0u);
      if (branch_taken) {
          goto L_0893CBA4;
      }
      goto L_0893CB64;
    }
L_0893CB64:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 59 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 40 ? 1u : 0u);
      if (branch_taken) {
          goto L_0893CB90;
      }
      goto L_0893CB70;
    }
L_0893CB70:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-40));
      if (branch_taken) {
          goto L_0893CB9C;
      }
      goto L_0893CB78;
    }
L_0893CB78:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-9448)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893CB90:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 91 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CBE4;
      }
      goto L_0893CB9C;
    }
L_0893CB9C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CC70;
      }
      goto L_0893CBA4;
    }
L_0893CBA4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 287u);
      if (branch_taken) {
          goto L_0893CBC0;
      }
      goto L_0893CBAC;
    }
L_0893CBAC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 123 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893CB9C;
      }
      goto L_0893CBB8;
    }
L_0893CBB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CC50;
      }
      goto L_0893CBC0;
    }
L_0893CBC0:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893CB9C;
      }
      goto L_0893CBC8;
    }
L_0893CBC8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CC50;
      }
      goto L_0893CBD0;
    }
L_0893CBD0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893CBDCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_0893C30C;
L_0893CBDC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CC68;
      }
      goto L_0893CBE4;
    }
L_0893CBE4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893CBF0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 326u, 0x08ABD8ECu>(ctx, &aot_mem) && ctx.pc == 0x0893CBF0u) goto L_0893CBF0;
    return;
L_0893CBF0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893CBFCu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893C370;
L_0893CBFC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893CC0Cu);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 433u, 0x08ABDFB8u>(ctx, &aot_mem) && ctx.pc == 0x0893CC0Cu) goto L_0893CC0C;
    return;
L_0893CC0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CC68;
      }
      goto L_0893CC14;
    }
L_0893CC14:
    ctx.gpr[31] = (0x0893CC1Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893CC1Cu) goto L_0893CC1C;
    return;
L_0893CC1C:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893CC2Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 783u, 0x0893B720u>(ctx, &aot_mem) && ctx.pc == 0x0893CC2Cu) goto L_0893CC2C;
    return;
L_0893CC2C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893CC3Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 376u, 0x08ABDBBCu>(ctx, &aot_mem) && ctx.pc == 0x0893CC3Cu) goto L_0893CC3C;
    return;
L_0893CC3C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893CC48u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_0893C8AC;
L_0893CC48:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CC68;
      }
      goto L_0893CC50;
    }
L_0893CC50:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893CC5Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 321u, 0x08ABD890u>(ctx, &aot_mem) && ctx.pc == 0x0893CC5Cu) goto L_0893CC5C;
    return;
L_0893CC5C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893CC68u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_0893C8AC;
L_0893CC68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CB54;
      }
      goto L_0893CC70;
    }
L_0893CC70:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893CC8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 263 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 288 ? 1u : 0u);
      if (branch_taken) {
          goto L_0893CCD4;
      }
      goto L_0893CCB4;
    }
L_0893CCB4:
    ctx.gpr[5] = (0u | 123u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893CDC4;
      }
      goto L_0893CCC0;
    }
L_0893CCC0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893CCCCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_0893E2F4;
L_0893CCCC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CDD0;
      }
      goto L_0893CCD4;
    }
L_0893CCD4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-263));
      if (branch_taken) {
          goto L_0893CDC4;
      }
      goto L_0893CCDC;
    }
L_0893CCDC:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-9368)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893CCF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x0893CD00u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 260u, 0x08ABD34Cu>(ctx, &aot_mem) && ctx.pc == 0x0893CD00u) goto L_0893CD00;
    return;
L_0893CD00:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[31] = (0x0893CD10u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 779u, 0x0893B6CCu>(ctx, &aot_mem) && ctx.pc == 0x0893CD10u) goto L_0893CD10;
    return;
L_0893CD10:
    ctx.gpr[31] = (0x0893CD18u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893CD18u) goto L_0893CD18;
    return;
L_0893CD18:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CDD0;
      }
      goto L_0893CD20;
    }
L_0893CD20:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893CD30u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 780u, 0x0893B6E4u>(ctx, &aot_mem) && ctx.pc == 0x0893CD30u) goto L_0893CD30;
    return;
L_0893CD30:
    ctx.gpr[31] = (0x0893CD38u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893CD38u) goto L_0893CD38;
    return;
L_0893CD38:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CDD0;
      }
      goto L_0893CD40;
    }
L_0893CD40:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x0893CD50u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 779u, 0x0893B6CCu>(ctx, &aot_mem) && ctx.pc == 0x0893CD50u) goto L_0893CD50;
    return;
L_0893CD50:
    ctx.gpr[31] = (0x0893CD58u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893CD58u) goto L_0893CD58;
    return;
L_0893CD58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CDD0;
      }
      goto L_0893CD60;
    }
L_0893CD60:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x0893CD70u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 779u, 0x0893B6CCu>(ctx, &aot_mem) && ctx.pc == 0x0893CD70u) goto L_0893CD70;
    return;
L_0893CD70:
    ctx.gpr[31] = (0x0893CD78u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893CD78u) goto L_0893CD78;
    return;
L_0893CD78:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CDD0;
      }
      goto L_0893CD80;
    }
L_0893CD80:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[31] = (0x0893CD90u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 779u, 0x0893B6CCu>(ctx, &aot_mem) && ctx.pc == 0x0893CD90u) goto L_0893CD90;
    return;
L_0893CD90:
    ctx.gpr[31] = (0x0893CD98u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893CD98u) goto L_0893CD98;
    return;
L_0893CD98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CDD0;
      }
      goto L_0893CDA0;
    }
L_0893CDA0:
    ctx.gpr[31] = (0x0893CDA8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893CDA8u) goto L_0893CDA8;
    return;
L_0893CDA8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893CDBCu);
    ctx.gpr[6] = (0u | 0u);
    goto L_0893C77C;
L_0893CDBC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CDD0;
      }
      goto L_0893CDC4;
    }
L_0893CDC4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893CDD0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_0893CB2C;
L_0893CDD0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893CDE4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 46 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 270u);
      if (branch_taken) {
          goto L_0893CE04;
      }
      goto L_0893CDF0;
    }
L_0893CDF0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 45 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893CE14;
      }
      goto L_0893CDFC;
    }
L_0893CDFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_0893CE18;
      }
      goto L_0893CE04;
    }
L_0893CE04:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893CDFC;
      }
      goto L_0893CE0C;
    }
L_0893CE0C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0893CE18;
      }
      goto L_0893CE14;
    }
L_0893CE14:
    ctx.gpr[2] = (0u | 0u);
    goto L_0893CE18;
L_0893CE18:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893CE20:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 257 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 286 ? 1u : 0u);
      if (branch_taken) {
          goto L_0893CE74;
      }
      goto L_0893CE2C;
    }
L_0893CE2C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 63 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 94u);
      if (branch_taken) {
          goto L_0893CE64;
      }
      goto L_0893CE38;
    }
L_0893CE38:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 42 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-42));
      if (branch_taken) {
          goto L_0893CE5C;
      }
      goto L_0893CE44;
    }
L_0893CE44:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-9264)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893CE5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 14u);
      if (branch_taken) {
          goto L_0893CEF8;
      }
      goto L_0893CE64;
    }
L_0893CE64:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893CE5C;
      }
      goto L_0893CE6C;
    }
L_0893CE6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 4u);
      if (branch_taken) {
          goto L_0893CEF8;
      }
      goto L_0893CE74;
    }
L_0893CE74:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-257));
      if (branch_taken) {
          goto L_0893CE5C;
      }
      goto L_0893CE7C;
    }
L_0893CE7C:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-9176)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893CE94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0893CEF8;
      }
      goto L_0893CE9C;
    }
L_0893CE9C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0893CEF8;
      }
      goto L_0893CEA4;
    }
L_0893CEA4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_0893CEF8;
      }
      goto L_0893CEAC;
    }
L_0893CEAC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 3u);
      if (branch_taken) {
          goto L_0893CEF8;
      }
      goto L_0893CEB4;
    }
L_0893CEB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 5u);
      if (branch_taken) {
          goto L_0893CEF8;
      }
      goto L_0893CEBC;
    }
L_0893CEBC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 6u);
      if (branch_taken) {
          goto L_0893CEF8;
      }
      goto L_0893CEC4;
    }
L_0893CEC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 7u);
      if (branch_taken) {
          goto L_0893CEF8;
      }
      goto L_0893CECC;
    }
L_0893CECC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 8u);
      if (branch_taken) {
          goto L_0893CEF8;
      }
      goto L_0893CED4;
    }
L_0893CED4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 9u);
      if (branch_taken) {
          goto L_0893CEF8;
      }
      goto L_0893CEDC;
    }
L_0893CEDC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 10u);
      if (branch_taken) {
          goto L_0893CEF8;
      }
      goto L_0893CEE4;
    }
L_0893CEE4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 11u);
      if (branch_taken) {
          goto L_0893CEF8;
      }
      goto L_0893CEEC;
    }
L_0893CEEC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 12u);
      if (branch_taken) {
          goto L_0893CEF8;
      }
      goto L_0893CEF4;
    }
L_0893CEF4:
    ctx.gpr[2] = (0u | 13u);
    goto L_0893CEF8;
L_0893CEF8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893CF00:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), ctx.gpr[7]);
    ctx.gpr[19] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[7]) < 201 ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-9800));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_0893CF5C;
      }
      goto L_0893CF4C;
    }
L_0893CF4C:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893CF5Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-9552));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893CF5Cu) goto L_0893CF5C;
    return;
L_0893CF5C:
    ctx.gpr[31] = (0x0893CF64u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    goto L_0893CDE4;
L_0893CF64:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0893CFA4;
      }
      goto L_0893CF74;
    }
L_0893CF74:
    ctx.gpr[31] = (0x0893CF7Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893CF7Cu) goto L_0893CF7C;
    return;
L_0893CF7C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893CF8Cu);
    ctx.gpr[6] = (0u | 8u);
    goto L_0893CF00;
L_0893CF8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0893CF9Cu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 435u, 0x08ABDFECu>(ctx, &aot_mem) && ctx.pc == 0x0893CF9Cu) goto L_0893CF9C;
    return;
L_0893CF9C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_0893CFB4;
      }
      goto L_0893CFA4;
    }
L_0893CFA4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893CFB0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_0893CC8C;
L_0893CFB0:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    goto L_0893CFB4;
L_0893CFB4:
    ctx.gpr[31] = (0x0893CFBCu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_0893CE20;
L_0893CFBC:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[20] = (0u | 14u);
    goto L_0893CFC4;
L_0893CFC4:
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[20];
    ctx.gpr[22] = (ctx.gpr[21] + ctx.gpr[21]);
      if (branch_taken) {
          goto L_0893D028;
      }
      goto L_0893CFCC;
    }
L_0893CFCC:
    ctx.gpr[22] = (ctx.gpr[22] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893D028;
      }
      goto L_0893CFE0;
    }
L_0893CFE0:
    ctx.gpr[31] = (0x0893CFE8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893CFE8u) goto L_0893CFE8;
    return;
L_0893CFE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x0893CFF8u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 447u, 0x08ABE0C0u>(ctx, &aot_mem) && ctx.pc == 0x0893CFF8u) goto L_0893CFF8;
    return;
L_0893CFF8:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(1)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893D008u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893CF00;
L_0893D008:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(28)));
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893D020u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 484u, 0x08ABE3C8u>(ctx, &aot_mem) && ctx.pc == 0x0893D020u) goto L_0893D020;
    return;
L_0893D020:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_0893CFC4;
      }
      goto L_0893D028;
    }
L_0893D028:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(48)));
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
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
L_0893D060:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893D070u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    goto L_0893CF00;
L_0893D070:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893D07C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-260));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(29) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893D0AC;
      }
      goto L_0893D08C;
    }
L_0893D08C:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-9056)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893D0A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0893D0B0;
      }
      goto L_0893D0AC;
    }
L_0893D0AC:
    ctx.gpr[2] = (0u | 0u);
    goto L_0893D0B0;
L_0893D0B0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893D0B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893D0E0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 871u, 0x0893BE70u>(ctx, &aot_mem) && ctx.pc == 0x0893D0E0u) goto L_0893D0E0;
    return;
L_0893D0E0:
    ctx.gpr[31] = (0x0893D0E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893E258;
L_0893D0E8:
    ctx.gpr[31] = (0x0893D0F0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 872u, 0x0893BE98u>(ctx, &aot_mem) && ctx.pc == 0x0893D0F0u) goto L_0893D0F0;
    return;
L_0893D0F0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893D104:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_0893D170;
      }
      goto L_0893D124;
    }
L_0893D124:
    ctx.gpr[8] = (0u | 8u);
    goto L_0893D128;
L_0893D128:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_0893D164;
      }
      goto L_0893D134;
    }
L_0893D134:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[10];
    // nop
      if (branch_taken) {
          goto L_0893D14C;
      }
      goto L_0893D144;
    }
L_0893D144:
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    goto L_0893D14C;
L_0893D14C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[10];
    // nop
      if (branch_taken) {
          goto L_0893D164;
      }
      goto L_0893D15C;
    }
L_0893D15C:
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    goto L_0893D164;
L_0893D164:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893D128;
      }
      goto L_0893D170;
    }
L_0893D170:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893D19C;
      }
      goto L_0893D178;
    }
L_0893D178:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x0893D190u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 480u, 0x08ABE360u>(ctx, &aot_mem) && ctx.pc == 0x0893D190u) goto L_0893D190;
    return;
L_0893D190:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893D19Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 240u, 0x08ABD154u>(ctx, &aot_mem) && ctx.pc == 0x0893D19Cu) goto L_0893D19C;
    return;
L_0893D19C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893D1AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5 ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_0893D1F0;
      }
      goto L_0893D1E4;
    }
L_0893D1E4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893D1FC;
      }
      goto L_0893D1F0;
    }
L_0893D1F0:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18336));
    ctx.gpr[31] = (0x0893D1FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893D1FCu) goto L_0893D1FC;
    return;
L_0893D1FC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893D208u);
    ctx.gpr[5] = (0u | 44u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 755u, 0x0893B540u>(ctx, &aot_mem) && ctx.pc == 0x0893D208u) goto L_0893D208;
    return;
L_0893D208:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893D264;
      }
      goto L_0893D210;
    }
L_0893D210:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893D224u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_0893CB2C;
L_0893D224:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893D244;
      }
      goto L_0893D234;
    }
L_0893D234:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893D244u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_0893D104;
L_0893D244:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x0893D254u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893D1AC;
L_0893D254:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_0893D2F0;
      }
      goto L_0893D264;
    }
L_0893D264:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893D270u);
    ctx.gpr[5] = (0u | 61u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 760u, 0x0893B574u>(ctx, &aot_mem) && ctx.pc == 0x0893D270u) goto L_0893D270;
    return;
L_0893D270:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893D27Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893C838;
L_0893D27C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_0893D2C4;
      }
      goto L_0893D288;
    }
L_0893D288:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893D29Cu);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 853u, 0x0893BD38u>(ctx, &aot_mem) && ctx.pc == 0x0893D29Cu) goto L_0893D29C;
    return;
L_0893D29C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_0893D2EC;
      }
      goto L_0893D2AC;
    }
L_0893D2AC:
    ctx.gpr[6] = (ctx.gpr[17] - ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_0893D2EC;
      }
      goto L_0893D2C4;
    }
L_0893D2C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x0893D2D4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 264u, 0x08ABD3ACu>(ctx, &aot_mem) && ctx.pc == 0x0893D2D4u) goto L_0893D2D4;
    return;
L_0893D2D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0893D2E4u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 356u, 0x08ABDA98u>(ctx, &aot_mem) && ctx.pc == 0x0893D2E4u) goto L_0893D2E4;
    return;
L_0893D2E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893D310;
      }
      goto L_0893D2EC;
    }
L_0893D2EC:
    ctx.gpr[18] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    goto L_0893D2F0;
L_0893D2F0:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 11u);
    ctx.gpr[31] = (0x0893D300u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 779u, 0x0893B6CCu>(ctx, &aot_mem) && ctx.pc == 0x0893D300u) goto L_0893D300;
    return;
L_0893D300:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0893D310u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 356u, 0x08ABDA98u>(ctx, &aot_mem) && ctx.pc == 0x0893D310u) goto L_0893D310;
    return;
L_0893D310:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893D330:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893D34Cu);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_0893D060;
L_0893D34C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893D364;
      }
      goto L_0893D35C;
    }
L_0893D35C:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_0893D364;
L_0893D364:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x0893D370u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 393u, 0x08ABDD80u>(ctx, &aot_mem) && ctx.pc == 0x0893D370u) goto L_0893D370;
    return;
L_0893D370:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x0893D37Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 222u, 0x08ABD020u>(ctx, &aot_mem) && ctx.pc == 0x0893D37Cu) goto L_0893D37C;
    return;
L_0893D37C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893D390:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-512));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(460), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(464), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(468), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(472), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(476), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(480), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(484), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(488), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(492), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(496), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893D3CCu);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893D3CCu) goto L_0893D3CC;
    return;
L_0893D3CC:
    ctx.gpr[31] = (0x0893D3D4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 167u, 0x08ABCBB8u>(ctx, &aot_mem) && ctx.pc == 0x0893D3D4u) goto L_0893D3D4;
    return;
L_0893D3D4:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0893D3E0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 178u, 0x08ABCCF0u>(ctx, &aot_mem) && ctx.pc == 0x0893D3E0u) goto L_0893D3E0;
    return;
L_0893D3E0:
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(420));
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893D3F4u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_0893D060;
L_0893D3F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(420)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[22] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_0893D40C;
      }
      goto L_0893D404;
    }
L_0893D404:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(420), ctx.gpr[4]);
    goto L_0893D40C;
L_0893D40C:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x0893D41Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 407u, 0x08ABDE28u>(ctx, &aot_mem) && ctx.pc == 0x0893D41Cu) goto L_0893D41C;
    return;
L_0893D41C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(436));
    ctx.gpr[31] = (0x0893D42Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 225u, 0x08ABD060u>(ctx, &aot_mem) && ctx.pc == 0x0893D42Cu) goto L_0893D42C;
    return;
L_0893D42C:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[23] = (ctx.gpr[23] - ctx.gpr[20]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < 101 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(32), ctx.gpr[22]);
      if (branch_taken) {
          goto L_0893D450;
      }
      goto L_0893D440;
    }
L_0893D440:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893D450u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-9528));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893D450u) goto L_0893D450;
    return;
L_0893D450:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] << 2u);
      if (branch_taken) {
          goto L_0893D48C;
      }
      goto L_0893D460;
    }
L_0893D460:
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893D464;
L_0893D464:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_0893D464;
      }
      goto L_0893D48C;
    }
L_0893D48C:
    ctx.gpr[30] = (ctx.gpr[19] | 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(440));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893D4A4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 871u, 0x0893BE70u>(ctx, &aot_mem) && ctx.pc == 0x0893D4A4u) goto L_0893D4A4;
    return;
L_0893D4A4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893D4B0u);
    ctx.gpr[5] = (0u | 259u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 760u, 0x0893B574u>(ctx, &aot_mem) && ctx.pc == 0x0893D4B0u) goto L_0893D4B0;
    return;
L_0893D4B0:
    ctx.gpr[31] = (0x0893D4B8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 178u, 0x08ABCCF0u>(ctx, &aot_mem) && ctx.pc == 0x0893D4B8u) goto L_0893D4B8;
    return;
L_0893D4B8:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0893D4C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893D0B8;
L_0893D4C4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893D4D0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 222u, 0x08ABD020u>(ctx, &aot_mem) && ctx.pc == 0x0893D4D0u) goto L_0893D4D0;
    return;
L_0893D4D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(432)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[22];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(436)));
      if (branch_taken) {
          goto L_0893D4EC;
      }
      goto L_0893D4DC;
    }
L_0893D4DC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(432), ctx.gpr[4]);
    goto L_0893D4EC;
L_0893D4EC:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_0893D504;
      }
      goto L_0893D4F4;
    }
L_0893D4F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(436), ctx.gpr[4]);
    goto L_0893D504;
L_0893D504:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (ctx.gpr[29] | 0u);
      if (branch_taken) {
          goto L_0893D534;
      }
      goto L_0893D514;
    }
L_0893D514:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893D524u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 472u, 0x08ABE260u>(ctx, &aot_mem) && ctx.pc == 0x0893D524u) goto L_0893D524;
    return;
L_0893D524:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_0893D514;
      }
      goto L_0893D534;
    }
L_0893D534:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 262u);
    ctx.gpr[6] = (0u | 277u);
    ctx.gpr[31] = (0x0893D548u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 764u, 0x0893B5B8u>(ctx, &aot_mem) && ctx.pc == 0x0893D548u) goto L_0893D548;
    return;
L_0893D548:
    ctx.gpr[31] = (0x0893D550u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 872u, 0x0893BE98u>(ctx, &aot_mem) && ctx.pc == 0x0893D550u) goto L_0893D550;
    return;
L_0893D550:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(432)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893D560u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 217u, 0x08ABCFCCu>(ctx, &aot_mem) && ctx.pc == 0x0893D560u) goto L_0893D560;
    return;
L_0893D560:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(436)));
    ctx.gpr[31] = (0x0893D56Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 222u, 0x08ABD020u>(ctx, &aot_mem) && ctx.pc == 0x0893D56Cu) goto L_0893D56C;
    return;
L_0893D56C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(460)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(464)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(468)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(472)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(476)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(480)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(484)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(488)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(492)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(496)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893D59C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893D5C8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 178u, 0x08ABCCF0u>(ctx, &aot_mem) && ctx.pc == 0x0893D5C8u) goto L_0893D5C8;
    return;
L_0893D5C8:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893D5DCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 871u, 0x0893BE70u>(ctx, &aot_mem) && ctx.pc == 0x0893D5DCu) goto L_0893D5DC;
    return;
L_0893D5DC:
    ctx.gpr[31] = (0x0893D5E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893D5E4u) goto L_0893D5E4;
    return;
L_0893D5E4:
    ctx.gpr[31] = (0x0893D5ECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893D0B8;
L_0893D5EC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 276u);
    ctx.gpr[6] = (0u | 272u);
    ctx.gpr[31] = (0x0893D600u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 764u, 0x0893B5B8u>(ctx, &aot_mem) && ctx.pc == 0x0893D600u) goto L_0893D600;
    return;
L_0893D600:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893D60Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893D330;
L_0893D60C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893D61Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 217u, 0x08ABCFCCu>(ctx, &aot_mem) && ctx.pc == 0x0893D61Cu) goto L_0893D61C;
    return;
L_0893D61C:
    ctx.gpr[31] = (0x0893D624u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 872u, 0x0893BE98u>(ctx, &aot_mem) && ctx.pc == 0x0893D624u) goto L_0893D624;
    return;
L_0893D624:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893D640:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893D658u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893D060;
L_0893D658:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x0893D668u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 321u, 0x08ABD890u>(ctx, &aot_mem) && ctx.pc == 0x0893D668u) goto L_0893D668;
    return;
L_0893D668:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893D67C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[22]);
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[21]);
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
    ctx.gpr[21] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[8] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893D6C0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 793u, 0x0893B884u>(ctx, &aot_mem) && ctx.pc == 0x0893D6C0u) goto L_0893D6C0;
    return;
L_0893D6C0:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x0893D6CCu);
    ctx.gpr[5] = (0u | 259u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 760u, 0x0893B574u>(ctx, &aot_mem) && ctx.pc == 0x0893D6CCu) goto L_0893D6CC;
    return;
L_0893D6CC:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x0893D6DCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 871u, 0x0893BE70u>(ctx, &aot_mem) && ctx.pc == 0x0893D6DCu) goto L_0893D6DC;
    return;
L_0893D6DC:
    ctx.gpr[31] = (0x0893D6E4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 178u, 0x08ABCCF0u>(ctx, &aot_mem) && ctx.pc == 0x0893D6E4u) goto L_0893D6E4;
    return;
L_0893D6E4:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0893D6F0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_0893D0B8;
L_0893D6F0:
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x0893D6FCu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 222u, 0x08ABD020u>(ctx, &aot_mem) && ctx.pc == 0x0893D6FCu) goto L_0893D6FC;
    return;
L_0893D6FC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(-3));
      if (branch_taken) {
          goto L_0893D724;
      }
      goto L_0893D704;
    }
L_0893D704:
    ctx.gpr[7] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 28u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x0893D71Cu);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 482u, 0x08ABE398u>(ctx, &aot_mem) && ctx.pc == 0x0893D71Cu) goto L_0893D71C;
    return;
L_0893D71C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0893D73C;
      }
      goto L_0893D724;
    }
L_0893D724:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 29u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x0893D738u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 480u, 0x08ABE360u>(ctx, &aot_mem) && ctx.pc == 0x0893D738u) goto L_0893D738;
    return;
L_0893D738:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    goto L_0893D73C;
L_0893D73C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0893D748u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 471u, 0x08ABE244u>(ctx, &aot_mem) && ctx.pc == 0x0893D748u) goto L_0893D748;
    return;
L_0893D748:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_0893D760;
      }
      goto L_0893D750;
    }
L_0893D750:
    ctx.gpr[31] = (0x0893D758u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 167u, 0x08ABCBB8u>(ctx, &aot_mem) && ctx.pc == 0x0893D758u) goto L_0893D758;
    return;
L_0893D758:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_0893D760;
L_0893D760:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893D76Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 217u, 0x08ABCFCCu>(ctx, &aot_mem) && ctx.pc == 0x0893D76Cu) goto L_0893D76C;
    return;
L_0893D76C:
    ctx.gpr[31] = (0x0893D774u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 872u, 0x0893BE98u>(ctx, &aot_mem) && ctx.pc == 0x0893D774u) goto L_0893D774;
    return;
L_0893D774:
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
L_0893D79C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893D7D0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 790u, 0x0893B7FCu>(ctx, &aot_mem) && ctx.pc == 0x0893D7D0u) goto L_0893D7D0;
    return;
L_0893D7D0:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18320));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893D7E0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 800u, 0x0893B93Cu>(ctx, &aot_mem) && ctx.pc == 0x0893D7E0u) goto L_0893D7E0;
    return;
L_0893D7E0:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18308));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893D7F0u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 800u, 0x0893B93Cu>(ctx, &aot_mem) && ctx.pc == 0x0893D7F0u) goto L_0893D7F0;
    return;
L_0893D7F0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893D7FCu);
    ctx.gpr[5] = (0u | 61u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 760u, 0x0893B574u>(ctx, &aot_mem) && ctx.pc == 0x0893D7FCu) goto L_0893D7FC;
    return;
L_0893D7FC:
    ctx.gpr[31] = (0x0893D804u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_0893D640;
L_0893D804:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893D810u);
    ctx.gpr[5] = (0u | 44u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 760u, 0x0893B574u>(ctx, &aot_mem) && ctx.pc == 0x0893D810u) goto L_0893D810;
    return;
L_0893D810:
    ctx.gpr[31] = (0x0893D818u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_0893D640;
L_0893D818:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893D824u);
    ctx.gpr[5] = (0u | 44u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 755u, 0x0893B540u>(ctx, &aot_mem) && ctx.pc == 0x0893D824u) goto L_0893D824;
    return;
L_0893D824:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893D844;
      }
      goto L_0893D82C;
    }
L_0893D82C:
    ctx.gpr[31] = (0x0893D834u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_0893D640;
L_0893D834:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-3));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_0893D884;
      }
      goto L_0893D844;
    }
L_0893D844:
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x0893D858u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 260u, 0x08ABD34Cu>(ctx, &aot_mem) && ctx.pc == 0x0893D858u) goto L_0893D858;
    return;
L_0893D858:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0893D86Cu);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 482u, 0x08ABE398u>(ctx, &aot_mem) && ctx.pc == 0x0893D86Cu) goto L_0893D86C;
    return;
L_0893D86C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0893D878u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 240u, 0x08ABD154u>(ctx, &aot_mem) && ctx.pc == 0x0893D878u) goto L_0893D878;
    return;
L_0893D878:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-3));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    goto L_0893D884;
L_0893D884:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 13u);
    ctx.gpr[31] = (0x0893D89Cu);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 480u, 0x08ABE360u>(ctx, &aot_mem) && ctx.pc == 0x0893D89Cu) goto L_0893D89C;
    return;
L_0893D89C:
    ctx.gpr[31] = (0x0893D8A4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 167u, 0x08ABCBB8u>(ctx, &aot_mem) && ctx.pc == 0x0893D8A4u) goto L_0893D8A4;
    return;
L_0893D8A4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (0u | 3u);
    ctx.gpr[31] = (0x0893D8BCu);
    ctx.gpr[8] = (0u | 1u);
    goto L_0893D67C;
L_0893D8BC:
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
L_0893D8DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18296));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893D914u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 800u, 0x0893B93Cu>(ctx, &aot_mem) && ctx.pc == 0x0893D914u) goto L_0893D914;
    return;
L_0893D914:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18280));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x0893D924u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 800u, 0x0893B93Cu>(ctx, &aot_mem) && ctx.pc == 0x0893D924u) goto L_0893D924;
    return;
L_0893D924:
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[18] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893D938u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 790u, 0x0893B7FCu>(ctx, &aot_mem) && ctx.pc == 0x0893D938u) goto L_0893D938;
    return;
L_0893D938:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893D93C;
L_0893D93C:
    ctx.gpr[31] = (0x0893D944u);
    ctx.gpr[5] = (0u | 44u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 755u, 0x0893B540u>(ctx, &aot_mem) && ctx.pc == 0x0893D944u) goto L_0893D944;
    return;
L_0893D944:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893D970;
      }
      goto L_0893D94C;
    }
L_0893D94C:
    ctx.gpr[31] = (0x0893D954u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 774u, 0x0893B684u>(ctx, &aot_mem) && ctx.pc == 0x0893D954u) goto L_0893D954;
    return;
L_0893D954:
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893D968u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 790u, 0x0893B7FCu>(ctx, &aot_mem) && ctx.pc == 0x0893D968u) goto L_0893D968;
    return;
L_0893D968:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_0893D93C;
      }
      goto L_0893D970;
    }
L_0893D970:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893D97Cu);
    ctx.gpr[5] = (0u | 267u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 760u, 0x0893B574u>(ctx, &aot_mem) && ctx.pc == 0x0893D97Cu) goto L_0893D97C;
    return;
L_0893D97C:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893D98Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893C838;
L_0893D98C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0893D9A0u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 853u, 0x0893BD38u>(ctx, &aot_mem) && ctx.pc == 0x0893D9A0u) goto L_0893D9A0;
    return;
L_0893D9A0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0893D9ACu);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 234u, 0x08ABD0F0u>(ctx, &aot_mem) && ctx.pc == 0x0893D9ACu) goto L_0893D9AC;
    return;
L_0893D9AC:
    ctx.gpr[7] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 30u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893D9C4u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 482u, 0x08ABE398u>(ctx, &aot_mem) && ctx.pc == 0x0893D9C4u) goto L_0893D9C4;
    return;
L_0893D9C4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893D9DCu);
    ctx.gpr[8] = (0u | 0u);
    goto L_0893D67C;
L_0893D9DC:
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
L_0893D9FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893DA2Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 871u, 0x0893BE70u>(ctx, &aot_mem) && ctx.pc == 0x0893DA2Cu) goto L_0893DA2C;
    return;
L_0893DA2C:
    ctx.gpr[31] = (0x0893DA34u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893DA34u) goto L_0893DA34;
    return;
L_0893DA34:
    ctx.gpr[31] = (0x0893DA3Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 774u, 0x0893B684u>(ctx, &aot_mem) && ctx.pc == 0x0893DA3Cu) goto L_0893DA3C;
    return;
L_0893DA3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (0u | 267u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0893DA60;
      }
      goto L_0893DA4C;
    }
L_0893DA4C:
    ctx.gpr[6] = (0u | 61u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 44u);
      if (branch_taken) {
          goto L_0893DA70;
      }
      goto L_0893DA58;
    }
L_0893DA58:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0893DA84;
      }
      goto L_0893DA60;
    }
L_0893DA60:
    ctx.gpr[31] = (0x0893DA68u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_0893D8DC;
L_0893DA68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893DA94;
      }
      goto L_0893DA70;
    }
L_0893DA70:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893DA7Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_0893D79C;
L_0893DA7C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893DA94;
      }
      goto L_0893DA84;
    }
L_0893DA84:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893DA94u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-9496));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893DA94u) goto L_0893DA94;
    return;
L_0893DA94:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 262u);
    ctx.gpr[6] = (0u | 264u);
    ctx.gpr[31] = (0x0893DAA8u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 764u, 0x0893B5B8u>(ctx, &aot_mem) && ctx.pc == 0x0893DAA8u) goto L_0893DAA8;
    return;
L_0893DAA8:
    ctx.gpr[31] = (0x0893DAB0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 872u, 0x0893BE98u>(ctx, &aot_mem) && ctx.pc == 0x0893DAB0u) goto L_0893DAB0;
    return;
L_0893DAB0:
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
L_0893DAC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893DAE4u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893DAE4u) goto L_0893DAE4;
    return;
L_0893DAE4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893DAF0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_0893D330;
L_0893DAF0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893DAFCu);
    ctx.gpr[5] = (0u | 274u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 760u, 0x0893B574u>(ctx, &aot_mem) && ctx.pc == 0x0893DAFCu) goto L_0893DAFC;
    return;
L_0893DAFC:
    ctx.gpr[31] = (0x0893DB04u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893D0B8;
L_0893DB04:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893DB18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893DB54u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893DAC8;
L_0893DB54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (0u | 261u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_0893DBA0;
      }
      goto L_0893DB64;
    }
L_0893DB64:
    ctx.gpr[31] = (0x0893DB6Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 167u, 0x08ABCBB8u>(ctx, &aot_mem) && ctx.pc == 0x0893DB6Cu) goto L_0893DB6C;
    return;
L_0893DB6C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893DB7Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 225u, 0x08ABD060u>(ctx, &aot_mem) && ctx.pc == 0x0893DB7Cu) goto L_0893DB7C;
    return;
L_0893DB7C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x0893DB88u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 222u, 0x08ABD020u>(ctx, &aot_mem) && ctx.pc == 0x0893DB88u) goto L_0893DB88;
    return;
L_0893DB88:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893DB94u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893DAC8;
L_0893DB94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_0893DB64;
      }
      goto L_0893DBA0;
    }
L_0893DBA0:
    ctx.gpr[5] = (0u | 260u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893DBE8;
      }
      goto L_0893DBAC;
    }
L_0893DBAC:
    ctx.gpr[31] = (0x0893DBB4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 167u, 0x08ABCBB8u>(ctx, &aot_mem) && ctx.pc == 0x0893DBB4u) goto L_0893DBB4;
    return;
L_0893DBB4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893DBC4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 225u, 0x08ABD060u>(ctx, &aot_mem) && ctx.pc == 0x0893DBC4u) goto L_0893DBC4;
    return;
L_0893DBC4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x0893DBD0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 222u, 0x08ABD020u>(ctx, &aot_mem) && ctx.pc == 0x0893DBD0u) goto L_0893DBD0;
    return;
L_0893DBD0:
    ctx.gpr[31] = (0x0893DBD8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893DBD8u) goto L_0893DBD8;
    return;
L_0893DBD8:
    ctx.gpr[31] = (0x0893DBE0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_0893D0B8;
L_0893DBE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_0893DBFC;
      }
      goto L_0893DBE8;
    }
L_0893DBE8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0893DBF8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 225u, 0x08ABD060u>(ctx, &aot_mem) && ctx.pc == 0x0893DBF8u) goto L_0893DBF8;
    return;
L_0893DBF8:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    goto L_0893DBFC;
L_0893DBFC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0893DC08u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 222u, 0x08ABD020u>(ctx, &aot_mem) && ctx.pc == 0x0893DC08u) goto L_0893DC08;
    return;
L_0893DC08:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 262u);
    ctx.gpr[6] = (0u | 266u);
    ctx.gpr[31] = (0x0893DC1Cu);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 764u, 0x0893B5B8u>(ctx, &aot_mem) && ctx.pc == 0x0893DC1Cu) goto L_0893DC1C;
    return;
L_0893DC1C:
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
L_0893DC3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893DC5Cu);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 774u, 0x0893B684u>(ctx, &aot_mem) && ctx.pc == 0x0893DC5Cu) goto L_0893DC5C;
    return;
L_0893DC5C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0893DC6Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 790u, 0x0893B7FCu>(ctx, &aot_mem) && ctx.pc == 0x0893DC6Cu) goto L_0893DC6C;
    return;
L_0893DC6C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x0893DC7Cu);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 779u, 0x0893B6CCu>(ctx, &aot_mem) && ctx.pc == 0x0893DC7Cu) goto L_0893DC7C;
    return;
L_0893DC7C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893DC88u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 240u, 0x08ABD154u>(ctx, &aot_mem) && ctx.pc == 0x0893DC88u) goto L_0893DC88;
    return;
L_0893DC88:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893DC94u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 793u, 0x0893B884u>(ctx, &aot_mem) && ctx.pc == 0x0893DC94u) goto L_0893DC94;
    return;
L_0893DC94:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893DCACu);
    ctx.gpr[6] = (0u | 0u);
    goto L_0893C77C;
L_0893DCAC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x0893DCBCu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 356u, 0x08ABDA98u>(ctx, &aot_mem) && ctx.pc == 0x0893DCBCu) goto L_0893DCBC;
    return;
L_0893DCBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(692)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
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
L_0893DD04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    goto L_0893DD1C;
L_0893DD1C:
    ctx.gpr[31] = (0x0893DD24u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 774u, 0x0893B684u>(ctx, &aot_mem) && ctx.pc == 0x0893DD24u) goto L_0893DD24;
    return;
L_0893DD24:
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893DD38u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 790u, 0x0893B7FCu>(ctx, &aot_mem) && ctx.pc == 0x0893DD38u) goto L_0893DD38;
    return;
L_0893DD38:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893DD44u);
    ctx.gpr[5] = (0u | 44u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 755u, 0x0893B540u>(ctx, &aot_mem) && ctx.pc == 0x0893DD44u) goto L_0893DD44;
    return;
L_0893DD44:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893DD1C;
      }
      goto L_0893DD4C;
    }
L_0893DD4C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893DD58u);
    ctx.gpr[5] = (0u | 61u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 755u, 0x0893B540u>(ctx, &aot_mem) && ctx.pc == 0x0893DD58u) goto L_0893DD58;
    return;
L_0893DD58:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893DD74;
      }
      goto L_0893DD60;
    }
L_0893DD60:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893DD6Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893C838;
L_0893DD6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0893DD7C;
      }
      goto L_0893DD74;
    }
L_0893DD74:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (0u | 0u);
    goto L_0893DD7C;
L_0893DD7C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893DD90u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 853u, 0x0893BD38u>(ctx, &aot_mem) && ctx.pc == 0x0893DD90u) goto L_0893DD90;
    return;
L_0893DD90:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893DD9Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 793u, 0x0893B884u>(ctx, &aot_mem) && ctx.pc == 0x0893DD9Cu) goto L_0893DD9C;
    return;
L_0893DD9C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893DDB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893DDDCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 850u, 0x0893BCD8u>(ctx, &aot_mem) && ctx.pc == 0x0893DDDCu) goto L_0893DDDC;
    return;
L_0893DDDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (0u | 46u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_0893DE04;
      }
      goto L_0893DDEC;
    }
L_0893DDEC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893DDF8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_0893C30C;
L_0893DDF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_0893DDEC;
      }
      goto L_0893DE04;
    }
L_0893DE04:
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893DE20;
      }
      goto L_0893DE10;
    }
L_0893DE10:
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893DE20u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_0893C30C;
L_0893DE20:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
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
L_0893DE40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893DE60u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893DE60u) goto L_0893DE60;
    return;
L_0893DE60:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893DE6Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893DDB0;
L_0893DE6C:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0893DE84u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    goto L_0893C77C;
L_0893DE84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x0893DE94u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 356u, 0x08ABDA98u>(ctx, &aot_mem) && ctx.pc == 0x0893DE94u) goto L_0893DE94;
    return;
L_0893DE94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x0893DEA0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 471u, 0x08ABE244u>(ctx, &aot_mem) && ctx.pc == 0x0893DEA0u) goto L_0893DEA0;
    return;
L_0893DEA0:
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
L_0893DEB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893DEE0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_0893CB2C;
L_0893DEE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893DF08;
      }
      goto L_0893DEF0;
    }
L_0893DEF0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893DF00u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 264u, 0x08ABD3ACu>(ctx, &aot_mem) && ctx.pc == 0x0893DF00u) goto L_0893DF00;
    return;
L_0893DF00:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893DF1C;
      }
      goto L_0893DF08;
    }
L_0893DF08:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x0893DF1Cu);
    ctx.gpr[6] = (0u | 1u);
    goto L_0893D1AC;
L_0893DF1C:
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
L_0893DF34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893DF54u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(28)));
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893DF54u) goto L_0893DF54;
    return;
L_0893DF54:
    ctx.gpr[31] = (0x0893DF5Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    goto L_0893D07C;
L_0893DF5C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893DF74;
      }
      goto L_0893DF64;
    }
L_0893DF64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (0u | 59u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893DF80;
      }
      goto L_0893DF74;
    }
L_0893DF74:
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_0893E01C;
      }
      goto L_0893DF80;
    }
L_0893DF80:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893DF8Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893C838;
L_0893DF8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_0893DFEC;
      }
      goto L_0893DFA0;
    }
L_0893DFA0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x0893DFB0u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 264u, 0x08ABD3ACu>(ctx, &aot_mem) && ctx.pc == 0x0893DFB0u) goto L_0893DFB0;
    return;
L_0893DFB0:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_0893DFE0;
      }
      goto L_0893DFB8;
    }
L_0893DFB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-64));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] | 26u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_0893DFE0;
L_0893DFE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0893E01C;
      }
      goto L_0893DFEC;
    }
L_0893DFEC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[17] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0893E00C;
      }
      goto L_0893DFF8;
    }
L_0893DFF8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E004u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 326u, 0x08ABD8ECu>(ctx, &aot_mem) && ctx.pc == 0x0893E004u) goto L_0893E004;
    return;
L_0893E004:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0893E01C;
      }
      goto L_0893E00C;
    }
L_0893E00C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E018u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 321u, 0x08ABD890u>(ctx, &aot_mem) && ctx.pc == 0x0893E018u) goto L_0893E018;
    return;
L_0893E018:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    goto L_0893E01C;
L_0893E01C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 27u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893E034u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 480u, 0x08ABE360u>(ctx, &aot_mem) && ctx.pc == 0x0893E034u) goto L_0893E034;
    return;
L_0893E034:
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
L_0893E04C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893E078u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(20)));
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893E078u) goto L_0893E078;
    return;
L_0893E078:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893E09C;
      }
      goto L_0893E080;
    }
L_0893E080:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893E09C;
      }
      goto L_0893E08C;
    }
L_0893E08C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] | ctx.gpr[4]);
      if (branch_taken) {
          goto L_0893E078;
      }
      goto L_0893E09C;
    }
L_0893E09C:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893E0B4;
      }
      goto L_0893E0A4;
    }
L_0893E0A4:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E0B4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-9472));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893E0B4u) goto L_0893E0B4;
    return;
L_0893E0B4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893E0D4;
      }
      goto L_0893E0BC;
    }
L_0893E0BC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 33u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0893E0D4u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 480u, 0x08ABE360u>(ctx, &aot_mem) && ctx.pc == 0x0893E0D4u) goto L_0893E0D4;
    return;
L_0893E0D4:
    ctx.gpr[16] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x0893E0E0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 167u, 0x08ABCBB8u>(ctx, &aot_mem) && ctx.pc == 0x0893E0E0u) goto L_0893E0E0;
    return;
L_0893E0E0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E0F0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 225u, 0x08ABD060u>(ctx, &aot_mem) && ctx.pc == 0x0893E0F0u) goto L_0893E0F0;
    return;
L_0893E0F0:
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
L_0893E10C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-258));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(20) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_0893E238;
      }
      goto L_0893E134;
    }
L_0893E134:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-8936)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893E14C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E158u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_0893DB18;
L_0893E158:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0893E244;
      }
      goto L_0893E160;
    }
L_0893E160:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E16Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_0893D390;
L_0893E16C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0893E244;
      }
      goto L_0893E174;
    }
L_0893E174:
    ctx.gpr[31] = (0x0893E17Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893E17Cu) goto L_0893E17C;
    return;
L_0893E17C:
    ctx.gpr[31] = (0x0893E184u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893D0B8;
L_0893E184:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 262u);
    ctx.gpr[6] = (0u | 259u);
    ctx.gpr[31] = (0x0893E198u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 764u, 0x0893B5B8u>(ctx, &aot_mem) && ctx.pc == 0x0893E198u) goto L_0893E198;
    return;
L_0893E198:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0893E244;
      }
      goto L_0893E1A0;
    }
L_0893E1A0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E1ACu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_0893D9FC;
L_0893E1AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0893E244;
      }
      goto L_0893E1B4;
    }
L_0893E1B4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E1C0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_0893D59C;
L_0893E1C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0893E244;
      }
      goto L_0893E1C8;
    }
L_0893E1C8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E1D4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_0893DE40;
L_0893E1D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0893E244;
      }
      goto L_0893E1DC;
    }
L_0893E1DC:
    ctx.gpr[31] = (0x0893E1E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 744u, 0x0893B454u>(ctx, &aot_mem) && ctx.pc == 0x0893E1E4u) goto L_0893E1E4;
    return;
L_0893E1E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E1F0u);
    ctx.gpr[5] = (0u | 265u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 755u, 0x0893B540u>(ctx, &aot_mem) && ctx.pc == 0x0893E1F0u) goto L_0893E1F0;
    return;
L_0893E1F0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893E208;
      }
      goto L_0893E1F8;
    }
L_0893E1F8:
    ctx.gpr[31] = (0x0893E200u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893DC3C;
L_0893E200:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893E210;
      }
      goto L_0893E208;
    }
L_0893E208:
    ctx.gpr[31] = (0x0893E210u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893DD04;
L_0893E210:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0893E244;
      }
      goto L_0893E218;
    }
L_0893E218:
    ctx.gpr[31] = (0x0893E220u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893DF34;
L_0893E220:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0893E244;
      }
      goto L_0893E228;
    }
L_0893E228:
    ctx.gpr[31] = (0x0893E230u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893E04C;
L_0893E230:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0893E244;
      }
      goto L_0893E238;
    }
L_0893E238:
    ctx.gpr[31] = (0x0893E240u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893DEB8;
L_0893E240:
    ctx.gpr[2] = (0u | 0u);
    goto L_0893E244;
L_0893E244:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893E258:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 201 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0893E294;
      }
      goto L_0893E284;
    }
L_0893E284:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E294u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-9552));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893E294u) goto L_0893E294;
    return;
L_0893E294:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893E2D4;
      }
      goto L_0893E29C;
    }
L_0893E29C:
    ctx.gpr[31] = (0x0893E2A4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    goto L_0893D07C;
L_0893E2A4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893E2D4;
      }
      goto L_0893E2AC;
    }
L_0893E2AC:
    ctx.gpr[31] = (0x0893E2B4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893E10C;
L_0893E2B4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E2C4u);
    ctx.gpr[5] = (0u | 59u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 755u, 0x0893B540u>(ctx, &aot_mem) && ctx.pc == 0x0893E2C4u) goto L_0893E2C4;
    return;
L_0893E2C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
      if (branch_taken) {
          goto L_0893E294;
      }
      goto L_0893E2D4;
    }
L_0893E2D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893E2F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[22]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[21]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893E340u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 480u, 0x08ABE360u>(ctx, &aot_mem) && ctx.pc == 0x0893E340u) goto L_0893E340;
    return;
L_0893E340:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), 0u);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[31] = (0x0893E364u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 779u, 0x0893B6CCu>(ctx, &aot_mem) && ctx.pc == 0x0893E364u) goto L_0893E364;
    return;
L_0893E364:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x0893E374u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 779u, 0x0893B6CCu>(ctx, &aot_mem) && ctx.pc == 0x0893E374u) goto L_0893E374;
    return;
L_0893E374:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x0893E380u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 321u, 0x08ABD890u>(ctx, &aot_mem) && ctx.pc == 0x0893E380u) goto L_0893E380;
    return;
L_0893E380:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E38Cu);
    ctx.gpr[5] = (0u | 123u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 760u, 0x0893B574u>(ctx, &aot_mem) && ctx.pc == 0x0893E38Cu) goto L_0893E38C;
    return;
L_0893E38C:
    ctx.gpr[19] = (0u | 125u);
    ctx.gpr[18] = (0u | 278u);
    ctx.gpr[17] = (0u | 61u);
    goto L_0893E398;
L_0893E398:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E3A4u);
    ctx.gpr[5] = (0u | 59u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 755u, 0x0893B540u>(ctx, &aot_mem) && ctx.pc == 0x0893E3A4u) goto L_0893E3A4;
    return;
L_0893E3A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_0893E3B8;
      }
      goto L_0893E3B0;
    }
L_0893E3B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893E468;
      }
      goto L_0893E3B8;
    }
L_0893E3B8:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x0893E3C4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893C4CC;
L_0893E3C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 92 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893E3F4;
      }
      goto L_0893E3D4;
    }
L_0893E3D4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 91 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893E438;
      }
      goto L_0893E3E0;
    }
L_0893E3E0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E3ECu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893C3C4;
L_0893E3EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893E444;
      }
      goto L_0893E3F4;
    }
L_0893E3F4:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_0893E438;
      }
      goto L_0893E3FC;
    }
L_0893E3FC:
    ctx.gpr[31] = (0x0893E404u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 749u, 0x0893B4BCu>(ctx, &aot_mem) && ctx.pc == 0x0893E404u) goto L_0893E404;
    return;
L_0893E404:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_0893E424;
      }
      goto L_0893E410;
    }
L_0893E410:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E41Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893C628;
L_0893E41C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893E430;
      }
      goto L_0893E424;
    }
L_0893E424:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E430u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893C3C4;
L_0893E430:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893E444;
      }
      goto L_0893E438;
    }
L_0893E438:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E444u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893C628;
L_0893E444:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893E450u);
    ctx.gpr[5] = (0u | 44u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 755u, 0x0893B540u>(ctx, &aot_mem) && ctx.pc == 0x0893E450u) goto L_0893E450;
    return;
L_0893E450:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_0893E398;
      }
      goto L_0893E458;
    }
L_0893E458:
    ctx.gpr[31] = (0x0893E460u);
    ctx.gpr[5] = (0u | 59u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 755u, 0x0893B540u>(ctx, &aot_mem) && ctx.pc == 0x0893E460u) goto L_0893E460;
    return;
L_0893E460:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893E398;
      }
      goto L_0893E468;
    }
L_0893E468:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 125u);
    ctx.gpr[6] = (0u | 123u);
    ctx.gpr[31] = (0x0893E47Cu);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 764u, 0x0893B5B8u>(ctx, &aot_mem) && ctx.pc == 0x0893E47Cu) goto L_0893E47C;
    return;
L_0893E47C:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x0893E488u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_0893C560;
L_0893E488:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[20] << 2u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (65280u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(32767));
    ctx.gpr[17] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[31] = (0x0893E4B4u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 292u, 0x088B9600u>(ctx, &aot_mem) && ctx.pc == 0x0893E4B4u) goto L_0893E4B4;
    return;
L_0893E4B4:
    ctx.gpr[5] = (256u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] << 15u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32768));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-32705));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x0893E4FCu);
    ctx.gpr[17] = (ctx.gpr[7] & ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 295u, 0x088B962Cu>(ctx, &aot_mem) && ctx.pc == 0x0893E4FCu) goto L_0893E4FC;
    return;
L_0893E4FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] & 32704u);
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893E544:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893E54C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[20] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_0893E64C;
      }
      goto L_0893E5AC;
    }
L_0893E5AC:
    ctx.gpr[19] = (1u << 16u);
    goto L_0893E5B0;
L_0893E5B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(316)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(24)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(28)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[31] = (0x0893E638u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x0893E638u) goto L_0893E638;
    return;
L_0893E638:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[20] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_0893E5B0;
      }
      goto L_0893E64C;
    }
L_0893E64C:
    ctx.gpr[31] = (0x0893E654u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_0893E950;
L_0893E654:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[31] = (0x0893E670u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x0893E670u) goto L_0893E670;
    return;
L_0893E670:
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
L_0893E694:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[19] << 4u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18248));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893E6F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893F084;
L_0893E6F8:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[2];
    ctx.gpr[23] = (1u << 16u);
      if (branch_taken) {
          goto L_0893E704;
      }
      goto L_0893E700;
    }
L_0893E700:
    ctx.gpr[18] = (0u | 3u);
    goto L_0893E704;
L_0893E704:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18240));
    ctx.gpr[31] = (0x0893E710u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893F084;
L_0893E710:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_0893E71C;
      }
      goto L_0893E718;
    }
L_0893E718:
    ctx.gpr[18] = (0u | 5u);
    goto L_0893E71C;
L_0893E71C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18232));
    ctx.gpr[31] = (0x0893E728u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893F084;
L_0893E728:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_0893E734;
      }
      goto L_0893E730;
    }
L_0893E730:
    ctx.gpr[18] = (0u | 4u);
    goto L_0893E734;
L_0893E734:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18224));
    ctx.gpr[31] = (0x0893E740u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893F084;
L_0893E740:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_0893E74C;
      }
      goto L_0893E748;
    }
L_0893E748:
    ctx.gpr[18] = (0u | 6u);
    goto L_0893E74C;
L_0893E74C:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_0893E808;
      }
      goto L_0893E764;
    }
L_0893E764:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) < 0;
    // nop
      if (branch_taken) {
          goto L_0893E77C;
      }
      goto L_0893E76C;
    }
L_0893E76C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
        goto L_0893E784;
    }
    goto L_0893E77C;
L_0893E77C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (0u | 0u);
      if (branch_taken) {
          goto L_0893E7A4;
      }
      goto L_0893E784;
    }
L_0893E784:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 128u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
        goto L_0893E7A0;
    }
    goto L_0893E798;
L_0893E798:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (0u | 0u);
      if (branch_taken) {
          goto L_0893E7A4;
      }
      goto L_0893E7A0;
    }
L_0893E7A0:
    ctx.gpr[22] = (ctx.gpr[22] + ctx.gpr[21]);
    goto L_0893E7A4;
L_0893E7A4:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893E7F8;
      }
      goto L_0893E7AC;
    }
L_0893E7AC:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893E7F8;
      }
      goto L_0893E7B8;
    }
L_0893E7B8:
    ctx.gpr[31] = (0x0893E7C0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 271u, 0x0884D5D4u>(ctx, &aot_mem) && ctx.pc == 0x0893E7C0u) goto L_0893E7C0;
    return;
L_0893E7C0:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893E7F4;
      }
      goto L_0893E7CC;
    }
L_0893E7CC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[22] + static_cast<std::uint32_t>(50))))));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[18];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0893E7DC;
      }
      goto L_0893E7D8;
    }
L_0893E7D8:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_0893E7DC;
L_0893E7DC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_0893E7EC;
      }
      goto L_0893E7E4;
    }
L_0893E7E4:
    ctx.gpr[31] = (0x0893E7ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0034_entry, 34u, 620u, 0x0888FEB4u>(ctx, &aot_mem) && ctx.pc == 0x0893E7ECu) goto L_0893E7EC;
    return;
L_0893E7EC:
    { const bool branch_taken = ctx.gpr[22] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893E7CC;
      }
      goto L_0893E7F4;
    }
L_0893E7F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    goto L_0893E7F8;
L_0893E7F8:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(3344));
      if (branch_taken) {
          goto L_0893E764;
      }
      goto L_0893E808;
    }
L_0893E808:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[23]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(304)));
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_0893E864;
      }
      goto L_0893E824;
    }
L_0893E824:
    ctx.gpr[19] = (1u << 16u);
    goto L_0893E828;
L_0893E828:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(332)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[20]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_0893E84C;
      }
      goto L_0893E840;
    }
L_0893E840:
    ctx.gpr[31] = (0x0893E848u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 197u, 0x088E25C4u>(ctx, &aot_mem) && ctx.pc == 0x0893E848u) goto L_0893E848;
    return;
L_0893E848:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    goto L_0893E84C;
L_0893E84C:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[23]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(304)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_0893E828;
      }
      goto L_0893E864;
    }
L_0893E864:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893E8E0;
      }
      goto L_0893E870;
    }
L_0893E870:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (1u << 16u);
      if (branch_taken) {
          goto L_0893E8C4;
      }
      goto L_0893E884;
    }
L_0893E884:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    goto L_0893E888;
L_0893E888:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(316)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[31] = (0x0893E8B0u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x0893E8B0u) goto L_0893E8B0;
    return;
L_0893E8B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
        goto L_0893E888;
    }
    goto L_0893E8C4;
L_0893E8C4:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x0893E8D0u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x0893E8D0u) goto L_0893E8D0;
    return;
L_0893E8D0:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (0x0893E8E0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x0893E8E0u) goto L_0893E8E0;
    return;
L_0893E8E0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(32), 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(0u));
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
L_0893E918:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893E93C;
      }
      goto L_0893E924;
    }
L_0893E924:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(48))))));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0893E944;
      }
      goto L_0893E930;
    }
L_0893E930:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893E924;
      }
      goto L_0893E93C;
    }
L_0893E93C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0893E948;
      }
      goto L_0893E944;
    }
L_0893E944:
    ctx.gpr[2] = (0u | 1u);
    goto L_0893E948;
L_0893E948:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893E950:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[23] = (1u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[23]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(304)));
    ctx.gpr[5] = (ctx.gpr[22] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[30] = (2221u << 16u);
      if (branch_taken) {
          goto L_0893EBA4;
      }
      goto L_0893E9A0;
    }
L_0893E9A0:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(-916));
    ctx.gpr[21] = (1u << 16u);
    goto L_0893E9B0;
L_0893E9B0:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(332)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[22]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[31] = (0x0893E9D4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    goto L_0893EFC4;
L_0893E9D4:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_0893E9EC;
      }
      goto L_0893E9E0;
    }
L_0893E9E0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893E9F8;
      }
      goto L_0893E9EC;
    }
L_0893E9EC:
    ctx.gpr[20] = (ctx.gpr[4] + ctx.gpr[23]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(304)));
      if (branch_taken) {
          goto L_0893EB90;
      }
      goto L_0893E9F8;
    }
L_0893E9F8:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(332)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893EA1C;
      }
      goto L_0893EA10;
    }
L_0893EA10:
    ctx.gpr[20] = (ctx.gpr[4] + ctx.gpr[23]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(304)));
      if (branch_taken) {
          goto L_0893EB90;
      }
      goto L_0893EA1C;
    }
L_0893EA1C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_0893EA38;
      }
      goto L_0893EA30;
    }
L_0893EA30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    goto L_0893EA38;
L_0893EA38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x0893EA50u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x0893EA50u) goto L_0893EA50;
    return;
L_0893EA50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x0893EA68u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x0893EA68u) goto L_0893EA68;
    return;
L_0893EA68:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0893EA74u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 171u, 0x0886D308u>(ctx, &aot_mem) && ctx.pc == 0x0893EA74u) goto L_0893EA74;
    return;
L_0893EA74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(332)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(332)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x0893EAB8u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 165u, 0x088E23CCu>(ctx, &aot_mem) && ctx.pc == 0x0893EAB8u) goto L_0893EAB8;
    return;
L_0893EAB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(332)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[16] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893EB5C;
      }
      goto L_0893EADC;
    }
L_0893EADC:
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[17]);
    goto L_0893EAE0;
L_0893EAE0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(44)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[16]);
    ctx.gpr[7] = (ctx.gpr[6] << 6u);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10400)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x0893EB08u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 231u, 0x088E2798u>(ctx, &aot_mem) && ctx.pc == 0x0893EB08u) goto L_0893EB08;
    return;
L_0893EB08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[6] = (ctx.gpr[5] << 6u);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10452)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(332)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[16] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_0893EAE0;
      }
      goto L_0893EB5C;
    }
L_0893EB5C:
    ctx.gpr[31] = (0x0893EB64u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 603u, 0x0889E994u>(ctx, &aot_mem) && ctx.pc == 0x0893EB64u) goto L_0893EB64;
    return;
L_0893EB64:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893EB7C;
      }
      goto L_0893EB6C;
    }
L_0893EB6C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x0893EB7Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 126u, 0x089D8A90u>(ctx, &aot_mem) && ctx.pc == 0x0893EB7Cu) goto L_0893EB7C;
    return;
L_0893EB7C:
    ctx.gpr[31] = (0x0893EB84u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 118u, 0x089D8A20u>(ctx, &aot_mem) && ctx.pc == 0x0893EB84u) goto L_0893EB84;
    return;
L_0893EB84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[20] = (ctx.gpr[4] + ctx.gpr[23]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(304)));
    goto L_0893EB90;
L_0893EB90:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (ctx.gpr[22] < ctx.gpr[20] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(52));
      if (branch_taken) {
          goto L_0893E9B0;
      }
      goto L_0893EBA4;
    }
L_0893EBA4:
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
L_0893EBD4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(332)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893EC04u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 234u, 0x088E2810u>(ctx, &aot_mem) && ctx.pc == 0x0893EC04u) goto L_0893EC04;
    return;
L_0893EC04:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893EC10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(332)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893EC40u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 231u, 0x088E2798u>(ctx, &aot_mem) && ctx.pc == 0x0893EC40u) goto L_0893EC40;
    return;
L_0893EC40:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893EC4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893EC6Cu);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_0893EBD4;
L_0893EC6C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] & 32u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0893ED00;
      }
      goto L_0893EC8C;
    }
L_0893EC8C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893ECC8;
      }
      goto L_0893EC98;
    }
L_0893EC98:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] & 32u);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893ECBC;
      }
      goto L_0893ECB4;
    }
L_0893ECB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893ECC8;
      }
      goto L_0893ECBC;
    }
L_0893ECBC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893EC98;
      }
      goto L_0893ECC8;
    }
L_0893ECC8:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893ECEC;
      }
      goto L_0893ECD0;
    }
L_0893ECD0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x0893ECDCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 89u, 0x0889057Cu>(ctx, &aot_mem) && ctx.pc == 0x0893ECDCu) goto L_0893ECDC;
    return;
L_0893ECDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_0893ECF8;
      }
      goto L_0893ECEC;
    }
L_0893ECEC:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x0893ECF8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 93u, 0x088905CCu>(ctx, &aot_mem) && ctx.pc == 0x0893ECF8u) goto L_0893ECF8;
    return;
L_0893ECF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893ED0C;
      }
      goto L_0893ED00;
    }
L_0893ED00:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x0893ED0Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 93u, 0x088905CCu>(ctx, &aot_mem) && ctx.pc == 0x0893ED0Cu) goto L_0893ED0C;
    return;
L_0893ED0C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(64), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893ED28;
      }
      goto L_0893ED20;
    }
L_0893ED20:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_0893ED28;
L_0893ED28:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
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
L_0893ED4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[23]);
    ctx.gpr[23] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[30]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[20] = (ctx.gpr[7] | 0u);
    ctx.gpr[30] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893EDACu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_0893EC10;
L_0893EDAC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[21] = (ctx.gpr[5] & 32u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[21] = (0u < ctx.gpr[21] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x0893EDC8u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_0893EC10;
L_0893EDC8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (ctx.gpr[5] & 16u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[16] = (0u < ctx.gpr[16] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x0893EDE4u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_0893EC10;
L_0893EDE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (16u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[4]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893EED8;
      }
      goto L_0893EE00;
    }
L_0893EE00:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[5] = (49024u << 16u);
      if (branch_taken) {
          goto L_0893EED8;
      }
      goto L_0893EE0C;
    }
L_0893EE0C:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_0893EE14;
L_0893EE14:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_0893EE38;
      }
      goto L_0893EE1C;
    }
L_0893EE1C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] & 32u);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893EE38;
      }
      goto L_0893EE34;
    }
L_0893EE34:
    ctx.gpr[22] = (ctx.gpr[17] | 0u);
    goto L_0893EE38;
L_0893EE38:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(48))))));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_0893EE4C;
      }
      goto L_0893EE44;
    }
L_0893EE44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_0893EECC;
      }
      goto L_0893EE4C;
    }
L_0893EE4C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[6] & ctx.gpr[4]);
    ctx.gpr[7] = (0u < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (ctx.gpr[6] & 16u);
      if (branch_taken) {
          goto L_0893EECC;
      }
      goto L_0893EE64;
    }
L_0893EE64:
    ctx.gpr[7] = (0u < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_0893EECC;
      }
      goto L_0893EE74;
    }
L_0893EE74:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0893EEB8;
      }
      goto L_0893EE88;
    }
L_0893EE88:
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(36)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0893EEAC;
      }
      goto L_0893EEA4;
    }
L_0893EEA4:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893EEC0;
      }
      goto L_0893EEAC;
    }
L_0893EEAC:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_0893EEC0;
      }
      goto L_0893EEB8;
    }
L_0893EEB8:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    goto L_0893EEC0;
L_0893EEC0:
    ctx.gpr[6] = (ctx.gpr[6] | 4u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[19] = (0u | 1u);
    goto L_0893EECC;
L_0893EECC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893EE14;
      }
      goto L_0893EED8;
    }
L_0893EED8:
    if (ctx.gpr[18] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
        goto L_0893EF28;
    }
    goto L_0893EEE0;
L_0893EEE0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x0893EEF8u);
    ctx.gpr[8] = (ctx.gpr[20] | 0u);
    goto L_0893F278;
L_0893EEF8:
    ctx.gpr[4] = (ctx.gpr[19] | ctx.gpr[16]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0893EF14;
      }
      goto L_0893EF04;
    }
L_0893EF04:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0893EF70;
      }
      goto L_0893EF14;
    }
L_0893EF14:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0893EF74;
      }
      goto L_0893EF28;
    }
L_0893EF28:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0893EF70;
      }
      goto L_0893EF48;
    }
L_0893EF48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(32)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(40)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0893EF70;
      }
      goto L_0893EF64;
    }
L_0893EF64:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x0893EF70u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 93u, 0x088905CCu>(ctx, &aot_mem) && ctx.pc == 0x0893EF70u) goto L_0893EF70;
    return;
L_0893EF70:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_0893EF74;
L_0893EF74:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893EFA8:
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893EFC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (1u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(328)));
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_0893F05C;
      }
      goto L_0893F00C;
    }
L_0893F00C:
    ctx.gpr[19] = (1u << 16u);
    goto L_0893F010;
L_0893F010:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893F024u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x0893F024u) goto L_0893F024;
    return;
L_0893F024:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_0893F04C;
      }
      goto L_0893F02C;
    }
L_0893F02C:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(328)));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(44));
      if (branch_taken) {
          goto L_0893F010;
      }
      goto L_0893F044;
    }
L_0893F044:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893F05C;
      }
      goto L_0893F04C;
    }
L_0893F04C:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_0893F060;
      }
      goto L_0893F05C;
    }
L_0893F05C:
    ctx.gpr[2] = (0u | 0u);
    goto L_0893F060;
L_0893F060:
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
L_0893F084:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893F098u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_0893EFC4;
L_0893F098:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
        goto L_0893F0AC;
    }
    goto L_0893F0A4;
L_0893F0A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_0893F0C8;
      }
      goto L_0893F0AC;
    }
L_0893F0AC:
    ctx.gpr[6] = (1u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(320)));
    ctx.gpr[6] = (0u | 44u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    goto L_0893F0C8;
L_0893F0C8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893F0D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893F10C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(22))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893F15C;
      }
      goto L_0893F154;
    }
L_0893F154:
    ctx.gpr[31] = (0x0893F15Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 637u, 0x08AD3844u>(ctx, &aot_mem) && ctx.pc == 0x0893F15Cu) goto L_0893F15C;
    return;
L_0893F15C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893F168:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893F19C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893F1C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(316)));
    ctx.gpr[4] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893F258;
      }
      goto L_0893F220;
    }
L_0893F220:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x0893F22Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x0893F22Cu) goto L_0893F22C;
    return;
L_0893F22C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893F250;
      }
      goto L_0893F234;
    }
L_0893F234:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(40));
      if (branch_taken) {
          goto L_0893F220;
      }
      goto L_0893F248;
    }
L_0893F248:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893F258;
      }
      goto L_0893F250;
    }
L_0893F250:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_0893F25C;
      }
      goto L_0893F258;
    }
L_0893F258:
    ctx.gpr[2] = (0u | 0u);
    goto L_0893F25C;
L_0893F25C:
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
L_0893F278:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893F2A0u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    goto L_0893EBD4;
L_0893F2A0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_0893F2E4;
      }
      goto L_0893F2BC;
    }
L_0893F2BC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893F2E4;
      }
      goto L_0893F2C4;
    }
L_0893F2C4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893F2D0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 89u, 0x0889057Cu>(ctx, &aot_mem) && ctx.pc == 0x0893F2D0u) goto L_0893F2D0;
    return;
L_0893F2D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_0893F2F4;
      }
      goto L_0893F2E4;
    }
L_0893F2E4:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x0893F2F0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 93u, 0x088905CCu>(ctx, &aot_mem) && ctx.pc == 0x0893F2F0u) goto L_0893F2F0;
    return;
L_0893F2F0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_0893F2F4;
L_0893F2F4:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893F304;
      }
      goto L_0893F2FC;
    }
L_0893F2FC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_0893F304;
L_0893F304:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(64), static_cast<std::uint8_t>(ctx.gpr[4]));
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
L_0893F334:
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(48);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<7u, 4u>(vfpu_value); }
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 3u);
      ctx.read_vfpu_vector_ct<1u, 3u>(vfpu_target_raw);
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
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<7u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893F35C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1044), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1048), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893F36C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-336));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(312), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(316), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(320), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(324), ctx.gpr[31]);
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0893F408;
      }
      goto L_0893F3BC;
    }
L_0893F3BC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[4] = (16217u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[6]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::log2(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::exp2(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<32u>());
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(5)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
        goto L_0893F410;
    }
    goto L_0893F400;
L_0893F400:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(268)));
      if (branch_taken) {
          goto L_0893F474;
      }
      goto L_0893F408;
    }
L_0893F408:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893F610;
      }
      goto L_0893F410;
    }
L_0893F410:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), ctx.gpr[5]);
      if (branch_taken) {
          goto L_0893F470;
      }
      goto L_0893F420;
    }
L_0893F420:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(268)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(536)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[4] = (15044u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39846u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(536), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(528));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[31] = (0x0893F470u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x0893F470u) goto L_0893F470;
    return;
L_0893F470:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(268)));
    goto L_0893F474;
L_0893F474:
    ctx.gpr[4] = (0u | 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (15692u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[30] = (0u | 1u);
    ctx.gpr[4] = (15616u << 16u);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[16] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    ctx.gpr[23] = (ctx.gpr[18] + static_cast<std::uint32_t>(528));
    goto L_0893F4B0;
L_0893F4B0:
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893F4F0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x0893F4F0u) goto L_0893F4F0;
    return;
L_0893F4F0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(268)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x0893F510u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 42u, 0x089404D0u>(ctx, &aot_mem) && ctx.pc == 0x0893F510u) goto L_0893F510;
    return;
L_0893F510:
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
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
      const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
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
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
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
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[30]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_0893F4B0;
      }
      goto L_0893F5C8;
    }
L_0893F5C8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(268)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893F5E4;
      }
      goto L_0893F5DC;
    }
L_0893F5DC:
    ctx.gpr[31] = (0x0893F5E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 94u, 0x089409A0u>(ctx, &aot_mem) && ctx.pc == 0x0893F5E4u) goto L_0893F5E4;
    return;
L_0893F5E4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(5)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893F60C;
      }
      goto L_0893F5F0;
    }
L_0893F5F0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0893F60C;
      }
      goto L_0893F604;
    }
L_0893F604:
    ctx.gpr[31] = (0x0893F60Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893F958;
L_0893F60C:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(0u));
    goto L_0893F610;
L_0893F610:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(272)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(300)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(304)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(308)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(312)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(316)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(320)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(324)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(336));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893F650:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(272));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<12u, 4u>(vfpu_value); }
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2800));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<36u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<37u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<38u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(48);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<39u, 4u>(vfpu_value); }
    ctx.gpr[5] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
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
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 5u) & 1u) == 0u;
    // vflush: architectural no-op that retains VFPU prefixes
      if (branch_taken) {
          goto L_0893F6AC;
      }
      goto L_0893F6A4;
    }
L_0893F6A4:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_0893F6AC;
L_0893F6AC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893F774;
      }
      goto L_0893F6B4;
    }
L_0893F6B4:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[16] = (2238u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(688));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    goto L_0893F6C8;
L_0893F6C8:
    ctx.gpr[7] = (0u | 128u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (0u | 100u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_0893F6C8;
      }
      goto L_0893F70C;
    }
L_0893F70C:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x0893F718u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x0893F718u) goto L_0893F718;
    return;
L_0893F718:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x0893F724u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x0893F724u) goto L_0893F724;
    return;
L_0893F724:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[31] = (0x0893F730u);
    ctx.gpr[5] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x0893F730u) goto L_0893F730;
    return;
L_0893F730:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x0893F73Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x0893F73Cu) goto L_0893F73C;
    return;
L_0893F73C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 32u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0893F750u);
    ctx.gpr[7] = (0u | 24u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 563u, 0x08AEE9F0u>(ctx, &aot_mem) && ctx.pc == 0x0893F750u) goto L_0893F750;
    return;
L_0893F750:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893F774;
      }
      goto L_0893F758;
    }
L_0893F758:
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8144));
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[31] = (0x0893F76Cu);
    ctx.gpr[6] = (0u | 62u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 584u, 0x08AEECC0u>(ctx, &aot_mem) && ctx.pc == 0x0893F76Cu) goto L_0893F76C;
    return;
L_0893F76C:
    ctx.gpr[31] = (0x0893F774u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 583u, 0x08AEECB0u>(ctx, &aot_mem) && ctx.pc == 0x0893F774u) goto L_0893F774;
    return;
L_0893F774:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893F784:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1044)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0893F7E8;
      }
      goto L_0893F7B4;
    }
L_0893F7B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0893F7F0;
      }
      goto L_0893F7C4;
    }
L_0893F7C4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893F818;
      }
      goto L_0893F7D0;
    }
L_0893F7D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[22] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(144)));
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-497));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-2049));
      if (branch_taken) {
          goto L_0893F834;
      }
      goto L_0893F7E8;
    }
L_0893F7E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893F8E8;
      }
      goto L_0893F7F0;
    }
L_0893F7F0:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5 ? 1u : 0u);
      if (branch_taken) {
          goto L_0893F820;
      }
      goto L_0893F7F8;
    }
L_0893F7F8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893F818;
      }
      goto L_0893F800;
    }
L_0893F800:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[22] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(142)));
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-497));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-2049));
      if (branch_taken) {
          goto L_0893F834;
      }
      goto L_0893F818;
    }
L_0893F818:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893F8E8;
      }
      goto L_0893F820;
    }
L_0893F820:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[22] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(140)));
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-2049));
    goto L_0893F834;
L_0893F834:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x0893F840u);
    ctx.gpr[4] = (0u | 496u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 392u, 0x0882B994u>(ctx, &aot_mem) && ctx.pc == 0x0893F840u) goto L_0893F840;
    return;
L_0893F840:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_0893F85C;
      }
      goto L_0893F84C;
    }
L_0893F84C:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x0893F858u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 351u, 0x0882B688u>(ctx, &aot_mem) && ctx.pc == 0x0893F858u) goto L_0893F858;
    return;
L_0893F858:
    ctx.gpr[20] = (ctx.gpr[21] | 0u);
    goto L_0893F85C;
L_0893F85C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1044), ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(1044));
      if (branch_taken) {
          goto L_0893F874;
      }
      goto L_0893F868;
    }
L_0893F868:
    ctx.gpr[31] = (0x0893F870u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x0893F870u) goto L_0893F870;
    return;
L_0893F870:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1044)));
    goto L_0893F874;
L_0893F874:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(512)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(516)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(520)));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[5] = (0u | 5u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(476), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] | 512u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[5] | 48u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[31] = (0x0893F8C8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1044)));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893F8C8u) goto L_0893F8C8;
    return;
L_0893F8C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[31] = (0x0893F8E0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1044)));
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 502u, 0x08A663DCu>(ctx, &aot_mem) && ctx.pc == 0x0893F8E0u) goto L_0893F8E0;
    return;
L_0893F8E0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1048), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1052), 0u);
    goto L_0893F8E8;
L_0893F8E8:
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
L_0893F910:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(528));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1044), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1048), 0u);
    ctx.gpr[5] = (16128u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1056), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893F958:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1048)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0893F97C;
      }
      goto L_0893F974;
    }
L_0893F974:
    ctx.gpr[31] = (0x0893F97Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893FCA8;
L_0893F97C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1044)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893F9BC;
      }
      goto L_0893F988;
    }
L_0893F988:
    ctx.gpr[31] = (0x0893F990u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x0893F990u) goto L_0893F990;
    return;
L_0893F990:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1044)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893F9B8;
      }
      goto L_0893F99C;
    }
L_0893F99C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x0893F9B8u);
    ctx.gpr[5] = (0u | 3u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x0893F9B8u) goto L_0893F9B8;
    return;
L_0893F9B8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1044), 0u);
    goto L_0893F9BC;
L_0893F9BC:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893F9D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[31]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0893FC80;
      }
      goto L_0893FA08;
    }
L_0893FA08:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    // nop
      if (branch_taken) {
          goto L_0893FA20;
      }
      goto L_0893FA10;
    }
L_0893FA10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
        goto L_0893FA28;
    }
    goto L_0893FA20;
L_0893FA20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0893FA58;
      }
      goto L_0893FA28;
    }
L_0893FA28:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
        goto L_0893FA44;
    }
    goto L_0893FA3C;
L_0893FA3C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0893FA58;
      }
      goto L_0893FA44;
    }
L_0893FA44:
    ctx.gpr[4] = (ctx.gpr[18] << 5u);
    ctx.gpr[5] = (0u + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    goto L_0893FA58;
L_0893FA58:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893FC74;
      }
      goto L_0893FA60;
    }
L_0893FA60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (32u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893FC74;
      }
      goto L_0893FA7C;
    }
L_0893FA7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
        goto L_0893FA9C;
    }
    goto L_0893FA88;
L_0893FA88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893FC74;
      }
      goto L_0893FA98;
    }
L_0893FA98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    goto L_0893FA9C;
L_0893FA9C:
    ctx.gpr[5] = (32u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893FC74;
      }
      goto L_0893FAAC;
    }
L_0893FAAC:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(512));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x0893FAC4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 40u, 0x08940488u>(ctx, &aot_mem) && ctx.pc == 0x0893FAC4u) goto L_0893FAC4;
    return;
L_0893FAC4:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(48);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<7u, 4u>(vfpu_value); }
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 3u);
      ctx.read_vfpu_vector_ct<1u, 3u>(vfpu_target_raw);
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
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<7u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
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
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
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
    ctx.gpr[4] = (16320u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0893FC74;
      }
      goto L_0893FB38;
    }
L_0893FB38:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1048), ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893FB50;
      }
      goto L_0893FB44;
    }
L_0893FB44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1048)));
    ctx.gpr[31] = (0x0893FB50u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(1048));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x0893FB50u) goto L_0893FB50;
    return;
L_0893FB50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1048)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(236)));
    ctx.gpr[6] = (8192u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(236), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    ctx.gpr[5] = (0u | 32u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893FB8C;
      }
      goto L_0893FB78;
    }
L_0893FB78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 48u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    goto L_0893FB8C;
L_0893FB8C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1048)));
    ctx.gpr[31] = (0x0893FB9Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 40u, 0x08940488u>(ctx, &aot_mem) && ctx.pc == 0x0893FB9Cu) goto L_0893FB9C;
    return;
L_0893FB9C:
    ctx.fpr[22] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x0893FBBCu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_0893F334;
L_0893FBBC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 1u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] << 9u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0893FC6C;
      }
      goto L_0893FC14;
    }
L_0893FC14:
    ctx.gpr[31] = (0x0893FC1Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 42u, 0x089404D0u>(ctx, &aot_mem) && ctx.pc == 0x0893FC1Cu) goto L_0893FC1C;
    return;
L_0893FC1C:
    ctx.gpr[4] = (15616u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1056)));
    ctx.fpr[14] = ctx.fpr[20] / ctx.fpr[0];
    ctx.fpr[20] = ctx.fpr[13] - ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1056), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[0];
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1056), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (15395u << 16u);
      if (branch_taken) {
          goto L_0893FC68;
      }
      goto L_0893FC60;
    }
L_0893FC60:
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_0893FC68;
L_0893FC68:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1056), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_0893FC6C;
L_0893FC6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893FC80;
      }
      goto L_0893FC74;
    }
L_0893FC74:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_0893FA08;
      }
      goto L_0893FC80;
    }
L_0893FC80:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893FCA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1048)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893FCCC;
      }
      goto L_0893FCB4;
    }
L_0893FCB4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(236)));
    ctx.gpr[7] = (57344u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(236), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1048), 0u);
    goto L_0893FCCC;
L_0893FCCC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] | 512u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[6]);
    ctx.gpr[5] = (0u | 60u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1052), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893FCF0:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (2247u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1120));
    goto L_0893FCFC;
L_0893FCFC:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1072));
      if (branch_taken) {
          goto L_0893FCFC;
      }
      goto L_0893FD10;
    }
L_0893FD10:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893FD18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (2247u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1120));
    goto L_0893FD34;
L_0893FD34:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893FD48;
      }
      goto L_0893FD40;
    }
L_0893FD40:
    ctx.gpr[31] = (0x0893FD48u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893F36C;
L_0893FD48:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1072));
      if (branch_taken) {
          goto L_0893FD34;
      }
      goto L_0893FD58;
    }
L_0893FD58:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893FD6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (2247u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1120));
    goto L_0893FD88;
L_0893FD88:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893FD9C;
      }
      goto L_0893FD94;
    }
L_0893FD94:
    ctx.gpr[31] = (0x0893FD9Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893F650;
L_0893FD9C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1072));
      if (branch_taken) {
          goto L_0893FD88;
      }
      goto L_0893FDAC;
    }
L_0893FDAC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893FDC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-176));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[31]);
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    ctx.gpr[17] = (ctx.gpr[8] & 255u);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[16]) < 8 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_0893FED4;
      }
      goto L_0893FDF0;
    }
L_0893FDF0:
    ctx.gpr[8] = (ctx.gpr[16] << 4u);
    ctx.gpr[9] = (0u - ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] << 4u);
    ctx.gpr[8] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[9] = (2247u << 16u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1120));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (ctx.gpr[16] << 4u);
      if (branch_taken) {
          goto L_0893FE4C;
      }
      goto L_0893FE20;
    }
L_0893FE20:
    ctx.gpr[9] = (0u - ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] << 4u);
    ctx.gpr[8] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[9] = (2247u << 16u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1120));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0893FE64;
      }
      goto L_0893FE4C;
    }
L_0893FE4C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[16]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893FDF0;
      }
      goto L_0893FE5C;
    }
L_0893FE5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893FED4;
      }
      goto L_0893FE64;
    }
L_0893FE64:
    ctx.gpr[4] = (ctx.gpr[16] << 4u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2247u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1120));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    { const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(528));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[31] = (0x0893FECCu);
    // nop
    goto L_0893F784;
L_0893FECC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 9u, 0x08940190u>(ctx, &aot_mem); return;
      }
      goto L_0893FED4;
    }
L_0893FED4:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[16]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 8u, 0x0894018Cu>(ctx, &aot_mem); return;
      }
      goto L_0893FEE4;
    }
L_0893FEE4:
    ctx.gpr[8] = (ctx.gpr[16] << 4u);
    ctx.gpr[9] = (0u - ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] << 4u);
    ctx.gpr[8] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[9] = (2247u << 16u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1120));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 7u, 0x0894017Cu>(ctx, &aot_mem); return;
      }
      goto L_0893FF14;
    }
L_0893FF14:
    ctx.gpr[8] = (ctx.gpr[16] << 4u);
    ctx.gpr[9] = (0u - ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] << 4u);
    ctx.gpr[8] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[9] = (2247u << 16u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1120));
    ctx.gpr[10] = (ctx.gpr[8] + ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[9] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[5]);
    { const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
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
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(1040), ctx.gpr[4]);
    ctx.gpr[31] = (0x0893FF5Cu);
    ctx.gpr[4] = (ctx.gpr[10] | 0u);
    goto L_0893F910;
L_0893FF5C:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893FF98;
      }
      goto L_0893FF64;
    }
L_0893FF64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20000));
    ctx.gpr[5] = (ctx.gpr[16] << 4u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (2247u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1120));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
      if (branch_taken) {
          goto L_0893FFC0;
      }
      goto L_0893FF98;
    }
L_0893FF98:
    ctx.gpr[4] = (ctx.gpr[16] << 4u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2247u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1120));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    goto L_0893FFC0;
L_0893FFC0:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 5u, 0x08940140u>(ctx, &aot_mem); return;
      }
      goto L_0893FFD0;
    }
L_0893FFD0:
    ctx.gpr[4] = (ctx.gpr[16] << 4u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2247u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1120));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x0893FFFCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 42u, 0x089404D0u>(ctx, &aot_mem) && ctx.pc == 0x0893FFFCu) goto L_0893FFFC;
    return;
L_0893FFFC:
    ctx.gpr[4] = (15616u << 16u);
    ctx.pc = 0x08940000u; return;
}

void recomp_unit_0078(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0078_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_78(Runtime &runtime) {
    runtime.register_generated_unit(78u, 0x0893C000u, 16384u, &recomp_unit_0078, &recomp_unit_0078_entry);
    runtime.register_function(0x0893C000u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C018u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C030u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C050u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C074u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C0BCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C0F8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C128u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C140u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C15Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C180u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C1A8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C1D0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C208u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C230u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C260u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C290u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C2A0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C2B4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C2C0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C2C8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C2D0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C2E0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C2E8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C2F0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C30Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C334u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C33Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C348u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C358u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C370u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C38Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C398u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C3A4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C3B0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C3C4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C3FCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C418u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C430u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C438u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C444u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C450u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C45Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C46Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C480u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C490u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C4A8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C4CCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C4ECu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C4F8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C50Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C514u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C51Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C538u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C54Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C560u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C580u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C590u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C5A0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C5BCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C5CCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C5D4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C5DCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C5E8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C604u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C610u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C614u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C628u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C644u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C660u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C68Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C6C0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C6CCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C6DCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C6E8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C6F0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C704u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C70Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C714u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C720u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C728u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C734u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C73Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C744u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C74Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C75Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C77Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C7ACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C7C0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C7C8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C7D4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C7DCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C7E8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C7F0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C804u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C80Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C81Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C838u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C85Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C868u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C870u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C87Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C888u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C890u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C8ACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C8E8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C8F4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C8FCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C90Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C91Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C924u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C930u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C938u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C944u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C954u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C968u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C974u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C980u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C990u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C9A0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C9A8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C9B8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C9C8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C9D0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C9D8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C9E0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C9E8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893C9F4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CA04u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CA1Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CA2Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CA38u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CA40u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CA64u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CA90u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CA9Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CAACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CAB4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CABCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CACCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CAD4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CAE0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CAECu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CB00u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CB0Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CB14u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CB2Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CB54u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CB64u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CB70u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CB78u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CB90u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CB9Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CBA4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CBACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CBB8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CBC0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CBC8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CBD0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CBDCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CBE4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CBF0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CBFCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CC0Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CC14u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CC1Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CC2Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CC3Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CC48u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CC50u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CC5Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CC68u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CC70u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CC8Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CCB4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CCC0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CCCCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CCD4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CCDCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CCF4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD00u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD10u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD18u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD20u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD30u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD38u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD40u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD50u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD58u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD60u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD70u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD78u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD80u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD90u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CD98u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CDA0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CDA8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CDBCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CDC4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CDD0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CDE4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CDF0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CDFCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE04u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE0Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE14u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE18u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE20u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE2Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE38u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE44u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE5Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE64u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE6Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE74u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE7Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE94u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CE9Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CEA4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CEACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CEB4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CEBCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CEC4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CECCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CED4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CEDCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CEE4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CEECu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CEF4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CEF8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CF00u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CF4Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CF5Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CF64u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CF74u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CF7Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CF8Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CF9Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CFA4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CFB0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CFB4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CFBCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CFC4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CFCCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CFE0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CFE8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893CFF8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D008u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D020u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D028u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D060u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D070u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D07Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D08Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D0A4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D0ACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D0B0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D0B8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D0E0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D0E8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D0F0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D104u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D124u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D128u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D134u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D144u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D14Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D15Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D164u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D170u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D178u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D190u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D19Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D1ACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D1E4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D1F0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D1FCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D208u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D210u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D224u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D234u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D244u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D254u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D264u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D270u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D27Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D288u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D29Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D2ACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D2C4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D2D4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D2E4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D2ECu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D2F0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D300u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D310u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D330u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D34Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D35Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D364u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D370u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D37Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D390u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D3CCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D3D4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D3E0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D3F4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D404u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D40Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D41Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D42Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D440u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D450u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D460u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D464u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D48Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D4A4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D4B0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D4B8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D4C4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D4D0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D4DCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D4ECu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D4F4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D504u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D514u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D524u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D534u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D548u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D550u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D560u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D56Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D59Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D5C8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D5DCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D5E4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D5ECu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D600u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D60Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D61Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D624u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D640u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D658u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D668u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D67Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D6C0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D6CCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D6DCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D6E4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D6F0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D6FCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D704u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D71Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D724u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D738u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D73Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D748u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D750u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D758u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D760u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D76Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D774u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D79Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D7D0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D7E0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D7F0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D7FCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D804u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D810u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D818u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D824u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D82Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D834u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D844u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D858u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D86Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D878u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D884u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D89Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D8A4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D8BCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D8DCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D914u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D924u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D938u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D93Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D944u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D94Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D954u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D968u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D970u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D97Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D98Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D9A0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D9ACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D9C4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D9DCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893D9FCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DA2Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DA34u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DA3Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DA4Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DA58u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DA60u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DA68u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DA70u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DA7Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DA84u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DA94u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DAA8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DAB0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DAC8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DAE4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DAF0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DAFCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DB04u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DB18u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DB54u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DB64u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DB6Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DB7Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DB88u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DB94u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DBA0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DBACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DBB4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DBC4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DBD0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DBD8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DBE0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DBE8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DBF8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DBFCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DC08u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DC1Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DC3Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DC5Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DC6Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DC7Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DC88u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DC94u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DCACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DCBCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DD04u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DD1Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DD24u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DD38u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DD44u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DD4Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DD58u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DD60u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DD6Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DD74u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DD7Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DD90u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DD9Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DDB0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DDDCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DDECu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DDF8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DE04u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DE10u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DE20u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DE40u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DE60u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DE6Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DE84u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DE94u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DEA0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DEB8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DEE0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DEF0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DF00u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DF08u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DF1Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DF34u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DF54u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DF5Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DF64u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DF74u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DF80u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DF8Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DFA0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DFB0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DFB8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DFE0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DFECu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893DFF8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E004u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E00Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E018u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E01Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E034u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E04Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E078u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E080u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E08Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E09Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E0A4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E0B4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E0BCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E0D4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E0E0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E0F0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E10Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E134u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E14Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E158u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E160u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E16Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E174u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E17Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E184u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E198u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E1A0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E1ACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E1B4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E1C0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E1C8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E1D4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E1DCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E1E4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E1F0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E1F8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E200u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E208u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E210u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E218u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E220u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E228u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E230u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E238u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E240u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E244u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E258u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E284u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E294u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E29Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E2A4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E2ACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E2B4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E2C4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E2D4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E2F4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E340u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E364u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E374u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E380u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E38Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E398u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E3A4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E3B0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E3B8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E3C4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E3D4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E3E0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E3ECu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E3F4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E3FCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E404u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E410u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E41Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E424u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E430u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E438u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E444u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E450u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E458u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E460u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E468u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E47Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E488u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E4B4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E4FCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E544u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E54Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E5ACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E5B0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E638u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E64Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E654u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E670u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E694u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E6F8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E700u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E704u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E710u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E718u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E71Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E728u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E730u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E734u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E740u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E748u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E74Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E764u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E76Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E77Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E784u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E798u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E7A0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E7A4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E7ACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E7B8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E7C0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E7CCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E7D8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E7DCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E7E4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E7ECu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E7F4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E7F8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E808u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E824u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E828u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E840u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E848u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E84Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E864u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E870u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E884u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E888u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E8B0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E8C4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E8D0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E8E0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E918u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E924u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E930u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E93Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E944u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E948u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E950u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E9A0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E9B0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E9D4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E9E0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E9ECu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893E9F8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EA10u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EA1Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EA30u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EA38u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EA50u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EA68u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EA74u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EAB8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EADCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EAE0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EB08u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EB5Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EB64u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EB6Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EB7Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EB84u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EB90u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EBA4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EBD4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EC04u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EC10u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EC40u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EC4Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EC6Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EC8Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EC98u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893ECB4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893ECBCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893ECC8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893ECD0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893ECDCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893ECECu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893ECF8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893ED00u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893ED0Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893ED20u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893ED28u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893ED4Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EDACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EDC8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EDE4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EE00u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EE0Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EE14u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EE1Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EE34u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EE38u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EE44u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EE4Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EE64u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EE74u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EE88u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EEA4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EEACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EEB8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EEC0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EECCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EED8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EEE0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EEF8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EF04u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EF14u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EF28u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EF48u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EF64u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EF70u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EF74u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EFA8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893EFC4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F00Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F010u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F024u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F02Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F044u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F04Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F05Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F060u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F084u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F098u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F0A4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F0ACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F0C8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F0D8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F10Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F154u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F15Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F168u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F19Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F1C8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F220u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F22Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F234u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F248u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F250u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F258u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F25Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F278u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F2A0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F2BCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F2C4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F2D0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F2E4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F2F0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F2F4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F2FCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F304u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F334u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F35Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F36Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F3BCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F400u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F408u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F410u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F420u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F470u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F474u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F4B0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F4F0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F510u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F5C8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F5DCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F5E4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F5F0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F604u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F60Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F610u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F650u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F6A4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F6ACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F6B4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F6C8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F70Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F718u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F724u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F730u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F73Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F750u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F758u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F76Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F774u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F784u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F7B4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F7C4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F7D0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F7E8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F7F0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F7F8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F800u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F818u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F820u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F834u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F840u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F84Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F858u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F85Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F868u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F870u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F874u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F8C8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F8E0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F8E8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F910u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F958u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F974u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F97Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F988u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F990u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F99Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F9B8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F9BCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893F9D0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FA08u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FA10u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FA20u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FA28u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FA3Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FA44u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FA58u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FA60u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FA7Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FA88u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FA98u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FA9Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FAACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FAC4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FB38u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FB44u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FB50u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FB78u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FB8Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FB9Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FBBCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FC14u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FC1Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FC60u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FC68u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FC6Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FC74u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FC80u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FCA8u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FCB4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FCCCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FCF0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FCFCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FD10u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FD18u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FD34u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FD40u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FD48u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FD58u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FD6Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FD88u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FD94u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FD9Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FDACu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FDC0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FDF0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FE20u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FE4Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FE5Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FE64u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FECCu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FED4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FEE4u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FF14u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FF5Cu, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FF64u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FF98u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FFC0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FFD0u, &recomp_unit_0078, "recomp_unit_0078");
    runtime.register_function(0x0893FFFCu, &recomp_unit_0078, "recomp_unit_0078");
}
} // namespace psprecomp
