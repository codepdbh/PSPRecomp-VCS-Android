#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0206[4087] = {
    1, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 4, 0, 0, 5, 0, 0, 0, 0, 0, 6, 0, 7, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 10, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 12, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0,
    18, 0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 21, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 25, 0, 26, 0, 27, 0, 28, 0, 0, 0, 0,
    29, 0, 30, 0, 31, 0, 32, 0, 0, 0, 0, 33, 34, 0, 0, 0, 0, 35, 0, 0, 0, 36, 0, 37, 0, 0, 0, 38, 0, 0, 0, 39,
    0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 42, 0, 0, 0, 0, 43, 0, 0, 0,
    0, 0, 0, 0, 44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 0, 46, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 47, 0, 0, 0, 48, 0, 0, 0, 0, 0, 49, 0, 0, 0, 0, 50, 0, 51, 0, 0, 52, 0, 0, 0, 0, 53, 54, 0, 55, 0,
    0, 0, 56, 0, 0, 0, 0, 57, 0, 0, 0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 60, 0, 61, 62, 0, 63, 0, 0,
    64, 0, 65, 66, 0, 0, 0, 67, 0, 0, 0, 0, 68, 0, 0, 69, 0, 0, 0, 0, 0, 0, 70, 0, 71, 72, 0, 0, 0, 0, 73, 0,
    0, 74, 0, 0, 0, 0, 75, 0, 0, 0, 0, 76, 0, 77, 0, 0, 0, 0, 0, 78, 0, 0, 0, 0, 79, 0, 0, 0, 0, 80, 0, 0,
    0, 0, 81, 0, 0, 0, 0, 0, 0, 0, 82, 0, 0, 0, 0, 83, 0, 0, 0, 0, 84, 0, 85, 86, 0, 87, 0, 0, 0, 88, 0, 89,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 90, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 0, 0, 92, 0, 93, 0, 0, 94, 0,
    95, 0, 96, 0, 0, 0, 0, 97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 0, 0, 99,
    0, 0, 0, 0, 0, 0, 0, 100, 0, 101, 0, 102, 0, 0, 0, 0, 103, 0, 104, 0, 105, 0, 0, 0, 0, 106, 0, 107, 0, 108, 0, 0,
    109, 0, 0, 110, 0, 111, 0, 112, 0, 0, 0, 113, 0, 114, 0, 0, 0, 115, 0, 0, 116, 0, 0, 117, 0, 0, 0, 118, 0, 0, 119, 0,
    0, 120, 0, 121, 0, 122, 0, 123, 0, 124, 0, 0, 0, 125, 0, 0, 126, 0, 127, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 0, 0, 0, 0, 0, 0, 130, 0, 131, 0, 0, 0, 0,
    0, 0, 132, 0, 133, 0, 134, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 0, 0, 136, 0, 0, 0, 0,
    0, 137, 0, 0, 0, 138, 0, 0, 0, 0, 139, 0, 140, 0, 141, 0, 142, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 0, 0, 0, 0, 0,
    144, 0, 0, 0, 145, 0, 0, 0, 146, 0, 0, 0, 147, 0, 0, 0, 0, 0, 0, 0, 148, 0, 0, 0, 0, 149, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 150, 0, 0, 151, 0, 152, 0, 0, 0, 153, 0, 0, 0, 154, 0, 155, 0, 0, 156, 0, 0, 157, 0, 158, 0, 159, 0, 0,
    160, 0, 0, 0, 161, 0, 0, 0, 0, 0, 162, 0, 0, 0, 163, 0, 0, 0, 164, 0, 165, 0, 0, 166, 0, 0, 167, 0, 168, 0, 169, 0,
    170, 0, 0, 0, 0, 171, 0, 0, 0, 172, 0, 173, 0, 0, 174, 0, 0, 175, 0, 176, 0, 177, 178, 0, 0, 0, 179, 0, 0, 0, 180, 0,
    181, 0, 0, 182, 0, 0, 183, 0, 184, 0, 185, 186, 0, 0, 0, 187, 0, 0, 0, 188, 0, 189, 0, 0, 190, 0, 0, 191, 0, 192, 0, 193,
    194, 0, 0, 0, 195, 0, 0, 0, 196, 0, 197, 0, 0, 198, 0, 0, 199, 0, 200, 0, 201, 202, 0, 0, 0, 203, 0, 0, 0, 204, 0, 205,
    0, 0, 206, 0, 0, 207, 0, 208, 0, 209, 210, 0, 0, 0, 211, 0, 0, 0, 212, 0, 213, 0, 0, 214, 0, 0, 215, 0, 216, 0, 217, 0,
    218, 0, 0, 0, 219, 0, 0, 0, 220, 0, 221, 0, 0, 222, 0, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 0, 228, 0, 0, 0, 229,
    0, 0, 230, 0, 231, 0, 0, 0, 0, 0, 232, 233, 0, 234, 0, 0, 235, 0, 0, 0, 236, 0, 237, 0, 238, 0, 239, 0, 0, 0, 240, 241,
    0, 242, 0, 0, 0, 0, 0, 243, 0, 244, 0, 245, 0, 0, 246, 0, 247, 0, 0, 0, 0, 248, 0, 0, 0, 0, 0, 0, 0, 0, 249, 0,
    250, 0, 0, 251, 0, 0, 0, 252, 0, 0, 253, 0, 0, 254, 0, 0, 255, 0, 0, 256, 0, 257, 0, 0, 0, 258, 0, 259, 0, 0, 0, 0,
    0, 0, 260, 0, 0, 0, 0, 0, 0, 261, 0, 262, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 263, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 264, 0, 0, 0, 0, 0, 265, 0, 0, 266, 0, 267, 0, 0, 0, 0, 0, 268, 269, 0, 270, 0, 0, 271, 0, 0, 0, 0, 272, 0, 0,
    0, 273, 0, 0, 274, 0, 0, 275, 0, 0, 0, 0, 0, 0, 276, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 277,
    0, 0, 278, 0, 0, 279, 0, 280, 0, 0, 0, 0, 0, 281, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 282, 0, 0, 0, 0, 0, 0, 0, 283, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 284, 0, 0, 0, 285, 0, 0, 0, 0,
    0, 0, 0, 286, 0, 0, 0, 0, 287, 0, 0, 0, 288, 0, 0, 0, 289, 0, 0, 290, 0, 291, 0, 0, 0, 292, 0, 293, 0, 0, 0, 294,
    0, 295, 0, 0, 0, 296, 0, 0, 0, 297, 0, 0, 298, 0, 299, 0, 0, 300, 0, 0, 0, 301, 0, 302, 0, 0, 303, 0, 0, 0, 304, 0,
    305, 0, 0, 306, 0, 0, 0, 307, 0, 308, 0, 0, 309, 0, 0, 0, 310, 0, 311, 0, 0, 312, 0, 0, 0, 313, 0, 314, 0, 0, 315, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 316, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 317, 0, 0, 0, 0, 0, 318, 0, 319, 0, 320, 0, 0, 321, 0, 0, 0, 0, 322, 0, 323, 0, 324, 0, 325, 0, 0, 0, 326, 0, 0,
    0, 0, 327, 0, 328, 0, 0, 0, 0, 329, 0, 0, 0, 0, 0, 330, 0, 0, 0, 0, 331, 0, 332, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    333, 0, 334, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 335, 0, 336, 0, 337, 0, 338, 0, 0, 339, 0, 340, 0, 0, 0, 0, 341, 0, 0,
    0, 342, 0, 0, 0, 0, 0, 343, 0, 344, 0, 345, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 346, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 347, 0, 348, 0, 0, 0, 0, 0, 0, 0, 0, 349, 0, 0, 350, 0, 351, 0, 352, 0, 353, 354, 0,
    0, 0, 355, 0, 356, 0, 0, 0, 0, 357, 0, 358, 0, 0, 359, 0, 0, 360, 0, 0, 0, 0, 361, 0, 0, 0, 0, 362, 0, 0, 363, 0,
    364, 0, 0, 0, 0, 0, 0, 365, 0, 0, 0, 0, 0, 0, 366, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 367, 0, 0, 0, 0, 0, 0,
    368, 0, 0, 0, 0, 0, 0, 0, 369, 0, 0, 0, 370, 0, 0, 0, 0, 371, 0, 0, 372, 0, 0, 373, 0, 0, 374, 0, 375, 376, 0, 377,
    0, 0, 378, 0, 379, 380, 0, 381, 0, 0, 0, 0, 0, 0, 382, 0, 0, 0, 383, 0, 384, 0, 385, 0, 0, 386, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 387, 0, 0, 0, 0, 0, 0, 388, 0, 0, 389, 0, 390, 0, 0, 391, 0, 0, 0, 392, 0, 393, 0, 394,
    0, 0, 0, 395, 0, 396, 0, 397, 0, 0, 398, 0, 0, 399, 0, 400, 0, 401, 0, 0, 402, 0, 0, 403, 0, 404, 0, 0, 405, 0, 0, 406,
    0, 0, 407, 0, 408, 0, 409, 0, 410, 0, 411, 0, 0, 0, 0, 412, 0, 413, 0, 0, 0, 414, 0, 0, 415, 0, 0, 0, 0, 416, 0, 417,
    0, 0, 0, 418, 0, 0, 419, 0, 0, 0, 420, 0, 0, 0, 421, 0, 422, 0, 0, 423, 0, 424, 0, 0, 0, 0, 0, 0, 425, 0, 0, 0,
    0, 426, 427, 0, 0, 0, 0, 428, 429, 0, 0, 430, 0, 0, 0, 0, 0, 431, 0, 432, 0, 433, 0, 434, 435, 0, 436, 0, 437, 0, 438, 0,
    439, 0, 0, 0, 0, 0, 0, 0, 0, 0, 440, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 441, 0, 0, 442, 0, 0, 0, 443,
    0, 444, 0, 445, 0, 446, 0, 0, 0, 0, 447, 0, 448, 0, 449, 0, 450, 0, 451, 0, 452, 0, 453, 0, 0, 454, 0, 455, 0, 0, 0, 456,
    0, 0, 0, 0, 457, 0, 458, 0, 0, 459, 0, 0, 0, 460, 0, 461, 0, 462, 0, 0, 0, 463, 0, 464, 0, 465, 0, 0, 466, 0, 0, 467,
    0, 468, 0, 469, 0, 470, 0, 471, 472, 0, 473, 0, 0, 0, 0, 0, 0, 0, 474, 0, 0, 0, 0, 475, 0, 0, 0, 0, 0, 0, 476, 0,
    0, 477, 0, 0, 478, 0, 0, 479, 0, 480, 481, 0, 0, 0, 482, 0, 0, 0, 483, 0, 0, 0, 0, 0, 0, 0, 0, 0, 484, 0, 0, 485,
    0, 0, 0, 0, 486, 0, 0, 0, 0, 0, 0, 487, 0, 488, 0, 489, 0, 0, 0, 0, 490, 0, 0, 491, 0, 0, 0, 492, 0, 493, 0, 0,
    494, 0, 0, 0, 495, 0, 496, 0, 497, 0, 0, 0, 498, 0, 499, 0, 500, 0, 0, 501, 0, 0, 502, 0, 503, 0, 504, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 505, 0, 0, 506, 0, 507, 0, 0, 0, 508, 0, 0, 509, 0, 0, 0, 0, 0, 0, 510, 0, 0, 511, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 512, 0, 0, 0, 0, 0, 513, 0, 0, 0, 0, 0, 0, 0, 514, 0, 515, 0, 0, 516, 0, 517, 0, 518,
    0, 519, 0, 0, 0, 520, 0, 0, 521, 0, 522, 0, 523, 0, 0, 0, 0, 0, 0, 0, 0, 524, 0, 0, 0, 0, 0, 0, 0, 0, 0, 525,
    0, 0, 0, 526, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 527, 0, 0, 0, 0, 0, 0, 0, 528, 0, 0, 529, 0, 0, 530, 0, 531,
    0, 0, 532, 0, 533, 0, 0, 0, 0, 534, 0, 0, 0, 0, 535, 0, 536, 0, 0, 537, 0, 0, 538, 0, 0, 539, 0, 540, 0, 0, 0, 541,
    0, 542, 0, 0, 0, 0, 0, 0, 0, 0, 543, 0, 0, 0, 0, 544, 0, 0, 545, 0, 0, 0, 0, 0, 0, 0, 0, 546, 0, 547, 548, 0,
    0, 0, 0, 0, 0, 0, 0, 549, 0, 0, 0, 0, 550, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 551, 0, 0, 552, 0, 0, 0, 0, 0,
    553, 0, 554, 0, 0, 0, 0, 0, 0, 0, 0, 555, 0, 0, 556, 0, 557, 558, 0, 559, 0, 560, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 561, 0, 562, 0, 0, 0, 0, 563, 0, 0, 0, 0, 564, 0, 0, 565, 0, 0, 566, 0, 0, 0, 567, 0, 0, 568, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 569, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 570, 0, 571, 572, 0, 0, 0, 573, 0, 574, 575, 0, 0, 0,
    576, 0, 577, 0, 0, 0, 578, 0, 579, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 580, 0, 581, 0, 0, 0, 0, 0, 0, 0, 0, 582, 0, 0, 583, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 584, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 585, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 586, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    587, 588, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 589, 0, 0, 0, 0, 0, 0, 0,
    0, 590, 0, 0, 0, 591, 0, 0, 0, 0, 0, 0, 0, 592, 0, 0, 0, 0, 0, 0, 593, 0, 0, 0, 594, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 595, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 596, 0, 0, 0, 0, 0, 0, 0, 0, 0, 597,
    0, 0, 0, 0, 0, 0, 0, 598, 0, 0, 0, 0, 0, 0, 0, 0, 599, 0, 600, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    601, 0, 0, 0, 0, 0, 0, 0, 602, 0, 0, 0, 0, 0, 603, 0, 604, 605, 0, 0, 0, 0, 0, 0, 0, 606, 0, 0, 607, 0, 0, 0,
    0, 608, 0, 0, 0, 609, 0, 610, 0, 611, 0, 0, 612, 0, 613, 614, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 615, 0, 0, 0, 616, 0,
    0, 0, 0, 617, 0, 618, 0, 0, 0, 0, 0, 0, 0, 0, 0, 619, 0, 0, 0, 620, 0, 621, 0, 0, 0, 0, 622, 623, 0, 0, 0, 0,
    624, 0, 625, 0, 0, 0, 0, 626, 0, 0, 0, 0, 0, 0, 0, 0, 0, 627, 0, 0, 0, 628, 0, 0, 629, 0, 0, 0, 630, 0, 631, 0,
    0, 0, 0, 0, 0, 0, 632, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 633, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    634, 0, 0, 0, 0, 0, 0, 0, 635, 0, 0, 0, 0, 0, 636, 0, 637, 638, 0, 0, 0, 0, 0, 0, 0, 639, 0, 0, 640, 0, 0, 0,
    0, 641, 0, 0, 0, 642, 0, 643, 0, 644, 0, 0, 645, 0, 646, 647, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 648, 0, 0, 0, 649, 0,
    0, 0, 0, 650, 0, 651, 0, 0, 652, 0, 653, 0, 0, 0, 0, 0, 654, 655, 0, 0, 0, 0, 656, 0, 657, 0, 0, 0, 0, 658, 0, 0,
    0, 659, 0, 660, 0, 0, 0, 0, 661, 0, 662, 0, 0, 0, 0, 0, 0, 0, 663, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 664, 0,
    0, 665, 0, 0, 0, 666, 0, 0, 667, 0, 0, 0, 0, 0, 0, 0, 668, 0, 669, 0, 670, 0, 671, 0, 672, 0, 0, 0, 0, 673, 674, 675,
    0, 676, 677, 0, 0, 0, 0, 0, 0, 678, 0, 0, 0, 0, 0, 679, 0, 0, 0, 0, 0, 0, 0, 680, 0, 0, 0, 681, 0, 0, 0, 0,
    0, 682, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 683, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 684, 685, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 686, 0, 0, 0, 687, 0, 688, 0, 0, 689, 0, 0, 0,
    0, 690, 0, 691, 0, 0, 0, 692, 0, 0, 0, 693, 0, 0, 694, 695, 0, 0, 0, 696, 0, 0, 0, 0, 0, 697, 698, 0, 0, 699, 700, 0,
    0, 0, 701, 0, 702, 0, 703, 0, 704, 0, 705, 0, 706, 707, 0, 708, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 709, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 710, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 711, 712, 0, 0, 0, 0, 0, 0, 713, 714,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 715, 0, 0, 716, 717, 0, 0, 718, 0, 719, 720, 0, 0, 0, 0, 0, 0,
    0, 721, 0, 0, 722, 0, 0, 0, 0, 0, 0, 0, 0, 0, 723, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 724, 725,
    0, 0, 726, 727, 0, 728, 0, 729, 0, 0, 0, 0, 730, 731, 0, 732, 0, 733, 0, 734, 0, 735, 0, 736, 737, 0, 738, 0, 739, 0, 740, 0,
    741, 0, 742, 0, 743, 0, 0, 0, 744, 0, 745, 0, 746, 0, 747, 0, 748, 0, 749, 750, 0, 751, 0, 752, 0, 0, 753, 0, 754, 0, 755, 0,
    756, 0, 757, 0, 758, 0, 759, 0, 760, 0, 761, 0, 762, 0, 763, 764, 0, 0, 765, 0, 0, 766, 0, 767, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 768, 0, 0, 0, 0, 0, 0, 0, 769, 0, 0, 770, 0, 0, 0, 0, 0, 0, 0, 771, 0, 0, 0, 772, 0, 773, 0, 774, 0,
    0, 775, 0, 0, 0, 0, 776, 0, 0, 0, 777, 0, 0, 0, 778, 0, 779, 0, 0, 780, 0, 0, 0, 0, 0, 0, 0, 781, 0, 0, 0, 782,
    0, 783, 0, 784, 0, 785, 0, 786, 0, 787, 0, 788, 0, 789, 0, 790, 791, 0, 792, 0, 793, 0, 794, 795, 0, 796, 0, 797, 0, 798, 799, 0,
    800, 0, 801, 0, 802, 803, 0, 804, 0, 0, 805, 0, 806, 807, 0, 808, 0, 809, 0, 810, 811, 0, 812, 0, 0, 813, 0, 814, 815, 0, 816, 0,
    817, 0, 818, 819, 0, 0, 0, 0, 0, 820, 0, 821, 0, 822, 0, 0, 0, 0, 0, 0, 0, 0, 0, 823, 0, 824, 0, 825, 0, 0, 826, 0,
    0, 0, 0, 0, 0, 0, 0, 827, 828, 0, 0, 0, 0, 829, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 830, 0, 0, 831, 0, 832, 0,
    0, 0, 0, 0, 0, 833, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 834, 0, 0, 835, 0, 0, 836,
    0, 837, 0, 0, 0, 0, 0, 0, 0, 838, 0, 0, 0, 0, 0, 839, 0, 0, 0, 0, 840, 0, 0, 0, 841, 0, 0, 0, 842, 0, 0, 843,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 844, 0, 0, 0, 0, 845, 0, 846, 0, 0, 0, 847, 0, 0,
    848, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 849, 0, 850, 0, 0, 851, 0, 852, 853, 0, 0, 854, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 855, 0, 0, 0, 0, 0, 856, 0, 857, 858, 0, 859, 0, 0, 0, 860,
    0, 0, 861, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 862, 0, 863, 0, 0, 864, 865, 0, 0, 0, 866, 0, 867,
    0, 868, 0, 869, 0, 870, 0, 871, 872, 0, 873, 874, 0, 875, 0, 876, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 877,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 878, 0, 0, 879, 0, 0, 880, 0, 881, 0, 0, 0, 0, 0, 0,
    0, 882, 0, 0, 0, 0, 0, 883, 0, 0, 0, 0, 884, 0, 0, 0, 885, 0, 0, 0, 886, 0, 887, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 888, 0, 889, 0, 0, 0, 890, 0, 891, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 892, 0, 0, 893, 0, 894, 0, 895, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 896, 0, 897, 898, 0, 899, 0, 0, 0, 900, 0, 901,
};
void recomp_unit_0206_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B3C000u;
        entry_id = (entry_delta < 16348u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0206[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B3C000;
    case 2u: goto L_08B3C01C;
    case 3u: goto L_08B3C02C;
    case 4u: goto L_08B3C038;
    case 5u: goto L_08B3C044;
    case 6u: goto L_08B3C05C;
    case 7u: goto L_08B3C064;
    case 8u: goto L_08B3C0A0;
    case 9u: goto L_08B3C0B4;
    case 10u: goto L_08B3C104;
    case 11u: goto L_08B3C120;
    case 12u: goto L_08B3C134;
    case 13u: goto L_08B3C13C;
    case 14u: goto L_08B3C194;
    case 15u: goto L_08B3C1A8;
    case 16u: goto L_08B3C1C4;
    case 17u: goto L_08B3C1F4;
    case 18u: goto L_08B3C200;
    case 19u: goto L_08B3C214;
    case 20u: goto L_08B3C22C;
    case 21u: goto L_08B3C240;
    case 22u: goto L_08B3C254;
    case 23u: goto L_08B3C288;
    case 24u: goto L_08B3C2BC;
    case 25u: goto L_08B3C2D4;
    case 26u: goto L_08B3C2DC;
    case 27u: goto L_08B3C2E4;
    case 28u: goto L_08B3C2EC;
    case 29u: goto L_08B3C300;
    case 30u: goto L_08B3C308;
    case 31u: goto L_08B3C310;
    case 32u: goto L_08B3C318;
    case 33u: goto L_08B3C32C;
    case 34u: goto L_08B3C330;
    case 35u: goto L_08B3C344;
    case 36u: goto L_08B3C354;
    case 37u: goto L_08B3C35C;
    case 38u: goto L_08B3C36C;
    case 39u: goto L_08B3C37C;
    case 40u: goto L_08B3C394;
    case 41u: goto L_08B3C3A8;
    case 42u: goto L_08B3C3DC;
    case 43u: goto L_08B3C3F0;
    case 44u: goto L_08B3C410;
    case 45u: goto L_08B3C44C;
    case 46u: goto L_08B3C45C;
    case 47u: goto L_08B3C488;
    case 48u: goto L_08B3C498;
    case 49u: goto L_08B3C4B0;
    case 50u: goto L_08B3C4C4;
    case 51u: goto L_08B3C4CC;
    case 52u: goto L_08B3C4D8;
    case 53u: goto L_08B3C4EC;
    case 54u: goto L_08B3C4F0;
    case 55u: goto L_08B3C4F8;
    case 56u: goto L_08B3C508;
    case 57u: goto L_08B3C51C;
    case 58u: goto L_08B3C530;
    case 59u: goto L_08B3C550;
    case 60u: goto L_08B3C560;
    case 61u: goto L_08B3C568;
    case 62u: goto L_08B3C56C;
    case 63u: goto L_08B3C574;
    case 64u: goto L_08B3C580;
    case 65u: goto L_08B3C588;
    case 66u: goto L_08B3C58C;
    case 67u: goto L_08B3C59C;
    case 68u: goto L_08B3C5B0;
    case 69u: goto L_08B3C5BC;
    case 70u: goto L_08B3C5D8;
    case 71u: goto L_08B3C5E0;
    case 72u: goto L_08B3C5E4;
    case 73u: goto L_08B3C5F8;
    case 74u: goto L_08B3C604;
    case 75u: goto L_08B3C618;
    case 76u: goto L_08B3C62C;
    case 77u: goto L_08B3C634;
    case 78u: goto L_08B3C64C;
    case 79u: goto L_08B3C660;
    case 80u: goto L_08B3C674;
    case 81u: goto L_08B3C688;
    case 82u: goto L_08B3C6A8;
    case 83u: goto L_08B3C6BC;
    case 84u: goto L_08B3C6D0;
    case 85u: goto L_08B3C6D8;
    case 86u: goto L_08B3C6DC;
    case 87u: goto L_08B3C6E4;
    case 88u: goto L_08B3C6F4;
    case 89u: goto L_08B3C6FC;
    case 90u: goto L_08B3C730;
    case 91u: goto L_08B3C74C;
    case 92u: goto L_08B3C764;
    case 93u: goto L_08B3C76C;
    case 94u: goto L_08B3C778;
    case 95u: goto L_08B3C780;
    case 96u: goto L_08B3C788;
    case 97u: goto L_08B3C79C;
    case 98u: goto L_08B3C7F0;
    case 99u: goto L_08B3C7FC;
    case 100u: goto L_08B3C81C;
    case 101u: goto L_08B3C824;
    case 102u: goto L_08B3C82C;
    case 103u: goto L_08B3C840;
    case 104u: goto L_08B3C848;
    case 105u: goto L_08B3C850;
    case 106u: goto L_08B3C864;
    case 107u: goto L_08B3C86C;
    case 108u: goto L_08B3C874;
    case 109u: goto L_08B3C880;
    case 110u: goto L_08B3C88C;
    case 111u: goto L_08B3C894;
    case 112u: goto L_08B3C89C;
    case 113u: goto L_08B3C8AC;
    case 114u: goto L_08B3C8B4;
    case 115u: goto L_08B3C8C4;
    case 116u: goto L_08B3C8D0;
    case 117u: goto L_08B3C8DC;
    case 118u: goto L_08B3C8EC;
    case 119u: goto L_08B3C8F8;
    case 120u: goto L_08B3C904;
    case 121u: goto L_08B3C90C;
    case 122u: goto L_08B3C914;
    case 123u: goto L_08B3C91C;
    case 124u: goto L_08B3C924;
    case 125u: goto L_08B3C934;
    case 126u: goto L_08B3C940;
    case 127u: goto L_08B3C948;
    case 128u: goto L_08B3C958;
    case 129u: goto L_08B3C9C8;
    case 130u: goto L_08B3C9E4;
    case 131u: goto L_08B3C9EC;
    case 132u: goto L_08B3CA08;
    case 133u: goto L_08B3CA10;
    case 134u: goto L_08B3CA18;
    case 135u: goto L_08B3CA48;
    case 136u: goto L_08B3CA6C;
    case 137u: goto L_08B3CA84;
    case 138u: goto L_08B3CA94;
    case 139u: goto L_08B3CAA8;
    case 140u: goto L_08B3CAB0;
    case 141u: goto L_08B3CAB8;
    case 142u: goto L_08B3CAC0;
    case 143u: goto L_08B3CAE0;
    case 144u: goto L_08B3CB00;
    case 145u: goto L_08B3CB10;
    case 146u: goto L_08B3CB20;
    case 147u: goto L_08B3CB30;
    case 148u: goto L_08B3CB50;
    case 149u: goto L_08B3CB64;
    case 150u: goto L_08B3CC10;
    case 151u: goto L_08B3CC1C;
    case 152u: goto L_08B3CC24;
    case 153u: goto L_08B3CC34;
    case 154u: goto L_08B3CC44;
    case 155u: goto L_08B3CC4C;
    case 156u: goto L_08B3CC58;
    case 157u: goto L_08B3CC64;
    case 158u: goto L_08B3CC6C;
    case 159u: goto L_08B3CC74;
    case 160u: goto L_08B3CC80;
    case 161u: goto L_08B3CC90;
    case 162u: goto L_08B3CCA8;
    case 163u: goto L_08B3CCB8;
    case 164u: goto L_08B3CCC8;
    case 165u: goto L_08B3CCD0;
    case 166u: goto L_08B3CCDC;
    case 167u: goto L_08B3CCE8;
    case 168u: goto L_08B3CCF0;
    case 169u: goto L_08B3CCF8;
    case 170u: goto L_08B3CD00;
    case 171u: goto L_08B3CD14;
    case 172u: goto L_08B3CD24;
    case 173u: goto L_08B3CD2C;
    case 174u: goto L_08B3CD38;
    case 175u: goto L_08B3CD44;
    case 176u: goto L_08B3CD4C;
    case 177u: goto L_08B3CD54;
    case 178u: goto L_08B3CD58;
    case 179u: goto L_08B3CD68;
    case 180u: goto L_08B3CD78;
    case 181u: goto L_08B3CD80;
    case 182u: goto L_08B3CD8C;
    case 183u: goto L_08B3CD98;
    case 184u: goto L_08B3CDA0;
    case 185u: goto L_08B3CDA8;
    case 186u: goto L_08B3CDAC;
    case 187u: goto L_08B3CDBC;
    case 188u: goto L_08B3CDCC;
    case 189u: goto L_08B3CDD4;
    case 190u: goto L_08B3CDE0;
    case 191u: goto L_08B3CDEC;
    case 192u: goto L_08B3CDF4;
    case 193u: goto L_08B3CDFC;
    case 194u: goto L_08B3CE00;
    case 195u: goto L_08B3CE10;
    case 196u: goto L_08B3CE20;
    case 197u: goto L_08B3CE28;
    case 198u: goto L_08B3CE34;
    case 199u: goto L_08B3CE40;
    case 200u: goto L_08B3CE48;
    case 201u: goto L_08B3CE50;
    case 202u: goto L_08B3CE54;
    case 203u: goto L_08B3CE64;
    case 204u: goto L_08B3CE74;
    case 205u: goto L_08B3CE7C;
    case 206u: goto L_08B3CE88;
    case 207u: goto L_08B3CE94;
    case 208u: goto L_08B3CE9C;
    case 209u: goto L_08B3CEA4;
    case 210u: goto L_08B3CEA8;
    case 211u: goto L_08B3CEB8;
    case 212u: goto L_08B3CEC8;
    case 213u: goto L_08B3CED0;
    case 214u: goto L_08B3CEDC;
    case 215u: goto L_08B3CEE8;
    case 216u: goto L_08B3CEF0;
    case 217u: goto L_08B3CEF8;
    case 218u: goto L_08B3CF00;
    case 219u: goto L_08B3CF10;
    case 220u: goto L_08B3CF20;
    case 221u: goto L_08B3CF28;
    case 222u: goto L_08B3CF34;
    case 223u: goto L_08B3CF40;
    case 224u: goto L_08B3CF48;
    case 225u: goto L_08B3CF50;
    case 226u: goto L_08B3CF58;
    case 227u: goto L_08B3CF60;
    case 228u: goto L_08B3CF6C;
    case 229u: goto L_08B3CF7C;
    case 230u: goto L_08B3CF88;
    case 231u: goto L_08B3CF90;
    case 232u: goto L_08B3CFA8;
    case 233u: goto L_08B3CFAC;
    case 234u: goto L_08B3CFB4;
    case 235u: goto L_08B3CFC0;
    case 236u: goto L_08B3CFD0;
    case 237u: goto L_08B3CFD8;
    case 238u: goto L_08B3CFE0;
    case 239u: goto L_08B3CFE8;
    case 240u: goto L_08B3CFF8;
    case 241u: goto L_08B3CFFC;
    case 242u: goto L_08B3D004;
    case 243u: goto L_08B3D01C;
    case 244u: goto L_08B3D024;
    case 245u: goto L_08B3D02C;
    case 246u: goto L_08B3D038;
    case 247u: goto L_08B3D040;
    case 248u: goto L_08B3D054;
    case 249u: goto L_08B3D078;
    case 250u: goto L_08B3D080;
    case 251u: goto L_08B3D08C;
    case 252u: goto L_08B3D09C;
    case 253u: goto L_08B3D0A8;
    case 254u: goto L_08B3D0B4;
    case 255u: goto L_08B3D0C0;
    case 256u: goto L_08B3D0CC;
    case 257u: goto L_08B3D0D4;
    case 258u: goto L_08B3D0E4;
    case 259u: goto L_08B3D0EC;
    case 260u: goto L_08B3D108;
    case 261u: goto L_08B3D124;
    case 262u: goto L_08B3D12C;
    case 263u: goto L_08B3D15C;
    case 264u: goto L_08B3D184;
    case 265u: goto L_08B3D19C;
    case 266u: goto L_08B3D1A8;
    case 267u: goto L_08B3D1B0;
    case 268u: goto L_08B3D1C8;
    case 269u: goto L_08B3D1CC;
    case 270u: goto L_08B3D1D4;
    case 271u: goto L_08B3D1E0;
    case 272u: goto L_08B3D1F4;
    case 273u: goto L_08B3D204;
    case 274u: goto L_08B3D210;
    case 275u: goto L_08B3D21C;
    case 276u: goto L_08B3D238;
    case 277u: goto L_08B3D27C;
    case 278u: goto L_08B3D288;
    case 279u: goto L_08B3D294;
    case 280u: goto L_08B3D29C;
    case 281u: goto L_08B3D2B4;
    case 282u: goto L_08B3D324;
    case 283u: goto L_08B3D344;
    case 284u: goto L_08B3D3DC;
    case 285u: goto L_08B3D3EC;
    case 286u: goto L_08B3D40C;
    case 287u: goto L_08B3D420;
    case 288u: goto L_08B3D430;
    case 289u: goto L_08B3D440;
    case 290u: goto L_08B3D44C;
    case 291u: goto L_08B3D454;
    case 292u: goto L_08B3D464;
    case 293u: goto L_08B3D46C;
    case 294u: goto L_08B3D47C;
    case 295u: goto L_08B3D484;
    case 296u: goto L_08B3D494;
    case 297u: goto L_08B3D4A4;
    case 298u: goto L_08B3D4B0;
    case 299u: goto L_08B3D4B8;
    case 300u: goto L_08B3D4C4;
    case 301u: goto L_08B3D4D4;
    case 302u: goto L_08B3D4DC;
    case 303u: goto L_08B3D4E8;
    case 304u: goto L_08B3D4F8;
    case 305u: goto L_08B3D500;
    case 306u: goto L_08B3D50C;
    case 307u: goto L_08B3D51C;
    case 308u: goto L_08B3D524;
    case 309u: goto L_08B3D530;
    case 310u: goto L_08B3D540;
    case 311u: goto L_08B3D548;
    case 312u: goto L_08B3D554;
    case 313u: goto L_08B3D564;
    case 314u: goto L_08B3D56C;
    case 315u: goto L_08B3D578;
    case 316u: goto L_08B3D638;
    case 317u: goto L_08B3D784;
    case 318u: goto L_08B3D79C;
    case 319u: goto L_08B3D7A4;
    case 320u: goto L_08B3D7AC;
    case 321u: goto L_08B3D7B8;
    case 322u: goto L_08B3D7CC;
    case 323u: goto L_08B3D7D4;
    case 324u: goto L_08B3D7DC;
    case 325u: goto L_08B3D7E4;
    case 326u: goto L_08B3D7F4;
    case 327u: goto L_08B3D808;
    case 328u: goto L_08B3D810;
    case 329u: goto L_08B3D824;
    case 330u: goto L_08B3D83C;
    case 331u: goto L_08B3D850;
    case 332u: goto L_08B3D858;
    case 333u: goto L_08B3D880;
    case 334u: goto L_08B3D888;
    case 335u: goto L_08B3D8B4;
    case 336u: goto L_08B3D8BC;
    case 337u: goto L_08B3D8C4;
    case 338u: goto L_08B3D8CC;
    case 339u: goto L_08B3D8D8;
    case 340u: goto L_08B3D8E0;
    case 341u: goto L_08B3D8F4;
    case 342u: goto L_08B3D904;
    case 343u: goto L_08B3D91C;
    case 344u: goto L_08B3D924;
    case 345u: goto L_08B3D92C;
    case 346u: goto L_08B3D974;
    case 347u: goto L_08B3D9A4;
    case 348u: goto L_08B3D9AC;
    case 349u: goto L_08B3D9D0;
    case 350u: goto L_08B3D9DC;
    case 351u: goto L_08B3D9E4;
    case 352u: goto L_08B3D9EC;
    case 353u: goto L_08B3D9F4;
    case 354u: goto L_08B3D9F8;
    case 355u: goto L_08B3DA08;
    case 356u: goto L_08B3DA10;
    case 357u: goto L_08B3DA24;
    case 358u: goto L_08B3DA2C;
    case 359u: goto L_08B3DA38;
    case 360u: goto L_08B3DA44;
    case 361u: goto L_08B3DA58;
    case 362u: goto L_08B3DA6C;
    case 363u: goto L_08B3DA78;
    case 364u: goto L_08B3DA80;
    case 365u: goto L_08B3DA9C;
    case 366u: goto L_08B3DAB8;
    case 367u: goto L_08B3DAE4;
    case 368u: goto L_08B3DB00;
    case 369u: goto L_08B3DB20;
    case 370u: goto L_08B3DB30;
    case 371u: goto L_08B3DB44;
    case 372u: goto L_08B3DB50;
    case 373u: goto L_08B3DB5C;
    case 374u: goto L_08B3DB68;
    case 375u: goto L_08B3DB70;
    case 376u: goto L_08B3DB74;
    case 377u: goto L_08B3DB7C;
    case 378u: goto L_08B3DB88;
    case 379u: goto L_08B3DB90;
    case 380u: goto L_08B3DB94;
    case 381u: goto L_08B3DB9C;
    case 382u: goto L_08B3DBB8;
    case 383u: goto L_08B3DBC8;
    case 384u: goto L_08B3DBD0;
    case 385u: goto L_08B3DBD8;
    case 386u: goto L_08B3DBE4;
    case 387u: goto L_08B3DC20;
    case 388u: goto L_08B3DC3C;
    case 389u: goto L_08B3DC48;
    case 390u: goto L_08B3DC50;
    case 391u: goto L_08B3DC5C;
    case 392u: goto L_08B3DC6C;
    case 393u: goto L_08B3DC74;
    case 394u: goto L_08B3DC7C;
    case 395u: goto L_08B3DC8C;
    case 396u: goto L_08B3DC94;
    case 397u: goto L_08B3DC9C;
    case 398u: goto L_08B3DCA8;
    case 399u: goto L_08B3DCB4;
    case 400u: goto L_08B3DCBC;
    case 401u: goto L_08B3DCC4;
    case 402u: goto L_08B3DCD0;
    case 403u: goto L_08B3DCDC;
    case 404u: goto L_08B3DCE4;
    case 405u: goto L_08B3DCF0;
    case 406u: goto L_08B3DCFC;
    case 407u: goto L_08B3DD08;
    case 408u: goto L_08B3DD10;
    case 409u: goto L_08B3DD18;
    case 410u: goto L_08B3DD20;
    case 411u: goto L_08B3DD28;
    case 412u: goto L_08B3DD3C;
    case 413u: goto L_08B3DD44;
    case 414u: goto L_08B3DD54;
    case 415u: goto L_08B3DD60;
    case 416u: goto L_08B3DD74;
    case 417u: goto L_08B3DD7C;
    case 418u: goto L_08B3DD8C;
    case 419u: goto L_08B3DD98;
    case 420u: goto L_08B3DDA8;
    case 421u: goto L_08B3DDB8;
    case 422u: goto L_08B3DDC0;
    case 423u: goto L_08B3DDCC;
    case 424u: goto L_08B3DDD4;
    case 425u: goto L_08B3DDF0;
    case 426u: goto L_08B3DE04;
    case 427u: goto L_08B3DE08;
    case 428u: goto L_08B3DE1C;
    case 429u: goto L_08B3DE20;
    case 430u: goto L_08B3DE2C;
    case 431u: goto L_08B3DE44;
    case 432u: goto L_08B3DE4C;
    case 433u: goto L_08B3DE54;
    case 434u: goto L_08B3DE5C;
    case 435u: goto L_08B3DE60;
    case 436u: goto L_08B3DE68;
    case 437u: goto L_08B3DE70;
    case 438u: goto L_08B3DE78;
    case 439u: goto L_08B3DE80;
    case 440u: goto L_08B3DEA8;
    case 441u: goto L_08B3DEE0;
    case 442u: goto L_08B3DEEC;
    case 443u: goto L_08B3DEFC;
    case 444u: goto L_08B3DF04;
    case 445u: goto L_08B3DF0C;
    case 446u: goto L_08B3DF14;
    case 447u: goto L_08B3DF28;
    case 448u: goto L_08B3DF30;
    case 449u: goto L_08B3DF38;
    case 450u: goto L_08B3DF40;
    case 451u: goto L_08B3DF48;
    case 452u: goto L_08B3DF50;
    case 453u: goto L_08B3DF58;
    case 454u: goto L_08B3DF64;
    case 455u: goto L_08B3DF6C;
    case 456u: goto L_08B3DF7C;
    case 457u: goto L_08B3DF90;
    case 458u: goto L_08B3DF98;
    case 459u: goto L_08B3DFA4;
    case 460u: goto L_08B3DFB4;
    case 461u: goto L_08B3DFBC;
    case 462u: goto L_08B3DFC4;
    case 463u: goto L_08B3DFD4;
    case 464u: goto L_08B3DFDC;
    case 465u: goto L_08B3DFE4;
    case 466u: goto L_08B3DFF0;
    case 467u: goto L_08B3DFFC;
    case 468u: goto L_08B3E004;
    case 469u: goto L_08B3E00C;
    case 470u: goto L_08B3E014;
    case 471u: goto L_08B3E01C;
    case 472u: goto L_08B3E020;
    case 473u: goto L_08B3E028;
    case 474u: goto L_08B3E048;
    case 475u: goto L_08B3E05C;
    case 476u: goto L_08B3E078;
    case 477u: goto L_08B3E084;
    case 478u: goto L_08B3E090;
    case 479u: goto L_08B3E09C;
    case 480u: goto L_08B3E0A4;
    case 481u: goto L_08B3E0A8;
    case 482u: goto L_08B3E0B8;
    case 483u: goto L_08B3E0C8;
    case 484u: goto L_08B3E0F0;
    case 485u: goto L_08B3E0FC;
    case 486u: goto L_08B3E110;
    case 487u: goto L_08B3E12C;
    case 488u: goto L_08B3E134;
    case 489u: goto L_08B3E13C;
    case 490u: goto L_08B3E150;
    case 491u: goto L_08B3E15C;
    case 492u: goto L_08B3E16C;
    case 493u: goto L_08B3E174;
    case 494u: goto L_08B3E180;
    case 495u: goto L_08B3E190;
    case 496u: goto L_08B3E198;
    case 497u: goto L_08B3E1A0;
    case 498u: goto L_08B3E1B0;
    case 499u: goto L_08B3E1B8;
    case 500u: goto L_08B3E1C0;
    case 501u: goto L_08B3E1CC;
    case 502u: goto L_08B3E1D8;
    case 503u: goto L_08B3E1E0;
    case 504u: goto L_08B3E1E8;
    case 505u: goto L_08B3E21C;
    case 506u: goto L_08B3E228;
    case 507u: goto L_08B3E230;
    case 508u: goto L_08B3E240;
    case 509u: goto L_08B3E24C;
    case 510u: goto L_08B3E268;
    case 511u: goto L_08B3E274;
    case 512u: goto L_08B3E2A0;
    case 513u: goto L_08B3E2B8;
    case 514u: goto L_08B3E2D8;
    case 515u: goto L_08B3E2E0;
    case 516u: goto L_08B3E2EC;
    case 517u: goto L_08B3E2F4;
    case 518u: goto L_08B3E2FC;
    case 519u: goto L_08B3E304;
    case 520u: goto L_08B3E314;
    case 521u: goto L_08B3E320;
    case 522u: goto L_08B3E328;
    case 523u: goto L_08B3E330;
    case 524u: goto L_08B3E354;
    case 525u: goto L_08B3E37C;
    case 526u: goto L_08B3E38C;
    case 527u: goto L_08B3E3BC;
    case 528u: goto L_08B3E3DC;
    case 529u: goto L_08B3E3E8;
    case 530u: goto L_08B3E3F4;
    case 531u: goto L_08B3E3FC;
    case 532u: goto L_08B3E408;
    case 533u: goto L_08B3E410;
    case 534u: goto L_08B3E424;
    case 535u: goto L_08B3E438;
    case 536u: goto L_08B3E440;
    case 537u: goto L_08B3E44C;
    case 538u: goto L_08B3E458;
    case 539u: goto L_08B3E464;
    case 540u: goto L_08B3E46C;
    case 541u: goto L_08B3E47C;
    case 542u: goto L_08B3E484;
    case 543u: goto L_08B3E4A8;
    case 544u: goto L_08B3E4BC;
    case 545u: goto L_08B3E4C8;
    case 546u: goto L_08B3E4EC;
    case 547u: goto L_08B3E4F4;
    case 548u: goto L_08B3E4F8;
    case 549u: goto L_08B3E51C;
    case 550u: goto L_08B3E530;
    case 551u: goto L_08B3E55C;
    case 552u: goto L_08B3E568;
    case 553u: goto L_08B3E580;
    case 554u: goto L_08B3E588;
    case 555u: goto L_08B3E5AC;
    case 556u: goto L_08B3E5B8;
    case 557u: goto L_08B3E5C0;
    case 558u: goto L_08B3E5C4;
    case 559u: goto L_08B3E5CC;
    case 560u: goto L_08B3E5D4;
    case 561u: goto L_08B3E604;
    case 562u: goto L_08B3E60C;
    case 563u: goto L_08B3E620;
    case 564u: goto L_08B3E634;
    case 565u: goto L_08B3E640;
    case 566u: goto L_08B3E64C;
    case 567u: goto L_08B3E65C;
    case 568u: goto L_08B3E668;
    case 569u: goto L_08B3E710;
    case 570u: goto L_08B3E748;
    case 571u: goto L_08B3E750;
    case 572u: goto L_08B3E754;
    case 573u: goto L_08B3E764;
    case 574u: goto L_08B3E76C;
    case 575u: goto L_08B3E770;
    case 576u: goto L_08B3E780;
    case 577u: goto L_08B3E788;
    case 578u: goto L_08B3E798;
    case 579u: goto L_08B3E7A0;
    case 580u: goto L_08B3E840;
    case 581u: goto L_08B3E848;
    case 582u: goto L_08B3E86C;
    case 583u: goto L_08B3E878;
    case 584u: goto L_08B3E8BC;
    case 585u: goto L_08B3E9A0;
    case 586u: goto L_08B3EA84;
    case 587u: goto L_08B3EB00;
    case 588u: goto L_08B3EB04;
    case 589u: goto L_08B3EB60;
    case 590u: goto L_08B3EB84;
    case 591u: goto L_08B3EB94;
    case 592u: goto L_08B3EBB4;
    case 593u: goto L_08B3EBD0;
    case 594u: goto L_08B3EBE0;
    case 595u: goto L_08B3EC10;
    case 596u: goto L_08B3EC54;
    case 597u: goto L_08B3EC7C;
    case 598u: goto L_08B3EC9C;
    case 599u: goto L_08B3ECC0;
    case 600u: goto L_08B3ECC8;
    case 601u: goto L_08B3ED00;
    case 602u: goto L_08B3ED20;
    case 603u: goto L_08B3ED38;
    case 604u: goto L_08B3ED40;
    case 605u: goto L_08B3ED44;
    case 606u: goto L_08B3ED64;
    case 607u: goto L_08B3ED70;
    case 608u: goto L_08B3ED84;
    case 609u: goto L_08B3ED94;
    case 610u: goto L_08B3ED9C;
    case 611u: goto L_08B3EDA4;
    case 612u: goto L_08B3EDB0;
    case 613u: goto L_08B3EDB8;
    case 614u: goto L_08B3EDBC;
    case 615u: goto L_08B3EDE8;
    case 616u: goto L_08B3EDF8;
    case 617u: goto L_08B3EE0C;
    case 618u: goto L_08B3EE14;
    case 619u: goto L_08B3EE3C;
    case 620u: goto L_08B3EE4C;
    case 621u: goto L_08B3EE54;
    case 622u: goto L_08B3EE68;
    case 623u: goto L_08B3EE6C;
    case 624u: goto L_08B3EE80;
    case 625u: goto L_08B3EE88;
    case 626u: goto L_08B3EE9C;
    case 627u: goto L_08B3EEC4;
    case 628u: goto L_08B3EED4;
    case 629u: goto L_08B3EEE0;
    case 630u: goto L_08B3EEF0;
    case 631u: goto L_08B3EEF8;
    case 632u: goto L_08B3EF18;
    case 633u: goto L_08B3EF48;
    case 634u: goto L_08B3EF80;
    case 635u: goto L_08B3EFA0;
    case 636u: goto L_08B3EFB8;
    case 637u: goto L_08B3EFC0;
    case 638u: goto L_08B3EFC4;
    case 639u: goto L_08B3EFE4;
    case 640u: goto L_08B3EFF0;
    case 641u: goto L_08B3F004;
    case 642u: goto L_08B3F014;
    case 643u: goto L_08B3F01C;
    case 644u: goto L_08B3F024;
    case 645u: goto L_08B3F030;
    case 646u: goto L_08B3F038;
    case 647u: goto L_08B3F03C;
    case 648u: goto L_08B3F068;
    case 649u: goto L_08B3F078;
    case 650u: goto L_08B3F08C;
    case 651u: goto L_08B3F094;
    case 652u: goto L_08B3F0A0;
    case 653u: goto L_08B3F0A8;
    case 654u: goto L_08B3F0C0;
    case 655u: goto L_08B3F0C4;
    case 656u: goto L_08B3F0D8;
    case 657u: goto L_08B3F0E0;
    case 658u: goto L_08B3F0F4;
    case 659u: goto L_08B3F104;
    case 660u: goto L_08B3F10C;
    case 661u: goto L_08B3F120;
    case 662u: goto L_08B3F128;
    case 663u: goto L_08B3F148;
    case 664u: goto L_08B3F178;
    case 665u: goto L_08B3F184;
    case 666u: goto L_08B3F194;
    case 667u: goto L_08B3F1A0;
    case 668u: goto L_08B3F1C0;
    case 669u: goto L_08B3F1C8;
    case 670u: goto L_08B3F1D0;
    case 671u: goto L_08B3F1D8;
    case 672u: goto L_08B3F1E0;
    case 673u: goto L_08B3F1F4;
    case 674u: goto L_08B3F1F8;
    case 675u: goto L_08B3F1FC;
    case 676u: goto L_08B3F204;
    case 677u: goto L_08B3F208;
    case 678u: goto L_08B3F224;
    case 679u: goto L_08B3F23C;
    case 680u: goto L_08B3F25C;
    case 681u: goto L_08B3F26C;
    case 682u: goto L_08B3F284;
    case 683u: goto L_08B3F2B4;
    case 684u: goto L_08B3F30C;
    case 685u: goto L_08B3F310;
    case 686u: goto L_08B3F34C;
    case 687u: goto L_08B3F35C;
    case 688u: goto L_08B3F364;
    case 689u: goto L_08B3F370;
    case 690u: goto L_08B3F384;
    case 691u: goto L_08B3F38C;
    case 692u: goto L_08B3F39C;
    case 693u: goto L_08B3F3AC;
    case 694u: goto L_08B3F3B8;
    case 695u: goto L_08B3F3BC;
    case 696u: goto L_08B3F3CC;
    case 697u: goto L_08B3F3E4;
    case 698u: goto L_08B3F3E8;
    case 699u: goto L_08B3F3F4;
    case 700u: goto L_08B3F3F8;
    case 701u: goto L_08B3F408;
    case 702u: goto L_08B3F410;
    case 703u: goto L_08B3F418;
    case 704u: goto L_08B3F420;
    case 705u: goto L_08B3F428;
    case 706u: goto L_08B3F430;
    case 707u: goto L_08B3F434;
    case 708u: goto L_08B3F43C;
    case 709u: goto L_08B3F470;
    case 710u: goto L_08B3F4A8;
    case 711u: goto L_08B3F4D8;
    case 712u: goto L_08B3F4DC;
    case 713u: goto L_08B3F4F8;
    case 714u: goto L_08B3F4FC;
    case 715u: goto L_08B3F53C;
    case 716u: goto L_08B3F548;
    case 717u: goto L_08B3F54C;
    case 718u: goto L_08B3F558;
    case 719u: goto L_08B3F560;
    case 720u: goto L_08B3F564;
    case 721u: goto L_08B3F584;
    case 722u: goto L_08B3F590;
    case 723u: goto L_08B3F5B8;
    case 724u: goto L_08B3F5F8;
    case 725u: goto L_08B3F5FC;
    case 726u: goto L_08B3F608;
    case 727u: goto L_08B3F60C;
    case 728u: goto L_08B3F614;
    case 729u: goto L_08B3F61C;
    case 730u: goto L_08B3F630;
    case 731u: goto L_08B3F634;
    case 732u: goto L_08B3F63C;
    case 733u: goto L_08B3F644;
    case 734u: goto L_08B3F64C;
    case 735u: goto L_08B3F654;
    case 736u: goto L_08B3F65C;
    case 737u: goto L_08B3F660;
    case 738u: goto L_08B3F668;
    case 739u: goto L_08B3F670;
    case 740u: goto L_08B3F678;
    case 741u: goto L_08B3F680;
    case 742u: goto L_08B3F688;
    case 743u: goto L_08B3F690;
    case 744u: goto L_08B3F6A0;
    case 745u: goto L_08B3F6A8;
    case 746u: goto L_08B3F6B0;
    case 747u: goto L_08B3F6B8;
    case 748u: goto L_08B3F6C0;
    case 749u: goto L_08B3F6C8;
    case 750u: goto L_08B3F6CC;
    case 751u: goto L_08B3F6D4;
    case 752u: goto L_08B3F6DC;
    case 753u: goto L_08B3F6E8;
    case 754u: goto L_08B3F6F0;
    case 755u: goto L_08B3F6F8;
    case 756u: goto L_08B3F700;
    case 757u: goto L_08B3F708;
    case 758u: goto L_08B3F710;
    case 759u: goto L_08B3F718;
    case 760u: goto L_08B3F720;
    case 761u: goto L_08B3F728;
    case 762u: goto L_08B3F730;
    case 763u: goto L_08B3F738;
    case 764u: goto L_08B3F73C;
    case 765u: goto L_08B3F748;
    case 766u: goto L_08B3F754;
    case 767u: goto L_08B3F75C;
    case 768u: goto L_08B3F78C;
    case 769u: goto L_08B3F7AC;
    case 770u: goto L_08B3F7B8;
    case 771u: goto L_08B3F7D8;
    case 772u: goto L_08B3F7E8;
    case 773u: goto L_08B3F7F0;
    case 774u: goto L_08B3F7F8;
    case 775u: goto L_08B3F804;
    case 776u: goto L_08B3F818;
    case 777u: goto L_08B3F828;
    case 778u: goto L_08B3F838;
    case 779u: goto L_08B3F840;
    case 780u: goto L_08B3F84C;
    case 781u: goto L_08B3F86C;
    case 782u: goto L_08B3F87C;
    case 783u: goto L_08B3F884;
    case 784u: goto L_08B3F88C;
    case 785u: goto L_08B3F894;
    case 786u: goto L_08B3F89C;
    case 787u: goto L_08B3F8A4;
    case 788u: goto L_08B3F8AC;
    case 789u: goto L_08B3F8B4;
    case 790u: goto L_08B3F8BC;
    case 791u: goto L_08B3F8C0;
    case 792u: goto L_08B3F8C8;
    case 793u: goto L_08B3F8D0;
    case 794u: goto L_08B3F8D8;
    case 795u: goto L_08B3F8DC;
    case 796u: goto L_08B3F8E4;
    case 797u: goto L_08B3F8EC;
    case 798u: goto L_08B3F8F4;
    case 799u: goto L_08B3F8F8;
    case 800u: goto L_08B3F900;
    case 801u: goto L_08B3F908;
    case 802u: goto L_08B3F910;
    case 803u: goto L_08B3F914;
    case 804u: goto L_08B3F91C;
    case 805u: goto L_08B3F928;
    case 806u: goto L_08B3F930;
    case 807u: goto L_08B3F934;
    case 808u: goto L_08B3F93C;
    case 809u: goto L_08B3F944;
    case 810u: goto L_08B3F94C;
    case 811u: goto L_08B3F950;
    case 812u: goto L_08B3F958;
    case 813u: goto L_08B3F964;
    case 814u: goto L_08B3F96C;
    case 815u: goto L_08B3F970;
    case 816u: goto L_08B3F978;
    case 817u: goto L_08B3F980;
    case 818u: goto L_08B3F988;
    case 819u: goto L_08B3F98C;
    case 820u: goto L_08B3F9A4;
    case 821u: goto L_08B3F9AC;
    case 822u: goto L_08B3F9B4;
    case 823u: goto L_08B3F9DC;
    case 824u: goto L_08B3F9E4;
    case 825u: goto L_08B3F9EC;
    case 826u: goto L_08B3F9F8;
    case 827u: goto L_08B3FA1C;
    case 828u: goto L_08B3FA20;
    case 829u: goto L_08B3FA34;
    case 830u: goto L_08B3FA64;
    case 831u: goto L_08B3FA70;
    case 832u: goto L_08B3FA78;
    case 833u: goto L_08B3FA94;
    case 834u: goto L_08B3FAE4;
    case 835u: goto L_08B3FAF0;
    case 836u: goto L_08B3FAFC;
    case 837u: goto L_08B3FB04;
    case 838u: goto L_08B3FB24;
    case 839u: goto L_08B3FB3C;
    case 840u: goto L_08B3FB50;
    case 841u: goto L_08B3FB60;
    case 842u: goto L_08B3FB70;
    case 843u: goto L_08B3FB7C;
    case 844u: goto L_08B3FBC8;
    case 845u: goto L_08B3FBDC;
    case 846u: goto L_08B3FBE4;
    case 847u: goto L_08B3FBF4;
    case 848u: goto L_08B3FC00;
    case 849u: goto L_08B3FC44;
    case 850u: goto L_08B3FC4C;
    case 851u: goto L_08B3FC58;
    case 852u: goto L_08B3FC60;
    case 853u: goto L_08B3FC64;
    case 854u: goto L_08B3FC70;
    case 855u: goto L_08B3FCC0;
    case 856u: goto L_08B3FCD8;
    case 857u: goto L_08B3FCE0;
    case 858u: goto L_08B3FCE4;
    case 859u: goto L_08B3FCEC;
    case 860u: goto L_08B3FCFC;
    case 861u: goto L_08B3FD08;
    case 862u: goto L_08B3FD4C;
    case 863u: goto L_08B3FD54;
    case 864u: goto L_08B3FD60;
    case 865u: goto L_08B3FD64;
    case 866u: goto L_08B3FD74;
    case 867u: goto L_08B3FD7C;
    case 868u: goto L_08B3FD84;
    case 869u: goto L_08B3FD8C;
    case 870u: goto L_08B3FD94;
    case 871u: goto L_08B3FD9C;
    case 872u: goto L_08B3FDA0;
    case 873u: goto L_08B3FDA8;
    case 874u: goto L_08B3FDAC;
    case 875u: goto L_08B3FDB4;
    case 876u: goto L_08B3FDBC;
    case 877u: goto L_08B3FDFC;
    case 878u: goto L_08B3FE44;
    case 879u: goto L_08B3FE50;
    case 880u: goto L_08B3FE5C;
    case 881u: goto L_08B3FE64;
    case 882u: goto L_08B3FE84;
    case 883u: goto L_08B3FE9C;
    case 884u: goto L_08B3FEB0;
    case 885u: goto L_08B3FEC0;
    case 886u: goto L_08B3FED0;
    case 887u: goto L_08B3FED8;
    case 888u: goto L_08B3FF0C;
    case 889u: goto L_08B3FF14;
    case 890u: goto L_08B3FF24;
    case 891u: goto L_08B3FF2C;
    case 892u: goto L_08B3FF5C;
    case 893u: goto L_08B3FF68;
    case 894u: goto L_08B3FF70;
    case 895u: goto L_08B3FF78;
    case 896u: goto L_08B3FFAC;
    case 897u: goto L_08B3FFB4;
    case 898u: goto L_08B3FFB8;
    case 899u: goto L_08B3FFC0;
    case 900u: goto L_08B3FFD0;
    case 901u: goto L_08B3FFD8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B3C000:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(158)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B3C05C;
      }
      goto L_08B3C01C;
    }
L_08B3C01C:
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[31] = (0x08B3C02Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 89u, 0x08A1C8D8u>(ctx, &aot_mem) && ctx.pc == 0x08B3C02Cu) goto L_08B3C02C;
    return;
L_08B3C02C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08B3C044;
      }
      goto L_08B3C038;
    }
L_08B3C038:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08B3C044;
L_08B3C044:
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3C05Cu);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 87u, 0x08A1C898u>(ctx, &aot_mem) && ctx.pc == 0x08B3C05Cu) goto L_08B3C05C;
    return;
L_08B3C05C:
    ctx.gpr[31] = (0x08B3C064u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3C064u) goto L_08B3C064;
    return;
L_08B3C064:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (8u << 16u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B3C0A0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 53u, 0x08964440u>(ctx, &aot_mem) && ctx.pc == 0x08B3C0A0u) goto L_08B3C0A0;
    return;
L_08B3C0A0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3C0B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-224));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[4]);
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (65528u << 16u);
      if (branch_taken) {
          goto L_08B3C254;
      }
      goto L_08B3C104;
    }
L_08B3C104:
    ctx.gpr[4] = (16320u << 16u);
    ctx.gpr[23] = (0u | 1u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    ctx.gpr[20] = (8u << 16u);
    goto L_08B3C120;
L_08B3C120:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[31] = (0x08B3C134u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4488));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 194u, 0x08AECD10u>(ctx, &aot_mem) && ctx.pc == 0x08B3C134u) goto L_08B3C134;
    return;
L_08B3C134:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3C240;
      }
      goto L_08B3C13C;
    }
L_08B3C13C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4476)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4480)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4484)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[23]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[8] = (0u | 32u);
    ctx.gpr[9] = (ctx.gpr[30] | 0u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08B3C194u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[23]);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 327u, 0x08899BB4u>(ctx, &aot_mem) && ctx.pc == 0x08B3C194u) goto L_08B3C194;
    return;
L_08B3C194:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[29] | 0u);
      if (branch_taken) {
          goto L_08B3C240;
      }
      goto L_08B3C1A8;
    }
L_08B3C1A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[20]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3C22C;
      }
      goto L_08B3C1C4;
    }
L_08B3C1C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6676), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(6676)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(6676));
      if (branch_taken) {
          goto L_08B3C214;
      }
      goto L_08B3C1F4;
    }
L_08B3C1F4:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B3C200u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3C200u) goto L_08B3C200;
    return;
L_08B3C200:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(6676)));
    goto L_08B3C214;
L_08B3C214:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    goto L_08B3C22C;
L_08B3C22C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B3C1A8;
      }
      goto L_08B3C240;
    }
L_08B3C240:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(44));
      if (branch_taken) {
          goto L_08B3C120;
      }
      goto L_08B3C254;
    }
L_08B3C254:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(184)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3C288:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3C310;
      }
      goto L_08B3C2BC;
    }
L_08B3C2BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3252)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 380 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 390 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B3C2EC;
      }
      goto L_08B3C2D4;
    }
L_08B3C2D4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3C2EC;
      }
      goto L_08B3C2DC;
    }
L_08B3C2DC:
    ctx.gpr[31] = (0x08B3C2E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x08B3C2E4u) goto L_08B3C2E4;
    return;
L_08B3C2E4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3C308;
      }
      goto L_08B3C2EC;
    }
L_08B3C2EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B3C2BC;
      }
      goto L_08B3C300;
    }
L_08B3C300:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3C310;
      }
      goto L_08B3C308;
    }
L_08B3C308:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3C3F0;
      }
      goto L_08B3C310;
    }
L_08B3C310:
    ctx.gpr[31] = (0x08B3C318u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B3C410;
L_08B3C318:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3C394;
      }
      goto L_08B3C32C;
    }
L_08B3C32C:
    ctx.gpr[19] = (0u | 0u);
    goto L_08B3C330;
L_08B3C330:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3C35C;
      }
      goto L_08B3C344;
    }
L_08B3C344:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3252)));
    ctx.gpr[31] = (0x08B3C354u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 1014u, 0x08B3BAA4u>(ctx, &aot_mem) && ctx.pc == 0x08B3C354u) goto L_08B3C354;
    return;
L_08B3C354:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    goto L_08B3C35C;
L_08B3C35C:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1650))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3C37C;
      }
      goto L_08B3C36C;
    }
L_08B3C36C:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1650));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B3C37Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 1041u, 0x08B3BCACu>(ctx, &aot_mem) && ctx.pc == 0x08B3C37Cu) goto L_08B3C37C;
    return;
L_08B3C37C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B3C330;
      }
      goto L_08B3C394;
    }
L_08B3C394:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3C3F0;
      }
      goto L_08B3C3A8;
    }
L_08B3C3A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8200)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8196)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8204)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(7740)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(7740)));
    ctx.gpr[31] = (0x08B3C3DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 1011u, 0x08B3BA50u>(ctx, &aot_mem) && ctx.pc == 0x08B3C3DCu) goto L_08B3C3DC;
    return;
L_08B3C3DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08B3C3A8;
      }
      goto L_08B3C3F0;
    }
L_08B3C3F0:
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
L_08B3C410:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3C44Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 518u, 0x08ABAD98u>(ctx, &aot_mem) && ctx.pc == 0x08B3C44Cu) goto L_08B3C44C;
    return;
L_08B3C44C:
    ctx.fpr[20] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-11836), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08B3C45Cu);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5464), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 605u, 0x08AD35C8u>(ctx, &aot_mem) && ctx.pc == 0x08B3C45Cu) goto L_08B3C45C;
    return;
L_08B3C45C:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[17] = (2238u << 16u);
    ctx.gpr[22] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-29976));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(15264));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(2249));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B3C488u);
    ctx.gpr[7] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3C488u) goto L_08B3C488;
    return;
L_08B3C488:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08B3C498u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 214u, 0x08A95148u>(ctx, &aot_mem) && ctx.pc == 0x08B3C498u) goto L_08B3C498;
    return;
L_08B3C498:
    ctx.gpr[21] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5056));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3C4B0u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3C4B0u) goto L_08B3C4B0;
    return;
L_08B3C4B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3C4C4u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 484u, 0x0886A440u>(ctx, &aot_mem) && ctx.pc == 0x08B3C4C4u) goto L_08B3C4C4;
    return;
L_08B3C4C4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B3C4F0;
      }
      goto L_08B3C4CC;
    }
L_08B3C4CC:
    ctx.gpr[4] = (ctx.gpr[20] << 11u);
    ctx.gpr[31] = (0x08B3C4D8u);
    ctx.gpr[4] = (0u + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 761u, 0x08AD3FB0u>(ctx, &aot_mem) && ctx.pc == 0x08B3C4D8u) goto L_08B3C4D8;
    return;
L_08B3C4D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] << 11u);
    ctx.gpr[31] = (0x08B3C4ECu);
    ctx.gpr[5] = (0u + ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 242u, 0x08A952C4u>(ctx, &aot_mem) && ctx.pc == 0x08B3C4ECu) goto L_08B3C4EC;
    return;
L_08B3C4EC:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_08B3C4F0;
L_08B3C4F0:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3C5E0;
      }
      goto L_08B3C4F8;
    }
L_08B3C4F8:
    ctx.gpr[4] = (ctx.gpr[20] << 11u);
    ctx.gpr[19] = (0u + ctx.gpr[4]);
    ctx.gpr[31] = (0x08B3C508u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 761u, 0x08AD3FB0u>(ctx, &aot_mem) && ctx.pc == 0x08B3C508u) goto L_08B3C508;
    return;
L_08B3C508:
    ctx.gpr[20] = (2237u << 16u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B3C51Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08B3C51Cu) goto L_08B3C51C;
    return;
L_08B3C51C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B3C530u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 251u, 0x08A95354u>(ctx, &aot_mem) && ctx.pc == 0x08B3C530u) goto L_08B3C530;
    return;
L_08B3C530:
    ctx.gpr[4] = (24942u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26989));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08B3C550u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 315u, 0x08A31710u>(ctx, &aot_mem) && ctx.pc == 0x08B3C550u) goto L_08B3C550;
    return;
L_08B3C550:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[30] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B3C56C;
      }
      goto L_08B3C560;
    }
L_08B3C560:
    ctx.gpr[31] = (0x08B3C568u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B3C568u) goto L_08B3C568;
    return;
L_08B3C568:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B3C56C;
L_08B3C56C:
    ctx.gpr[31] = (0x08B3C574u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 717u, 0x0893F084u>(ctx, &aot_mem) && ctx.pc == 0x08B3C574u) goto L_08B3C574;
    return;
L_08B3C574:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B3C58C;
      }
      goto L_08B3C580;
    }
L_08B3C580:
    ctx.gpr[31] = (0x08B3C588u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B3C588u) goto L_08B3C588;
    return;
L_08B3C588:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B3C58C;
L_08B3C58C:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08B3C59Cu);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 576u, 0x0893E54Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3C59Cu) goto L_08B3C59C;
    return;
L_08B3C59C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B3C5B0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 609u, 0x08ABED1Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3C5B0u) goto L_08B3C5B0;
    return;
L_08B3C5B0:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08B3C5BCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 231u, 0x08A95248u>(ctx, &aot_mem) && ctx.pc == 0x08B3C5BCu) goto L_08B3C5BC;
    return;
L_08B3C5BC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(36));
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(1650));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(50));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B3C5D8u);
    ctx.gpr[8] = (0u | 32u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 128u, 0x088E2118u>(ctx, &aot_mem) && ctx.pc == 0x08B3C5D8u) goto L_08B3C5D8;
    return;
L_08B3C5D8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[19]));
      if (branch_taken) {
          goto L_08B3C5E4;
      }
      goto L_08B3C5E0;
    }
L_08B3C5E0:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    goto L_08B3C5E4;
L_08B3C5E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B3C5F8u);
    ctx.gpr[7] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3C5F8u) goto L_08B3C5F8;
    return;
L_08B3C5F8:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5064));
    ctx.gpr[31] = (0x08B3C604u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 359u, 0x088713B4u>(ctx, &aot_mem) && ctx.pc == 0x08B3C604u) goto L_08B3C604;
    return;
L_08B3C604:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5068));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3C618u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3C618u) goto L_08B3C618;
    return;
L_08B3C618:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3C62Cu);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 484u, 0x0886A440u>(ctx, &aot_mem) && ctx.pc == 0x08B3C62Cu) goto L_08B3C62C;
    return;
L_08B3C62C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B3C6D8;
      }
      goto L_08B3C634;
    }
L_08B3C634:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] << 11u);
    ctx.gpr[5] = (0u + ctx.gpr[5]);
    ctx.gpr[31] = (0x08B3C64Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 363u, 0x088713F4u>(ctx, &aot_mem) && ctx.pc == 0x08B3C64Cu) goto L_08B3C64C;
    return;
L_08B3C64C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 11u);
    ctx.gpr[16] = (0u + ctx.gpr[4]);
    ctx.gpr[31] = (0x08B3C660u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 761u, 0x08AD3FB0u>(ctx, &aot_mem) && ctx.pc == 0x08B3C660u) goto L_08B3C660;
    return;
L_08B3C660:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3C674u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08B3C674u) goto L_08B3C674;
    return;
L_08B3C674:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B3C688u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 361u, 0x088713D0u>(ctx, &aot_mem) && ctx.pc == 0x08B3C688u) goto L_08B3C688;
    return;
L_08B3C688:
    ctx.gpr[4] = (99u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24941));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[31] = (0x08B3C6A8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 315u, 0x08A31710u>(ctx, &aot_mem) && ctx.pc == 0x08B3C6A8u) goto L_08B3C6A8;
    return;
L_08B3C6A8:
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B3C6BCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 136u, 0x08A1CC18u>(ctx, &aot_mem) && ctx.pc == 0x08B3C6BCu) goto L_08B3C6BC;
    return;
L_08B3C6BC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B3C6D0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 609u, 0x08ABED1Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3C6D0u) goto L_08B3C6D0;
    return;
L_08B3C6D0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(158), static_cast<std::uint8_t>(ctx.gpr[16]));
      if (branch_taken) {
          goto L_08B3C6DC;
      }
      goto L_08B3C6D8;
    }
L_08B3C6D8:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(158), static_cast<std::uint8_t>(0u));
    goto L_08B3C6DC;
L_08B3C6DC:
    ctx.gpr[31] = (0x08B3C6E4u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 365u, 0x08871414u>(ctx, &aot_mem) && ctx.pc == 0x08B3C6E4u) goto L_08B3C6E4;
    return;
L_08B3C6E4:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B3C6F4u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3C6F4u) goto L_08B3C6F4;
    return;
L_08B3C6F4:
    ctx.gpr[31] = (0x08B3C6FCu);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2288));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 100u, 0x08AB452Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3C6FCu) goto L_08B3C6FC;
    return;
L_08B3C6FC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3C730:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3C74Cu);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 179u, 0x08A11878u>(ctx, &aot_mem) && ctx.pc == 0x08B3C74Cu) goto L_08B3C74C;
    return;
L_08B3C74C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(157)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3C76C;
      }
      goto L_08B3C764;
    }
L_08B3C764:
    ctx.gpr[31] = (0x08B3C76Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 671u, 0x08AD3A50u>(ctx, &aot_mem) && ctx.pc == 0x08B3C76Cu) goto L_08B3C76C;
    return;
L_08B3C76C:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08B3C778u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08B3C778u) goto L_08B3C778;
    return;
L_08B3C778:
    ctx.gpr[31] = (0x08B3C780u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B3C79C;
L_08B3C780:
    ctx.gpr[31] = (0x08B3C788u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 181u, 0x08A11898u>(ctx, &aot_mem) && ctx.pc == 0x08B3C788u) goto L_08B3C788;
    return;
L_08B3C788:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3C79C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1472));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1440), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1448), ctx.gpr[20]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1408), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1412), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1416), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1420), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1424), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1428), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1432), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1436), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1444), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1452), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1456), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1460), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1464), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1468), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3C7F0u);
    ctx.gpr[4] = (0u | 8876u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3C7F0u) goto L_08B3C7F0;
    return;
L_08B3C7F0:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(160), ctx.gpr[2]);
    ctx.gpr[31] = (0x08B3C7FCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 104u, 0x0884C9C8u>(ctx, &aot_mem) && ctx.pc == 0x08B3C7FCu) goto L_08B3C7FC;
    return;
L_08B3C7FC:
    ctx.gpr[16] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[21] = (2238u << 16u);
    ctx.gpr[19] = (ctx.gpr[28] + static_cast<std::uint32_t>(5092));
    ctx.gpr[23] = (ctx.gpr[18] + static_cast<std::uint32_t>(96));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(15264));
      if (branch_taken) {
          goto L_08B3C880;
      }
      goto L_08B3C81C;
    }
L_08B3C81C:
    ctx.gpr[31] = (0x08B3C824u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 390u, 0x08B556B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3C824u) goto L_08B3C824;
    return;
L_08B3C824:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[22] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
        goto L_08B3C840;
    }
    goto L_08B3C82C;
L_08B3C82C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32));
    ctx.gpr[22] = (ctx.gpr[4] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[22]) >> 24u));
      if (branch_taken) {
          goto L_08B3C840;
      }
      goto L_08B3C840;
    }
L_08B3C840:
    ctx.gpr[31] = (0x08B3C848u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 390u, 0x08B556B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3C848u) goto L_08B3C848;
    return;
L_08B3C848:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
        goto L_08B3C864;
    }
    goto L_08B3C850;
L_08B3C850:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
      if (branch_taken) {
          goto L_08B3C864;
      }
      goto L_08B3C864;
    }
L_08B3C864:
    { const bool branch_taken = ctx.gpr[22] == ctx.gpr[4];
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3C874;
      }
      goto L_08B3C86C;
    }
L_08B3C86C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3C894;
      }
      goto L_08B3C874;
    }
L_08B3C874:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3C81C;
      }
      goto L_08B3C880;
    }
L_08B3C880:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3C894;
      }
      goto L_08B3C88C;
    }
L_08B3C88C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3C894;
      }
      goto L_08B3C894;
    }
L_08B3C894:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3C8D0;
      }
      goto L_08B3C89C;
    }
L_08B3C89C:
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3C8ACu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 633u, 0x08A06760u>(ctx, &aot_mem) && ctx.pc == 0x08B3C8ACu) goto L_08B3C8AC;
    return;
L_08B3C8AC:
    ctx.gpr[31] = (0x08B3C8B4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 964u, 0x08B3B724u>(ctx, &aot_mem) && ctx.pc == 0x08B3C8B4u) goto L_08B3C8B4;
    return;
L_08B3C8B4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B3C8D0;
      }
      goto L_08B3C8C4;
    }
L_08B3C8C4:
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    ctx.gpr[31] = (0x08B3C8D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 635u, 0x08A06784u>(ctx, &aot_mem) && ctx.pc == 0x08B3C8D0u) goto L_08B3C8D0;
    return;
L_08B3C8D0:
    ctx.gpr[22] = (0u | 380u);
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(5100));
    ctx.gpr[19] = (0u | 1520u);
    goto L_08B3C8DC;
L_08B3C8DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3C8F8;
      }
      goto L_08B3C8EC;
    }
L_08B3C8EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B3C8F8;
L_08B3C8F8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08B3C90C;
      }
      goto L_08B3C904;
    }
L_08B3C904:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3C948;
      }
      goto L_08B3C90C;
    }
L_08B3C90C:
    ctx.gpr[31] = (0x08B3C914u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x08B3C914u) goto L_08B3C914;
    return;
L_08B3C914:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3C924;
      }
      goto L_08B3C91C;
    }
L_08B3C91C:
    ctx.gpr[31] = (0x08B3C924u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 632u, 0x08AD37ECu>(ctx, &aot_mem) && ctx.pc == 0x08B3C924u) goto L_08B3C924;
    return;
L_08B3C924:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3C940;
      }
      goto L_08B3C934;
    }
L_08B3C934:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B3C940;
L_08B3C940:
    ctx.gpr[31] = (0x08B3C948u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 456u, 0x088DF720u>(ctx, &aot_mem) && ctx.pc == 0x08B3C948u) goto L_08B3C948;
    return;
L_08B3C948:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < 390 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B3C8DC;
      }
      goto L_08B3C958;
    }
L_08B3C958:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1332), ctx.gpr[23]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11232)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(120), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11236)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(124), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11836)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5464)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(64), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(68), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(60), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(112), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(116), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(72), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(76), 0u);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(159), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08B3C9C8;
L_08B3C9C8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(7940), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B3C9C8;
      }
      goto L_08B3C9E4;
    }
L_08B3C9E4:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08B3C9EC;
L_08B3C9EC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(3252), 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 50 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B3C9EC;
      }
      goto L_08B3CA08;
    }
L_08B3CA08:
    ctx.gpr[31] = (0x08B3CA10u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 86u, 0x08A90BD4u>(ctx, &aot_mem) && ctx.pc == 0x08B3CA10u) goto L_08B3CA10;
    return;
L_08B3CA10:
    ctx.gpr[31] = (0x08B3CA18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3CA18u) goto L_08B3CA18;
    return;
L_08B3CA18:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08B3CA48u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(2288));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 100u, 0x08AB452Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3CA48u) goto L_08B3CA48;
    return;
L_08B3CA48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (65528u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3160)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(3264), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B3CA6Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B3CA6Cu) goto L_08B3CA6C;
    return;
L_08B3CA6C:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] | 128u);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x08B3CA84u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 53u, 0x08964440u>(ctx, &aot_mem) && ctx.pc == 0x08B3CA84u) goto L_08B3CA84;
    return;
L_08B3CA84:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5104));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B3CA94u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3CA94u) goto L_08B3CA94;
    return;
L_08B3CA94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B3CAA8u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 484u, 0x0886A440u>(ctx, &aot_mem) && ctx.pc == 0x08B3CAA8u) goto L_08B3CAA8;
    return;
L_08B3CAA8:
    if (static_cast<std::int32_t>(ctx.gpr[2]) >= 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
        goto L_08B3CAC0;
    }
    goto L_08B3CAB0;
L_08B3CAB0:
    ctx.gpr[31] = (0x08B3CAB8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B3C410;
L_08B3CAB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D92C;
      }
      goto L_08B3CAC0;
    }
L_08B3CAC0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] << 11u);
    ctx.gpr[4] = (0u + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] << 11u);
    ctx.gpr[4] = (0u + ctx.gpr[4]);
    ctx.gpr[31] = (0x08B3CAE0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B3CAE0u) goto L_08B3CAE0;
    return;
L_08B3CAE0:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(2249));
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08B3CB00u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-29976));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3CB00u) goto L_08B3CB00;
    return;
L_08B3CB00:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08B3CB10u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 214u, 0x08A95148u>(ctx, &aot_mem) && ctx.pc == 0x08B3CB10u) goto L_08B3CB10;
    return;
L_08B3CB10:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08B3CB20u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 242u, 0x08A952C4u>(ctx, &aot_mem) && ctx.pc == 0x08B3CB20u) goto L_08B3CB20;
    return;
L_08B3CB20:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3CB30u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 251u, 0x08A95354u>(ctx, &aot_mem) && ctx.pc == 0x08B3CB30u) goto L_08B3CB30;
    return;
L_08B3CB30:
    ctx.gpr[4] = (99u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30068));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1048), ctx.gpr[4]);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1052), 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1048));
    ctx.gpr[31] = (0x08B3CB50u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 315u, 0x08A31710u>(ctx, &aot_mem) && ctx.pc == 0x08B3CB50u) goto L_08B3CB50;
    return;
L_08B3CB50:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1056), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1324), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3CB64u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 231u, 0x08A95248u>(ctx, &aot_mem) && ctx.pc == 0x08B3CB64u) goto L_08B3CB64;
    return;
L_08B3CB64:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1320), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1316), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5112));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5116));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1388), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(5124));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1384), ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(5132));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1380), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5140));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1376), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5152));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1372), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(5160));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1368), ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(5168));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1364), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5176));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1360), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5188));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1356), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(5192));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1328), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5200));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1352), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5216));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1348), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(5228));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1344), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5252));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1340), ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(5240));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1312), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1336), ctx.gpr[7]);
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(1180));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(1140));
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(1108));
    ctx.gpr[22] = (ctx.gpr[28] + static_cast<std::uint32_t>(5212));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1392), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1324)));
    goto L_08B3CC10;
L_08B3CC10:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B3CC1Cu);
    ctx.gpr[6] = (0u | 1024u);
    if (rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 983u, 0x08B3B81Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3CC1Cu) goto L_08B3CC1C;
    return;
L_08B3CC1C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1324), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B3D7A4;
      }
      goto L_08B3CC24;
    }
L_08B3CC24:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1388)));
      if (branch_taken) {
          goto L_08B3CC58;
      }
      goto L_08B3CC34;
    }
L_08B3CC34:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CC4C;
      }
      goto L_08B3CC44;
    }
L_08B3CC44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CC6C;
      }
      goto L_08B3CC4C;
    }
L_08B3CC4C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CC34;
      }
      goto L_08B3CC58;
    }
L_08B3CC58:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3CC6C;
      }
      goto L_08B3CC64;
    }
L_08B3CC64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CC6C;
      }
      goto L_08B3CC6C;
    }
L_08B3CC6C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3CC80;
      }
      goto L_08B3CC74;
    }
L_08B3CC74:
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1316), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3D79C;
      }
      goto L_08B3CC80;
    }
L_08B3CC80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1316)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(9) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D79C;
      }
      goto L_08B3CC90;
    }
L_08B3CC90:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2233u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-29952)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3CCA8:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1384)));
      if (branch_taken) {
          goto L_08B3CCDC;
      }
      goto L_08B3CCB8;
    }
L_08B3CCB8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CCD0;
      }
      goto L_08B3CCC8;
    }
L_08B3CCC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CCF0;
      }
      goto L_08B3CCD0;
    }
L_08B3CCD0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CCB8;
      }
      goto L_08B3CCDC;
    }
L_08B3CCDC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3CCF0;
      }
      goto L_08B3CCE8;
    }
L_08B3CCE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CCF0;
      }
      goto L_08B3CCF0;
    }
L_08B3CCF0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3CD00;
      }
      goto L_08B3CCF8;
    }
L_08B3CCF8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1316), ctx.gpr[4]);
    goto L_08B3CD00;
L_08B3CD00:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1316)));
      if (branch_taken) {
          goto L_08B3CD38;
      }
      goto L_08B3CD14;
    }
L_08B3CD14:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CD2C;
      }
      goto L_08B3CD24;
    }
L_08B3CD24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CD4C;
      }
      goto L_08B3CD2C;
    }
L_08B3CD2C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CD14;
      }
      goto L_08B3CD38;
    }
L_08B3CD38:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3CD4C;
      }
      goto L_08B3CD44;
    }
L_08B3CD44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CD4C;
      }
      goto L_08B3CD4C;
    }
L_08B3CD4C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3CD58;
      }
      goto L_08B3CD54;
    }
L_08B3CD54:
    ctx.gpr[8] = (0u | 2u);
    goto L_08B3CD58;
L_08B3CD58:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1376)));
      if (branch_taken) {
          goto L_08B3CD8C;
      }
      goto L_08B3CD68;
    }
L_08B3CD68:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CD80;
      }
      goto L_08B3CD78;
    }
L_08B3CD78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CDA0;
      }
      goto L_08B3CD80;
    }
L_08B3CD80:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CD68;
      }
      goto L_08B3CD8C;
    }
L_08B3CD8C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3CDA0;
      }
      goto L_08B3CD98;
    }
L_08B3CD98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CDA0;
      }
      goto L_08B3CDA0;
    }
L_08B3CDA0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3CDAC;
      }
      goto L_08B3CDA8;
    }
L_08B3CDA8:
    ctx.gpr[8] = (0u | 3u);
    goto L_08B3CDAC;
L_08B3CDAC:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1372)));
      if (branch_taken) {
          goto L_08B3CDE0;
      }
      goto L_08B3CDBC;
    }
L_08B3CDBC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CDD4;
      }
      goto L_08B3CDCC;
    }
L_08B3CDCC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CDF4;
      }
      goto L_08B3CDD4;
    }
L_08B3CDD4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CDBC;
      }
      goto L_08B3CDE0;
    }
L_08B3CDE0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3CDF4;
      }
      goto L_08B3CDEC;
    }
L_08B3CDEC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CDF4;
      }
      goto L_08B3CDF4;
    }
L_08B3CDF4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3CE00;
      }
      goto L_08B3CDFC;
    }
L_08B3CDFC:
    ctx.gpr[8] = (0u | 4u);
    goto L_08B3CE00;
L_08B3CE00:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1368)));
      if (branch_taken) {
          goto L_08B3CE34;
      }
      goto L_08B3CE10;
    }
L_08B3CE10:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CE28;
      }
      goto L_08B3CE20;
    }
L_08B3CE20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CE48;
      }
      goto L_08B3CE28;
    }
L_08B3CE28:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CE10;
      }
      goto L_08B3CE34;
    }
L_08B3CE34:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3CE48;
      }
      goto L_08B3CE40;
    }
L_08B3CE40:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CE48;
      }
      goto L_08B3CE48;
    }
L_08B3CE48:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3CE54;
      }
      goto L_08B3CE50;
    }
L_08B3CE50:
    ctx.gpr[8] = (0u | 5u);
    goto L_08B3CE54;
L_08B3CE54:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1364)));
      if (branch_taken) {
          goto L_08B3CE88;
      }
      goto L_08B3CE64;
    }
L_08B3CE64:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CE7C;
      }
      goto L_08B3CE74;
    }
L_08B3CE74:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CE9C;
      }
      goto L_08B3CE7C;
    }
L_08B3CE7C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CE64;
      }
      goto L_08B3CE88;
    }
L_08B3CE88:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3CE9C;
      }
      goto L_08B3CE94;
    }
L_08B3CE94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CE9C;
      }
      goto L_08B3CE9C;
    }
L_08B3CE9C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3CEA8;
      }
      goto L_08B3CEA4;
    }
L_08B3CEA4:
    ctx.gpr[8] = (0u | 6u);
    goto L_08B3CEA8;
L_08B3CEA8:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1360)));
      if (branch_taken) {
          goto L_08B3CEDC;
      }
      goto L_08B3CEB8;
    }
L_08B3CEB8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CED0;
      }
      goto L_08B3CEC8;
    }
L_08B3CEC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CEF0;
      }
      goto L_08B3CED0;
    }
L_08B3CED0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CEB8;
      }
      goto L_08B3CEDC;
    }
L_08B3CEDC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3CEF0;
      }
      goto L_08B3CEE8;
    }
L_08B3CEE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CEF0;
      }
      goto L_08B3CEF0;
    }
L_08B3CEF0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1316), ctx.gpr[8]);
      if (branch_taken) {
          goto L_08B3CF00;
      }
      goto L_08B3CEF8;
    }
L_08B3CEF8:
    ctx.gpr[4] = (0u | 7u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1316), ctx.gpr[4]);
    goto L_08B3CF00;
L_08B3CF00:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1356)));
      if (branch_taken) {
          goto L_08B3CF34;
      }
      goto L_08B3CF10;
    }
L_08B3CF10:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CF28;
      }
      goto L_08B3CF20;
    }
L_08B3CF20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CF48;
      }
      goto L_08B3CF28;
    }
L_08B3CF28:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CF10;
      }
      goto L_08B3CF34;
    }
L_08B3CF34:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3CF48;
      }
      goto L_08B3CF40;
    }
L_08B3CF40:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CF48;
      }
      goto L_08B3CF48;
    }
L_08B3CF48:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3CF58;
      }
      goto L_08B3CF50;
    }
L_08B3CF50:
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1316), ctx.gpr[4]);
    goto L_08B3CF58;
L_08B3CF58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D79C;
      }
      goto L_08B3CF60;
    }
L_08B3CF60:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1320)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3CFAC;
      }
      goto L_08B3CF6C;
    }
L_08B3CF6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1328)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1060));
    ctx.gpr[31] = (0x08B3CF7Cu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 629u, 0x08B56738u>(ctx, &aot_mem) && ctx.pc == 0x08B3CF7Cu) goto L_08B3CF7C;
    return;
L_08B3CF7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1060)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3CF90;
      }
      goto L_08B3CF88;
    }
L_08B3CF88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3CFAC;
      }
      goto L_08B3CF90;
    }
L_08B3CF90:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1060)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1060), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B3CFA8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 346u, 0x088DE1A0u>(ctx, &aot_mem) && ctx.pc == 0x08B3CFA8u) goto L_08B3CFA8;
    return;
L_08B3CFA8:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B3CFAC;
L_08B3CFAC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1320), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B3D79C;
      }
      goto L_08B3CFB4;
    }
L_08B3CFB4:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1352)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B3CFC0;
L_08B3CFC0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[5] == ctx.gpr[6]) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
        goto L_08B3CFD8;
    }
    goto L_08B3CFD0;
L_08B3CFD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3CFFC;
      }
      goto L_08B3CFD8;
    }
L_08B3CFD8:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CFE8;
      }
      goto L_08B3CFE0;
    }
L_08B3CFE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3CFFC;
      }
      goto L_08B3CFE8;
    }
L_08B3CFE8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[7] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3CFC0;
      }
      goto L_08B3CFF8;
    }
L_08B3CFF8:
    ctx.gpr[4] = (0u | 0u);
    goto L_08B3CFFC;
L_08B3CFFC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1332)));
      if (branch_taken) {
          goto L_08B3D078;
      }
      goto L_08B3D004;
    }
L_08B3D004:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1348)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(31));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1064));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(1068));
    ctx.gpr[31] = (0x08B3D01Cu);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(1072));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 629u, 0x08B56738u>(ctx, &aot_mem) && ctx.pc == 0x08B3D01Cu) goto L_08B3D01C;
    return;
L_08B3D01C:
    ctx.gpr[31] = (0x08B3D024u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3D024u) goto L_08B3D024;
    return;
L_08B3D024:
    ctx.gpr[31] = (0x08B3D02Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B3D02Cu) goto L_08B3D02C;
    return;
L_08B3D02C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D054;
      }
      goto L_08B3D038;
    }
L_08B3D038:
    ctx.gpr[31] = (0x08B3D040u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3D040u) goto L_08B3D040;
    return;
L_08B3D040:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    // nop
      if (branch_taken) {
          goto L_08B3D078;
      }
      goto L_08B3D054;
    }
L_08B3D054:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1064)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1068)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1072)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1088), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1092), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1096), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1088));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    goto L_08B3D078;
L_08B3D078:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D79C;
      }
      goto L_08B3D080;
    }
L_08B3D080:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B3D08Cu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D08Cu) goto L_08B3D08C;
    return;
L_08B3D08C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1328)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1104));
    ctx.gpr[31] = (0x08B3D09Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 629u, 0x08B56738u>(ctx, &aot_mem) && ctx.pc == 0x08B3D09Cu) goto L_08B3D09C;
    return;
L_08B3D09C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B3D0A8u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D0A8u) goto L_08B3D0A8;
    return;
L_08B3D0A8:
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08B3D0B4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08B3D0B4u) goto L_08B3D0B4;
    return;
L_08B3D0B4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B3D0C0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D0C0u) goto L_08B3D0C0;
    return;
L_08B3D0C0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B3D0CCu);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 203u, 0x08B58D78u>(ctx, &aot_mem) && ctx.pc == 0x08B3D0CCu) goto L_08B3D0CC;
    return;
L_08B3D0CC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3D1A8;
      }
      goto L_08B3D0D4;
    }
L_08B3D0D4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1140), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B3D0E4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08B3D0E4u) goto L_08B3D0E4;
    return;
L_08B3D0E4:
    ctx.gpr[31] = (0x08B3D0ECu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 203u, 0x08B58D78u>(ctx, &aot_mem) && ctx.pc == 0x08B3D0ECu) goto L_08B3D0EC;
    return;
L_08B3D0EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(50));
    ctx.gpr[31] = (0x08B3D108u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08B3D108u) goto L_08B3D108;
    return;
L_08B3D108:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1650));
    ctx.gpr[31] = (0x08B3D124u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08B3D124u) goto L_08B3D124;
    return;
L_08B3D124:
    if (ctx.gpr[17] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
        goto L_08B3D15C;
    }
    goto L_08B3D12C;
L_08B3D12C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(3252), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3D184;
      }
      goto L_08B3D15C;
    }
L_08B3D15C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(3252), ctx.gpr[6]);
    goto L_08B3D184;
L_08B3D184:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(60), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B3D19Cu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D19Cu) goto L_08B3D19C;
    return;
L_08B3D19C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D0D4;
      }
      goto L_08B3D1A8;
    }
L_08B3D1A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D79C;
      }
      goto L_08B3D1B0;
    }
L_08B3D1B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1344)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1172));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(1176));
    ctx.gpr[31] = (0x08B3D1C8u);
    ctx.gpr[8] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 629u, 0x08B56738u>(ctx, &aot_mem) && ctx.pc == 0x08B3D1C8u) goto L_08B3D1C8;
    return;
L_08B3D1C8:
    ctx.gpr[16] = (0u | 0u);
    goto L_08B3D1CC;
L_08B3D1CC:
    ctx.gpr[31] = (0x08B3D1D4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08B3D1D4u) goto L_08B3D1D4;
    return;
L_08B3D1D4:
    ctx.gpr[4] = (ctx.gpr[16] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D21C;
      }
      goto L_08B3D1E0;
    }
L_08B3D1E0:
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[16]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1180))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 97 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D210;
      }
      goto L_08B3D1F4;
    }
L_08B3D1F4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1180))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 123 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D210;
      }
      goto L_08B3D204;
    }
L_08B3D204:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1180))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1180), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B3D210;
L_08B3D210:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] & 255u);
      if (branch_taken) {
          goto L_08B3D1CC;
      }
      goto L_08B3D21C;
    }
L_08B3D21C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(64)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(3452));
    ctx.gpr[31] = (0x08B3D238u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08B3D238u) goto L_08B3D238;
    return;
L_08B3D238:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(64)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1172)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(3964), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1176)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(64)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4220), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3D79C;
      }
      goto L_08B3D27C;
    }
L_08B3D27C:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B3D288u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D288u) goto L_08B3D288;
    return;
L_08B3D288:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B3D294u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 98u, 0x0884C944u>(ctx, &aot_mem) && ctx.pc == 0x08B3D294u) goto L_08B3D294;
    return;
L_08B3D294:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D79C;
      }
      goto L_08B3D29C;
    }
L_08B3D29C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1188));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(1192));
    ctx.gpr[31] = (0x08B3D2B4u);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(1196));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 629u, 0x08B56738u>(ctx, &aot_mem) && ctx.pc == 0x08B3D2B4u) goto L_08B3D2B4;
    return;
L_08B3D2B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(116)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1188)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8196), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(116)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1192)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8200), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(116)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1196)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8204), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(116)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(116), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3D79C;
      }
      goto L_08B3D324;
    }
L_08B3D324:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(1200));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1336)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1232));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(1236));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(1240));
    ctx.gpr[31] = (0x08B3D344u);
    ctx.gpr[9] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 629u, 0x08B56738u>(ctx, &aot_mem) && ctx.pc == 0x08B3D344u) goto L_08B3D344;
    return;
L_08B3D344:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[7] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1232)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4476), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[7] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1236)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4480), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[7] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1240)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4484), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[7] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08B3D3DCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4488));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08B3D3DCu) goto L_08B3D3DC;
    return;
L_08B3D3DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3D79C;
      }
      goto L_08B3D3EC;
    }
L_08B3D3EC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1404), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1400), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(1244));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1396), ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B3D40Cu);
    ctx.gpr[6] = (0u | 32u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3D40Cu) goto L_08B3D40C;
    return;
L_08B3D40C:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(1276));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B3D420u);
    ctx.gpr[6] = (0u | 32u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3D420u) goto L_08B3D420;
    return;
L_08B3D420:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1312)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B3D430u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D430u) goto L_08B3D430;
    return;
L_08B3D430:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B3D440u);
    ctx.gpr[6] = (0u | 31u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08B3D440u) goto L_08B3D440;
    return;
L_08B3D440:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B3D44Cu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D44Cu) goto L_08B3D44C;
    return;
L_08B3D44C:
    ctx.gpr[31] = (0x08B3D454u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D454u) goto L_08B3D454;
    return;
L_08B3D454:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B3D464u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D464u) goto L_08B3D464;
    return;
L_08B3D464:
    ctx.gpr[31] = (0x08B3D46Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D46Cu) goto L_08B3D46C;
    return;
L_08B3D46C:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B3D47Cu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D47Cu) goto L_08B3D47C;
    return;
L_08B3D47C:
    ctx.gpr[31] = (0x08B3D484u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D484u) goto L_08B3D484;
    return;
L_08B3D484:
    ctx.gpr[30] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B3D494u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D494u) goto L_08B3D494;
    return;
L_08B3D494:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B3D4A4u);
    ctx.gpr[6] = (0u | 31u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08B3D4A4u) goto L_08B3D4A4;
    return;
L_08B3D4A4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B3D4B0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D4B0u) goto L_08B3D4B0;
    return;
L_08B3D4B0:
    ctx.gpr[31] = (0x08B3D4B8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 985u, 0x08B57BACu>(ctx, &aot_mem) && ctx.pc == 0x08B3D4B8u) goto L_08B3D4B8;
    return;
L_08B3D4B8:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B3D4C4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08B3D4C4u) goto L_08B3D4C4;
    return;
L_08B3D4C4:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B3D4D4u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D4D4u) goto L_08B3D4D4;
    return;
L_08B3D4D4:
    ctx.gpr[31] = (0x08B3D4DCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 985u, 0x08B57BACu>(ctx, &aot_mem) && ctx.pc == 0x08B3D4DCu) goto L_08B3D4DC;
    return;
L_08B3D4DC:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B3D4E8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08B3D4E8u) goto L_08B3D4E8;
    return;
L_08B3D4E8:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B3D4F8u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D4F8u) goto L_08B3D4F8;
    return;
L_08B3D4F8:
    ctx.gpr[31] = (0x08B3D500u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 985u, 0x08B57BACu>(ctx, &aot_mem) && ctx.pc == 0x08B3D500u) goto L_08B3D500;
    return;
L_08B3D500:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B3D50Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08B3D50Cu) goto L_08B3D50C;
    return;
L_08B3D50C:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B3D51Cu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D51Cu) goto L_08B3D51C;
    return;
L_08B3D51C:
    ctx.gpr[31] = (0x08B3D524u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 985u, 0x08B57BACu>(ctx, &aot_mem) && ctx.pc == 0x08B3D524u) goto L_08B3D524;
    return;
L_08B3D524:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B3D530u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08B3D530u) goto L_08B3D530;
    return;
L_08B3D530:
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B3D540u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D540u) goto L_08B3D540;
    return;
L_08B3D540:
    ctx.gpr[31] = (0x08B3D548u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 985u, 0x08B57BACu>(ctx, &aot_mem) && ctx.pc == 0x08B3D548u) goto L_08B3D548;
    return;
L_08B3D548:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B3D554u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08B3D554u) goto L_08B3D554;
    return;
L_08B3D554:
    ctx.fpr[28] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B3D564u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 572u, 0x08B5A1E8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D564u) goto L_08B3D564;
    return;
L_08B3D564:
    ctx.gpr[31] = (0x08B3D56Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 985u, 0x08B57BACu>(ctx, &aot_mem) && ctx.pc == 0x08B3D56Cu) goto L_08B3D56C;
    return;
L_08B3D56C:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B3D578u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08B3D578u) goto L_08B3D578;
    return;
L_08B3D578:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6908), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6912), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6916), ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6920), ctx.gpr[30]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.fpr[30] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[7] = (ctx.gpr[4] << 4u);
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[8] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3D638u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6924));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08B3D638u) goto L_08B3D638;
    return;
L_08B3D638:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6956), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6960), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6964), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6968), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6972), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6976), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(6980), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(6981), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[7] = (ctx.gpr[4] << 4u);
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[8] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(1244));
    ctx.gpr[31] = (0x08B3D784u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6876));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08B3D784u) goto L_08B3D784;
    return;
L_08B3D784:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1396)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1400)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1404)));
    goto L_08B3D79C;
L_08B3D79C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1324)));
      if (branch_taken) {
          goto L_08B3CC10;
      }
      goto L_08B3D7A4;
    }
L_08B3D7A4:
    ctx.gpr[31] = (0x08B3D7ACu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1392)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08B3D7ACu) goto L_08B3D7AC;
    return;
L_08B3D7AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (0u | 3u);
      if (branch_taken) {
          goto L_08B3D7D4;
      }
      goto L_08B3D7B8;
    }
L_08B3D7B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[23] = (ctx.gpr[28] + static_cast<std::uint32_t>(5256));
      if (branch_taken) {
          goto L_08B3D7E4;
      }
      goto L_08B3D7CC;
    }
L_08B3D7CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D91C;
      }
      goto L_08B3D7D4;
    }
L_08B3D7D4:
    ctx.gpr[31] = (0x08B3D7DCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B3C410;
L_08B3D7DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D92C;
      }
      goto L_08B3D7E4;
    }
L_08B3D7E4:
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(1308));
    ctx.gpr[21] = (ctx.gpr[28] + static_cast<std::uint32_t>(5264));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    goto L_08B3D7F4;
L_08B3D7F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08B3D808u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(50));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x08B3D808u) goto L_08B3D808;
    return;
L_08B3D808:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D824;
      }
      goto L_08B3D810;
    }
L_08B3D810:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(3252), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B3D904;
      }
      goto L_08B3D824;
    }
L_08B3D824:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3252)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B3D8E0;
      }
      goto L_08B3D83C;
    }
L_08B3D83C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08B3D850u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(50));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 194u, 0x08AECD10u>(ctx, &aot_mem) && ctx.pc == 0x08B3D850u) goto L_08B3D850;
    return;
L_08B3D850:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
        goto L_08B3D888;
    }
    goto L_08B3D858;
L_08B3D858:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1308)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(3252), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (0u | 14u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3252)));
    ctx.gpr[31] = (0x08B3D880u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08B3D880u) goto L_08B3D880;
    return;
L_08B3D880:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D8D8;
      }
      goto L_08B3D888;
    }
L_08B3D888:
    ctx.gpr[5] = (ctx.gpr[20] + static_cast<std::uint32_t>(380));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(3252), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(3252)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(50));
    ctx.gpr[31] = (0x08B3D8B4u);
    ctx.gpr[6] = (0u | 14u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 619u, 0x08AD36B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3D8B4u) goto L_08B3D8B4;
    return;
L_08B3D8B4:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(380));
    goto L_08B3D8BC;
L_08B3D8BC:
    ctx.gpr[31] = (0x08B3D8C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x08B3D8C4u) goto L_08B3D8C4;
    return;
L_08B3D8C4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D8D8;
      }
      goto L_08B3D8CC;
    }
L_08B3D8CC:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(380));
      if (branch_taken) {
          goto L_08B3D8BC;
      }
      goto L_08B3D8D8;
    }
L_08B3D8D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3D904;
      }
      goto L_08B3D8E0;
    }
L_08B3D8E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3252)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08B3D904;
      }
      goto L_08B3D8F4;
    }
L_08B3D8F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3248)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(3252), ctx.gpr[5]);
    goto L_08B3D904;
L_08B3D904:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B3D7F4;
      }
      goto L_08B3D91C;
    }
L_08B3D91C:
    ctx.gpr[31] = (0x08B3D924u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08B3D924u) goto L_08B3D924;
    return;
L_08B3D924:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    goto L_08B3D92C;
L_08B3D92C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1408)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1412)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1416)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1420)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1424)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1428)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1432)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1436)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1440)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1444)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1448)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1452)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1456)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1460)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1464)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1468)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1472));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3D974:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B3D9E4;
      }
      goto L_08B3D9A4;
    }
L_08B3D9A4:
    ctx.gpr[31] = (0x08B3D9ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 179u, 0x08A11878u>(ctx, &aot_mem) && ctx.pc == 0x08B3D9ACu) goto L_08B3D9AC;
    return;
L_08B3D9AC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(128)));
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(80));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-11836), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(132)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5464), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(124)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[21] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B3D9EC;
      }
      goto L_08B3D9D0;
    }
L_08B3D9D0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
    ctx.gpr[31] = (0x08B3D9DCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 346u, 0x088DE1A0u>(ctx, &aot_mem) && ctx.pc == 0x08B3D9DCu) goto L_08B3D9DC;
    return;
L_08B3D9DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
      if (branch_taken) {
          goto L_08B3D9F8;
      }
      goto L_08B3D9E4;
    }
L_08B3D9E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3DE80;
      }
      goto L_08B3D9EC;
    }
L_08B3D9EC:
    ctx.gpr[31] = (0x08B3D9F4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 350u, 0x088DE1D4u>(ctx, &aot_mem) && ctx.pc == 0x08B3D9F4u) goto L_08B3D9F4;
    return;
L_08B3D9F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    goto L_08B3D9F8;
L_08B3D9F8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (65528u << 16u);
      if (branch_taken) {
          goto L_08B3DA6C;
      }
      goto L_08B3DA08;
    }
L_08B3DA08:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    goto L_08B3DA10;
L_08B3DA10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(6676)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3DA58;
      }
      goto L_08B3DA24;
    }
L_08B3DA24:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(6676));
      if (branch_taken) {
          goto L_08B3DA44;
      }
      goto L_08B3DA2C;
    }
L_08B3DA2C:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B3DA38u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08B3DA38u) goto L_08B3DA38;
    return;
L_08B3DA38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(6676)));
    goto L_08B3DA44;
L_08B3DA44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (8u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    goto L_08B3DA58;
L_08B3DA58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B3DA10;
      }
      goto L_08B3DA6C;
    }
L_08B3DA6C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), 0u);
    ctx.gpr[31] = (0x08B3DA78u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 280u, 0x08AB967Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3DA78u) goto L_08B3DA78;
    return;
L_08B3DA78:
    ctx.gpr[31] = (0x08B3DA80u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 86u, 0x08A90BD4u>(ctx, &aot_mem) && ctx.pc == 0x08B3DA80u) goto L_08B3DA80;
    return;
L_08B3DA80:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B3DB44;
      }
      goto L_08B3DA9C;
    }
L_08B3DA9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(7740)));
    ctx.gpr[31] = (0x08B3DAB8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3DAB8u) goto L_08B3DAB8;
    return;
L_08B3DAB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(7740)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(72));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08B3DAE4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B3DAE4u) goto L_08B3DAE4;
    return;
L_08B3DAE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(7740)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3DB30;
      }
      goto L_08B3DB00;
    }
L_08B3DB00:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B3DB20u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B3DB20u) goto L_08B3DB20;
    return;
L_08B3DB20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08B3DB30;
L_08B3DB30:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(7740), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B3DA9C;
      }
      goto L_08B3DB44;
    }
L_08B3DB44:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), 0u);
    ctx.gpr[31] = (0x08B3DB50u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(36));
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 197u, 0x088E25C4u>(ctx, &aot_mem) && ctx.pc == 0x08B3DB50u) goto L_08B3DB50;
    return;
L_08B3DB50:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(17)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3DB9C;
      }
      goto L_08B3DB5C;
    }
L_08B3DB5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3DB74;
      }
      goto L_08B3DB68;
    }
L_08B3DB68:
    ctx.gpr[31] = (0x08B3DB70u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B3DB70u) goto L_08B3DB70;
    return;
L_08B3DB70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B3DB74;
L_08B3DB74:
    ctx.gpr[31] = (0x08B3DB7Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 717u, 0x0893F084u>(ctx, &aot_mem) && ctx.pc == 0x08B3DB7Cu) goto L_08B3DB7C;
    return;
L_08B3DB7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B3DB94;
      }
      goto L_08B3DB88;
    }
L_08B3DB88:
    ctx.gpr[31] = (0x08B3DB90u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B3DB90u) goto L_08B3DB90;
    return;
L_08B3DB90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B3DB94;
L_08B3DB94:
    ctx.gpr[31] = (0x08B3DB9Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 583u, 0x0893E694u>(ctx, &aot_mem) && ctx.pc == 0x08B3DB9Cu) goto L_08B3DB9C;
    return;
L_08B3DB9C:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(7940), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(158)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3DBD8;
      }
      goto L_08B3DBB8;
    }
L_08B3DBB8:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[31] = (0x08B3DBC8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 173u, 0x08A1CFD8u>(ctx, &aot_mem) && ctx.pc == 0x08B3DBC8u) goto L_08B3DBC8;
    return;
L_08B3DBC8:
    ctx.gpr[31] = (0x08B3DBD0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 251u, 0x08A1D58Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3DBD0u) goto L_08B3DBD0;
    return;
L_08B3DBD0:
    ctx.gpr[31] = (0x08B3DBD8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 40u, 0x08A1C27Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3DBD8u) goto L_08B3DBD8;
    return;
L_08B3DBD8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), 0u);
    ctx.gpr[31] = (0x08B3DBE4u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3DBE4u) goto L_08B3DBE4;
    return;
L_08B3DBE4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (8u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B3DC20u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B3DC20u) goto L_08B3DC20;
    return;
L_08B3DC20:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3DC3Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 53u, 0x08964440u>(ctx, &aot_mem) && ctx.pc == 0x08B3DC3Cu) goto L_08B3DC3C;
    return;
L_08B3DC3C:
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(5092));
      if (branch_taken) {
          goto L_08B3DCA8;
      }
      goto L_08B3DC48;
    }
L_08B3DC48:
    ctx.gpr[31] = (0x08B3DC50u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 390u, 0x08B556B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3DC50u) goto L_08B3DC50;
    return;
L_08B3DC50:
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B3DC6C;
      }
      goto L_08B3DC5C;
    }
L_08B3DC5C:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(-32));
    ctx.gpr[18] = (ctx.gpr[5] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 24u));
      if (branch_taken) {
          goto L_08B3DC6C;
      }
      goto L_08B3DC6C;
    }
L_08B3DC6C:
    ctx.gpr[31] = (0x08B3DC74u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 390u, 0x08B556B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3DC74u) goto L_08B3DC74;
    return;
L_08B3DC74:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B3DC8C;
      }
      goto L_08B3DC7C;
    }
L_08B3DC7C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
      if (branch_taken) {
          goto L_08B3DC8C;
      }
      goto L_08B3DC8C;
    }
L_08B3DC8C:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3DC9C;
      }
      goto L_08B3DC94;
    }
L_08B3DC94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3DCBC;
      }
      goto L_08B3DC9C;
    }
L_08B3DC9C:
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3DC48;
      }
      goto L_08B3DCA8;
    }
L_08B3DCA8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3DCBC;
      }
      goto L_08B3DCB4;
    }
L_08B3DCB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3DCBC;
      }
      goto L_08B3DCBC;
    }
L_08B3DCBC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3DCDC;
      }
      goto L_08B3DCC4;
    }
L_08B3DCC4:
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B3DCD0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 639u, 0x08A067C8u>(ctx, &aot_mem) && ctx.pc == 0x08B3DCD0u) goto L_08B3DCD0;
    return;
L_08B3DCD0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3DCDCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 633u, 0x08A06760u>(ctx, &aot_mem) && ctx.pc == 0x08B3DCDCu) goto L_08B3DCDC;
    return;
L_08B3DCDC:
    ctx.gpr[31] = (0x08B3DCE4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 605u, 0x08AD35C8u>(ctx, &aot_mem) && ctx.pc == 0x08B3DCE4u) goto L_08B3DCE4;
    return;
L_08B3DCE4:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8456), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08B3DCF0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B3DCF0u) goto L_08B3DCF0;
    return;
L_08B3DCF0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B3DCFCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 969u, 0x0898BD6Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3DCFCu) goto L_08B3DCFC;
    return;
L_08B3DCFC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(157)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3DE08;
      }
      goto L_08B3DD08;
    }
L_08B3DD08:
    ctx.gpr[31] = (0x08B3DD10u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 595u, 0x08AD350Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3DD10u) goto L_08B3DD10;
    return;
L_08B3DD10:
    ctx.gpr[31] = (0x08B3DD18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 599u, 0x08AD355Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3DD18u) goto L_08B3DD18;
    return;
L_08B3DD18:
    ctx.gpr[31] = (0x08B3DD20u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 603u, 0x08AD35ACu>(ctx, &aot_mem) && ctx.pc == 0x08B3DD20u) goto L_08B3DD20;
    return;
L_08B3DD20:
    ctx.gpr[31] = (0x08B3DD28u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(157), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3DD28u) goto L_08B3DD28;
    return;
L_08B3DD28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B3DE04;
      }
      goto L_08B3DD3C;
    }
L_08B3DD3C:
    ctx.gpr[22] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (0u | 0u);
    goto L_08B3DD44;
L_08B3DD44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[31] = (0x08B3DD54u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8796)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08B3DD54u) goto L_08B3DD54;
    return;
L_08B3DD54:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(96)));
    ctx.gpr[31] = (0x08B3DD60u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 681u, 0x08AD3AE8u>(ctx, &aot_mem) && ctx.pc == 0x08B3DD60u) goto L_08B3DD60;
    return;
L_08B3DD60:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08B3DD74u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08B3DD74u) goto L_08B3DD74;
    return;
L_08B3DD74:
    ctx.gpr[31] = (0x08B3DD7Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08B3DD7Cu) goto L_08B3DD7C;
    return;
L_08B3DD7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[31] = (0x08B3DD8Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8796)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08B3DD8Cu) goto L_08B3DD8C;
    return;
L_08B3DD8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08B3DDC0;
      }
      goto L_08B3DD98;
    }
L_08B3DD98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[31] = (0x08B3DDA8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8796)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08B3DDA8u) goto L_08B3DDA8;
    return;
L_08B3DDA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B3DDB8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08B3DDB8u) goto L_08B3DDB8;
    return;
L_08B3DDB8:
    ctx.gpr[31] = (0x08B3DDC0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08B3DDC0u) goto L_08B3DDC0;
    return;
L_08B3DDC0:
    ctx.gpr[4] = (ctx.gpr[21] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3DDD4;
      }
      goto L_08B3DDCC;
    }
L_08B3DDCC:
    ctx.gpr[31] = (0x08B3DDD4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08B3DDD4u) goto L_08B3DDD4;
    return;
L_08B3DDD4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8836)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8796)));
    ctx.gpr[31] = (0x08B3DDF0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B3DDF0u) goto L_08B3DDF0;
    return;
L_08B3DDF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B3DD44;
      }
      goto L_08B3DE04;
    }
L_08B3DE04:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(144), 0u);
    goto L_08B3DE08;
L_08B3DE08:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
      if (branch_taken) {
          goto L_08B3DE44;
      }
      goto L_08B3DE1C;
    }
L_08B3DE1C:
    ctx.gpr[18] = (0u | 0u);
    goto L_08B3DE20;
L_08B3DE20:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[31] = (0x08B3DE2Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3252)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 692u, 0x08AD3BA0u>(ctx, &aot_mem) && ctx.pc == 0x08B3DE2Cu) goto L_08B3DE2C;
    return;
L_08B3DE2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
      if (branch_taken) {
          goto L_08B3DE20;
      }
      goto L_08B3DE44;
    }
L_08B3DE44:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3DE60;
      }
      goto L_08B3DE4C;
    }
L_08B3DE4C:
    ctx.gpr[31] = (0x08B3DE54u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 123u, 0x0884CAE8u>(ctx, &aot_mem) && ctx.pc == 0x08B3DE54u) goto L_08B3DE54;
    return;
L_08B3DE54:
    ctx.gpr[31] = (0x08B3DE5Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B3DE5Cu) goto L_08B3DE5C;
    return;
L_08B3DE5C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(160), 0u);
    goto L_08B3DE60;
L_08B3DE60:
    ctx.gpr[31] = (0x08B3DE68u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3DE68u) goto L_08B3DE68;
    return;
L_08B3DE68:
    ctx.gpr[31] = (0x08B3DE70u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 669u, 0x08AD3A30u>(ctx, &aot_mem) && ctx.pc == 0x08B3DE70u) goto L_08B3DE70;
    return;
L_08B3DE70:
    ctx.gpr[31] = (0x08B3DE78u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08B3DE78u) goto L_08B3DE78;
    return;
L_08B3DE78:
    ctx.gpr[31] = (0x08B3DE80u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 181u, 0x08A11898u>(ctx, &aot_mem) && ctx.pc == 0x08B3DE80u) goto L_08B3DE80;
    return;
L_08B3DE80:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3DEA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B3DF30;
      }
      goto L_08B3DEE0;
    }
L_08B3DEE0:
    ctx.gpr[17] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08B3DF28;
      }
      goto L_08B3DEEC;
    }
L_08B3DEEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B3DF50;
      }
      goto L_08B3DEFC;
    }
L_08B3DEFC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08B3E01C;
      }
      goto L_08B3DF04;
    }
L_08B3DF04:
    ctx.gpr[31] = (0x08B3DF0Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 1055u, 0x08B3BDACu>(ctx, &aot_mem) && ctx.pc == 0x08B3DF0Cu) goto L_08B3DF0C;
    return;
L_08B3DF0C:
    ctx.gpr[31] = (0x08B3DF14u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B3C0B4;
L_08B3DF14:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(18)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B3E020;
      }
      goto L_08B3DF28;
    }
L_08B3DF28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E354;
      }
      goto L_08B3DF30;
    }
L_08B3DF30:
    ctx.gpr[31] = (0x08B3DF38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 179u, 0x08A11878u>(ctx, &aot_mem) && ctx.pc == 0x08B3DF38u) goto L_08B3DF38;
    return;
L_08B3DF38:
    ctx.gpr[31] = (0x08B3DF40u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B3C288;
L_08B3DF40:
    ctx.gpr[31] = (0x08B3DF48u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 181u, 0x08A11898u>(ctx, &aot_mem) && ctx.pc == 0x08B3DF48u) goto L_08B3DF48;
    return;
L_08B3DF48:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E354;
      }
      goto L_08B3DF50;
    }
L_08B3DF50:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3DF6C;
      }
      goto L_08B3DF58;
    }
L_08B3DF58:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3DF7C;
      }
      goto L_08B3DF64;
    }
L_08B3DF64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E01C;
      }
      goto L_08B3DF6C;
    }
L_08B3DF6C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(18)));
      if (branch_taken) {
          goto L_08B3E020;
      }
      goto L_08B3DF7C;
    }
L_08B3DF7C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[19] = (ctx.gpr[28] + static_cast<std::uint32_t>(5092));
      if (branch_taken) {
          goto L_08B3DFF0;
      }
      goto L_08B3DF90;
    }
L_08B3DF90:
    ctx.gpr[31] = (0x08B3DF98u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 390u, 0x08B556B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3DF98u) goto L_08B3DF98;
    return;
L_08B3DF98:
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B3DFB4;
      }
      goto L_08B3DFA4;
    }
L_08B3DFA4:
    ctx.gpr[5] = (ctx.gpr[20] + static_cast<std::uint32_t>(-32));
    ctx.gpr[20] = (ctx.gpr[5] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[20]) >> 24u));
      if (branch_taken) {
          goto L_08B3DFB4;
      }
      goto L_08B3DFB4;
    }
L_08B3DFB4:
    ctx.gpr[31] = (0x08B3DFBCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 390u, 0x08B556B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3DFBCu) goto L_08B3DFBC;
    return;
L_08B3DFBC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B3DFD4;
      }
      goto L_08B3DFC4;
    }
L_08B3DFC4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
      if (branch_taken) {
          goto L_08B3DFD4;
      }
      goto L_08B3DFD4;
    }
L_08B3DFD4:
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[4];
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3DFE4;
      }
      goto L_08B3DFDC;
    }
L_08B3DFDC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3E004;
      }
      goto L_08B3DFE4;
    }
L_08B3DFE4:
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[20] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3DF90;
      }
      goto L_08B3DFF0;
    }
L_08B3DFF0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3E004;
      }
      goto L_08B3DFFC;
    }
L_08B3DFFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3E004;
      }
      goto L_08B3E004;
    }
L_08B3E004:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E014;
      }
      goto L_08B3E00C;
    }
L_08B3E00C:
    ctx.gpr[31] = (0x08B3E014u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 637u, 0x08A067A8u>(ctx, &aot_mem) && ctx.pc == 0x08B3E014u) goto L_08B3E014;
    return;
L_08B3E014:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(18)));
      if (branch_taken) {
          goto L_08B3E020;
      }
      goto L_08B3E01C;
    }
L_08B3E01C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(18)));
    goto L_08B3E020;
L_08B3E020:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_08B3E354;
      }
      goto L_08B3E028;
    }
L_08B3E028:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7716)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[31] = (0x08B3E048u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 1037u, 0x08B3BC60u>(ctx, &aot_mem) && ctx.pc == 0x08B3E048u) goto L_08B3E048;
    return;
L_08B3E048:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(64)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B3E0FC;
      }
      goto L_08B3E05C;
    }
L_08B3E05C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(3964)));
    ctx.gpr[6] = (ctx.gpr[6] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E0FC;
      }
      goto L_08B3E078;
    }
L_08B3E078:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
      if (branch_taken) {
          goto L_08B3E0B8;
      }
      goto L_08B3E084;
    }
L_08B3E084:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08B3E090u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3E090u) goto L_08B3E090;
    return;
L_08B3E090:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E0A8;
      }
      goto L_08B3E09C;
    }
L_08B3E09C:
    ctx.gpr[31] = (0x08B3E0A4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08B3E0A4u) goto L_08B3E0A4;
    return;
L_08B3E0A4:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_08B3E0A8;
L_08B3E0A8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    goto L_08B3E0B8;
L_08B3E0B8:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(3452));
    ctx.gpr[31] = (0x08B3E0C8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08B3E0C8u) goto L_08B3E0C8;
    return;
L_08B3E0C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4220)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08B3E0F0u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 265u, 0x08AB93FCu>(ctx, &aot_mem) && ctx.pc == 0x08B3E0F0u) goto L_08B3E0F0;
    return;
L_08B3E0F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    goto L_08B3E0FC;
L_08B3E0FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3E150;
      }
      goto L_08B3E110;
    }
L_08B3E110:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(7740)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 380 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 390 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B3E13C;
      }
      goto L_08B3E12C;
    }
L_08B3E12C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E13C;
      }
      goto L_08B3E134;
    }
L_08B3E134:
    ctx.gpr[31] = (0x08B3E13Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 1005u, 0x08B3B980u>(ctx, &aot_mem) && ctx.pc == 0x08B3E13Cu) goto L_08B3E13C;
    return;
L_08B3E13C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B3E110;
      }
      goto L_08B3E150;
    }
L_08B3E150:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(158)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E354;
      }
      goto L_08B3E15C;
    }
L_08B3E15C:
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(5092));
      if (branch_taken) {
          goto L_08B3E1CC;
      }
      goto L_08B3E16C;
    }
L_08B3E16C:
    ctx.gpr[31] = (0x08B3E174u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 390u, 0x08B556B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3E174u) goto L_08B3E174;
    return;
L_08B3E174:
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B3E190;
      }
      goto L_08B3E180;
    }
L_08B3E180:
    ctx.gpr[5] = (ctx.gpr[21] + static_cast<std::uint32_t>(-32));
    ctx.gpr[21] = (ctx.gpr[5] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[21]) >> 24u));
      if (branch_taken) {
          goto L_08B3E190;
      }
      goto L_08B3E190;
    }
L_08B3E190:
    ctx.gpr[31] = (0x08B3E198u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 390u, 0x08B556B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3E198u) goto L_08B3E198;
    return;
L_08B3E198:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B3E1B0;
      }
      goto L_08B3E1A0;
    }
L_08B3E1A0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
      if (branch_taken) {
          goto L_08B3E1B0;
      }
      goto L_08B3E1B0;
    }
L_08B3E1B0:
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[4];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3E1C0;
      }
      goto L_08B3E1B8;
    }
L_08B3E1B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3E1E0;
      }
      goto L_08B3E1C0;
    }
L_08B3E1C0:
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3E16C;
      }
      goto L_08B3E1CC;
    }
L_08B3E1CC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3E1E0;
      }
      goto L_08B3E1D8;
    }
L_08B3E1D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3E1E0;
      }
      goto L_08B3E1E0;
    }
L_08B3E1E0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B3E354;
      }
      goto L_08B3E1E8;
    }
L_08B3E1E8:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B3E354;
      }
      goto L_08B3E21C;
    }
L_08B3E21C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08B3E354;
      }
      goto L_08B3E228;
    }
L_08B3E228:
    ctx.gpr[31] = (0x08B3E230u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 89u, 0x08A1C8D8u>(ctx, &aot_mem) && ctx.pc == 0x08B3E230u) goto L_08B3E230;
    return;
L_08B3E230:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1000));
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E268;
      }
      goto L_08B3E240;
    }
L_08B3E240:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(159)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E268;
      }
      goto L_08B3E24C;
    }
L_08B3E24C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(159), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08B3E268u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 52u, 0x08A1C3D8u>(ctx, &aot_mem) && ctx.pc == 0x08B3E268u) goto L_08B3E268;
    return;
L_08B3E268:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E320;
      }
      goto L_08B3E274;
    }
L_08B3E274:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = ctx.fpr[12] / ctx.fpr[20];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(136)));
      if (branch_taken) {
          goto L_08B3E2B8;
      }
      goto L_08B3E2A0;
    }
L_08B3E2A0:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B3E2D8;
      }
      goto L_08B3E2B8;
    }
L_08B3E2B8:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    ctx.gpr[5] = (32768u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    goto L_08B3E2D8;
L_08B3E2D8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(136), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3E354;
      }
      goto L_08B3E2E0;
    }
L_08B3E2E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3E2FC;
      }
      goto L_08B3E2EC;
    }
L_08B3E2EC:
    ctx.gpr[31] = (0x08B3E2F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08B3E2F4u) goto L_08B3E2F4;
    return;
L_08B3E2F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[5] = (0u | 0u);
    goto L_08B3E2FC;
L_08B3E2FC:
    ctx.gpr[31] = (0x08B3E304u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 638u, 0x089BB1F0u>(ctx, &aot_mem) && ctx.pc == 0x08B3E304u) goto L_08B3E304;
    return;
L_08B3E304:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B3E314u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B3C000;
L_08B3E314:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(140), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(136), 0u);
      if (branch_taken) {
          goto L_08B3E354;
      }
      goto L_08B3E320;
    }
L_08B3E320:
    ctx.gpr[31] = (0x08B3E328u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 139u, 0x0884CC2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3E328u) goto L_08B3E328;
    return;
L_08B3E328:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E354;
      }
      goto L_08B3E330;
    }
L_08B3E330:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(140), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1000u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(136), ctx.gpr[4]);
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08B3E354u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 52u, 0x08A1C3D8u>(ctx, &aot_mem) && ctx.pc == 0x08B3E354u) goto L_08B3E354;
    return;
L_08B3E354:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E37C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3E38Cu);
    ctx.gpr[4] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3E38Cu) goto L_08B3E38C;
    return;
L_08B3E38C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E3BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B3E410;
      }
      goto L_08B3E3DC;
    }
L_08B3E3DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E3FC;
      }
      goto L_08B3E3E8;
    }
L_08B3E3E8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E3F4;
      }
      goto L_08B3E3F4;
    }
L_08B3E3F4:
    ctx.gpr[31] = (0x08B3E3FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B3E3FCu) goto L_08B3E3FC;
    return;
L_08B3E3FC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B3E408u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08B3E438;
L_08B3E408:
    ctx.gpr[31] = (0x08B3E410u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B3E410u) goto L_08B3E410;
    return;
L_08B3E410:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E424:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E438:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E44C;
      }
      goto L_08B3E440;
    }
L_08B3E440:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(80), ctx.gpr[6]);
    goto L_08B3E44C;
L_08B3E44C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E458;
      }
      goto L_08B3E458;
    }
L_08B3E458:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E464:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E46C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (0u | 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
        goto L_08B3E47C;
    }
    goto L_08B3E47C;
L_08B3E47C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E484:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3E4F8;
      }
      goto L_08B3E4A8;
    }
L_08B3E4A8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3E4EC;
      }
      goto L_08B3E4BC;
    }
L_08B3E4BC:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08B3E4C8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B3E3BC;
L_08B3E4C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B3E4BC;
      }
      goto L_08B3E4EC;
    }
L_08B3E4EC:
    ctx.gpr[31] = (0x08B3E4F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08B3E4F4u) goto L_08B3E4F4;
    return;
L_08B3E4F4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), 0u);
    goto L_08B3E4F8;
L_08B3E4F8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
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
L_08B3E51C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E530:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B3E588;
      }
      goto L_08B3E55C;
    }
L_08B3E55C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
      if (branch_taken) {
          goto L_08B3E5B8;
      }
      goto L_08B3E568;
    }
L_08B3E568:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08B3E580u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 569u, 0x08ABEA50u>(ctx, &aot_mem) && ctx.pc == 0x08B3E580u) goto L_08B3E580;
    return;
L_08B3E580:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B3E5C4;
      }
      goto L_08B3E588;
    }
L_08B3E588:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[31] = (0x08B3E5ACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B3E620;
L_08B3E5AC:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B3E60C;
      }
      goto L_08B3E5B8;
    }
L_08B3E5B8:
    ctx.gpr[31] = (0x08B3E5C0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B3E5C0u) goto L_08B3E5C0;
    return;
L_08B3E5C0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08B3E5C4;
L_08B3E5C4:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
        goto L_08B3E5D4;
    }
    goto L_08B3E5CC;
L_08B3E5CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B3E60C;
      }
      goto L_08B3E5D4;
    }
L_08B3E5D4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[31] = (0x08B3E604u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B3E620;
L_08B3E604:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    goto L_08B3E60C;
L_08B3E60C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E620:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E634:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E640:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E64C:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E65C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10616), 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10620), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E668:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[11]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[6]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[6]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10616)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 96 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B3E840;
      }
      goto L_08B3E710;
    }
L_08B3E710:
    ctx.gpr[6] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (2281u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-28800));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
      if (branch_taken) {
          goto L_08B3E750;
      }
      goto L_08B3E748;
    }
L_08B3E748:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08B3E754;
      }
      goto L_08B3E750;
    }
L_08B3E750:
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08B3E754;
L_08B3E754:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
      if (branch_taken) {
          goto L_08B3E76C;
      }
      goto L_08B3E764;
    }
L_08B3E764:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08B3E770;
      }
      goto L_08B3E76C;
    }
L_08B3E76C:
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B3E770;
L_08B3E770:
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
      if (branch_taken) {
          goto L_08B3E788;
      }
      goto L_08B3E780;
    }
L_08B3E780:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08B3E788;
      }
      goto L_08B3E788;
    }
L_08B3E788:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08B3E7A0;
      }
      goto L_08B3E798;
    }
L_08B3E798:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08B3E7A0;
      }
      goto L_08B3E7A0;
    }
L_08B3E7A0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10616)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(40));
    ctx.gpr[7] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10616)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    ctx.gpr[7] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10616)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10616)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10616), ctx.gpr[4]);
    goto L_08B3E840;
L_08B3E840:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E848:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2281u << 16u);
    ctx.gpr[7] = (2228u << 16u);
    ctx.gpr[5] = (0u | 96u);
    ctx.gpr[6] = (0u | 56u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28800));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3E86Cu);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-6580));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3E86Cu) goto L_08B3E86C;
    return;
L_08B3E86C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E878:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<2u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
L_08B3E8BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[4] = (ctx.gpr[5] & 65535u);
    ctx.gpr[5] = (ctx.gpr[6] & 65535u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] << 3u);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[10] = (ctx.gpr[6] + ctx.gpr[4]);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<2u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] << 3u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[10] = (ctx.gpr[4] + ctx.gpr[5]);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<2u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3E9A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[4] = (ctx.gpr[5] & 65535u);
    ctx.gpr[5] = (ctx.gpr[6] & 65535u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] << 3u);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[10] = (ctx.gpr[6] + ctx.gpr[4]);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<2u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] << 3u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[10] = (ctx.gpr[4] + ctx.gpr[5]);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<2u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[0] = ctx.fpr[0] + ctx.fpr[14];
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3EA84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[5] & 65535u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[9] = (ctx.gpr[19] << 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[19] + ctx.gpr[9]);
    ctx.gpr[20] = (ctx.gpr[19] + ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(8))))));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    ctx.gpr[21] = (ctx.gpr[21] & 15u);
    ctx.gpr[23] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    ctx.gpr[22] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[22]) ? 1u : 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B3EBE0;
      }
      goto L_08B3EB00;
    }
L_08B3EB00:
    ctx.gpr[30] = (ctx.gpr[18] | 0u);
    goto L_08B3EB04;
L_08B3EB04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30040)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[20]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[23]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] & 16383u);
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08B3EBD0;
      }
      goto L_08B3EB60;
    }
L_08B3EB60:
    ctx.gpr[6] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3EB94;
      }
      goto L_08B3EB84;
    }
L_08B3EB84:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3EBD0;
      }
      goto L_08B3EB94;
    }
L_08B3EB94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B3EBB4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B3EBB4u) goto L_08B3EBB4;
    return;
L_08B3EBB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08B3EBD0;
L_08B3EBD0:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B3EB04;
      }
      goto L_08B3EBE0;
    }
L_08B3EBE0:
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
L_08B3EC10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[8] | 0u);
    ctx.gpr[17] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] & 65535u);
    ctx.gpr[18] = (ctx.gpr[6] & 65535u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] << 3u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08B3EC54u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08B3E878;
L_08B3EC54:
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[18] << 3u);
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08B3EC7Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08B3E878;
L_08B3EC7C:
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
L_08B3EC9C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-29184));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3ECC0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3ECC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[18];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B3EF18;
      }
      goto L_08B3ED00;
    }
L_08B3ED00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3ED38;
      }
      goto L_08B3ED20;
    }
L_08B3ED20:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3ED44;
      }
      goto L_08B3ED38;
    }
L_08B3ED38:
    ctx.gpr[31] = (0x08B3ED40u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 409u, 0x08B65C80u>(ctx, &aot_mem) && ctx.pc == 0x08B3ED40u) goto L_08B3ED40;
    return;
L_08B3ED40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08B3ED44;
L_08B3ED44:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08B3EE9C;
    }
    goto L_08B3ED64;
L_08B3ED64:
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08B3ED84;
      }
      goto L_08B3ED70;
    }
L_08B3ED70:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3ED94;
      }
      goto L_08B3ED84;
    }
L_08B3ED84:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    goto L_08B3ED94;
L_08B3ED94:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3EDBC;
      }
      goto L_08B3ED9C;
    }
L_08B3ED9C:
    ctx.gpr[31] = (0x08B3EDA4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3EDA4u) goto L_08B3EDA4;
    return;
L_08B3EDA4:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3EDBC;
      }
      goto L_08B3EDB0;
    }
L_08B3EDB0:
    ctx.gpr[31] = (0x08B3EDB8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B3EDB8u) goto L_08B3EDB8;
    return;
L_08B3EDB8:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08B3EDBC;
L_08B3EDBC:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[21] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B3EDE8u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 10u, 0x08B4007Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3EDE8u) goto L_08B3EDE8;
    return;
L_08B3EDE8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(40))))));
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[22];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B3EE14;
      }
      goto L_08B3EDF8;
    }
L_08B3EDF8:
    ctx.gpr[20] = (ctx.gpr[23] - ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B3EE0Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B3EE0Cu) goto L_08B3EE0C;
    return;
L_08B3EE0C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08B3EE14;
      }
      goto L_08B3EE14;
    }
L_08B3EE14:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(26))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(29))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[23] = (ctx.gpr[20] | 0u);
    ctx.gpr[22] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3EE3Cu);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 10u, 0x08B4007Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3EE3Cu) goto L_08B3EE3C;
    return;
L_08B3EE3C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(44))))));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[22];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B3EE54;
      }
      goto L_08B3EE4C;
    }
L_08B3EE4C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08B3EE6C;
      }
      goto L_08B3EE54;
    }
L_08B3EE54:
    ctx.gpr[17] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B3EE68u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B3EE68u) goto L_08B3EE68;
    return;
L_08B3EE68:
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[17]);
    goto L_08B3EE6C;
L_08B3EE6C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(31), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3EE88;
      }
      goto L_08B3EE80;
    }
L_08B3EE80:
    ctx.gpr[31] = (0x08B3EE88u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3EE88u) goto L_08B3EE88;
    return;
L_08B3EE88:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3EF18;
      }
      goto L_08B3EE9C;
    }
L_08B3EE9C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(34))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(37))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[21] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08B3EEC4u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 10u, 0x08B4007Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3EEC4u) goto L_08B3EEC4;
    return;
L_08B3EEC4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[21];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B3EEE0;
      }
      goto L_08B3EED4;
    }
L_08B3EED4:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08B3EEF8;
      }
      goto L_08B3EEE0;
    }
L_08B3EEE0:
    ctx.gpr[6] = (ctx.gpr[18] - ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B3EEF0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B3EEF0u) goto L_08B3EEF0;
    return;
L_08B3EEF0:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[19]);
    goto L_08B3EEF8;
L_08B3EEF8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B3EF18;
L_08B3EF18:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3EF48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[18];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B3F148;
      }
      goto L_08B3EF80;
    }
L_08B3EF80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3EFB8;
      }
      goto L_08B3EFA0;
    }
L_08B3EFA0:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3EFC4;
      }
      goto L_08B3EFB8;
    }
L_08B3EFB8:
    ctx.gpr[31] = (0x08B3EFC0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 409u, 0x08B65C80u>(ctx, &aot_mem) && ctx.pc == 0x08B3EFC0u) goto L_08B3EFC0;
    return;
L_08B3EFC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08B3EFC4;
L_08B3EFC4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F0F4;
      }
      goto L_08B3EFE4;
    }
L_08B3EFE4:
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08B3F004;
      }
      goto L_08B3EFF0;
    }
L_08B3EFF0:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3F014;
      }
      goto L_08B3F004;
    }
L_08B3F004:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    goto L_08B3F014;
L_08B3F014:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3F03C;
      }
      goto L_08B3F01C;
    }
L_08B3F01C:
    ctx.gpr[31] = (0x08B3F024u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3F024u) goto L_08B3F024;
    return;
L_08B3F024:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F03C;
      }
      goto L_08B3F030;
    }
L_08B3F030:
    ctx.gpr[31] = (0x08B3F038u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B3F038u) goto L_08B3F038;
    return;
L_08B3F038:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08B3F03C;
L_08B3F03C:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[21] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B3F068u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 10u, 0x08B4007Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3F068u) goto L_08B3F068;
    return;
L_08B3F068:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[22];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B3F094;
      }
      goto L_08B3F078;
    }
L_08B3F078:
    ctx.gpr[20] = (ctx.gpr[23] - ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B3F08Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B3F08Cu) goto L_08B3F08C;
    return;
L_08B3F08C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08B3F094;
      }
      goto L_08B3F094;
    }
L_08B3F094:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08B3F0A8;
      }
      goto L_08B3F0A0;
    }
L_08B3F0A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08B3F0C4;
      }
      goto L_08B3F0A8;
    }
L_08B3F0A8:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08B3F0C0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B3F0C0u) goto L_08B3F0C0;
    return;
L_08B3F0C0:
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[17]);
    goto L_08B3F0C4;
L_08B3F0C4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F0E0;
      }
      goto L_08B3F0D8;
    }
L_08B3F0D8:
    ctx.gpr[31] = (0x08B3F0E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3F0E0u) goto L_08B3F0E0;
    return;
L_08B3F0E0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3F148;
      }
      goto L_08B3F0F4;
    }
L_08B3F0F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3F10C;
      }
      goto L_08B3F104;
    }
L_08B3F104:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08B3F128;
      }
      goto L_08B3F10C;
    }
L_08B3F10C:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08B3F120u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B3F120u) goto L_08B3F120;
    return;
L_08B3F120:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    goto L_08B3F128;
L_08B3F128:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B3F148;
L_08B3F148:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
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
L_08B3F178:
    ctx.gpr[2] = (2228u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-3720));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3F184:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3F194u);
    // nop
    goto L_08B3F178;
L_08B3F194:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3F1A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3F1C0u);
    ctx.gpr[18] = (0u | 0u);
    goto L_08B3F178;
L_08B3F1C0:
    if (ctx.gpr[2] == ctx.gpr[16]) {
    ctx.gpr[18] = (0u | 1u);
        goto L_08B3F208;
    }
    goto L_08B3F1C8;
L_08B3F1C8:
    ctx.gpr[31] = (0x08B3F1D0u);
    ctx.gpr[17] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 547u, 0x08AC5D30u>(ctx, &aot_mem) && ctx.pc == 0x08B3F1D0u) goto L_08B3F1D0;
    return;
L_08B3F1D0:
    if (ctx.gpr[2] == ctx.gpr[16]) {
    ctx.gpr[17] = (0u | 1u);
        goto L_08B3F1F8;
    }
    goto L_08B3F1D8;
L_08B3F1D8:
    ctx.gpr[31] = (0x08B3F1E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 147u, 0x089809C0u>(ctx, &aot_mem) && ctx.pc == 0x08B3F1E0u) goto L_08B3F1E0;
    return;
L_08B3F1E0:
    ctx.gpr[4] = (ctx.gpr[2] ^ ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08B3F1FC;
      }
      goto L_08B3F1F4;
    }
L_08B3F1F4:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B3F1F8;
L_08B3F1F8:
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    goto L_08B3F1FC;
L_08B3F1FC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F208;
      }
      goto L_08B3F204;
    }
L_08B3F204:
    ctx.gpr[18] = (0u | 1u);
    goto L_08B3F208;
L_08B3F208:
    ctx.gpr[2] = (ctx.gpr[18] & 255u);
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
L_08B3F224:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3F23Cu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 556u, 0x08AC5DB4u>(ctx, &aot_mem) && ctx.pc == 0x08B3F23Cu) goto L_08B3F23C;
    return;
L_08B3F23C:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-29144));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(5288));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(184));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3F25Cu);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08B3F25Cu) goto L_08B3F25C;
    return;
L_08B3F25C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(196));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08B3F26Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08B3F26Cu) goto L_08B3F26C;
    return;
L_08B3F26C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(216), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(220), 0u);
    ctx.gpr[31] = (0x08B3F284u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(248));
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 172u, 0x08B68AE8u>(ctx, &aot_mem) && ctx.pc == 0x08B3F284u) goto L_08B3F284;
    return;
L_08B3F284:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(260), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(264), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(268), 0u);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(272), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(273), static_cast<std::uint8_t>(0u));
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
L_08B3F2B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[18]);
    ctx.gpr[6] = (0u | 36u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[20] = (ctx.lo);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3F3F8;
      }
      goto L_08B3F30C;
    }
L_08B3F30C:
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(5));
    goto L_08B3F310;
L_08B3F310:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(24));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B3F3E4;
      }
      goto L_08B3F34C;
    }
L_08B3F34C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(0u));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24)));
    goto L_08B3F35C;
L_08B3F35C:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B3F384;
      }
      goto L_08B3F364;
    }
L_08B3F364:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B3F384;
      }
      goto L_08B3F370;
    }
L_08B3F370:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3F35C;
      }
      goto L_08B3F384;
    }
L_08B3F384:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B3F3CC;
      }
      goto L_08B3F38C;
    }
L_08B3F38C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(28)));
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    if (ctx.gpr[21] == ctx.gpr[22]) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(36));
        goto L_08B3F3E8;
    }
    goto L_08B3F39C;
L_08B3F39C:
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B3F3BC;
      }
      goto L_08B3F3AC;
    }
L_08B3F3AC:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B3F3B8u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B3F3B8u) goto L_08B3F3B8;
    return;
L_08B3F3B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(28)));
    goto L_08B3F3BC;
L_08B3F3BC:
    ctx.gpr[5] = (ctx.gpr[22] - ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3F3E4;
      }
      goto L_08B3F3CC;
    }
L_08B3F3CC:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08B3F3E4u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    goto L_08B3ECC8;
L_08B3F3E4:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(36));
    goto L_08B3F3E8;
L_08B3F3E8:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) > 0;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(36));
      if (branch_taken) {
          goto L_08B3F310;
      }
      goto L_08B3F3F4;
    }
L_08B3F3F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08B3F3F8;
L_08B3F3F8:
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[18];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3F43C;
      }
      goto L_08B3F408;
    }
L_08B3F408:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08B3F430;
      }
      goto L_08B3F410;
    }
L_08B3F410:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B3F430;
      }
      goto L_08B3F418;
    }
L_08B3F418:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08B3F430;
      }
      goto L_08B3F420;
    }
L_08B3F420:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(36));
        goto L_08B3F434;
    }
    goto L_08B3F428;
L_08B3F428:
    ctx.gpr[31] = (0x08B3F430u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3F430u) goto L_08B3F430;
    return;
L_08B3F430:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(36));
    goto L_08B3F434;
L_08B3F434:
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B3F408;
      }
      goto L_08B3F43C;
    }
L_08B3F43C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3F470:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B3F75C;
      }
      goto L_08B3F4A8;
    }
L_08B3F4A8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-29144));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(216)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(212)));
    ctx.gpr[19] = (0u | 36u);
    ctx.gpr[22] = (ctx.gpr[20] + static_cast<std::uint32_t>(212));
    ctx.gpr[21] = (ctx.gpr[20] + static_cast<std::uint32_t>(260));
    ctx.gpr[23] = (ctx.gpr[20] + static_cast<std::uint32_t>(196));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[30] = (ctx.gpr[20] + static_cast<std::uint32_t>(184));
      if (branch_taken) {
          goto L_08B3F4DC;
      }
      goto L_08B3F4D8;
    }
L_08B3F4D8:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(208), 0u);
    goto L_08B3F4DC;
L_08B3F4DC:
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[19]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[17] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08B3F584;
      }
      goto L_08B3F4F8;
    }
L_08B3F4F8:
    ctx.gpr[16] = (0u | 0u);
    goto L_08B3F4FC;
L_08B3F4FC:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B3F53Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 203u, 0x08B6D050u>(ctx, &aot_mem) && ctx.pc == 0x08B3F53Cu) goto L_08B3F53C;
    return;
L_08B3F53C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F54C;
      }
      goto L_08B3F548;
    }
L_08B3F548:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), 0u);
    goto L_08B3F54C;
L_08B3F54C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(216)));
        goto L_08B3F564;
    }
    goto L_08B3F558;
L_08B3F558:
    ctx.gpr[31] = (0x08B3F560u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3F560u) goto L_08B3F560;
    return;
L_08B3F560:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(216)));
    goto L_08B3F564;
L_08B3F564:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(212)));
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[19]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[17] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(36));
      if (branch_taken) {
          goto L_08B3F4FC;
      }
      goto L_08B3F584;
    }
L_08B3F584:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B3F590u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_08B3F2B4;
L_08B3F590:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(264)));
    ctx.gpr[5] = (0u | 24u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(260)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (ctx.lo);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3F5FC;
      }
      goto L_08B3F5B8;
    }
L_08B3F5B8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), ctx.gpr[9]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) > 0;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08B3F5B8;
      }
      goto L_08B3F5F8;
    }
L_08B3F5F8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(264)));
    goto L_08B3F5FC;
L_08B3F5FC:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3F614;
      }
      goto L_08B3F608;
    }
L_08B3F608:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    goto L_08B3F60C;
L_08B3F60C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08B3F60C;
      }
      goto L_08B3F614;
    }
L_08B3F614:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(264), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B3F65C;
      }
      goto L_08B3F61C;
    }
L_08B3F61C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(260)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(264)));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3F63C;
      }
      goto L_08B3F630;
    }
L_08B3F630:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    goto L_08B3F634;
L_08B3F634:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08B3F634;
      }
      goto L_08B3F63C;
    }
L_08B3F63C:
    if (ctx.gpr[21] == 0u) {
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(224));
        goto L_08B3F660;
    }
    goto L_08B3F644;
L_08B3F644:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(224));
        goto L_08B3F660;
    }
    goto L_08B3F64C;
L_08B3F64C:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(224));
        goto L_08B3F660;
    }
    goto L_08B3F654;
L_08B3F654:
    ctx.gpr[31] = (0x08B3F65Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3F65Cu) goto L_08B3F65C;
    return;
L_08B3F65C:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(224));
    goto L_08B3F660;
L_08B3F660:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(248));
      if (branch_taken) {
          goto L_08B3F688;
      }
      goto L_08B3F668;
    }
L_08B3F668:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B3F688;
      }
      goto L_08B3F670;
    }
L_08B3F670:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(248)));
      if (branch_taken) {
          goto L_08B3F688;
      }
      goto L_08B3F678;
    }
L_08B3F678:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F688;
      }
      goto L_08B3F680;
    }
L_08B3F680:
    ctx.gpr[31] = (0x08B3F688u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3F688u) goto L_08B3F688;
    return;
L_08B3F688:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F6F8;
      }
      goto L_08B3F690;
    }
L_08B3F690:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(212)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(216)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3F6D4;
      }
      goto L_08B3F6A0;
    }
L_08B3F6A0:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08B3F6C8;
      }
      goto L_08B3F6A8;
    }
L_08B3F6A8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B3F6C8;
      }
      goto L_08B3F6B0;
    }
L_08B3F6B0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08B3F6C8;
      }
      goto L_08B3F6B8;
    }
L_08B3F6B8:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(36));
        goto L_08B3F6CC;
    }
    goto L_08B3F6C0;
L_08B3F6C0:
    ctx.gpr[31] = (0x08B3F6C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3F6C8u) goto L_08B3F6C8;
    return;
L_08B3F6C8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(36));
    goto L_08B3F6CC;
L_08B3F6CC:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08B3F6A0;
      }
      goto L_08B3F6D4;
    }
L_08B3F6D4:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F6F8;
      }
      goto L_08B3F6DC;
    }
L_08B3F6DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(212)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F6F8;
      }
      goto L_08B3F6E8;
    }
L_08B3F6E8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F6F8;
      }
      goto L_08B3F6F0;
    }
L_08B3F6F0:
    ctx.gpr[31] = (0x08B3F6F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3F6F8u) goto L_08B3F6F8;
    return;
L_08B3F6F8:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F718;
      }
      goto L_08B3F700;
    }
L_08B3F700:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(196)));
      if (branch_taken) {
          goto L_08B3F718;
      }
      goto L_08B3F708;
    }
L_08B3F708:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F718;
      }
      goto L_08B3F710;
    }
L_08B3F710:
    ctx.gpr[31] = (0x08B3F718u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3F718u) goto L_08B3F718;
    return;
L_08B3F718:
    if (ctx.gpr[30] == 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
        goto L_08B3F73C;
    }
    goto L_08B3F720;
L_08B3F720:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(184)));
      if (branch_taken) {
          goto L_08B3F738;
      }
      goto L_08B3F728;
    }
L_08B3F728:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
        goto L_08B3F73C;
    }
    goto L_08B3F730;
L_08B3F730:
    ctx.gpr[31] = (0x08B3F738u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3F738u) goto L_08B3F738;
    return;
L_08B3F738:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    goto L_08B3F73C;
L_08B3F73C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B3F748u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 570u, 0x08AC5EC8u>(ctx, &aot_mem) && ctx.pc == 0x08B3F748u) goto L_08B3F748;
    return;
L_08B3F748:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F75C;
      }
      goto L_08B3F754;
    }
L_08B3F754:
    ctx.gpr[31] = (0x08B3F75Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B3F75Cu) goto L_08B3F75C;
    return;
L_08B3F75C:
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
L_08B3F78C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08B3F7ACu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B3F7ACu) goto L_08B3F7AC;
    return;
L_08B3F7AC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3F7B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(272)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(273)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F7E8;
      }
      goto L_08B3F7D8;
    }
L_08B3F7D8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(273), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(273)));
      if (branch_taken) {
          goto L_08B3F7F0;
      }
      goto L_08B3F7E8;
    }
L_08B3F7E8:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(273), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(273)));
    goto L_08B3F7F0;
L_08B3F7F0:
    ctx.gpr[31] = (0x08B3F7F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 655u, 0x08AC65C0u>(ctx, &aot_mem) && ctx.pc == 0x08B3F7F8u) goto L_08B3F7F8;
    return;
L_08B3F7F8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3F804:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(273)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08B3F828;
      }
      goto L_08B3F818;
    }
L_08B3F818:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(273), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(273)));
      if (branch_taken) {
          goto L_08B3F838;
      }
      goto L_08B3F828;
    }
L_08B3F828:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(272)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(273), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(273)));
    goto L_08B3F838;
L_08B3F838:
    ctx.gpr[31] = (0x08B3F840u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 655u, 0x08AC65C0u>(ctx, &aot_mem) && ctx.pc == 0x08B3F840u) goto L_08B3F840;
    return;
L_08B3F840:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3F84C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3F86Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B3F86Cu) goto L_08B3F86C;
    return;
L_08B3F86C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(150)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B3F894;
      }
      goto L_08B3F87C;
    }
L_08B3F87C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B3F98C;
      }
      goto L_08B3F884;
    }
L_08B3F884:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
      if (branch_taken) {
          goto L_08B3F8AC;
      }
      goto L_08B3F88C;
    }
L_08B3F88C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F8E4;
      }
      goto L_08B3F894;
    }
L_08B3F894:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B3F91C;
      }
      goto L_08B3F89C;
    }
L_08B3F89C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F958;
      }
      goto L_08B3F8A4;
    }
L_08B3F8A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F98C;
      }
      goto L_08B3F8AC;
    }
L_08B3F8AC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F8C0;
      }
      goto L_08B3F8B4;
    }
L_08B3F8B4:
    ctx.gpr[31] = (0x08B3F8BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B3F8BCu) goto L_08B3F8BC;
    return;
L_08B3F8BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B3F8C0;
L_08B3F8C0:
    ctx.gpr[31] = (0x08B3F8C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 717u, 0x089C7190u>(ctx, &aot_mem) && ctx.pc == 0x08B3F8C8u) goto L_08B3F8C8;
    return;
L_08B3F8C8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F8D8;
      }
      goto L_08B3F8D0;
    }
L_08B3F8D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3F8DC;
      }
      goto L_08B3F8D8;
    }
L_08B3F8D8:
    ctx.gpr[17] = (0u | 4u);
    goto L_08B3F8DC;
L_08B3F8DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F98C;
      }
      goto L_08B3F8E4;
    }
L_08B3F8E4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F8F8;
      }
      goto L_08B3F8EC;
    }
L_08B3F8EC:
    ctx.gpr[31] = (0x08B3F8F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B3F8F4u) goto L_08B3F8F4;
    return;
L_08B3F8F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B3F8F8;
L_08B3F8F8:
    ctx.gpr[31] = (0x08B3F900u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 717u, 0x089C7190u>(ctx, &aot_mem) && ctx.pc == 0x08B3F900u) goto L_08B3F900;
    return;
L_08B3F900:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F910;
      }
      goto L_08B3F908;
    }
L_08B3F908:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3F914;
      }
      goto L_08B3F910;
    }
L_08B3F910:
    ctx.gpr[17] = (0u | 5u);
    goto L_08B3F914;
L_08B3F914:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F98C;
      }
      goto L_08B3F91C;
    }
L_08B3F91C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F934;
      }
      goto L_08B3F928;
    }
L_08B3F928:
    ctx.gpr[31] = (0x08B3F930u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B3F930u) goto L_08B3F930;
    return;
L_08B3F930:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B3F934;
L_08B3F934:
    ctx.gpr[31] = (0x08B3F93Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 717u, 0x089C7190u>(ctx, &aot_mem) && ctx.pc == 0x08B3F93Cu) goto L_08B3F93C;
    return;
L_08B3F93C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F94C;
      }
      goto L_08B3F944;
    }
L_08B3F944:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 2u);
      if (branch_taken) {
          goto L_08B3F950;
      }
      goto L_08B3F94C;
    }
L_08B3F94C:
    ctx.gpr[17] = (0u | 6u);
    goto L_08B3F950;
L_08B3F950:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F98C;
      }
      goto L_08B3F958;
    }
L_08B3F958:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F970;
      }
      goto L_08B3F964;
    }
L_08B3F964:
    ctx.gpr[31] = (0x08B3F96Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B3F96Cu) goto L_08B3F96C;
    return;
L_08B3F96C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B3F970;
L_08B3F970:
    ctx.gpr[31] = (0x08B3F978u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 717u, 0x089C7190u>(ctx, &aot_mem) && ctx.pc == 0x08B3F978u) goto L_08B3F978;
    return;
L_08B3F978:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3F988;
      }
      goto L_08B3F980;
    }
L_08B3F980:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 3u);
      if (branch_taken) {
          goto L_08B3F98C;
      }
      goto L_08B3F988;
    }
L_08B3F988:
    ctx.gpr[17] = (0u | 7u);
    goto L_08B3F98C;
L_08B3F98C:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(273), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3F9A4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3F9AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3F9B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (0u | 36u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3F9DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 706u, 0x08AAF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3F9DCu) goto L_08B3F9DC;
    return;
L_08B3F9DC:
    ctx.gpr[31] = (0x08B3F9E4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(184)));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 650u, 0x08AAF038u>(ctx, &aot_mem) && ctx.pc == 0x08B3F9E4u) goto L_08B3F9E4;
    return;
L_08B3F9E4:
    ctx.gpr[31] = (0x08B3F9ECu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 698u, 0x08AAF2F0u>(ctx, &aot_mem) && ctx.pc == 0x08B3F9ECu) goto L_08B3F9EC;
    return;
L_08B3F9EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.gpr[31] = (0x08B3F9F8u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 437u, 0x08A65FE0u>(ctx, &aot_mem) && ctx.pc == 0x08B3F9F8u) goto L_08B3F9F8;
    return;
L_08B3F9F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[19] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B3FA64;
      }
      goto L_08B3FA1C;
    }
L_08B3FA1C:
    ctx.gpr[17] = (0u | 0u);
    goto L_08B3FA20;
L_08B3FA20:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B3FA34u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 437u, 0x08A65FE0u>(ctx, &aot_mem) && ctx.pc == 0x08B3FA34u) goto L_08B3FA34;
    return;
L_08B3FA34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[19] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(36));
      if (branch_taken) {
          goto L_08B3FA20;
      }
      goto L_08B3FA64;
    }
L_08B3FA64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(248)));
    ctx.gpr[31] = (0x08B3FA70u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 437u, 0x08A65FE0u>(ctx, &aot_mem) && ctx.pc == 0x08B3FA70u) goto L_08B3FA70;
    return;
L_08B3FA70:
    ctx.gpr[31] = (0x08B3FA78u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(244), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 708u, 0x08AAF37Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3FA78u) goto L_08B3FA78;
    return;
L_08B3FA78:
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
L_08B3FA94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (0u | 36u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[10]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[9] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[17] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B3FAF0;
      }
      goto L_08B3FAE4;
    }
L_08B3FAE4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B3FAFC;
      }
      goto L_08B3FAF0;
    }
L_08B3FAF0:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[7]);
    goto L_08B3FAFC;
L_08B3FAFC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3FB60;
      }
      goto L_08B3FB04;
    }
L_08B3FB04:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] << 5u);
    ctx.gpr[6] = (ctx.gpr[17] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[31] = (0x08B3FB24u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3FB24u) goto L_08B3FB24;
    return;
L_08B3FB24:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
      if (branch_taken) {
          goto L_08B3FB60;
      }
      goto L_08B3FB3C;
    }
L_08B3FB3C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B3FB50u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B3FB50u) goto L_08B3FB50;
    return;
L_08B3FB50:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    goto L_08B3FB60;
L_08B3FB60:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3FBE4;
      }
      goto L_08B3FB70;
    }
L_08B3FB70:
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(36));
        goto L_08B3FBDC;
    }
    goto L_08B3FB7C;
L_08B3FB7C:
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[10]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[8] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(24));
    ctx.gpr[31] = (0x08B3FBC8u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 203u, 0x08B6D050u>(ctx, &aot_mem) && ctx.pc == 0x08B3FBC8u) goto L_08B3FBC8;
    return;
L_08B3FBC8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(36));
    goto L_08B3FBDC;
L_08B3FBDC:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(36));
      if (branch_taken) {
          goto L_08B3FB70;
      }
      goto L_08B3FBE4;
    }
L_08B3FBE4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08B3FC58;
      }
      goto L_08B3FBF4;
    }
L_08B3FBF4:
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3FC4C;
      }
      goto L_08B3FC00;
    }
L_08B3FC00:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(24));
    ctx.gpr[31] = (0x08B3FC44u);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 203u, 0x08B6D050u>(ctx, &aot_mem) && ctx.pc == 0x08B3FC44u) goto L_08B3FC44;
    return;
L_08B3FC44:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    goto L_08B3FC4C;
L_08B3FC4C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(36));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B3FCE4;
      }
      goto L_08B3FC58;
    }
L_08B3FC58:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3FCE0;
      }
      goto L_08B3FC60;
    }
L_08B3FC60:
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    goto L_08B3FC64;
L_08B3FC64:
    ctx.gpr[9] = (ctx.gpr[19] | 0u);
    if (ctx.gpr[9] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
        goto L_08B3FCD8;
    }
    goto L_08B3FC70;
L_08B3FC70:
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(4), ctx.gpr[10]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[9] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
    ctx.gpr[31] = (0x08B3FCC0u);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 203u, 0x08B6D050u>(ctx, &aot_mem) && ctx.pc == 0x08B3FCC0u) goto L_08B3FCC0;
    return;
L_08B3FCC0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    goto L_08B3FCD8;
L_08B3FCD8:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(36));
      if (branch_taken) {
          goto L_08B3FC64;
      }
      goto L_08B3FCE0;
    }
L_08B3FCE0:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08B3FCE4;
L_08B3FCE4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3FD64;
      }
      goto L_08B3FCEC;
    }
L_08B3FCEC:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3FD64;
      }
      goto L_08B3FCFC;
    }
L_08B3FCFC:
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B3FD54;
      }
      goto L_08B3FD08;
    }
L_08B3FD08:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(24));
    ctx.gpr[31] = (0x08B3FD4Cu);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 203u, 0x08B6D050u>(ctx, &aot_mem) && ctx.pc == 0x08B3FD4Cu) goto L_08B3FD4C;
    return;
L_08B3FD4C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08B3FD54;
L_08B3FD54:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(36));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(36));
      if (branch_taken) {
          goto L_08B3FCFC;
      }
      goto L_08B3FD60;
    }
L_08B3FD60:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08B3FD64;
L_08B3FD64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[20];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3FDAC;
      }
      goto L_08B3FD74;
    }
L_08B3FD74:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08B3FD9C;
      }
      goto L_08B3FD7C;
    }
L_08B3FD7C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B3FD9C;
      }
      goto L_08B3FD84;
    }
L_08B3FD84:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08B3FD9C;
      }
      goto L_08B3FD8C;
    }
L_08B3FD8C:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(36));
        goto L_08B3FDA0;
    }
    goto L_08B3FD94;
L_08B3FD94:
    ctx.gpr[31] = (0x08B3FD9Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3FD9Cu) goto L_08B3FD9C;
    return;
L_08B3FD9C:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(36));
    goto L_08B3FDA0;
L_08B3FDA0:
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08B3FD74;
      }
      goto L_08B3FDA8;
    }
L_08B3FDA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08B3FDAC;
L_08B3FDAC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3FDBC;
      }
      goto L_08B3FDB4;
    }
L_08B3FDB4:
    ctx.gpr[31] = (0x08B3FDBCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3FDBCu) goto L_08B3FDBC;
    return;
L_08B3FDBC:
    ctx.gpr[4] = (ctx.gpr[17] << 5u);
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3FDFC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (0u | 24u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[10]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[9] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[17] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B3FE50;
      }
      goto L_08B3FE44;
    }
L_08B3FE44:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B3FE5C;
      }
      goto L_08B3FE50;
    }
L_08B3FE50:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[7]);
    goto L_08B3FE5C;
L_08B3FE5C:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3FEC0;
      }
      goto L_08B3FE64;
    }
L_08B3FE64:
    ctx.gpr[7] = (ctx.gpr[17] << 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08B3FE84u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3FE84u) goto L_08B3FE84;
    return;
L_08B3FE84:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08B3FEC0;
      }
      goto L_08B3FE9C;
    }
L_08B3FE9C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B3FEB0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B3FEB0u) goto L_08B3FEB0;
    return;
L_08B3FEB0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08B3FEC0;
L_08B3FEC0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3FF14;
      }
      goto L_08B3FED0;
    }
L_08B3FED0:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(24));
        goto L_08B3FF0C;
    }
    goto L_08B3FED8;
L_08B3FED8:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(20), ctx.gpr[10]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(24));
    goto L_08B3FF0C;
L_08B3FF0C:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08B3FED0;
      }
      goto L_08B3FF14;
    }
L_08B3FF14:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08B3FF68;
      }
      goto L_08B3FF24;
    }
L_08B3FF24:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3FF5C;
      }
      goto L_08B3FF2C;
    }
L_08B3FF2C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    goto L_08B3FF5C;
L_08B3FF5C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(24));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B3FFB8;
      }
      goto L_08B3FF68;
    }
L_08B3FF68:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B3FFB4;
      }
      goto L_08B3FF70;
    }
L_08B3FF70:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
        goto L_08B3FFAC;
    }
    goto L_08B3FF78;
L_08B3FF78:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(20), ctx.gpr[10]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    goto L_08B3FFAC;
L_08B3FFAC:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08B3FF70;
      }
      goto L_08B3FFB4;
    }
L_08B3FFB4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08B3FFB8;
L_08B3FFB8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 4u, 0x08B40018u>(ctx, &aot_mem); return;
      }
      goto L_08B3FFC0;
    }
L_08B3FFC0:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 4u, 0x08B40018u>(ctx, &aot_mem); return;
      }
      goto L_08B3FFD0;
    }
L_08B3FFD0:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 2u, 0x08B4000Cu>(ctx, &aot_mem); return;
    }
    goto L_08B3FFD8;
L_08B3FFD8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    ctx.pc = 0x08B40000u; return;
}

void recomp_unit_0206(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0206_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_206(Runtime &runtime) {
    runtime.register_generated_unit(206u, 0x08B3C000u, 16384u, &recomp_unit_0206, &recomp_unit_0206_entry);
    runtime.register_function(0x08B3C000u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C01Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C02Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C038u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C044u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C05Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C064u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C0A0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C0B4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C104u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C120u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C134u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C13Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C194u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C1A8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C1C4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C1F4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C200u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C214u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C22Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C240u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C254u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C288u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C2BCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C2D4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C2DCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C2E4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C2ECu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C300u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C308u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C310u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C318u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C32Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C330u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C344u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C354u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C35Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C36Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C37Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C394u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C3A8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C3DCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C3F0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C410u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C44Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C45Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C488u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C498u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C4B0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C4C4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C4CCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C4D8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C4ECu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C4F0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C4F8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C508u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C51Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C530u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C550u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C560u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C568u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C56Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C574u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C580u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C588u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C58Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C59Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C5B0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C5BCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C5D8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C5E0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C5E4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C5F8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C604u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C618u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C62Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C634u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C64Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C660u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C674u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C688u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C6A8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C6BCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C6D0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C6D8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C6DCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C6E4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C6F4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C6FCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C730u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C74Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C764u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C76Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C778u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C780u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C788u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C79Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C7F0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C7FCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C81Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C824u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C82Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C840u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C848u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C850u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C864u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C86Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C874u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C880u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C88Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C894u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C89Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C8ACu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C8B4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C8C4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C8D0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C8DCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C8ECu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C8F8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C904u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C90Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C914u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C91Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C924u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C934u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C940u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C948u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C958u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C9C8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C9E4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3C9ECu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CA08u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CA10u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CA18u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CA48u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CA6Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CA84u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CA94u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CAA8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CAB0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CAB8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CAC0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CAE0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CB00u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CB10u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CB20u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CB30u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CB50u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CB64u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CC10u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CC1Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CC24u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CC34u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CC44u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CC4Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CC58u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CC64u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CC6Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CC74u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CC80u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CC90u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CCA8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CCB8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CCC8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CCD0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CCDCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CCE8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CCF0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CCF8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CD00u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CD14u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CD24u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CD2Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CD38u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CD44u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CD4Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CD54u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CD58u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CD68u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CD78u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CD80u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CD8Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CD98u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CDA0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CDA8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CDACu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CDBCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CDCCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CDD4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CDE0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CDECu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CDF4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CDFCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE00u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE10u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE20u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE28u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE34u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE40u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE48u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE50u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE54u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE64u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE74u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE7Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE88u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE94u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CE9Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CEA4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CEA8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CEB8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CEC8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CED0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CEDCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CEE8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CEF0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CEF8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CF00u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CF10u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CF20u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CF28u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CF34u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CF40u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CF48u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CF50u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CF58u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CF60u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CF6Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CF7Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CF88u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CF90u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CFA8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CFACu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CFB4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CFC0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CFD0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CFD8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CFE0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CFE8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CFF8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3CFFCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D004u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D01Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D024u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D02Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D038u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D040u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D054u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D078u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D080u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D08Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D09Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D0A8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D0B4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D0C0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D0CCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D0D4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D0E4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D0ECu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D108u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D124u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D12Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D15Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D184u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D19Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D1A8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D1B0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D1C8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D1CCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D1D4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D1E0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D1F4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D204u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D210u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D21Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D238u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D27Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D288u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D294u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D29Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D2B4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D324u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D344u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D3DCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D3ECu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D40Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D420u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D430u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D440u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D44Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D454u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D464u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D46Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D47Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D484u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D494u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D4A4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D4B0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D4B8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D4C4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D4D4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D4DCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D4E8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D4F8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D500u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D50Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D51Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D524u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D530u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D540u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D548u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D554u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D564u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D56Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D578u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D638u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D784u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D79Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D7A4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D7ACu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D7B8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D7CCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D7D4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D7DCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D7E4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D7F4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D808u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D810u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D824u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D83Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D850u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D858u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D880u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D888u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D8B4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D8BCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D8C4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D8CCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D8D8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D8E0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D8F4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D904u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D91Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D924u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D92Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D974u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D9A4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D9ACu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D9D0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D9DCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D9E4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D9ECu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D9F4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3D9F8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DA08u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DA10u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DA24u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DA2Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DA38u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DA44u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DA58u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DA6Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DA78u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DA80u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DA9Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DAB8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DAE4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DB00u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DB20u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DB30u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DB44u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DB50u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DB5Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DB68u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DB70u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DB74u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DB7Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DB88u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DB90u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DB94u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DB9Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DBB8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DBC8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DBD0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DBD8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DBE4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DC20u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DC3Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DC48u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DC50u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DC5Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DC6Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DC74u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DC7Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DC8Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DC94u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DC9Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DCA8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DCB4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DCBCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DCC4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DCD0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DCDCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DCE4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DCF0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DCFCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DD08u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DD10u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DD18u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DD20u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DD28u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DD3Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DD44u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DD54u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DD60u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DD74u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DD7Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DD8Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DD98u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DDA8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DDB8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DDC0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DDCCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DDD4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DDF0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DE04u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DE08u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DE1Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DE20u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DE2Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DE44u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DE4Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DE54u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DE5Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DE60u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DE68u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DE70u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DE78u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DE80u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DEA8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DEE0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DEECu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DEFCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF04u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF0Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF14u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF28u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF30u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF38u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF40u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF48u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF50u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF58u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF64u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF6Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF7Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF90u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DF98u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DFA4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DFB4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DFBCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DFC4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DFD4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DFDCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DFE4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DFF0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3DFFCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E004u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E00Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E014u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E01Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E020u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E028u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E048u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E05Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E078u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E084u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E090u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E09Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E0A4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E0A8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E0B8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E0C8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E0F0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E0FCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E110u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E12Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E134u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E13Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E150u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E15Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E16Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E174u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E180u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E190u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E198u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E1A0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E1B0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E1B8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E1C0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E1CCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E1D8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E1E0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E1E8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E21Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E228u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E230u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E240u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E24Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E268u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E274u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E2A0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E2B8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E2D8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E2E0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E2ECu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E2F4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E2FCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E304u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E314u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E320u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E328u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E330u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E354u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E37Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E38Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E3BCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E3DCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E3E8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E3F4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E3FCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E408u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E410u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E424u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E438u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E440u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E44Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E458u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E464u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E46Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E47Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E484u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E4A8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E4BCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E4C8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E4ECu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E4F4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E4F8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E51Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E530u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E55Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E568u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E580u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E588u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E5ACu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E5B8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E5C0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E5C4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E5CCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E5D4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E604u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E60Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E620u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E634u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E640u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E64Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E65Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E668u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E710u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E748u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E750u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E754u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E764u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E76Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E770u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E780u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E788u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E798u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E7A0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E840u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E848u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E86Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E878u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E8BCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3E9A0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EA84u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EB00u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EB04u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EB60u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EB84u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EB94u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EBB4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EBD0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EBE0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EC10u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EC54u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EC7Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EC9Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3ECC0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3ECC8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3ED00u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3ED20u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3ED38u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3ED40u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3ED44u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3ED64u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3ED70u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3ED84u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3ED94u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3ED9Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EDA4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EDB0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EDB8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EDBCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EDE8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EDF8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EE0Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EE14u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EE3Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EE4Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EE54u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EE68u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EE6Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EE80u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EE88u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EE9Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EEC4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EED4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EEE0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EEF0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EEF8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EF18u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EF48u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EF80u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EFA0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EFB8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EFC0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EFC4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EFE4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3EFF0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F004u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F014u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F01Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F024u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F030u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F038u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F03Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F068u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F078u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F08Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F094u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F0A0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F0A8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F0C0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F0C4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F0D8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F0E0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F0F4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F104u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F10Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F120u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F128u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F148u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F178u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F184u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F194u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F1A0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F1C0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F1C8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F1D0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F1D8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F1E0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F1F4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F1F8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F1FCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F204u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F208u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F224u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F23Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F25Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F26Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F284u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F2B4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F30Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F310u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F34Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F35Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F364u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F370u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F384u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F38Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F39Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F3ACu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F3B8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F3BCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F3CCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F3E4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F3E8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F3F4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F3F8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F408u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F410u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F418u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F420u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F428u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F430u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F434u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F43Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F470u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F4A8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F4D8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F4DCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F4F8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F4FCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F53Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F548u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F54Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F558u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F560u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F564u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F584u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F590u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F5B8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F5F8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F5FCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F608u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F60Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F614u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F61Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F630u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F634u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F63Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F644u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F64Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F654u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F65Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F660u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F668u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F670u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F678u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F680u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F688u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F690u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F6A0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F6A8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F6B0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F6B8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F6C0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F6C8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F6CCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F6D4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F6DCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F6E8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F6F0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F6F8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F700u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F708u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F710u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F718u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F720u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F728u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F730u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F738u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F73Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F748u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F754u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F75Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F78Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F7ACu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F7B8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F7D8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F7E8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F7F0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F7F8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F804u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F818u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F828u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F838u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F840u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F84Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F86Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F87Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F884u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F88Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F894u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F89Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F8A4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F8ACu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F8B4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F8BCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F8C0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F8C8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F8D0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F8D8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F8DCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F8E4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F8ECu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F8F4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F8F8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F900u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F908u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F910u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F914u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F91Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F928u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F930u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F934u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F93Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F944u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F94Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F950u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F958u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F964u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F96Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F970u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F978u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F980u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F988u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F98Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F9A4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F9ACu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F9B4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F9DCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F9E4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F9ECu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3F9F8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FA1Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FA20u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FA34u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FA64u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FA70u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FA78u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FA94u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FAE4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FAF0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FAFCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FB04u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FB24u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FB3Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FB50u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FB60u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FB70u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FB7Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FBC8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FBDCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FBE4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FBF4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FC00u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FC44u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FC4Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FC58u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FC60u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FC64u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FC70u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FCC0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FCD8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FCE0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FCE4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FCECu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FCFCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FD08u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FD4Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FD54u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FD60u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FD64u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FD74u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FD7Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FD84u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FD8Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FD94u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FD9Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FDA0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FDA8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FDACu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FDB4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FDBCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FDFCu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FE44u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FE50u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FE5Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FE64u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FE84u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FE9Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FEB0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FEC0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FED0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FED8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FF0Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FF14u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FF24u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FF2Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FF5Cu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FF68u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FF70u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FF78u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FFACu, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FFB4u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FFB8u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FFC0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FFD0u, &recomp_unit_0206, "recomp_unit_0206");
    runtime.register_function(0x08B3FFD8u, &recomp_unit_0206, "recomp_unit_0206");
}
} // namespace psprecomp
