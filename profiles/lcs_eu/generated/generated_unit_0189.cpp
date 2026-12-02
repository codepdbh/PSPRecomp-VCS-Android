#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0189[4092] = {
    1, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 5, 0, 0, 0, 6, 0, 0,
    0, 0, 7, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 10, 0, 0, 11, 0, 0, 0, 0, 0, 0,
    12, 0, 0, 0, 13, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 15, 16, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0,
    19, 0, 0, 20, 0, 0, 0, 0, 0, 0, 21, 0, 22, 0, 0, 0, 23, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 25, 0, 26, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 0, 28, 0, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 0,
    0, 0, 0, 0, 31, 0, 0, 0, 32, 0, 0, 33, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 35, 0, 0, 0, 36, 0, 0, 0, 0, 0,
    0, 37, 0, 38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 0, 40, 0, 0, 0, 41,
    0, 0, 0, 0, 0, 0, 42, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 45, 46, 0, 0, 0, 47, 0, 0, 48, 49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 51, 0, 0, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 0, 54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 55,
    0, 0, 56, 0, 0, 0, 0, 0, 0, 57, 0, 58, 0, 59, 0, 0, 0, 0, 0, 0, 60, 0, 0, 0, 61, 0, 0, 0, 0, 0, 62, 0,
    63, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65, 0, 0, 0, 0, 0, 0, 66, 0, 67, 0, 0, 68, 0, 0, 0, 69, 0,
    70, 0, 71, 0, 0, 72, 0, 0, 0, 0, 0, 0, 0, 73, 0, 74, 0, 0, 0, 0, 0, 75, 0, 76, 0, 0, 0, 0, 0, 0, 0, 77,
    0, 78, 0, 79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 0, 81, 0, 0, 82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 83, 0, 84, 0,
    0, 85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 87, 88, 0, 0, 0, 89, 0, 0, 0, 0, 0,
    0, 0, 90, 0, 0, 0, 0, 0, 0, 91, 0, 92, 0, 0, 93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 94, 0,
    95, 96, 0, 0, 0, 97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 0, 99, 100, 0, 0, 0,
    101, 0, 0, 0, 0, 0, 0, 0, 102, 103, 0, 104, 0, 105, 0, 106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 107, 0, 108, 109, 0,
    0, 0, 110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 111, 0, 112, 113, 0, 0, 0, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 115,
    0, 116, 0, 0, 117, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 118, 0, 0, 119, 0, 0, 0, 0, 0, 120, 0, 0, 0, 0,
    0, 0, 0, 121, 0, 122, 0, 123, 0, 0, 0, 0, 0, 0, 124, 125, 0, 0, 0, 0, 0, 0, 126, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 127, 0, 128, 0, 129, 0, 0, 130, 0, 131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    132, 0, 133, 134, 0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 136, 0, 0, 0, 0, 137, 0, 0, 138, 0, 0, 139, 0, 0, 140, 0, 141,
    142, 0, 0, 0, 0, 143, 0, 144, 0, 0, 0, 0, 0, 145, 146, 0, 0, 0, 0, 147, 148, 0, 0, 0, 0, 149, 0, 0, 0, 150, 0, 0,
    0, 0, 0, 0, 151, 0, 0, 0, 0, 0, 0, 152, 0, 0, 0, 0, 0, 0, 153, 0, 0, 154, 0, 0, 0, 0, 0, 155, 0, 156, 0, 0,
    157, 0, 0, 158, 0, 0, 0, 159, 0, 160, 0, 0, 161, 0, 0, 162, 0, 163, 0, 0, 0, 0, 164, 0, 165, 0, 166, 0, 0, 0, 167, 168,
    0, 0, 0, 0, 0, 0, 0, 169, 0, 0, 0, 170, 0, 0, 0, 171, 0, 172, 0, 0, 173, 0, 0, 174, 0, 0, 175, 0, 0, 176, 177, 0,
    0, 178, 0, 0, 179, 0, 0, 0, 0, 0, 0, 0, 0, 180, 0, 181, 0, 182, 0, 183, 0, 184, 0, 0, 185, 0, 0, 186, 0, 187, 0, 0,
    188, 0, 0, 189, 0, 190, 0, 191, 0, 0, 0, 192, 0, 0, 0, 193, 0, 0, 0, 0, 0, 0, 0, 194, 0, 0, 0, 195, 0, 0, 0, 196,
    0, 0, 197, 0, 0, 0, 0, 198, 0, 199, 0, 0, 200, 0, 0, 201, 0, 202, 0, 0, 0, 0, 203, 204, 0, 0, 0, 0, 0, 0, 0, 205,
    0, 0, 206, 0, 0, 207, 0, 0, 208, 0, 0, 209, 0, 0, 210, 0, 0, 211, 0, 212, 0, 213, 0, 0, 0, 214, 0, 0, 0, 0, 0, 0,
    215, 0, 216, 0, 217, 0, 0, 0, 218, 219, 0, 0, 0, 220, 0, 0, 221, 0, 0, 0, 0, 0, 0, 222, 0, 0, 223, 0, 224, 0, 0, 225,
    0, 0, 0, 0, 0, 226, 0, 227, 0, 228, 0, 0, 229, 0, 0, 0, 230, 0, 0, 0, 0, 231, 0, 0, 232, 0, 0, 0, 0, 0, 0, 233,
    0, 234, 0, 0, 0, 0, 0, 0, 0, 0, 0, 235, 0, 0, 236, 0, 0, 0, 0, 237, 0, 238, 0, 239, 0, 0, 240, 0, 0, 0, 0, 0,
    241, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 242, 0, 0, 0, 0, 0, 0, 243, 244, 245, 0, 0, 246, 0, 247, 0, 248, 0, 0, 0, 0,
    0, 0, 0, 0, 249, 0, 250, 0, 0, 251, 0, 0, 252, 0, 0, 0, 0, 0, 0, 0, 0, 253, 0, 0, 254, 0, 0, 0, 0, 0, 0, 255,
    256, 0, 257, 0, 0, 0, 0, 0, 258, 0, 0, 259, 0, 0, 0, 0, 0, 0, 0, 0, 0, 260, 0, 261, 0, 0, 262, 0, 0, 263, 0, 264,
    0, 265, 0, 0, 266, 0, 0, 0, 267, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 268, 0, 269, 0, 0, 0, 0, 0, 0, 270, 0, 0,
    0, 0, 0, 271, 0, 0, 272, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 273, 0, 0, 0, 0, 0, 0, 0, 274, 0, 275,
    0, 276, 0, 0, 277, 0, 0, 0, 0, 0, 0, 278, 0, 0, 279, 280, 0, 0, 0, 0, 0, 281, 0, 282, 0, 0, 283, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 284, 0, 0, 0, 0, 0, 0, 285, 0, 286, 0, 287, 0, 0, 288, 0, 0, 0, 0, 289, 0, 0, 290, 291, 0,
    0, 0, 0, 0, 292, 0, 293, 0, 0, 294, 0, 0, 0, 0, 295, 0, 296, 0, 297, 0, 298, 0, 0, 0, 299, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 300, 0, 301, 0, 0, 302, 0, 303, 304, 0, 0, 305, 0, 0, 306, 0, 307, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 308, 0, 0, 0, 0, 0, 0, 309, 0, 0, 0, 0, 0, 310, 0, 0, 0, 0, 0, 0, 311, 0, 0, 0, 312, 0, 0, 0, 0, 0, 313,
    0, 0, 0, 314, 0, 0, 0, 315, 0, 0, 0, 0, 316, 317, 0, 0, 0, 0, 0, 0, 0, 318, 0, 0, 0, 319, 0, 0, 0, 320, 0, 0,
    0, 0, 0, 0, 0, 0, 321, 0, 0, 0, 0, 0, 322, 0, 0, 0, 0, 323, 0, 0, 324, 0, 0, 0, 0, 0, 0, 325, 0, 0, 326, 0,
    327, 328, 0, 0, 329, 0, 0, 330, 0, 0, 0, 0, 331, 0, 0, 0, 0, 0, 0, 332, 0, 0, 333, 0, 334, 335, 0, 0, 336, 0, 0, 337,
    0, 0, 0, 0, 338, 0, 0, 0, 0, 339, 0, 0, 0, 0, 0, 340, 0, 341, 0, 342, 0, 0, 0, 0, 343, 0, 344, 0, 345, 0, 0, 0,
    0, 0, 346, 0, 347, 0, 348, 0, 0, 349, 0, 0, 350, 0, 0, 0, 0, 0, 0, 351, 0, 352, 0, 353, 0, 354, 0, 355, 0, 0, 0, 356,
    0, 0, 0, 357, 0, 358, 0, 359, 0, 0, 0, 360, 0, 361, 0, 0, 0, 0, 0, 0, 362, 0, 0, 0, 0, 0, 0, 363, 0, 364, 0, 0,
    0, 365, 0, 0, 366, 0, 367, 368, 0, 369, 0, 370, 0, 0, 0, 0, 371, 0, 0, 0, 0, 0, 372, 0, 373, 0, 0, 0, 0, 374, 0, 375,
    0, 0, 0, 376, 0, 0, 377, 0, 378, 0, 0, 0, 379, 0, 380, 0, 0, 381, 0, 0, 0, 0, 0, 382, 0, 383, 0, 384, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 385, 0, 0, 0, 0, 0, 0, 0, 0, 386, 0, 0, 0, 0, 0, 0, 0, 0, 387, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 388, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 389, 0, 0, 0, 0, 0, 0, 0, 0, 390, 0, 0, 0, 391, 0, 392, 0, 0, 0, 393,
    0, 0, 394, 0, 395, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 396, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 397, 0, 0, 0, 398, 0,
    0, 0, 0, 0, 0, 0, 399, 0, 400, 0, 0, 0, 0, 0, 0, 401, 0, 0, 0, 0, 0, 0, 0, 0, 402, 0, 0, 0, 403, 0, 0, 0,
    404, 0, 405, 0, 0, 406, 0, 0, 0, 407, 0, 408, 0, 409, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 410, 0, 0, 0, 0,
    411, 0, 0, 0, 0, 0, 0, 412, 0, 413, 0, 0, 0, 0, 414, 0, 0, 0, 0, 415, 0, 0, 0, 0, 416, 0, 0, 0, 0, 417, 0, 0,
    0, 0, 418, 0, 419, 0, 0, 0, 0, 0, 0, 0, 420, 0, 0, 0, 421, 0, 0, 0, 422, 0, 423, 424, 0, 425, 0, 0, 0, 0, 0, 0,
    0, 0, 426, 0, 0, 0, 0, 0, 0, 0, 0, 427, 0, 0, 0, 428, 0, 0, 0, 0, 0, 0, 0, 0, 0, 429, 0, 0, 0, 430, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 431, 0, 0, 0, 0, 0, 0, 0, 0, 432, 0, 0, 0, 0, 0, 0, 0, 0, 0, 433, 0, 434, 0, 435, 0,
    436, 0, 437, 0, 438, 0, 439, 0, 440, 0, 441, 0, 442, 0, 0, 0, 0, 0, 443, 0, 0, 444, 0, 0, 0, 0, 0, 0, 0, 0, 445, 0,
    0, 446, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 447, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 448, 0,
    449, 0, 0, 0, 0, 0, 0, 0, 0, 450, 0, 0, 0, 0, 0, 0, 0, 0, 451, 0, 452, 0, 0, 0, 453, 0, 454, 0, 0, 0, 0, 0,
    0, 0, 0, 455, 0, 0, 0, 456, 0, 457, 0, 458, 0, 459, 0, 460, 0, 461, 0, 0, 462, 0, 0, 463, 0, 0, 0, 0, 464, 465, 0, 466,
    0, 467, 0, 0, 0, 0, 0, 0, 468, 0, 0, 0, 0, 469, 0, 470, 0, 471, 0, 0, 0, 0, 0, 0, 0, 0, 472, 0, 473, 0, 0, 474,
    0, 475, 0, 476, 477, 0, 478, 0, 0, 0, 0, 0, 479, 0, 480, 0, 0, 0, 0, 0, 0, 0, 481, 0, 0, 482, 0, 0, 483, 0, 0, 484,
    0, 485, 0, 0, 486, 0, 487, 0, 0, 0, 0, 0, 0, 488, 0, 0, 0, 0, 0, 0, 489, 0, 490, 0, 0, 0, 491, 0, 0, 492, 0, 493,
    494, 0, 495, 0, 496, 0, 0, 0, 0, 497, 0, 0, 0, 498, 0, 0, 0, 0, 0, 0, 499, 0, 500, 0, 0, 0, 0, 501, 0, 0, 0, 0,
    0, 0, 0, 0, 502, 0, 0, 0, 503, 0, 0, 0, 0, 504, 0, 505, 0, 0, 506, 0, 0, 0, 507, 0, 0, 0, 0, 0, 508, 0, 0, 509,
    0, 0, 510, 0, 511, 0, 0, 512, 0, 0, 0, 0, 0, 0, 513, 0, 0, 0, 0, 0, 514, 0, 515, 0, 0, 0, 0, 0, 516, 0, 0, 517,
    518, 0, 519, 0, 520, 0, 0, 0, 0, 521, 0, 0, 0, 0, 0, 0, 522, 0, 0, 0, 0, 523, 0, 0, 0, 524, 525, 0, 526, 0, 527, 0,
    0, 0, 0, 528, 0, 0, 0, 0, 0, 0, 529, 0, 0, 530, 0, 531, 532, 0, 0, 533, 0, 0, 534, 0, 0, 0, 0, 535, 0, 0, 0, 0,
    0, 0, 536, 0, 0, 537, 0, 538, 539, 0, 0, 540, 0, 0, 541, 0, 0, 0, 0, 542, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 543, 0, 0, 0, 0, 0, 0, 0, 0, 0, 544, 0, 0, 0, 0, 0, 0, 0, 0, 0, 545, 0, 0, 0, 546, 0, 0, 0, 0, 0,
    547, 0, 0, 548, 0, 0, 549, 0, 550, 0, 0, 551, 0, 0, 0, 0, 0, 0, 552, 0, 0, 553, 0, 554, 555, 0, 0, 556, 0, 0, 557, 0,
    0, 0, 0, 558, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 559, 0, 0, 0, 560, 0, 0, 561, 0, 562,
    0, 0, 0, 0, 0, 563, 0, 0, 0, 0, 0, 564, 0, 0, 0, 0, 565, 0, 0, 0, 566, 0, 0, 0, 567, 0, 0, 568, 0, 0, 0, 0,
    569, 0, 570, 0, 0, 0, 571, 0, 0, 572, 0, 0, 0, 573, 0, 0, 574, 0, 575, 0, 0, 576, 0, 0, 0, 0, 577, 0, 578, 579, 0, 580,
    0, 0, 0, 581, 0, 0, 582, 0, 0, 0, 0, 583, 0, 584, 585, 0, 0, 0, 586, 587, 0, 588, 0, 589, 0, 590, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 591, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 592, 0,
    0, 0, 593, 0, 0, 594, 0, 595, 0, 0, 0, 0, 596, 0, 0, 597, 0, 598, 599, 0, 0, 0, 600, 0, 0, 601, 0, 0, 0, 602, 0, 0,
    603, 0, 604, 0, 0, 0, 605, 0, 0, 606, 0, 0, 0, 607, 0, 608, 0, 0, 609, 0, 610, 0, 0, 611, 0, 0, 0, 612, 0, 0, 613, 0,
    614, 615, 0, 616, 0, 0, 617, 0, 0, 618, 0, 0, 0, 619, 0, 0, 620, 0, 621, 622, 0, 0, 0, 0, 623, 0, 0, 0, 624, 0, 625, 0,
    626, 0, 0, 627, 0, 628, 629, 0, 630, 631, 0, 632, 0, 633, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    634, 0, 0, 0, 635, 0, 0, 0, 0, 0, 636, 0, 0, 637, 0, 0, 638, 0, 639, 0, 0, 640, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 641, 0, 0, 0, 0, 0, 0, 642, 0, 0, 0, 643, 0, 644, 0, 645, 0, 646, 0, 647, 0, 0, 0, 0, 648, 649, 0, 650, 0, 651, 0,
    652, 0, 653, 0, 654, 0, 655, 0, 0, 0, 656, 0, 0, 0, 657, 0, 658, 0, 659, 0, 0, 660, 0, 661, 662, 0, 663, 0, 664, 0, 0, 665,
    0, 666, 0, 667, 0, 668, 0, 0, 0, 0, 0, 669, 0, 0, 670, 671, 0, 672, 0, 673, 0, 0, 0, 0, 0, 0, 0, 0, 0, 674, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 675, 0, 0, 0, 0, 0, 0, 0, 676, 0, 0, 0, 677, 0, 0, 678,
    0, 0, 679, 0, 680, 681, 0, 0, 0, 0, 0, 0, 0, 682, 0, 0, 0, 683, 0, 0, 0, 684, 0, 0, 685, 0, 686, 0, 687, 0, 688, 0,
    0, 689, 0, 0, 690, 0, 691, 692, 0, 0, 0, 0, 0, 0, 693, 0, 0, 0, 0, 0, 0, 0, 0, 694, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 695, 0, 0, 0, 696, 0, 0, 0, 0, 0, 697, 0, 0, 0, 0, 0, 698, 0, 0, 0, 0, 0, 0, 0, 699, 0, 0, 0,
    0, 700, 0, 0, 0, 0, 0, 0, 701, 0, 0, 0, 0, 702, 0, 0, 0, 703, 0, 704, 0, 705, 0, 0, 706, 0, 707, 0, 0, 0, 0, 0,
    708, 0, 0, 0, 0, 0, 0, 709, 0, 0, 710, 0, 711, 712, 0, 0, 713, 0, 0, 714, 0, 0, 0, 0, 715, 0, 0, 0, 0, 716, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 717, 0, 718, 0, 0, 719, 0, 0, 0, 0, 0, 0, 720, 0, 0, 0, 0, 0, 0, 0, 721, 0, 0, 0, 0,
    0, 0, 722, 0, 0, 0, 723, 0, 0, 0, 724, 0, 725, 0, 0, 726, 0, 727, 0, 728, 0, 0, 0, 729, 0, 0, 730, 0, 0, 731, 0, 0,
    732, 0, 733, 0, 0, 734, 0, 735, 0, 0, 0, 736, 0, 0, 737, 0, 0, 0, 738, 0, 0, 739, 0, 0, 740, 0, 741, 0, 0, 742, 0, 743,
    0, 744, 0, 745, 0, 746, 0, 747, 0, 0, 0, 0, 0, 0, 748, 0, 0, 749, 0, 0, 0, 750, 0, 0, 751, 0, 752, 753, 0, 754, 0, 755,
    0, 0, 0, 0, 756, 0, 0, 0, 0, 757, 0, 0, 0, 758, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 759, 0, 0, 0, 0, 0, 760,
    0, 0, 0, 0, 0, 0, 761, 0, 0, 0, 0, 762, 0, 0, 0, 763, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 764,
    0, 0, 0, 0, 0, 0, 765, 0, 0, 0, 0, 0, 766, 0, 0, 0, 0, 0, 0, 0, 767, 0, 0, 768, 0, 0, 0, 0, 0, 769, 0, 0,
    770, 0, 0, 0, 0, 0, 771, 0, 0, 0, 0, 0, 0, 0, 0, 772, 0, 0, 0, 773, 0, 0, 0, 0, 0, 774, 0, 0, 775, 0, 0, 776,
    0, 777, 0, 0, 778, 0, 0, 0, 0, 0, 0, 779, 0, 0, 0, 0, 0, 780, 0, 0, 0, 0, 781, 0, 0, 782, 0, 783, 0, 0, 0, 0,
    0, 784, 0, 0, 785, 786, 0, 787, 0, 788, 0, 0, 0, 0, 789, 0, 790, 0, 0, 0, 791, 0, 0, 792, 0, 793, 0, 0, 0, 794, 0, 795,
    0, 0, 0, 0, 0, 0, 796, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 797,
    0, 798, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 799, 0, 0, 0, 0, 800, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 801,
    802, 0, 803, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 804, 0, 0, 0,
    0, 0, 0, 0, 0, 805, 0, 806, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 807, 0, 0, 0, 0, 0, 0, 808, 0, 809, 0, 0, 0, 0,
    0, 0, 0, 0, 810, 0, 0, 0, 0, 0, 0, 0, 0, 0, 811, 0, 0, 0, 0, 0, 0, 812, 0, 0, 0, 0, 0, 813, 0, 0, 0, 0,
    0, 0, 0, 814, 0, 0, 815, 0, 0, 0, 0, 0, 816, 0, 0, 817, 0, 0, 0, 0, 818, 0, 0, 0, 0, 0, 0, 0, 0, 819, 0, 0,
    0, 0, 0, 0, 820, 0, 821, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 822, 0, 823, 0, 824, 0, 825, 0, 0, 0,
    0, 0, 0, 826, 0, 0, 0, 827, 0, 0, 0, 828, 0, 829, 0, 0, 830, 0, 0, 831, 0, 832, 0, 0, 833, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 834, 0, 0, 0, 0, 0, 0, 0, 835, 0, 0, 0, 0, 0, 0, 836, 837, 0, 838, 0, 0, 0, 0, 0, 0, 0, 839, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 840, 841, 0, 842, 0, 0, 0, 0, 0, 0, 0, 843, 0, 0, 0, 0, 844, 845, 0, 846, 0, 0, 0, 0, 0,
    0, 847, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 848, 0, 0, 0, 0, 0, 0, 0, 849, 0, 0, 0,
    850, 0, 0, 851, 0, 0, 852, 0, 853, 854, 0, 0, 0, 0, 0, 0, 0, 855, 0, 0, 0, 856, 0, 0, 0, 857, 0, 0, 858, 0, 859, 0,
    860, 0, 861, 0, 0, 862, 0, 0, 863, 0, 864, 865, 0, 0, 0, 0, 0, 0, 866, 0, 0, 0, 0, 0, 0, 0, 0, 867, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 868, 0, 869, 0, 0, 0, 870, 0, 0, 0, 871, 0, 0, 872, 0, 0, 873, 0, 0, 0, 0, 0, 0, 0, 0, 874, 0,
    0, 875, 0, 0, 876, 0, 877, 0, 0, 0, 0, 0, 0, 878, 879, 0, 880, 0, 881, 0, 0, 882, 0, 0, 0, 0, 0, 0, 0, 0, 883, 0,
    0, 884, 0, 0, 885, 0, 886, 0, 0, 0, 0, 0, 0, 887, 888, 0, 889, 0, 0, 0, 0, 0, 0, 890, 0, 0, 891, 0, 0, 0, 892, 0,
    0, 0, 893, 0, 894, 0, 0, 0, 895, 0, 0, 0, 0, 896, 897, 0, 898, 899, 0, 900, 0, 0, 901, 0, 0, 0, 902, 0, 903, 0, 0, 904,
    0, 0, 0, 905, 0, 0, 0, 906, 0, 907, 0, 0, 0, 0, 908, 0, 0, 0, 0, 909, 0, 910, 0, 0, 0, 911, 0, 912, 0, 0, 0, 0,
    913, 0, 914, 0, 0, 0, 915, 0, 916, 917, 0, 0, 918, 0, 0, 0, 919, 0, 920, 0, 0, 0, 0, 921, 0, 922, 0, 0, 0, 923, 0, 924,
    925, 0, 0, 926, 0, 0, 0, 0, 927, 0, 0, 0, 0, 928, 0, 929, 0, 0, 0, 0, 930, 0, 0, 931, 0, 0, 0, 932,
};
void recomp_unit_0189_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AF8000u;
        entry_id = (entry_delta < 16368u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0189[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AF8000;
    case 2u: goto L_08AF8008;
    case 3u: goto L_08AF8038;
    case 4u: goto L_08AF8054;
    case 5u: goto L_08AF8064;
    case 6u: goto L_08AF8074;
    case 7u: goto L_08AF8088;
    case 8u: goto L_08AF80A4;
    case 9u: goto L_08AF80C8;
    case 10u: goto L_08AF80D8;
    case 11u: goto L_08AF80E4;
    case 12u: goto L_08AF8100;
    case 13u: goto L_08AF8110;
    case 14u: goto L_08AF8120;
    case 15u: goto L_08AF813C;
    case 16u: goto L_08AF8140;
    case 17u: goto L_08AF814C;
    case 18u: goto L_08AF816C;
    case 19u: goto L_08AF8180;
    case 20u: goto L_08AF818C;
    case 21u: goto L_08AF81A8;
    case 22u: goto L_08AF81B0;
    case 23u: goto L_08AF81C0;
    case 24u: goto L_08AF81DC;
    case 25u: goto L_08AF8204;
    case 26u: goto L_08AF820C;
    case 27u: goto L_08AF8228;
    case 28u: goto L_08AF823C;
    case 29u: goto L_08AF8250;
    case 30u: goto L_08AF826C;
    case 31u: goto L_08AF8290;
    case 32u: goto L_08AF82A0;
    case 33u: goto L_08AF82AC;
    case 34u: goto L_08AF82C8;
    case 35u: goto L_08AF82D8;
    case 36u: goto L_08AF82E8;
    case 37u: goto L_08AF8304;
    case 38u: goto L_08AF830C;
    case 39u: goto L_08AF8358;
    case 40u: goto L_08AF836C;
    case 41u: goto L_08AF837C;
    case 42u: goto L_08AF8398;
    case 43u: goto L_08AF83A8;
    case 44u: goto L_08AF83C8;
    case 45u: goto L_08AF8418;
    case 46u: goto L_08AF841C;
    case 47u: goto L_08AF842C;
    case 48u: goto L_08AF8438;
    case 49u: goto L_08AF843C;
    case 50u: goto L_08AF84BC;
    case 51u: goto L_08AF8508;
    case 52u: goto L_08AF851C;
    case 53u: goto L_08AF85A8;
    case 54u: goto L_08AF85B8;
    case 55u: goto L_08AF85FC;
    case 56u: goto L_08AF8608;
    case 57u: goto L_08AF8624;
    case 58u: goto L_08AF862C;
    case 59u: goto L_08AF8634;
    case 60u: goto L_08AF8650;
    case 61u: goto L_08AF8660;
    case 62u: goto L_08AF8678;
    case 63u: goto L_08AF8680;
    case 64u: goto L_08AF868C;
    case 65u: goto L_08AF86B8;
    case 66u: goto L_08AF86D4;
    case 67u: goto L_08AF86DC;
    case 68u: goto L_08AF86E8;
    case 69u: goto L_08AF86F8;
    case 70u: goto L_08AF8700;
    case 71u: goto L_08AF8708;
    case 72u: goto L_08AF8714;
    case 73u: goto L_08AF8734;
    case 74u: goto L_08AF873C;
    case 75u: goto L_08AF8754;
    case 76u: goto L_08AF875C;
    case 77u: goto L_08AF877C;
    case 78u: goto L_08AF8784;
    case 79u: goto L_08AF878C;
    case 80u: goto L_08AF87B4;
    case 81u: goto L_08AF87BC;
    case 82u: goto L_08AF87C8;
    case 83u: goto L_08AF87F0;
    case 84u: goto L_08AF87F8;
    case 85u: goto L_08AF8804;
    case 86u: goto L_08AF884C;
    case 87u: goto L_08AF8854;
    case 88u: goto L_08AF8858;
    case 89u: goto L_08AF8868;
    case 90u: goto L_08AF8888;
    case 91u: goto L_08AF88A4;
    case 92u: goto L_08AF88AC;
    case 93u: goto L_08AF88B8;
    case 94u: goto L_08AF88F8;
    case 95u: goto L_08AF8900;
    case 96u: goto L_08AF8904;
    case 97u: goto L_08AF8914;
    case 98u: goto L_08AF8964;
    case 99u: goto L_08AF896C;
    case 100u: goto L_08AF8970;
    case 101u: goto L_08AF8980;
    case 102u: goto L_08AF89A0;
    case 103u: goto L_08AF89A4;
    case 104u: goto L_08AF89AC;
    case 105u: goto L_08AF89B4;
    case 106u: goto L_08AF89BC;
    case 107u: goto L_08AF89EC;
    case 108u: goto L_08AF89F4;
    case 109u: goto L_08AF89F8;
    case 110u: goto L_08AF8A08;
    case 111u: goto L_08AF8A38;
    case 112u: goto L_08AF8A40;
    case 113u: goto L_08AF8A44;
    case 114u: goto L_08AF8A54;
    case 115u: goto L_08AF8A7C;
    case 116u: goto L_08AF8A84;
    case 117u: goto L_08AF8A90;
    case 118u: goto L_08AF8AC8;
    case 119u: goto L_08AF8AD4;
    case 120u: goto L_08AF8AEC;
    case 121u: goto L_08AF8B0C;
    case 122u: goto L_08AF8B14;
    case 123u: goto L_08AF8B1C;
    case 124u: goto L_08AF8B38;
    case 125u: goto L_08AF8B3C;
    case 126u: goto L_08AF8B58;
    case 127u: goto L_08AF8BAC;
    case 128u: goto L_08AF8BB4;
    case 129u: goto L_08AF8BBC;
    case 130u: goto L_08AF8BC8;
    case 131u: goto L_08AF8BD0;
    case 132u: goto L_08AF8C00;
    case 133u: goto L_08AF8C08;
    case 134u: goto L_08AF8C0C;
    case 135u: goto L_08AF8C20;
    case 136u: goto L_08AF8C3C;
    case 137u: goto L_08AF8C50;
    case 138u: goto L_08AF8C5C;
    case 139u: goto L_08AF8C68;
    case 140u: goto L_08AF8C74;
    case 141u: goto L_08AF8C7C;
    case 142u: goto L_08AF8C80;
    case 143u: goto L_08AF8C94;
    case 144u: goto L_08AF8C9C;
    case 145u: goto L_08AF8CB4;
    case 146u: goto L_08AF8CB8;
    case 147u: goto L_08AF8CCC;
    case 148u: goto L_08AF8CD0;
    case 149u: goto L_08AF8CE4;
    case 150u: goto L_08AF8CF4;
    case 151u: goto L_08AF8D10;
    case 152u: goto L_08AF8D2C;
    case 153u: goto L_08AF8D48;
    case 154u: goto L_08AF8D54;
    case 155u: goto L_08AF8D6C;
    case 156u: goto L_08AF8D74;
    case 157u: goto L_08AF8D80;
    case 158u: goto L_08AF8D8C;
    case 159u: goto L_08AF8D9C;
    case 160u: goto L_08AF8DA4;
    case 161u: goto L_08AF8DB0;
    case 162u: goto L_08AF8DBC;
    case 163u: goto L_08AF8DC4;
    case 164u: goto L_08AF8DD8;
    case 165u: goto L_08AF8DE0;
    case 166u: goto L_08AF8DE8;
    case 167u: goto L_08AF8DF8;
    case 168u: goto L_08AF8DFC;
    case 169u: goto L_08AF8E1C;
    case 170u: goto L_08AF8E2C;
    case 171u: goto L_08AF8E3C;
    case 172u: goto L_08AF8E44;
    case 173u: goto L_08AF8E50;
    case 174u: goto L_08AF8E5C;
    case 175u: goto L_08AF8E68;
    case 176u: goto L_08AF8E74;
    case 177u: goto L_08AF8E78;
    case 178u: goto L_08AF8E84;
    case 179u: goto L_08AF8E90;
    case 180u: goto L_08AF8EB4;
    case 181u: goto L_08AF8EBC;
    case 182u: goto L_08AF8EC4;
    case 183u: goto L_08AF8ECC;
    case 184u: goto L_08AF8ED4;
    case 185u: goto L_08AF8EE0;
    case 186u: goto L_08AF8EEC;
    case 187u: goto L_08AF8EF4;
    case 188u: goto L_08AF8F00;
    case 189u: goto L_08AF8F0C;
    case 190u: goto L_08AF8F14;
    case 191u: goto L_08AF8F1C;
    case 192u: goto L_08AF8F2C;
    case 193u: goto L_08AF8F3C;
    case 194u: goto L_08AF8F5C;
    case 195u: goto L_08AF8F6C;
    case 196u: goto L_08AF8F7C;
    case 197u: goto L_08AF8F88;
    case 198u: goto L_08AF8F9C;
    case 199u: goto L_08AF8FA4;
    case 200u: goto L_08AF8FB0;
    case 201u: goto L_08AF8FBC;
    case 202u: goto L_08AF8FC4;
    case 203u: goto L_08AF8FD8;
    case 204u: goto L_08AF8FDC;
    case 205u: goto L_08AF8FFC;
    case 206u: goto L_08AF9008;
    case 207u: goto L_08AF9014;
    case 208u: goto L_08AF9020;
    case 209u: goto L_08AF902C;
    case 210u: goto L_08AF9038;
    case 211u: goto L_08AF9044;
    case 212u: goto L_08AF904C;
    case 213u: goto L_08AF9054;
    case 214u: goto L_08AF9064;
    case 215u: goto L_08AF9080;
    case 216u: goto L_08AF9088;
    case 217u: goto L_08AF9090;
    case 218u: goto L_08AF90A0;
    case 219u: goto L_08AF90A4;
    case 220u: goto L_08AF90B4;
    case 221u: goto L_08AF90C0;
    case 222u: goto L_08AF90DC;
    case 223u: goto L_08AF90E8;
    case 224u: goto L_08AF90F0;
    case 225u: goto L_08AF90FC;
    case 226u: goto L_08AF9114;
    case 227u: goto L_08AF911C;
    case 228u: goto L_08AF9124;
    case 229u: goto L_08AF9130;
    case 230u: goto L_08AF9140;
    case 231u: goto L_08AF9154;
    case 232u: goto L_08AF9160;
    case 233u: goto L_08AF917C;
    case 234u: goto L_08AF9184;
    case 235u: goto L_08AF91AC;
    case 236u: goto L_08AF91B8;
    case 237u: goto L_08AF91CC;
    case 238u: goto L_08AF91D4;
    case 239u: goto L_08AF91DC;
    case 240u: goto L_08AF91E8;
    case 241u: goto L_08AF9200;
    case 242u: goto L_08AF922C;
    case 243u: goto L_08AF9248;
    case 244u: goto L_08AF924C;
    case 245u: goto L_08AF9250;
    case 246u: goto L_08AF925C;
    case 247u: goto L_08AF9264;
    case 248u: goto L_08AF926C;
    case 249u: goto L_08AF9290;
    case 250u: goto L_08AF9298;
    case 251u: goto L_08AF92A4;
    case 252u: goto L_08AF92B0;
    case 253u: goto L_08AF92D4;
    case 254u: goto L_08AF92E0;
    case 255u: goto L_08AF92FC;
    case 256u: goto L_08AF9300;
    case 257u: goto L_08AF9308;
    case 258u: goto L_08AF9320;
    case 259u: goto L_08AF932C;
    case 260u: goto L_08AF9354;
    case 261u: goto L_08AF935C;
    case 262u: goto L_08AF9368;
    case 263u: goto L_08AF9374;
    case 264u: goto L_08AF937C;
    case 265u: goto L_08AF9384;
    case 266u: goto L_08AF9390;
    case 267u: goto L_08AF93A0;
    case 268u: goto L_08AF93D0;
    case 269u: goto L_08AF93D8;
    case 270u: goto L_08AF93F4;
    case 271u: goto L_08AF940C;
    case 272u: goto L_08AF9418;
    case 273u: goto L_08AF9454;
    case 274u: goto L_08AF9474;
    case 275u: goto L_08AF947C;
    case 276u: goto L_08AF9484;
    case 277u: goto L_08AF9490;
    case 278u: goto L_08AF94AC;
    case 279u: goto L_08AF94B8;
    case 280u: goto L_08AF94BC;
    case 281u: goto L_08AF94D4;
    case 282u: goto L_08AF94DC;
    case 283u: goto L_08AF94E8;
    case 284u: goto L_08AF951C;
    case 285u: goto L_08AF9538;
    case 286u: goto L_08AF9540;
    case 287u: goto L_08AF9548;
    case 288u: goto L_08AF9554;
    case 289u: goto L_08AF9568;
    case 290u: goto L_08AF9574;
    case 291u: goto L_08AF9578;
    case 292u: goto L_08AF9590;
    case 293u: goto L_08AF9598;
    case 294u: goto L_08AF95A4;
    case 295u: goto L_08AF95B8;
    case 296u: goto L_08AF95C0;
    case 297u: goto L_08AF95C8;
    case 298u: goto L_08AF95D0;
    case 299u: goto L_08AF95E0;
    case 300u: goto L_08AF9608;
    case 301u: goto L_08AF9610;
    case 302u: goto L_08AF961C;
    case 303u: goto L_08AF9624;
    case 304u: goto L_08AF9628;
    case 305u: goto L_08AF9634;
    case 306u: goto L_08AF9640;
    case 307u: goto L_08AF9648;
    case 308u: goto L_08AF9684;
    case 309u: goto L_08AF96A0;
    case 310u: goto L_08AF96B8;
    case 311u: goto L_08AF96D4;
    case 312u: goto L_08AF96E4;
    case 313u: goto L_08AF96FC;
    case 314u: goto L_08AF970C;
    case 315u: goto L_08AF971C;
    case 316u: goto L_08AF9730;
    case 317u: goto L_08AF9734;
    case 318u: goto L_08AF9754;
    case 319u: goto L_08AF9764;
    case 320u: goto L_08AF9774;
    case 321u: goto L_08AF9798;
    case 322u: goto L_08AF97B0;
    case 323u: goto L_08AF97C4;
    case 324u: goto L_08AF97D0;
    case 325u: goto L_08AF97EC;
    case 326u: goto L_08AF97F8;
    case 327u: goto L_08AF9800;
    case 328u: goto L_08AF9804;
    case 329u: goto L_08AF9810;
    case 330u: goto L_08AF981C;
    case 331u: goto L_08AF9830;
    case 332u: goto L_08AF984C;
    case 333u: goto L_08AF9858;
    case 334u: goto L_08AF9860;
    case 335u: goto L_08AF9864;
    case 336u: goto L_08AF9870;
    case 337u: goto L_08AF987C;
    case 338u: goto L_08AF9890;
    case 339u: goto L_08AF98A4;
    case 340u: goto L_08AF98BC;
    case 341u: goto L_08AF98C4;
    case 342u: goto L_08AF98CC;
    case 343u: goto L_08AF98E0;
    case 344u: goto L_08AF98E8;
    case 345u: goto L_08AF98F0;
    case 346u: goto L_08AF9908;
    case 347u: goto L_08AF9910;
    case 348u: goto L_08AF9918;
    case 349u: goto L_08AF9924;
    case 350u: goto L_08AF9930;
    case 351u: goto L_08AF994C;
    case 352u: goto L_08AF9954;
    case 353u: goto L_08AF995C;
    case 354u: goto L_08AF9964;
    case 355u: goto L_08AF996C;
    case 356u: goto L_08AF997C;
    case 357u: goto L_08AF998C;
    case 358u: goto L_08AF9994;
    case 359u: goto L_08AF999C;
    case 360u: goto L_08AF99AC;
    case 361u: goto L_08AF99B4;
    case 362u: goto L_08AF99D0;
    case 363u: goto L_08AF99EC;
    case 364u: goto L_08AF99F4;
    case 365u: goto L_08AF9A04;
    case 366u: goto L_08AF9A10;
    case 367u: goto L_08AF9A18;
    case 368u: goto L_08AF9A1C;
    case 369u: goto L_08AF9A24;
    case 370u: goto L_08AF9A2C;
    case 371u: goto L_08AF9A40;
    case 372u: goto L_08AF9A58;
    case 373u: goto L_08AF9A60;
    case 374u: goto L_08AF9A74;
    case 375u: goto L_08AF9A7C;
    case 376u: goto L_08AF9A8C;
    case 377u: goto L_08AF9A98;
    case 378u: goto L_08AF9AA0;
    case 379u: goto L_08AF9AB0;
    case 380u: goto L_08AF9AB8;
    case 381u: goto L_08AF9AC4;
    case 382u: goto L_08AF9ADC;
    case 383u: goto L_08AF9AE4;
    case 384u: goto L_08AF9AEC;
    case 385u: goto L_08AF9B14;
    case 386u: goto L_08AF9B38;
    case 387u: goto L_08AF9B5C;
    case 388u: goto L_08AF9B84;
    case 389u: goto L_08AF9BB0;
    case 390u: goto L_08AF9BD4;
    case 391u: goto L_08AF9BE4;
    case 392u: goto L_08AF9BEC;
    case 393u: goto L_08AF9BFC;
    case 394u: goto L_08AF9C08;
    case 395u: goto L_08AF9C10;
    case 396u: goto L_08AF9C3C;
    case 397u: goto L_08AF9C68;
    case 398u: goto L_08AF9C78;
    case 399u: goto L_08AF9C98;
    case 400u: goto L_08AF9CA0;
    case 401u: goto L_08AF9CBC;
    case 402u: goto L_08AF9CE0;
    case 403u: goto L_08AF9CF0;
    case 404u: goto L_08AF9D00;
    case 405u: goto L_08AF9D08;
    case 406u: goto L_08AF9D14;
    case 407u: goto L_08AF9D24;
    case 408u: goto L_08AF9D2C;
    case 409u: goto L_08AF9D34;
    case 410u: goto L_08AF9D6C;
    case 411u: goto L_08AF9D80;
    case 412u: goto L_08AF9D9C;
    case 413u: goto L_08AF9DA4;
    case 414u: goto L_08AF9DB8;
    case 415u: goto L_08AF9DCC;
    case 416u: goto L_08AF9DE0;
    case 417u: goto L_08AF9DF4;
    case 418u: goto L_08AF9E08;
    case 419u: goto L_08AF9E10;
    case 420u: goto L_08AF9E30;
    case 421u: goto L_08AF9E40;
    case 422u: goto L_08AF9E50;
    case 423u: goto L_08AF9E58;
    case 424u: goto L_08AF9E5C;
    case 425u: goto L_08AF9E64;
    case 426u: goto L_08AF9E88;
    case 427u: goto L_08AF9EAC;
    case 428u: goto L_08AF9EBC;
    case 429u: goto L_08AF9EE4;
    case 430u: goto L_08AF9EF4;
    case 431u: goto L_08AF9F1C;
    case 432u: goto L_08AF9F40;
    case 433u: goto L_08AF9F68;
    case 434u: goto L_08AF9F70;
    case 435u: goto L_08AF9F78;
    case 436u: goto L_08AF9F80;
    case 437u: goto L_08AF9F88;
    case 438u: goto L_08AF9F90;
    case 439u: goto L_08AF9F98;
    case 440u: goto L_08AF9FA0;
    case 441u: goto L_08AF9FA8;
    case 442u: goto L_08AF9FB0;
    case 443u: goto L_08AF9FC8;
    case 444u: goto L_08AF9FD4;
    case 445u: goto L_08AF9FF8;
    case 446u: goto L_08AFA004;
    case 447u: goto L_08AFA078;
    case 448u: goto L_08AFA0F8;
    case 449u: goto L_08AFA100;
    case 450u: goto L_08AFA124;
    case 451u: goto L_08AFA148;
    case 452u: goto L_08AFA150;
    case 453u: goto L_08AFA160;
    case 454u: goto L_08AFA168;
    case 455u: goto L_08AFA18C;
    case 456u: goto L_08AFA19C;
    case 457u: goto L_08AFA1A4;
    case 458u: goto L_08AFA1AC;
    case 459u: goto L_08AFA1B4;
    case 460u: goto L_08AFA1BC;
    case 461u: goto L_08AFA1C4;
    case 462u: goto L_08AFA1D0;
    case 463u: goto L_08AFA1DC;
    case 464u: goto L_08AFA1F0;
    case 465u: goto L_08AFA1F4;
    case 466u: goto L_08AFA1FC;
    case 467u: goto L_08AFA204;
    case 468u: goto L_08AFA220;
    case 469u: goto L_08AFA234;
    case 470u: goto L_08AFA23C;
    case 471u: goto L_08AFA244;
    case 472u: goto L_08AFA268;
    case 473u: goto L_08AFA270;
    case 474u: goto L_08AFA27C;
    case 475u: goto L_08AFA284;
    case 476u: goto L_08AFA28C;
    case 477u: goto L_08AFA290;
    case 478u: goto L_08AFA298;
    case 479u: goto L_08AFA2B0;
    case 480u: goto L_08AFA2B8;
    case 481u: goto L_08AFA2D8;
    case 482u: goto L_08AFA2E4;
    case 483u: goto L_08AFA2F0;
    case 484u: goto L_08AFA2FC;
    case 485u: goto L_08AFA304;
    case 486u: goto L_08AFA310;
    case 487u: goto L_08AFA318;
    case 488u: goto L_08AFA334;
    case 489u: goto L_08AFA350;
    case 490u: goto L_08AFA358;
    case 491u: goto L_08AFA368;
    case 492u: goto L_08AFA374;
    case 493u: goto L_08AFA37C;
    case 494u: goto L_08AFA380;
    case 495u: goto L_08AFA388;
    case 496u: goto L_08AFA390;
    case 497u: goto L_08AFA3A4;
    case 498u: goto L_08AFA3B4;
    case 499u: goto L_08AFA3D0;
    case 500u: goto L_08AFA3D8;
    case 501u: goto L_08AFA3EC;
    case 502u: goto L_08AFA410;
    case 503u: goto L_08AFA420;
    case 504u: goto L_08AFA434;
    case 505u: goto L_08AFA43C;
    case 506u: goto L_08AFA448;
    case 507u: goto L_08AFA458;
    case 508u: goto L_08AFA470;
    case 509u: goto L_08AFA47C;
    case 510u: goto L_08AFA488;
    case 511u: goto L_08AFA490;
    case 512u: goto L_08AFA49C;
    case 513u: goto L_08AFA4B8;
    case 514u: goto L_08AFA4D0;
    case 515u: goto L_08AFA4D8;
    case 516u: goto L_08AFA4F0;
    case 517u: goto L_08AFA4FC;
    case 518u: goto L_08AFA500;
    case 519u: goto L_08AFA508;
    case 520u: goto L_08AFA510;
    case 521u: goto L_08AFA524;
    case 522u: goto L_08AFA540;
    case 523u: goto L_08AFA554;
    case 524u: goto L_08AFA564;
    case 525u: goto L_08AFA568;
    case 526u: goto L_08AFA570;
    case 527u: goto L_08AFA578;
    case 528u: goto L_08AFA58C;
    case 529u: goto L_08AFA5A8;
    case 530u: goto L_08AFA5B4;
    case 531u: goto L_08AFA5BC;
    case 532u: goto L_08AFA5C0;
    case 533u: goto L_08AFA5CC;
    case 534u: goto L_08AFA5D8;
    case 535u: goto L_08AFA5EC;
    case 536u: goto L_08AFA608;
    case 537u: goto L_08AFA614;
    case 538u: goto L_08AFA61C;
    case 539u: goto L_08AFA620;
    case 540u: goto L_08AFA62C;
    case 541u: goto L_08AFA638;
    case 542u: goto L_08AFA64C;
    case 543u: goto L_08AFA688;
    case 544u: goto L_08AFA6B0;
    case 545u: goto L_08AFA6D8;
    case 546u: goto L_08AFA6E8;
    case 547u: goto L_08AFA700;
    case 548u: goto L_08AFA70C;
    case 549u: goto L_08AFA718;
    case 550u: goto L_08AFA720;
    case 551u: goto L_08AFA72C;
    case 552u: goto L_08AFA748;
    case 553u: goto L_08AFA754;
    case 554u: goto L_08AFA75C;
    case 555u: goto L_08AFA760;
    case 556u: goto L_08AFA76C;
    case 557u: goto L_08AFA778;
    case 558u: goto L_08AFA78C;
    case 559u: goto L_08AFA7D8;
    case 560u: goto L_08AFA7E8;
    case 561u: goto L_08AFA7F4;
    case 562u: goto L_08AFA7FC;
    case 563u: goto L_08AFA814;
    case 564u: goto L_08AFA82C;
    case 565u: goto L_08AFA840;
    case 566u: goto L_08AFA850;
    case 567u: goto L_08AFA860;
    case 568u: goto L_08AFA86C;
    case 569u: goto L_08AFA880;
    case 570u: goto L_08AFA888;
    case 571u: goto L_08AFA898;
    case 572u: goto L_08AFA8A4;
    case 573u: goto L_08AFA8B4;
    case 574u: goto L_08AFA8C0;
    case 575u: goto L_08AFA8C8;
    case 576u: goto L_08AFA8D4;
    case 577u: goto L_08AFA8E8;
    case 578u: goto L_08AFA8F0;
    case 579u: goto L_08AFA8F4;
    case 580u: goto L_08AFA8FC;
    case 581u: goto L_08AFA90C;
    case 582u: goto L_08AFA918;
    case 583u: goto L_08AFA92C;
    case 584u: goto L_08AFA934;
    case 585u: goto L_08AFA938;
    case 586u: goto L_08AFA948;
    case 587u: goto L_08AFA94C;
    case 588u: goto L_08AFA954;
    case 589u: goto L_08AFA95C;
    case 590u: goto L_08AFA964;
    case 591u: goto L_08AFA994;
    case 592u: goto L_08AFA9F8;
    case 593u: goto L_08AFAA08;
    case 594u: goto L_08AFAA14;
    case 595u: goto L_08AFAA1C;
    case 596u: goto L_08AFAA30;
    case 597u: goto L_08AFAA3C;
    case 598u: goto L_08AFAA44;
    case 599u: goto L_08AFAA48;
    case 600u: goto L_08AFAA58;
    case 601u: goto L_08AFAA64;
    case 602u: goto L_08AFAA74;
    case 603u: goto L_08AFAA80;
    case 604u: goto L_08AFAA88;
    case 605u: goto L_08AFAA98;
    case 606u: goto L_08AFAAA4;
    case 607u: goto L_08AFAAB4;
    case 608u: goto L_08AFAABC;
    case 609u: goto L_08AFAAC8;
    case 610u: goto L_08AFAAD0;
    case 611u: goto L_08AFAADC;
    case 612u: goto L_08AFAAEC;
    case 613u: goto L_08AFAAF8;
    case 614u: goto L_08AFAB00;
    case 615u: goto L_08AFAB04;
    case 616u: goto L_08AFAB0C;
    case 617u: goto L_08AFAB18;
    case 618u: goto L_08AFAB24;
    case 619u: goto L_08AFAB34;
    case 620u: goto L_08AFAB40;
    case 621u: goto L_08AFAB48;
    case 622u: goto L_08AFAB4C;
    case 623u: goto L_08AFAB60;
    case 624u: goto L_08AFAB70;
    case 625u: goto L_08AFAB78;
    case 626u: goto L_08AFAB80;
    case 627u: goto L_08AFAB8C;
    case 628u: goto L_08AFAB94;
    case 629u: goto L_08AFAB98;
    case 630u: goto L_08AFABA0;
    case 631u: goto L_08AFABA4;
    case 632u: goto L_08AFABAC;
    case 633u: goto L_08AFABB4;
    case 634u: goto L_08AFAC00;
    case 635u: goto L_08AFAC10;
    case 636u: goto L_08AFAC28;
    case 637u: goto L_08AFAC34;
    case 638u: goto L_08AFAC40;
    case 639u: goto L_08AFAC48;
    case 640u: goto L_08AFAC54;
    case 641u: goto L_08AFAC84;
    case 642u: goto L_08AFACA0;
    case 643u: goto L_08AFACB0;
    case 644u: goto L_08AFACB8;
    case 645u: goto L_08AFACC0;
    case 646u: goto L_08AFACC8;
    case 647u: goto L_08AFACD0;
    case 648u: goto L_08AFACE4;
    case 649u: goto L_08AFACE8;
    case 650u: goto L_08AFACF0;
    case 651u: goto L_08AFACF8;
    case 652u: goto L_08AFAD00;
    case 653u: goto L_08AFAD08;
    case 654u: goto L_08AFAD10;
    case 655u: goto L_08AFAD18;
    case 656u: goto L_08AFAD28;
    case 657u: goto L_08AFAD38;
    case 658u: goto L_08AFAD40;
    case 659u: goto L_08AFAD48;
    case 660u: goto L_08AFAD54;
    case 661u: goto L_08AFAD5C;
    case 662u: goto L_08AFAD60;
    case 663u: goto L_08AFAD68;
    case 664u: goto L_08AFAD70;
    case 665u: goto L_08AFAD7C;
    case 666u: goto L_08AFAD84;
    case 667u: goto L_08AFAD8C;
    case 668u: goto L_08AFAD94;
    case 669u: goto L_08AFADAC;
    case 670u: goto L_08AFADB8;
    case 671u: goto L_08AFADBC;
    case 672u: goto L_08AFADC4;
    case 673u: goto L_08AFADCC;
    case 674u: goto L_08AFADF4;
    case 675u: goto L_08AFAE40;
    case 676u: goto L_08AFAE60;
    case 677u: goto L_08AFAE70;
    case 678u: goto L_08AFAE7C;
    case 679u: goto L_08AFAE88;
    case 680u: goto L_08AFAE90;
    case 681u: goto L_08AFAE94;
    case 682u: goto L_08AFAEB4;
    case 683u: goto L_08AFAEC4;
    case 684u: goto L_08AFAED4;
    case 685u: goto L_08AFAEE0;
    case 686u: goto L_08AFAEE8;
    case 687u: goto L_08AFAEF0;
    case 688u: goto L_08AFAEF8;
    case 689u: goto L_08AFAF04;
    case 690u: goto L_08AFAF10;
    case 691u: goto L_08AFAF18;
    case 692u: goto L_08AFAF1C;
    case 693u: goto L_08AFAF38;
    case 694u: goto L_08AFAF5C;
    case 695u: goto L_08AFAF90;
    case 696u: goto L_08AFAFA0;
    case 697u: goto L_08AFAFB8;
    case 698u: goto L_08AFAFD0;
    case 699u: goto L_08AFAFF0;
    case 700u: goto L_08AFB004;
    case 701u: goto L_08AFB020;
    case 702u: goto L_08AFB034;
    case 703u: goto L_08AFB044;
    case 704u: goto L_08AFB04C;
    case 705u: goto L_08AFB054;
    case 706u: goto L_08AFB060;
    case 707u: goto L_08AFB068;
    case 708u: goto L_08AFB080;
    case 709u: goto L_08AFB09C;
    case 710u: goto L_08AFB0A8;
    case 711u: goto L_08AFB0B0;
    case 712u: goto L_08AFB0B4;
    case 713u: goto L_08AFB0C0;
    case 714u: goto L_08AFB0CC;
    case 715u: goto L_08AFB0E0;
    case 716u: goto L_08AFB0F4;
    case 717u: goto L_08AFB11C;
    case 718u: goto L_08AFB124;
    case 719u: goto L_08AFB130;
    case 720u: goto L_08AFB14C;
    case 721u: goto L_08AFB16C;
    case 722u: goto L_08AFB188;
    case 723u: goto L_08AFB198;
    case 724u: goto L_08AFB1A8;
    case 725u: goto L_08AFB1B0;
    case 726u: goto L_08AFB1BC;
    case 727u: goto L_08AFB1C4;
    case 728u: goto L_08AFB1CC;
    case 729u: goto L_08AFB1DC;
    case 730u: goto L_08AFB1E8;
    case 731u: goto L_08AFB1F4;
    case 732u: goto L_08AFB200;
    case 733u: goto L_08AFB208;
    case 734u: goto L_08AFB214;
    case 735u: goto L_08AFB21C;
    case 736u: goto L_08AFB22C;
    case 737u: goto L_08AFB238;
    case 738u: goto L_08AFB248;
    case 739u: goto L_08AFB254;
    case 740u: goto L_08AFB260;
    case 741u: goto L_08AFB268;
    case 742u: goto L_08AFB274;
    case 743u: goto L_08AFB27C;
    case 744u: goto L_08AFB284;
    case 745u: goto L_08AFB28C;
    case 746u: goto L_08AFB294;
    case 747u: goto L_08AFB29C;
    case 748u: goto L_08AFB2B8;
    case 749u: goto L_08AFB2C4;
    case 750u: goto L_08AFB2D4;
    case 751u: goto L_08AFB2E0;
    case 752u: goto L_08AFB2E8;
    case 753u: goto L_08AFB2EC;
    case 754u: goto L_08AFB2F4;
    case 755u: goto L_08AFB2FC;
    case 756u: goto L_08AFB310;
    case 757u: goto L_08AFB324;
    case 758u: goto L_08AFB334;
    case 759u: goto L_08AFB364;
    case 760u: goto L_08AFB37C;
    case 761u: goto L_08AFB398;
    case 762u: goto L_08AFB3AC;
    case 763u: goto L_08AFB3BC;
    case 764u: goto L_08AFB3FC;
    case 765u: goto L_08AFB418;
    case 766u: goto L_08AFB430;
    case 767u: goto L_08AFB450;
    case 768u: goto L_08AFB45C;
    case 769u: goto L_08AFB474;
    case 770u: goto L_08AFB480;
    case 771u: goto L_08AFB498;
    case 772u: goto L_08AFB4BC;
    case 773u: goto L_08AFB4CC;
    case 774u: goto L_08AFB4E4;
    case 775u: goto L_08AFB4F0;
    case 776u: goto L_08AFB4FC;
    case 777u: goto L_08AFB504;
    case 778u: goto L_08AFB510;
    case 779u: goto L_08AFB52C;
    case 780u: goto L_08AFB544;
    case 781u: goto L_08AFB558;
    case 782u: goto L_08AFB564;
    case 783u: goto L_08AFB56C;
    case 784u: goto L_08AFB584;
    case 785u: goto L_08AFB590;
    case 786u: goto L_08AFB594;
    case 787u: goto L_08AFB59C;
    case 788u: goto L_08AFB5A4;
    case 789u: goto L_08AFB5B8;
    case 790u: goto L_08AFB5C0;
    case 791u: goto L_08AFB5D0;
    case 792u: goto L_08AFB5DC;
    case 793u: goto L_08AFB5E4;
    case 794u: goto L_08AFB5F4;
    case 795u: goto L_08AFB5FC;
    case 796u: goto L_08AFB618;
    case 797u: goto L_08AFB67C;
    case 798u: goto L_08AFB684;
    case 799u: goto L_08AFB6B0;
    case 800u: goto L_08AFB6C4;
    case 801u: goto L_08AFB6FC;
    case 802u: goto L_08AFB700;
    case 803u: goto L_08AFB708;
    case 804u: goto L_08AFB770;
    case 805u: goto L_08AFB794;
    case 806u: goto L_08AFB79C;
    case 807u: goto L_08AFB7C8;
    case 808u: goto L_08AFB7E4;
    case 809u: goto L_08AFB7EC;
    case 810u: goto L_08AFB810;
    case 811u: goto L_08AFB838;
    case 812u: goto L_08AFB854;
    case 813u: goto L_08AFB86C;
    case 814u: goto L_08AFB88C;
    case 815u: goto L_08AFB898;
    case 816u: goto L_08AFB8B0;
    case 817u: goto L_08AFB8BC;
    case 818u: goto L_08AFB8D0;
    case 819u: goto L_08AFB8F4;
    case 820u: goto L_08AFB910;
    case 821u: goto L_08AFB918;
    case 822u: goto L_08AFB958;
    case 823u: goto L_08AFB960;
    case 824u: goto L_08AFB968;
    case 825u: goto L_08AFB970;
    case 826u: goto L_08AFB98C;
    case 827u: goto L_08AFB99C;
    case 828u: goto L_08AFB9AC;
    case 829u: goto L_08AFB9B4;
    case 830u: goto L_08AFB9C0;
    case 831u: goto L_08AFB9CC;
    case 832u: goto L_08AFB9D4;
    case 833u: goto L_08AFB9E0;
    case 834u: goto L_08AFBA0C;
    case 835u: goto L_08AFBA2C;
    case 836u: goto L_08AFBA48;
    case 837u: goto L_08AFBA4C;
    case 838u: goto L_08AFBA54;
    case 839u: goto L_08AFBA74;
    case 840u: goto L_08AFBA9C;
    case 841u: goto L_08AFBAA0;
    case 842u: goto L_08AFBAA8;
    case 843u: goto L_08AFBAC8;
    case 844u: goto L_08AFBADC;
    case 845u: goto L_08AFBAE0;
    case 846u: goto L_08AFBAE8;
    case 847u: goto L_08AFBB04;
    case 848u: goto L_08AFBB50;
    case 849u: goto L_08AFBB70;
    case 850u: goto L_08AFBB80;
    case 851u: goto L_08AFBB8C;
    case 852u: goto L_08AFBB98;
    case 853u: goto L_08AFBBA0;
    case 854u: goto L_08AFBBA4;
    case 855u: goto L_08AFBBC4;
    case 856u: goto L_08AFBBD4;
    case 857u: goto L_08AFBBE4;
    case 858u: goto L_08AFBBF0;
    case 859u: goto L_08AFBBF8;
    case 860u: goto L_08AFBC00;
    case 861u: goto L_08AFBC08;
    case 862u: goto L_08AFBC14;
    case 863u: goto L_08AFBC20;
    case 864u: goto L_08AFBC28;
    case 865u: goto L_08AFBC2C;
    case 866u: goto L_08AFBC48;
    case 867u: goto L_08AFBC6C;
    case 868u: goto L_08AFBC94;
    case 869u: goto L_08AFBC9C;
    case 870u: goto L_08AFBCAC;
    case 871u: goto L_08AFBCBC;
    case 872u: goto L_08AFBCC8;
    case 873u: goto L_08AFBCD4;
    case 874u: goto L_08AFBCF8;
    case 875u: goto L_08AFBD04;
    case 876u: goto L_08AFBD10;
    case 877u: goto L_08AFBD18;
    case 878u: goto L_08AFBD34;
    case 879u: goto L_08AFBD38;
    case 880u: goto L_08AFBD40;
    case 881u: goto L_08AFBD48;
    case 882u: goto L_08AFBD54;
    case 883u: goto L_08AFBD78;
    case 884u: goto L_08AFBD84;
    case 885u: goto L_08AFBD90;
    case 886u: goto L_08AFBD98;
    case 887u: goto L_08AFBDB4;
    case 888u: goto L_08AFBDB8;
    case 889u: goto L_08AFBDC0;
    case 890u: goto L_08AFBDDC;
    case 891u: goto L_08AFBDE8;
    case 892u: goto L_08AFBDF8;
    case 893u: goto L_08AFBE08;
    case 894u: goto L_08AFBE10;
    case 895u: goto L_08AFBE20;
    case 896u: goto L_08AFBE34;
    case 897u: goto L_08AFBE38;
    case 898u: goto L_08AFBE40;
    case 899u: goto L_08AFBE44;
    case 900u: goto L_08AFBE4C;
    case 901u: goto L_08AFBE58;
    case 902u: goto L_08AFBE68;
    case 903u: goto L_08AFBE70;
    case 904u: goto L_08AFBE7C;
    case 905u: goto L_08AFBE8C;
    case 906u: goto L_08AFBE9C;
    case 907u: goto L_08AFBEA4;
    case 908u: goto L_08AFBEB8;
    case 909u: goto L_08AFBECC;
    case 910u: goto L_08AFBED4;
    case 911u: goto L_08AFBEE4;
    case 912u: goto L_08AFBEEC;
    case 913u: goto L_08AFBF00;
    case 914u: goto L_08AFBF08;
    case 915u: goto L_08AFBF18;
    case 916u: goto L_08AFBF20;
    case 917u: goto L_08AFBF24;
    case 918u: goto L_08AFBF30;
    case 919u: goto L_08AFBF40;
    case 920u: goto L_08AFBF48;
    case 921u: goto L_08AFBF5C;
    case 922u: goto L_08AFBF64;
    case 923u: goto L_08AFBF74;
    case 924u: goto L_08AFBF7C;
    case 925u: goto L_08AFBF80;
    case 926u: goto L_08AFBF8C;
    case 927u: goto L_08AFBFA0;
    case 928u: goto L_08AFBFB4;
    case 929u: goto L_08AFBFBC;
    case 930u: goto L_08AFBFD0;
    case 931u: goto L_08AFBFDC;
    case 932u: goto L_08AFBFEC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AF8000:
    { const bool branch_taken = ctx.gpr[15] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 852u, 0x08AF7FECu>(ctx, &aot_mem); return;
      }
      goto L_08AF8008;
    }
L_08AF8008:
    ctx.gpr[13] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[13])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[10] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(56));
    ctx.gpr[5] = (ctx.gpr[11] + ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[25] - ctx.gpr[9]);
    ctx.gpr[24] = (ctx.lo);
    ctx.gpr[11] = (ctx.gpr[24] + ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[4] = (ctx.gpr[12] + 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF8054;
      }
      goto L_08AF8038;
    }
L_08AF8038:
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.gpr[6] < ctx.gpr[7] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[12] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF8038;
      }
      goto L_08AF8054;
    }
L_08AF8054:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.gpr[10] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(56));
    goto L_08AF8064;
L_08AF8064:
    ctx.gpr[2] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[3] - ctx.gpr[9]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    (void)rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 830u, 0x08AF7E30u>(ctx, &aot_mem); return;
L_08AF8074:
    ctx.gpr[6] = (ctx.gpr[11] + 0u);
    ctx.gpr[7] = (0u + 0u);
    ctx.gpr[5] = (ctx.gpr[3] - ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[12] + ctx.gpr[9]);
      if (branch_taken) {
          goto L_08AF80A4;
      }
      goto L_08AF8088;
    }
L_08AF8088:
    ctx.gpr[15] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (ctx.gpr[7] < ctx.gpr[5] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[15]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF8088;
      }
      goto L_08AF80A4;
    }
L_08AF80A4:
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[25])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[24] = (ctx.gpr[10] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(56));
    ctx.gpr[10] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[24]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[4] = (ctx.gpr[8] + 0u);
    goto L_08AF80C8;
L_08AF80C8:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[13] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[13] == 0u;
    ctx.gpr[7] = (ctx.gpr[11] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AF8110;
      }
      goto L_08AF80D8;
    }
L_08AF80D8:
    ctx.gpr[6] = (ctx.gpr[12] + 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[8] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF8100;
      }
      goto L_08AF80E4;
    }
L_08AF80E4:
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (ctx.gpr[8] < ctx.gpr[9] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF80E4;
      }
      goto L_08AF8100;
    }
L_08AF8100:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    goto L_08AF80C8;
L_08AF8110:
    ctx.gpr[5] = (ctx.gpr[11] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[12] + 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[7] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF813C;
      }
      goto L_08AF8120;
    }
L_08AF8120:
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (ctx.gpr[7] < ctx.gpr[10] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[12]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF8120;
      }
      goto L_08AF813C;
    }
L_08AF813C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    goto L_08AF8140;
L_08AF8140:
    ctx.gpr[5] = (ctx.gpr[9] + ctx.gpr[10]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF814C:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[9] = (ctx.gpr[10] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[15] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[15] + ctx.gpr[9]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 112 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(32)));
        goto L_08AF823C;
    }
    goto L_08AF816C;
L_08AF816C:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(32)));
    ctx.gpr[25] = (ctx.gpr[3] + static_cast<std::uint32_t>(112));
    ctx.gpr[24] = (static_cast<std::int32_t>(ctx.gpr[25]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[24] == 0u;
    ctx.gpr[9] = (ctx.gpr[4] - ctx.gpr[3]);
      if (branch_taken) {
          goto L_08AF81B0;
      }
      goto L_08AF8180;
    }
L_08AF8180:
    ctx.gpr[4] = (ctx.gpr[12] + ctx.gpr[3]);
    ctx.gpr[5] = (ctx.gpr[11] + 0u);
    ctx.gpr[6] = (0u + 0u);
    goto L_08AF818C;
L_08AF818C:
    ctx.gpr[14] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[13] = (ctx.gpr[6] < static_cast<std::uint32_t>(112) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[14]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[13] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF818C;
      }
      goto L_08AF81A8;
    }
L_08AF81A8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(76));
    (void)rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 840u, 0x08AF7EF8u>(ctx, &aot_mem); return;
L_08AF81B0:
    ctx.gpr[6] = (ctx.gpr[12] + ctx.gpr[3]);
    ctx.gpr[4] = (ctx.gpr[11] + 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[7] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF81DC;
      }
      goto L_08AF81C0;
    }
L_08AF81C0:
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[7] < ctx.gpr[9] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF81C0;
      }
      goto L_08AF81DC;
    }
L_08AF81DC:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(112));
    ctx.gpr[2] = (ctx.gpr[10] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[7] = (ctx.gpr[4] - ctx.gpr[9]);
    ctx.gpr[5] = (ctx.gpr[11] + ctx.gpr[9]);
    ctx.gpr[15] = (ctx.lo);
    ctx.gpr[11] = (ctx.gpr[15] + ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[4] = (ctx.gpr[12] + 0u);
    goto L_08AF8204;
L_08AF8204:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF8228;
      }
      goto L_08AF820C;
    }
L_08AF820C:
    ctx.gpr[24] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.gpr[6] < ctx.gpr[7] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[24]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[12] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF820C;
      }
      goto L_08AF8228;
    }
L_08AF8228:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.gpr[10] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(112));
    goto L_08AF8064;
L_08AF823C:
    ctx.gpr[6] = (ctx.gpr[11] + 0u);
    ctx.gpr[7] = (0u + 0u);
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[12] + ctx.gpr[9]);
      if (branch_taken) {
          goto L_08AF826C;
      }
      goto L_08AF8250;
    }
L_08AF8250:
    ctx.gpr[13] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[25] = (ctx.gpr[7] < ctx.gpr[5] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[13]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[25] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF8250;
      }
      goto L_08AF826C;
    }
L_08AF826C:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[15] = (ctx.gpr[10] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(112));
    ctx.gpr[10] = (ctx.gpr[2] - ctx.gpr[5]);
    ctx.gpr[14] = (ctx.lo);
    ctx.gpr[8] = (ctx.gpr[14] + ctx.gpr[15]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[4] = (ctx.gpr[8] + 0u);
    goto L_08AF8290;
L_08AF8290:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[11] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AF82D8;
      }
      goto L_08AF82A0;
    }
L_08AF82A0:
    ctx.gpr[6] = (ctx.gpr[12] + 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[8] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF82C8;
      }
      goto L_08AF82AC;
    }
L_08AF82AC:
    ctx.gpr[25] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[24] = (ctx.gpr[8] < ctx.gpr[9] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[25]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[24] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF82AC;
      }
      goto L_08AF82C8;
    }
L_08AF82C8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    goto L_08AF8290;
L_08AF82D8:
    ctx.gpr[5] = (ctx.gpr[11] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[12] + 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[7] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF813C;
      }
      goto L_08AF82E8;
    }
L_08AF82E8:
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (ctx.gpr[7] < ctx.gpr[10] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[12]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF82E8;
      }
      goto L_08AF8304;
    }
L_08AF8304:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    goto L_08AF8140;
L_08AF830C:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] + 0u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[25] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1864));
    ctx.gpr[17] = (ctx.gpr[3] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[3] = (33026u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[13] = (ctx.gpr[25] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[6] + 0u);
    ctx.gpr[15] = (0u + 0u);
    ctx.gpr[11] = (ctx.gpr[25] + ctx.gpr[17]);
    ctx.gpr[24] = (ctx.gpr[3] | 1033u);
    ctx.gpr[14] = (ctx.gpr[6] + 0u);
    goto L_08AF8358;
L_08AF8358:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(24)));
    ctx.gpr[9] = (16u << 16u);
    ctx.gpr[8] = (ctx.gpr[6] & ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[12] = (0u + static_cast<std::uint32_t>(127));
      if (branch_taken) {
          goto L_08AF862C;
      }
      goto L_08AF836C;
    }
L_08AF836C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(64)));
    if (ctx.gpr[4] == 0u) {
    rt.unsupported(0x08AF8378u, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08AF837C;
    }
    goto L_08AF837C;
L_08AF837C:
    ctx.gpr[3] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[12] = (ctx.gpr[3] << 7u);
    ctx.gpr[10] = (ctx.gpr[12] - ctx.gpr[3]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[10]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(56), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF8624;
      }
      goto L_08AF8398;
    }
L_08AF8398:
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(64), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AF8418;
      }
      goto L_08AF83A8;
    }
L_08AF83A8:
    ctx.gpr[9] = (65519u << 16u);
    ctx.gpr[8] = (ctx.gpr[9] | 65535u);
    ctx.gpr[12] = (ctx.gpr[6] & ctx.gpr[8]);
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[6] = (ctx.gpr[12] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(24), ctx.gpr[12]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(64), 0u);
      if (branch_taken) {
          goto L_08AF85A8;
      }
      goto L_08AF83C8;
    }
L_08AF83C8:
    ctx.gpr[2] = (65534u << 16u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(48)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(52)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(40)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(44)));
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[2] = (ctx.gpr[12] & ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(28), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(48), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(52), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(40), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(44), ctx.gpr[10]);
    goto L_08AF8418;
L_08AF8418:
    ctx.gpr[4] = (ctx.gpr[25] + ctx.gpr[17]);
    goto L_08AF841C;
L_08AF841C:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[10] = (ctx.gpr[3] & 256u);
    if (ctx.gpr[10] == 0u) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
        goto L_08AF843C;
    }
    goto L_08AF842C;
L_08AF842C:
    ctx.gpr[9] = (ctx.gpr[3] & 512u);
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
        goto L_08AF851C;
    }
    goto L_08AF8438;
L_08AF8438:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    goto L_08AF843C;
L_08AF843C:
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[14] + static_cast<std::uint32_t>(0))))));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[12])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[12] = (ctx.gpr[15] << 2u);
    ctx.gpr[6] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[10])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
    ctx.gpr[2] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[2])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[24])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 31u));
    ctx.gpr[7] = (ctx.hi);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[24])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 6u));
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[8]);
    ctx.gpr[3] = (ctx.hi);
    ctx.gpr[8] = (ctx.gpr[3] + ctx.gpr[6]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 6u));
    ctx.gpr[2] = (ctx.gpr[7] - ctx.gpr[10]);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[2])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[9])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[8] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[9])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[9] >> 20u);
    ctx.gpr[10] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 12u));
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 31u));
    ctx.gpr[6] = (ctx.gpr[5] >> 20u);
    ctx.gpr[3] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 12u));
    goto L_08AF84BC;
L_08AF84BC:
    ctx.gpr[5] = (ctx.gpr[12] + ctx.gpr[16]);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(32767));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-32768));
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[10]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[4]) ? ctx.gpr[6] : ctx.gpr[4]);
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[9]) < -32768 ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[10] + ctx.gpr[8]);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[2]) ? ctx.gpr[6] : ctx.gpr[2]);
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[8]) < -32768 ? 1u : 0u);
    if (ctx.gpr[12] != 0u) ctx.gpr[9] = (ctx.gpr[3]);
    if (ctx.gpr[4] != 0u) ctx.gpr[8] = (ctx.gpr[3]);
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[15]) < 28 ? 1u : 0u);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[9]));
    ctx.gpr[14] = (ctx.gpr[14] + static_cast<std::uint32_t>(2));
    { const bool branch_taken = ctx.gpr[12] != 0u;
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[8]));
      if (branch_taken) {
          goto L_08AF8358;
      }
      goto L_08AF8508;
    }
L_08AF8508:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF851C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[12] = (ctx.gpr[15] << 2u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[10])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[9] = (ctx.gpr[12] + ctx.gpr[18]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[6] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[10])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
    ctx.gpr[4] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[24])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 31u));
    ctx.gpr[8] = (ctx.hi);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[24])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 6u));
    ctx.gpr[4] = (ctx.gpr[8] - ctx.gpr[9]);
    ctx.gpr[3] = (ctx.hi);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[9] = (ctx.gpr[3] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 6u));
    ctx.gpr[2] = (ctx.gpr[6] - ctx.gpr[10]);
    ctx.gpr[3] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[2])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[5] = (ctx.gpr[10] >> 20u);
    ctx.gpr[7] = (ctx.gpr[3] + ctx.gpr[5]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 12u));
    ctx.gpr[9] = (ctx.lo);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 31u));
    ctx.gpr[8] = (ctx.gpr[4] >> 20u);
    ctx.gpr[6] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 12u));
    goto L_08AF84BC;
L_08AF85A8:
    ctx.gpr[3] = (2u << 16u);
    ctx.gpr[10] = (ctx.gpr[12] & ctx.gpr[3]);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[8] = (4u << 16u);
      if (branch_taken) {
          goto L_08AF85FC;
      }
      goto L_08AF85B8;
    }
L_08AF85B8:
    ctx.gpr[10] = (65533u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(32)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(48)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(52)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(40)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(44)));
    ctx.gpr[3] = (ctx.gpr[10] | 65535u);
    ctx.gpr[10] = (ctx.gpr[12] & ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(24), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(52), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(40), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(44), ctx.gpr[9]);
    goto L_08AF8418;
L_08AF85FC:
    ctx.gpr[9] = (ctx.gpr[12] & ctx.gpr[8]);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[4] = (ctx.gpr[25] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AF841C;
      }
      goto L_08AF8608;
    }
L_08AF8608:
    ctx.gpr[4] = (65531u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[4] | 65535u);
    ctx.gpr[6] = (ctx.gpr[12] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    goto L_08AF8418;
L_08AF8624:
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(56), 0u);
    goto L_08AF8398;
L_08AF862C:
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(56), ctx.gpr[12]);
    goto L_08AF8418;
L_08AF8634:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-1216)));
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (32834u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (ctx.gpr[3] | 256u);
      if (branch_taken) {
          goto L_08AF8680;
      }
      goto L_08AF8650;
    }
L_08AF8650:
    ctx.gpr[5] = (32834u << 16u);
    ctx.gpr[3] = (ctx.gpr[4] & 63u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 5u);
      if (branch_taken) {
          goto L_08AF8680;
      }
      goto L_08AF8660;
    }
L_08AF8660:
    ctx.gpr[2] = (2232u << 16u);
    ctx.gpr[7] = (32834u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1152));
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[2] = (ctx.gpr[7] | 5u);
      if (branch_taken) {
          goto L_08AF8680;
      }
      goto L_08AF8678;
    }
L_08AF8678:
    ctx.gpr[31] = (0x08AF8680u);
    // nop
    ctx.pc = 0x08B0BAB4u;
    return;
L_08AF8680:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF868C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[2] = (32834u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-1216)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[3] = (ctx.gpr[2] | 257u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AF8714;
      }
      goto L_08AF86B8;
    }
L_08AF86B8:
    ctx.gpr[18] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1152));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(32));
    ctx.gpr[7] = (0u + 0u);
    ctx.gpr[31] = (0x08AF86D4u);
    ctx.gpr[8] = (0u | 44100u);
    ctx.pc = 0x08B0BB14u;
    return;
L_08AF86D4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[3] = (ctx.gpr[2] + 0u);
      if (branch_taken) {
          goto L_08AF8714;
      }
      goto L_08AF86DC;
    }
L_08AF86DC:
    ctx.gpr[16] = (0u + 0u);
    ctx.gpr[19] = (ctx.gpr[17] + 0u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-1216)));
    goto L_08AF86E8;
L_08AF86E8:
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1152));
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(4096));
      if (branch_taken) {
          goto L_08AF8734;
      }
      goto L_08AF86F8;
    }
L_08AF86F8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 32 ? 1u : 0u);
    goto L_08AF8700;
L_08AF8700:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-1216)));
      if (branch_taken) {
          goto L_08AF86E8;
      }
      goto L_08AF8708;
    }
L_08AF8708:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(-1216), ctx.gpr[5]);
    ctx.gpr[3] = (0u + 0u);
    goto L_08AF8714;
L_08AF8714:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8734:
    ctx.gpr[31] = (0x08AF873Cu);
    // nop
    ctx.pc = 0x08B0BAD4u;
    return;
L_08AF873C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-1216)));
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1152));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(15));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(24512));
      if (branch_taken) {
          goto L_08AF86F8;
      }
      goto L_08AF8754;
    }
L_08AF8754:
    ctx.gpr[31] = (0x08AF875Cu);
    // nop
    ctx.pc = 0x08B0BB0Cu;
    return;
L_08AF875C:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-1216)));
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1152));
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[7] = (0u + 0u);
    ctx.gpr[8] = (0u + 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[9] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF86F8;
      }
      goto L_08AF877C;
    }
L_08AF877C:
    ctx.gpr[31] = (0x08AF8784u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.pc = 0x08B0BACCu;
    return;
L_08AF8784:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 32 ? 1u : 0u);
    goto L_08AF8700;
L_08AF878C:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-1216)));
    ctx.gpr[2] = (2232u << 16u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (32834u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1152));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[3] | 256u);
      if (branch_taken) {
          goto L_08AF87BC;
      }
      goto L_08AF87B4;
    }
L_08AF87B4:
    ctx.gpr[31] = (0x08AF87BCu);
    // nop
    ctx.pc = 0x08B0BB24u;
    return;
L_08AF87BC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF87C8:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-1216)));
    ctx.gpr[2] = (2232u << 16u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (32834u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1152));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[3] | 256u);
      if (branch_taken) {
          goto L_08AF87F8;
      }
      goto L_08AF87F0;
    }
L_08AF87F0:
    ctx.gpr[31] = (0x08AF87F8u);
    // nop
    ctx.pc = 0x08B0BB1Cu;
    return;
L_08AF87F8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8804:
    ctx.gpr[14] = (2232u << 16u);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[14] + static_cast<std::uint32_t>(-1216)));
    ctx.gpr[9] = (ctx.gpr[6] + 0u);
    ctx.gpr[10] = (ctx.gpr[4] + 0u);
    ctx.gpr[12] = (2232u << 16u);
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    ctx.gpr[2] = (ctx.gpr[7] + 0u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[11] = (32834u << 16u);
    ctx.gpr[4] = (ctx.gpr[12] + static_cast<std::uint32_t>(-1152));
    ctx.gpr[7] = (ctx.gpr[9] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[9] = (ctx.gpr[8] + 0u);
    ctx.gpr[5] = (ctx.gpr[10] + 0u);
    ctx.gpr[6] = (ctx.gpr[3] + 0u);
    ctx.gpr[8] = (ctx.gpr[2] + 0u);
    { const bool branch_taken = ctx.gpr[13] == 0u;
    ctx.gpr[12] = (ctx.gpr[11] | 256u);
      if (branch_taken) {
          goto L_08AF8858;
      }
      goto L_08AF884C;
    }
L_08AF884C:
    ctx.gpr[31] = (0x08AF8854u);
    // nop
    ctx.pc = 0x08B0BACCu;
    return;
L_08AF8854:
    ctx.gpr[12] = (ctx.gpr[2] + 0u);
    goto L_08AF8858;
L_08AF8858:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[12] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8868:
    ctx.gpr[7] = (2232u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-1216)));
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (32834u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[7] = (ctx.gpr[5] + 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[3] | 256u);
      if (branch_taken) {
          goto L_08AF88AC;
      }
      goto L_08AF8888;
    }
L_08AF8888:
    ctx.gpr[2] = (2232u << 16u);
    ctx.gpr[8] = (32834u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + 0u);
    ctx.gpr[6] = (ctx.gpr[7] + 0u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1152));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (ctx.gpr[8] | 18u);
      if (branch_taken) {
          goto L_08AF88AC;
      }
      goto L_08AF88A4;
    }
L_08AF88A4:
    ctx.gpr[31] = (0x08AF88ACu);
    // nop
    ctx.pc = 0x08B0BAD4u;
    return;
L_08AF88AC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF88B8:
    ctx.gpr[11] = (2232u << 16u);
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-1216)));
    ctx.gpr[8] = (ctx.gpr[5] + 0u);
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (ctx.gpr[6] + 0u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[10] = (32834u << 16u);
    ctx.gpr[9] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[8] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[8] = (ctx.gpr[7] + 0u);
    ctx.gpr[4] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1152));
    ctx.gpr[5] = (ctx.gpr[2] + 0u);
    ctx.gpr[7] = (ctx.gpr[3] + 0u);
    { const bool branch_taken = ctx.gpr[12] == 0u;
    ctx.gpr[11] = (ctx.gpr[10] | 256u);
      if (branch_taken) {
          goto L_08AF8904;
      }
      goto L_08AF88F8;
    }
L_08AF88F8:
    ctx.gpr[31] = (0x08AF8900u);
    // nop
    ctx.pc = 0x08B0BADCu;
    return;
L_08AF8900:
    ctx.gpr[11] = (ctx.gpr[2] + 0u);
    goto L_08AF8904;
L_08AF8904:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[11] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8914:
    ctx.gpr[24] = (2232u << 16u);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[24] + static_cast<std::uint32_t>(-1216)));
    ctx.gpr[12] = (ctx.gpr[5] + 0u);
    ctx.gpr[10] = (ctx.gpr[6] + 0u);
    ctx.gpr[14] = (ctx.gpr[4] + 0u);
    ctx.gpr[2] = (ctx.gpr[7] + 0u);
    ctx.gpr[3] = (ctx.gpr[8] + 0u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[11] = (32834u << 16u);
    ctx.gpr[15] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[12] + 0u);
    ctx.gpr[7] = (ctx.gpr[10] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[10] = (ctx.gpr[9] + 0u);
    ctx.gpr[4] = (ctx.gpr[15] + static_cast<std::uint32_t>(-1152));
    ctx.gpr[5] = (ctx.gpr[14] + 0u);
    ctx.gpr[8] = (ctx.gpr[2] + 0u);
    ctx.gpr[9] = (ctx.gpr[3] + 0u);
    { const bool branch_taken = ctx.gpr[13] == 0u;
    ctx.gpr[12] = (ctx.gpr[11] | 256u);
      if (branch_taken) {
          goto L_08AF8970;
      }
      goto L_08AF8964;
    }
L_08AF8964:
    ctx.gpr[31] = (0x08AF896Cu);
    // nop
    ctx.pc = 0x08B0BAECu;
    return;
L_08AF896C:
    ctx.gpr[12] = (ctx.gpr[2] + 0u);
    goto L_08AF8970;
L_08AF8970:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[12] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8980:
    ctx.gpr[3] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-1216)));
    ctx.gpr[2] = (2232u << 16u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1152));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[2] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF89AC;
      }
      goto L_08AF89A0;
    }
L_08AF89A0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_08AF89A4;
L_08AF89A4:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF89AC:
    ctx.gpr[31] = (0x08AF89B4u);
    // nop
    ctx.pc = 0x08B0BAC4u;
    return;
L_08AF89B4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_08AF89A4;
L_08AF89BC:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-1216)));
    ctx.gpr[7] = (ctx.gpr[4] + 0u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (32834u << 16u);
    ctx.gpr[2] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[7] + 0u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1152));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[7] = (ctx.gpr[3] | 256u);
      if (branch_taken) {
          goto L_08AF89F8;
      }
      goto L_08AF89EC;
    }
L_08AF89EC:
    ctx.gpr[31] = (0x08AF89F4u);
    // nop
    ctx.pc = 0x08B0BB2Cu;
    return;
L_08AF89F4:
    ctx.gpr[7] = (ctx.gpr[2] + 0u);
    goto L_08AF89F8;
L_08AF89F8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[7] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8A08:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-1216)));
    ctx.gpr[7] = (ctx.gpr[4] + 0u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (32834u << 16u);
    ctx.gpr[2] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[7] + 0u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1152));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[7] = (ctx.gpr[3] | 256u);
      if (branch_taken) {
          goto L_08AF8A44;
      }
      goto L_08AF8A38;
    }
L_08AF8A38:
    ctx.gpr[31] = (0x08AF8A40u);
    // nop
    ctx.pc = 0x08B0BB34u;
    return;
L_08AF8A40:
    ctx.gpr[7] = (ctx.gpr[2] + 0u);
    goto L_08AF8A44;
L_08AF8A44:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[7] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8A54:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-1216)));
    ctx.gpr[2] = (2232u << 16u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (32834u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1152));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[3] | 256u);
      if (branch_taken) {
          goto L_08AF8A84;
      }
      goto L_08AF8A7C;
    }
L_08AF8A7C:
    ctx.gpr[31] = (0x08AF8A84u);
    // nop
    ctx.pc = 0x08B0BB3Cu;
    return;
L_08AF8A84:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8A90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[18] = (ctx.gpr[7] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[7] = (0u + 0u);
    ctx.gpr[17] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    ctx.gpr[16] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (ctx.gpr[6] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF8AC8u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1));
    goto L_08AF8B58;
L_08AF8AC8:
    ctx.gpr[3] = (32768u << 16u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[6] = (ctx.gpr[3] | 264u);
      if (branch_taken) {
          goto L_08AF8B3C;
      }
      goto L_08AF8AD4;
    }
L_08AF8AD4:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[2] = (ctx.gpr[6] & 15u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[6] = (ctx.gpr[5] | 4u);
      if (branch_taken) {
          goto L_08AF8B3C;
      }
      goto L_08AF8AEC;
    }
L_08AF8AEC:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1)));
    ctx.gpr[8] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
    ctx.gpr[3] = (ctx.gpr[9] & 32u);
    ctx.gpr[5] = (ctx.gpr[17] + 0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[6] = (ctx.gpr[8] | 4u);
      if (branch_taken) {
          goto L_08AF8B3C;
      }
      goto L_08AF8B0C;
    }
L_08AF8B0C:
    ctx.gpr[31] = (0x08AF8B14u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08AF8C20;
L_08AF8B14:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[6] = (ctx.gpr[2] + 0u);
      if (branch_taken) {
          goto L_08AF8B3C;
      }
      goto L_08AF8B1C;
    }
L_08AF8B1C:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[3] = (rt.memory().aot_load_word_left(ctx.gpr[10] + static_cast<std::uint32_t>(3), ctx.gpr[3]));
    ctx.gpr[3] = (rt.memory().aot_load_word_right(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[3]));
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(15), ctx.gpr[3]);
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[3]);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08AF8B3C;
      }
      goto L_08AF8B38;
    }
L_08AF8B38:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    goto L_08AF8B3C;
L_08AF8B3C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[2] = (ctx.gpr[6] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8B58:
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    ctx.gpr[2] = (2114u << 16u);
    ctx.gpr[25] = (ctx.gpr[12] << 8u);
    ctx.gpr[11] = (ctx.gpr[25] | ctx.gpr[10]);
    ctx.gpr[14] = (ctx.gpr[2] | 4229u);
    { const std::uint64_t product = static_cast<std::uint64_t>(ctx.gpr[11]) * static_cast<std::uint64_t>(ctx.gpr[14]); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    ctx.gpr[14] = (32768u << 16u);
    ctx.gpr[13] = (ctx.gpr[4] + 0u);
    ctx.gpr[9] = (ctx.gpr[4] + 0u);
    ctx.gpr[15] = (ctx.hi);
    ctx.gpr[24] = (ctx.gpr[11] - ctx.gpr[15]);
    ctx.gpr[3] = (ctx.gpr[24] >> 1u);
    ctx.gpr[25] = (ctx.gpr[15] + ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[25] >> 4u);
    ctx.gpr[24] = (ctx.gpr[2] << 5u);
    ctx.gpr[15] = (ctx.gpr[24] - ctx.gpr[2]);
    ctx.gpr[3] = (ctx.gpr[11] - ctx.gpr[15]);
    ctx.gpr[2] = (ctx.gpr[3] & 65535u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[11] = (ctx.gpr[14] | 264u);
      if (branch_taken) {
          goto L_08AF8C0C;
      }
      goto L_08AF8BAC;
    }
L_08AF8BAC:
    if (ctx.gpr[5] != 0u) {
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[12]));
        goto L_08AF8BB4;
    }
    goto L_08AF8BB4;
L_08AF8BB4:
    if (ctx.gpr[6] != 0u) {
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[10]));
        goto L_08AF8BBC;
    }
    goto L_08AF8BBC;
L_08AF8BBC:
    ctx.gpr[4] = (ctx.gpr[10] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AF8C00;
      }
      goto L_08AF8BC8;
    }
L_08AF8BC8:
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
        goto L_08AF8C00;
    }
    goto L_08AF8BD0;
L_08AF8BD0:
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[13] + static_cast<std::uint32_t>(2)));
    ctx.gpr[14] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(1)));
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(2)));
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(3)));
    ctx.gpr[15] = (ctx.gpr[3] << 24u);
    ctx.gpr[24] = (ctx.gpr[14] << 16u);
    ctx.gpr[5] = (ctx.gpr[15] | ctx.gpr[24]);
    ctx.gpr[13] = (ctx.gpr[11] << 8u);
    ctx.gpr[10] = (ctx.gpr[5] | ctx.gpr[13]);
    ctx.gpr[6] = (ctx.gpr[10] | ctx.gpr[12]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
    goto L_08AF8C00;
L_08AF8C00:
    if (ctx.gpr[8] != 0u) {
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
        goto L_08AF8C08;
    }
    goto L_08AF8C08;
L_08AF8C08:
    ctx.gpr[11] = (0u + 0u);
    goto L_08AF8C0C;
L_08AF8C0C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[11] + 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8C20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-896));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(776), ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[14] = (ctx.gpr[4] + 0u);
    ctx.gpr[15] = (2227u << 16u);
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(-1344));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(784), ctx.gpr[31]);
    goto L_08AF8C3C;
L_08AF8C3C:
    ctx.gpr[25] = (ctx.gpr[6] & 3u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[25]);
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[25] = (ctx.gpr[25] << 3u);
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    goto L_08AF8C50;
L_08AF8C50:
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(3));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) > 0;
    ctx.gpr[2] = (std::rotr(ctx.gpr[24], static_cast<int>(ctx.gpr[25] & 31u)));
      if (branch_taken) {
          goto L_08AF8CF4;
      }
      goto L_08AF8C5C;
    }
L_08AF8C5C:
    ctx.gpr[3] = ((ctx.gpr[2] >> 30u) & 0x00000003u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.gpr[10] = ((ctx.gpr[2] >> 29u) & 0x00000001u);
      if (branch_taken) {
          goto L_08AF9184;
      }
      goto L_08AF8C68;
    }
L_08AF8C68:
    ctx.gpr[8] = (ctx.gpr[3] + static_cast<std::uint32_t>(-2));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(788), static_cast<std::uint16_t>(ctx.gpr[10]));
      if (branch_taken) {
          goto L_08AF8D48;
      }
      goto L_08AF8C74;
    }
L_08AF8C74:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) > 0;
    ctx.gpr[10] = (ctx.gpr[29] + static_cast<std::uint32_t>(0));
      if (branch_taken) {
          goto L_08AF91DC;
      }
      goto L_08AF8C7C;
    }
L_08AF8C7C:
    ctx.gpr[20] = (ctx.gpr[15] + static_cast<std::uint32_t>(108));
    goto L_08AF8C80;
L_08AF8C80:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[15];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(-4), ctx.gpr[11]);
      if (branch_taken) {
          goto L_08AF8C80;
      }
      goto L_08AF8C94;
    }
L_08AF8C94:
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(144));
    goto L_08AF8C9C;
L_08AF8C9C:
    aot_mem.aot_store16(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[9]));
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(144));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[10] + static_cast<std::uint32_t>(304), static_cast<std::uint16_t>(ctx.gpr[8]));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[20];
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AF8C9C;
      }
      goto L_08AF8CB4;
    }
L_08AF8CB4:
    ctx.gpr[20] = (ctx.gpr[15] + static_cast<std::uint32_t>(16));
    goto L_08AF8CB8;
L_08AF8CB8:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[15];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(-4), ctx.gpr[11]);
      if (branch_taken) {
          goto L_08AF8CB8;
      }
      goto L_08AF8CCC;
    }
L_08AF8CCC:
    ctx.gpr[20] = (ctx.gpr[15] + static_cast<std::uint32_t>(64));
    goto L_08AF8CD0;
L_08AF8CD0:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[15];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(280), ctx.gpr[11]);
      if (branch_taken) {
          goto L_08AF8CD0;
      }
      goto L_08AF8CE4;
    }
L_08AF8CE4:
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(-188));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(666), static_cast<std::uint16_t>(ctx.gpr[11]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(636), static_cast<std::uint16_t>(ctx.gpr[11]));
    goto L_08AF8E1C;
L_08AF8CF4:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((ctx.gpr[24] & 0x0000FFFFu) << 0u));
    ctx.gpr[2] = (std::rotr(ctx.gpr[2], static_cast<int>(ctx.gpr[25] & 31u)));
    goto L_08AF8C5C;
L_08AF8D10:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((ctx.gpr[24] & 0x0000FFFFu) << 0u));
    ctx.gpr[2] = (std::rotr(ctx.gpr[2], static_cast<int>(ctx.gpr[25] & 31u)));
    goto L_08AF8D54;
L_08AF8D2C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((ctx.gpr[24] & 0x0000FFFFu) << 0u));
    ctx.gpr[2] = (std::rotr(ctx.gpr[2], static_cast<int>(ctx.gpr[25] & 31u)));
    goto L_08AF8D80;
L_08AF8D48:
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(14));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) > 0;
    ctx.gpr[2] = (std::rotr(ctx.gpr[24], static_cast<int>(ctx.gpr[25] & 31u)));
      if (branch_taken) {
          goto L_08AF8D10;
      }
      goto L_08AF8D54;
    }
L_08AF8D54:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(860), ctx.gpr[2]);
    ctx.gpr[20] = ((ctx.gpr[2] >> 28u) & 0x0000000Fu);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
    ctx.gpr[11] = (ctx.gpr[29] + static_cast<std::uint32_t>(760));
    ctx.gpr[8] = (ctx.gpr[15] + 0u);
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[15]);
    goto L_08AF8D6C;
L_08AF8D6C:
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[20];
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF8D9C;
      }
      goto L_08AF8D74;
    }
L_08AF8D74:
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(3));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) > 0;
    ctx.gpr[2] = (std::rotr(ctx.gpr[24], static_cast<int>(ctx.gpr[25] & 31u)));
      if (branch_taken) {
          goto L_08AF8D2C;
      }
      goto L_08AF8D80;
    }
L_08AF8D80:
    ctx.gpr[2] = (ctx.gpr[2] >> 29u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(5))))));
      if (branch_taken) {
          goto L_08AF8D6C;
      }
      goto L_08AF8D8C;
    }
L_08AF8D8C:
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(2));
    ctx.gpr[10] = ((ctx.gpr[10] & ~0x00007E00u) | ((ctx.gpr[2] & 0x0000003Fu) << 9u));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[10]));
    goto L_08AF8D6C;
L_08AF8D9C:
    ctx.gpr[31] = (0x08AF8DA4u);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(760));
    goto L_08AF90FC;
L_08AF8DA4:
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(860)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(0));
      if (branch_taken) {
          goto L_08AF91DC;
      }
      goto L_08AF8DB0;
    }
L_08AF8DB0:
    ctx.gpr[13] = ((ctx.gpr[13] >> 18u) & 0x0000001Fu);
    ctx.gpr[31] = (0x08AF8DBCu);
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(257));
    goto L_08AF8FDC;
L_08AF8DBC:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(0));
      if (branch_taken) {
          goto L_08AF91DC;
      }
      goto L_08AF8DC4;
    }
L_08AF8DC4:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(60))))));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2));
    ctx.gpr[10] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[10] == ctx.gpr[9];
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[10]);
      if (branch_taken) {
          goto L_08AF8DE0;
      }
      goto L_08AF8DD8;
    }
L_08AF8DD8:
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[15]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[10] + static_cast<std::uint32_t>(60))))));
    goto L_08AF8DE0;
L_08AF8DE0:
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[11];
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[9]));
      if (branch_taken) {
          goto L_08AF8DC4;
      }
      goto L_08AF8DE8;
    }
L_08AF8DE8:
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(860)));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(636));
    ctx.gpr[31] = (0x08AF8DF8u);
    ctx.gpr[13] = ((ctx.gpr[13] >> 23u) & 0x0000001Fu);
    goto L_08AF8FD8;
L_08AF8DF8:
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    goto L_08AF8DFC;
L_08AF8DFC:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(760))))));
    ctx.gpr[9] = (ctx.gpr[9] & 31u);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[15]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(124))))));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[29];
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(758), static_cast<std::uint16_t>(ctx.gpr[9]));
      if (branch_taken) {
          goto L_08AF8DFC;
      }
      goto L_08AF8E1C;
    }
L_08AF8E1C:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[3] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(30)));
    ctx.gpr[31] = (0x08AF8E2Cu);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(2));
    goto L_08AF8F5C;
L_08AF8E2C:
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(638));
    ctx.gpr[10] = ([](std::uint32_t value) { value = ((value >> 1u) & 0x55555555u) | ((value & 0x55555555u) << 1u); value = ((value >> 2u) & 0x33333333u) | ((value & 0x33333333u) << 2u); value = ((value >> 4u) & 0x0F0F0F0Fu) | ((value & 0x0F0F0F0Fu) << 4u); value = ((value >> 8u) & 0x00FF00FFu) | ((value & 0x00FF00FFu) << 8u); return (value >> 16u) | (value << 16u); }(ctx.gpr[2]));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 4u));
      if (branch_taken) {
          goto L_08AF8EB4;
      }
      goto L_08AF8E3C;
    }
L_08AF8E3C:
    ctx.gpr[31] = (0x08AF8E44u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[10]) < 0;
    ctx.gpr[3] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(666)));
      if (branch_taken) {
          goto L_08AF8EE0;
      }
      goto L_08AF8E44;
    }
L_08AF8E44:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(636))))));
    ctx.gpr[31] = (0x08AF8E50u);
    ctx.gpr[1] = (ctx.gpr[4] - ctx.gpr[20]);
    goto L_08AF8F5C;
L_08AF8E50:
    ctx.gpr[20] = (ctx.gpr[5] < ctx.gpr[1] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    ctx.gpr[10] = (static_cast<std::uint32_t>(std::countl_zero(ctx.gpr[2])));
      if (branch_taken) {
          goto L_08AF91E8;
      }
      goto L_08AF8E5C;
    }
L_08AF8E5C:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-30));
    ctx.gpr[31] = (0x08AF8E68u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[10]) < 0;
    ctx.gpr[20] = (ctx.gpr[4] - ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF8EC4;
      }
      goto L_08AF8E68;
    }
L_08AF8E68:
    ctx.gpr[10] = (ctx.gpr[14] < ctx.gpr[20] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF91DC;
      }
      goto L_08AF8E74;
    }
L_08AF8E74:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(-1)));
    goto L_08AF8E78;
L_08AF8E78:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[1] == ctx.gpr[4];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-1), static_cast<std::uint8_t>(ctx.gpr[8]));
      if (branch_taken) {
          goto L_08AF8E1C;
      }
      goto L_08AF8E84;
    }
L_08AF8E84:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(-1)));
    goto L_08AF8E78;
L_08AF8E90:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((ctx.gpr[24] & 0x0000FFFFu) << 0u));
    ctx.gpr[2] = (std::rotr(ctx.gpr[2], static_cast<int>(ctx.gpr[25] & 31u)));
    ctx.gpr[2] = (ctx.gpr[2] >> (ctx.gpr[10] & 31u));
    jump_target = ctx.gpr[31];
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8EB4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF91E8;
      }
      goto L_08AF8EBC;
    }
L_08AF8EBC:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-1), static_cast<std::uint8_t>(ctx.gpr[2]));
    goto L_08AF8E1C;
L_08AF8EC4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[25] = (ctx.gpr[25] - ctx.gpr[10]);
      if (branch_taken) {
          goto L_08AF91DC;
      }
      goto L_08AF8ECC;
    }
L_08AF8ECC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) > 0;
    ctx.gpr[2] = (std::rotr(ctx.gpr[24], static_cast<int>(ctx.gpr[25] & 31u)));
      if (branch_taken) {
          goto L_08AF8E90;
      }
      goto L_08AF8ED4;
    }
L_08AF8ED4:
    ctx.gpr[2] = (ctx.gpr[2] >> (ctx.gpr[10] & 31u));
    jump_target = ctx.gpr[31];
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8EE0:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 28u));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[10];
    ctx.gpr[25] = (ctx.gpr[25] - ctx.gpr[10]);
      if (branch_taken) {
          goto L_08AF8F00;
      }
      goto L_08AF8EEC;
    }
L_08AF8EEC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) > 0;
    ctx.gpr[2] = (std::rotr(ctx.gpr[24], static_cast<int>(ctx.gpr[25] & 31u)));
      if (branch_taken) {
          goto L_08AF8E90;
      }
      goto L_08AF8EF4;
    }
L_08AF8EF4:
    ctx.gpr[2] = (ctx.gpr[2] >> (ctx.gpr[10] & 31u));
    jump_target = ctx.gpr[31];
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8F00:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(788))))));
      if (branch_taken) {
          goto L_08AF91DC;
      }
      goto L_08AF8F0C;
    }
L_08AF8F0C:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[25] = (ctx.gpr[25] + ctx.gpr[10]);
      if (branch_taken) {
          goto L_08AF8C50;
      }
      goto L_08AF8F14;
    }
L_08AF8F14:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (ctx.gpr[4] - ctx.gpr[14]);
      if (branch_taken) {
          goto L_08AF8F2C;
      }
      goto L_08AF8F1C;
    }
L_08AF8F1C:
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(39));
    ctx.gpr[9] = (ctx.gpr[25] >> 3u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08AF8F2C;
L_08AF8F2C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(784)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(776)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(896));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8F3C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((ctx.gpr[24] & 0x0000FFFFu) << 0u));
    ctx.gpr[2] = (std::rotr(ctx.gpr[2], static_cast<int>(ctx.gpr[25] & 31u)));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((0u & 0x0000FFFFu) << 0u));
    goto L_08AF8F6C;
L_08AF8F5C:
    ctx.gpr[2] = (ctx.gpr[24] >> (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] - ctx.gpr[10]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) > 0;
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[10] & 31u));
      if (branch_taken) {
          goto L_08AF8F3C;
      }
      goto L_08AF8F6C;
    }
L_08AF8F6C:
    ctx.gpr[2] = ([](std::uint32_t value) { value = ((value >> 1u) & 0x55555555u) | ((value & 0x55555555u) << 1u); value = ((value >> 2u) & 0x33333333u) | ((value & 0x33333333u) << 2u); value = ((value >> 4u) & 0x0F0F0F0Fu) | ((value & 0x0F0F0F0Fu) << 4u); value = ((value >> 8u) & 0x00FF00FFu) | ((value & 0x00FF00FFu) << 8u); return (value >> 16u) | (value << 16u); }(ctx.gpr[2]));
    ctx.gpr[10] = (ctx.gpr[2] < ctx.gpr[3] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF8F9C;
      }
      goto L_08AF8F7C;
    }
L_08AF8F7C:
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[8]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(58))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8F88:
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[8]);
    ctx.gpr[2] = (ctx.gpr[2] - ctx.gpr[10]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(60))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF8F9C:
    { const bool branch_taken = ctx.gpr[25] == 0u;
    ctx.gpr[3] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(30)));
      if (branch_taken) {
          goto L_08AF8FC4;
      }
      goto L_08AF8FA4;
    }
L_08AF8FA4:
    ctx.gpr[10] = (ctx.gpr[24] >> (ctx.gpr[25] & 31u));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x00000001u) | ((ctx.gpr[10] & 0x00000001u) << 0u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(1));
    goto L_08AF8FB0;
L_08AF8FB0:
    ctx.gpr[3] = (ctx.gpr[2] < ctx.gpr[3] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF8F88;
      }
      goto L_08AF8FBC;
    }
L_08AF8FBC:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2));
    goto L_08AF8F9C;
L_08AF8FC4:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(-31));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x00000001u) | ((ctx.gpr[24] & 0x00000001u) << 0u));
    goto L_08AF8FB0;
L_08AF8FD8:
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(1));
    goto L_08AF8FDC;
L_08AF8FDC:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(56), 0u);
    ctx.gpr[12] = (0u + 0u);
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(44), 0u);
    ctx.gpr[11] = (ctx.gpr[20] + 0u);
    ctx.hi = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(52), 0u);
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(7));
    goto L_08AF8FFC;
L_08AF8FFC:
    ctx.gpr[8] = (ctx.gpr[12] < ctx.gpr[13] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(760))))));
      if (branch_taken) {
          goto L_08AF90F0;
      }
      goto L_08AF9008;
    }
L_08AF9008:
    ctx.gpr[3] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(790)));
    ctx.gpr[31] = (0x08AF9014u);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(762));
    goto L_08AF8F5C;
L_08AF9014:
    ctx.gpr[8] = (ctx.gpr[2] + static_cast<std::uint32_t>(-16));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) <= 0;
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[9]) ? ctx.gpr[8] : ctx.gpr[9]);
      if (branch_taken) {
          goto L_08AF9044;
      }
      goto L_08AF9020;
    }
L_08AF9020:
    ctx.gpr[25] = (ctx.gpr[25] + ctx.gpr[10]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) > 0;
    ctx.gpr[2] = (std::rotr(ctx.gpr[24], static_cast<int>(ctx.gpr[25] & 31u)));
      if (branch_taken) {
          goto L_08AF9064;
      }
      goto L_08AF902C;
    }
L_08AF902C:
    { const bool signed_ok = ctx.execute_signed_sub(10u, 0u, 10u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08AF902Cu, 0x000A5022u); return; } }
    ctx.gpr[2] = (ctx.gpr[2] >> (ctx.gpr[10] & 31u));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[2]);
    goto L_08AF9038;
L_08AF9038:
    ctx.gpr[12] = (ctx.gpr[12] + ctx.gpr[8]);
    ctx.gpr[1] = (ctx.gpr[12] + static_cast<std::uint32_t>(-1));
    goto L_08AF8FFC;
L_08AF9044:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF9080;
      }
      goto L_08AF904C;
    }
L_08AF904C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[1] = (ctx.gpr[12] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF8FFC;
      }
      goto L_08AF9054;
    }
L_08AF9054:
    ctx.gpr[1] = ((ctx.gpr[1] & ~0x00007E00u) | ((ctx.gpr[2] & 0x0000003Fu) << 9u));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[1]));
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(2));
    goto L_08AF8FFC;
L_08AF9064:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((ctx.gpr[24] & 0x0000FFFFu) << 0u));
    ctx.gpr[2] = (std::rotr(ctx.gpr[2], static_cast<int>(ctx.gpr[25] & 31u)));
    goto L_08AF902C;
L_08AF9080:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[1]) < 0;
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AF91DC;
      }
      goto L_08AF9088;
    }
L_08AF9088:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) > 0;
    ctx.gpr[2] = (std::rotr(ctx.gpr[24], static_cast<int>(ctx.gpr[25] & 31u)));
      if (branch_taken) {
          goto L_08AF90C0;
      }
      goto L_08AF9090;
    }
L_08AF9090:
    ctx.gpr[2] = (ctx.gpr[2] >> 30u);
    ctx.gpr[8] = (ctx.gpr[1] & 32256u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (ctx.gpr[2] + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AF9038;
      }
      goto L_08AF90A0;
    }
L_08AF90A0:
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[1]);
    goto L_08AF90A4;
L_08AF90A4:
    ctx.gpr[1] = (ctx.gpr[1] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[1]));
    { const bool branch_taken = ctx.gpr[1] != ctx.gpr[8];
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AF90A4;
      }
      goto L_08AF90B4;
    }
L_08AF90B4:
    ctx.gpr[12] = (ctx.gpr[1] & 511u);
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(1));
    goto L_08AF8FFC;
L_08AF90C0:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((ctx.gpr[24] & 0x0000FFFFu) << 0u));
    ctx.gpr[2] = (std::rotr(ctx.gpr[2], static_cast<int>(ctx.gpr[25] & 31u)));
    goto L_08AF9090;
L_08AF90DC:
    ctx.gpr[2] = (ctx.gpr[1] >> (ctx.gpr[8] & 31u));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF91DC;
      }
      goto L_08AF90E8;
    }
L_08AF90E8:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[1]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF90F0:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(48), 0u);
    { const bool branch_taken = ctx.gpr[12] != ctx.gpr[13];
    ctx.gpr[31] = (ctx.hi);
      if (branch_taken) {
          goto L_08AF91DC;
      }
      goto L_08AF90FC;
    }
L_08AF90FC:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[8] = (0u + 0u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(36), 0u);
    ctx.gpr[9] = (ctx.gpr[20] + static_cast<std::uint32_t>(2));
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(40), 0u);
    goto L_08AF9114;
L_08AF9114:
    { const bool branch_taken = ctx.gpr[11] == ctx.gpr[20];
    ctx.gpr[12] = (ctx.gpr[20] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AF90DC;
      }
      goto L_08AF911C;
    }
L_08AF911C:
    ctx.gpr[1] = (ctx.gpr[1] + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(60))))));
    goto L_08AF9124;
L_08AF9124:
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[12] + static_cast<std::uint32_t>(60))))));
    { const bool branch_taken = ctx.gpr[11] == ctx.gpr[12];
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AF9140;
      }
      goto L_08AF9130;
    }
L_08AF9130:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[3]) > static_cast<std::int32_t>(ctx.gpr[2]) ? ctx.gpr[3] : ctx.gpr[2]);
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[2]) ? ctx.gpr[3] : ctx.gpr[2]);
    goto L_08AF9124;
L_08AF9140:
    ctx.gpr[12] = (ctx.gpr[2] >> 9u);
    ctx.gpr[2] = (ctx.gpr[2] & 511u);
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[2]));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[12];
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AF9114;
      }
      goto L_08AF9154;
    }
L_08AF9154:
    ctx.gpr[10] = (ctx.gpr[8] - ctx.gpr[12]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (ctx.gpr[12] + 0u);
      if (branch_taken) {
          goto L_08AF917C;
      }
      goto L_08AF9160;
    }
L_08AF9160:
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[1]));
    ctx.gpr[1] = (std::rotr(ctx.gpr[1], static_cast<int>(ctx.gpr[10] & 31u)));
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[10]);
    ctx.gpr[9] = (ctx.gpr[9] - ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[20] - ctx.gpr[1]);
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[1]);
    ctx.gpr[10] = (ctx.gpr[9] - ctx.gpr[10]);
    goto L_08AF917C;
L_08AF917C:
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(-2), static_cast<std::uint16_t>(ctx.gpr[10]));
    goto L_08AF9114;
L_08AF9184:
    { const bool signed_ok = ctx.execute_signed_sub(8u, 0u, 25u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08AF9184u, 0x00194022u); return; } }
    ctx.gpr[8] = (ctx.gpr[8] >> 3u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[8]);
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[6] + static_cast<std::uint32_t>(7), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[8]));
    ctx.gpr[3] = (ctx.gpr[8] & 65535u);
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[4]);
    ctx.gpr[9] = (ctx.gpr[5] < ctx.gpr[3] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[9] = (~(ctx.gpr[8] | 0u));
      if (branch_taken) {
          goto L_08AF91E8;
      }
      goto L_08AF91AC;
    }
L_08AF91AC:
    ctx.gpr[9] = (std::rotr(ctx.gpr[9], 16));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AF91DC;
      }
      goto L_08AF91B8;
    }
L_08AF91B8:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[3] != ctx.gpr[4];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-1), static_cast<std::uint8_t>(ctx.gpr[9]));
      if (branch_taken) {
          goto L_08AF91B8;
      }
      goto L_08AF91CC;
    }
L_08AF91CC:
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AF8F14;
      }
      goto L_08AF91D4;
    }
L_08AF91D4:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    goto L_08AF8C3C;
L_08AF91DC:
    ctx.gpr[2] = (32768u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 264u);
    goto L_08AF8F2C;
L_08AF91E8:
    ctx.gpr[2] = (32768u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 260u);
    goto L_08AF8F2C;
L_08AF9200:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(2));
    ctx.gpr[3] = (ctx.gpr[6] + static_cast<std::uint32_t>(10240));
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(9216));
    ctx.gpr[7] = (ctx.gpr[3] & 65535u);
    ctx.gpr[10] = (ctx.gpr[8] & 65535u);
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(1024) ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[6] << 16u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[7] = (ctx.gpr[10] < static_cast<std::uint32_t>(1024) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF925C;
      }
      goto L_08AF922C;
    }
L_08AF922C:
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
    ctx.gpr[12] = (ctx.gpr[9] + static_cast<std::uint32_t>(9216));
    ctx.gpr[11] = (ctx.gpr[12] & 65535u);
    ctx.gpr[6] = (ctx.gpr[11] < static_cast<std::uint32_t>(1024) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[3] = (ctx.gpr[8] | ctx.gpr[9]);
      if (branch_taken) {
          goto L_08AF9250;
      }
      goto L_08AF9248;
    }
L_08AF9248:
    ctx.gpr[13] = (2232u << 16u);
    goto L_08AF924C;
L_08AF924C:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(2504)));
    goto L_08AF9250;
L_08AF9250:
    ctx.gpr[2] = (ctx.gpr[3] + 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF925C:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[3] = (ctx.gpr[6] + 0u);
      if (branch_taken) {
          goto L_08AF9250;
      }
      goto L_08AF9264;
    }
L_08AF9264:
    ctx.gpr[13] = (2232u << 16u);
    goto L_08AF924C;
L_08AF926C:
    ctx.gpr[7] = (16u << 16u);
    ctx.gpr[9] = (65535u << 16u);
    ctx.gpr[2] = (ctx.gpr[9] | 10240u);
    ctx.gpr[8] = (ctx.gpr[7] | 65535u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[2]);
    ctx.gpr[7] = (ctx.gpr[8] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[6] < static_cast<std::uint32_t>(2048) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF9298;
      }
      goto L_08AF9290;
    }
L_08AF9290:
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.gpr[11] = (0u | 65535u);
      if (branch_taken) {
          goto L_08AF92A4;
      }
      goto L_08AF9298;
    }
L_08AF9298:
    ctx.gpr[3] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(2504)));
    ctx.gpr[11] = (0u | 65535u);
    goto L_08AF92A4;
L_08AF92A4:
    ctx.gpr[10] = (ctx.gpr[11] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[10] == 0u) {
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
        goto L_08AF92D4;
    }
    goto L_08AF92B0;
L_08AF92B0:
    ctx.gpr[24] = (65535u << 16u);
    ctx.gpr[14] = (ctx.gpr[5] + ctx.gpr[24]);
    ctx.gpr[15] = (ctx.gpr[14] >> 10u);
    ctx.gpr[12] = (ctx.gpr[15] + static_cast<std::uint32_t>(-10240));
    ctx.gpr[13] = (ctx.gpr[14] & 1023u);
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[12]));
    ctx.gpr[5] = (ctx.gpr[13] + static_cast<std::uint32_t>(-9216));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    goto L_08AF92D4;
L_08AF92D4:
    ctx.gpr[25] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[25]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF92E0:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(ctx.gpr[3]))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) < 0;
    ctx.gpr[4] = (ctx.gpr[3] + 0u);
      if (branch_taken) {
          goto L_08AF9308;
      }
      goto L_08AF92FC;
    }
L_08AF92FC:
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    goto L_08AF9300;
L_08AF9300:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9308:
    ctx.gpr[6] = (ctx.gpr[3] + static_cast<std::uint32_t>(62));
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
    ctx.gpr[8] = (ctx.gpr[4] < static_cast<std::uint32_t>(51) ? 1u : 0u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(64));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[4] = (ctx.gpr[3] & 127u);
      if (branch_taken) {
          goto L_08AF932C;
      }
      goto L_08AF9320;
    }
L_08AF9320:
    ctx.gpr[3] = (2232u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(2500)));
    goto L_08AF92FC;
L_08AF932C:
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[14] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[13] = (ctx.gpr[4] & ctx.gpr[14]);
    ctx.gpr[10] = (ctx.gpr[13] << 6u);
    ctx.gpr[11] = (ctx.gpr[12] & 63u);
    ctx.gpr[4] = (ctx.gpr[10] | ctx.gpr[11]);
    ctx.gpr[6] = (ctx.gpr[6] << 5u);
    ctx.gpr[9] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF932C;
      }
      goto L_08AF9354;
    }
L_08AF9354:
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    goto L_08AF9300;
L_08AF935C:
    ctx.gpr[10] = (ctx.gpr[4] + 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF940C;
      }
      goto L_08AF9368;
    }
L_08AF9368:
    ctx.gpr[3] = (ctx.gpr[5] < static_cast<std::uint32_t>(128) ? 1u : 0u);
    if (ctx.gpr[3] == 0u) {
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(2048) ? 1u : 0u);
        goto L_08AF9384;
    }
    goto L_08AF9374;
L_08AF9374:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08AF937C;
L_08AF937C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9384:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(2048));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF93A0;
      }
      goto L_08AF9390;
    }
L_08AF9390:
    ctx.gpr[3] = (ctx.gpr[3] << 5u);
    ctx.gpr[8] = (ctx.gpr[5] < ctx.gpr[3] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF9390;
      }
      goto L_08AF93A0;
    }
L_08AF93A0:
    ctx.gpr[15] = (0u + static_cast<std::uint32_t>(7));
    ctx.gpr[14] = (ctx.gpr[15] - ctx.gpr[7]);
    ctx.gpr[13] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[13] << (ctx.gpr[14] & 31u));
    ctx.gpr[12] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[12] + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (ctx.gpr[2] & 255u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[11];
    ctx.gpr[6] = (ctx.gpr[4] + 0u);
      if (branch_taken) {
          goto L_08AF93F4;
      }
      goto L_08AF93D0;
    }
L_08AF93D0:
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-128));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AF93D8;
L_08AF93D8:
    ctx.gpr[25] = (ctx.gpr[5] & 63u);
    ctx.gpr[24] = (ctx.gpr[25] | ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[24]));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[3];
    ctx.gpr[5] = (ctx.gpr[5] >> 6u);
      if (branch_taken) {
          goto L_08AF93D8;
      }
      goto L_08AF93F4;
    }
L_08AF93F4:
    ctx.gpr[11] = (ctx.gpr[9] >> 1u);
    ctx.gpr[8] = (ctx.gpr[5] & ctx.gpr[11]);
    ctx.gpr[7] = (~(0u | ctx.gpr[9]));
    ctx.gpr[5] = (ctx.gpr[7] | ctx.gpr[8]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(-1), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AF937C;
L_08AF940C:
    ctx.gpr[3] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(2500)));
    goto L_08AF9368;
L_08AF9418:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] + 0u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    ctx.gpr[3] = (0u + 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[18] = (0u + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AF9474;
      }
      goto L_08AF9454;
    }
L_08AF9454:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[2] = (ctx.gpr[3] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9474:
    ctx.gpr[31] = (0x08AF947Cu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    goto L_08AF92E0;
L_08AF947C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[5] = (ctx.gpr[2] + 0u);
      if (branch_taken) {
          goto L_08AF94DC;
      }
      goto L_08AF9484;
    }
L_08AF9484:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AF9490u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[29]);
    goto L_08AF926C;
L_08AF9490:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[3] - ctx.gpr[29]);
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF94DC;
      }
      goto L_08AF94AC;
    }
L_08AF94AC:
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[19];
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
      if (branch_taken) {
          goto L_08AF94D4;
      }
      goto L_08AF94B8;
    }
L_08AF94B8:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AF94BC;
L_08AF94BC:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    { const bool branch_taken = ctx.gpr[3] != ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AF94BC;
      }
      goto L_08AF94D4;
    }
L_08AF94D4:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    goto L_08AF9474;
L_08AF94DC:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[3] = (ctx.gpr[18] + 0u);
    goto L_08AF9454;
L_08AF94E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    ctx.gpr[2] = (0u + 0u);
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    ctx.gpr[18] = (0u + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AF9538;
      }
      goto L_08AF951C;
    }
L_08AF951C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9538:
    ctx.gpr[31] = (0x08AF9540u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    goto L_08AF9200;
L_08AF9540:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[5] = (ctx.gpr[2] + 0u);
      if (branch_taken) {
          goto L_08AF9598;
      }
      goto L_08AF9548;
    }
L_08AF9548:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AF9554u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[29]);
    goto L_08AF935C;
L_08AF9554:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[3] - ctx.gpr[29]);
    ctx.gpr[2] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF9598;
      }
      goto L_08AF9568;
    }
L_08AF9568:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    ctx.gpr[3] = (ctx.gpr[29] + 0u);
      if (branch_taken) {
          goto L_08AF9590;
      }
      goto L_08AF9574;
    }
L_08AF9574:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AF9578;
L_08AF9578:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF9578;
      }
      goto L_08AF9590;
    }
L_08AF9590:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    goto L_08AF9538;
L_08AF9598:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[18] + 0u);
    goto L_08AF951C;
L_08AF95A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (0u + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AF95B8;
L_08AF95B8:
    ctx.gpr[31] = (0x08AF95C0u);
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    goto L_08AF92E0;
L_08AF95C0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (ctx.gpr[16] + 0u);
      if (branch_taken) {
          goto L_08AF95D0;
      }
      goto L_08AF95C8;
    }
L_08AF95C8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    goto L_08AF95B8;
L_08AF95D0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF95E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[4] + 0u);
    ctx.gpr[16] = (ctx.gpr[4] + 0u);
    ctx.gpr[7] = (ctx.gpr[6] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(30));
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.gpr[6] = (ctx.gpr[3] + 0u);
      if (branch_taken) {
          goto L_08AF9634;
      }
      goto L_08AF9608;
    }
L_08AF9608:
    ctx.gpr[31] = (0x08AF9610u);
    // nop
    ctx.pc = 0x08B0B704u;
    return;
L_08AF9610:
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(30));
      if (branch_taken) {
          goto L_08AF9624;
      }
      goto L_08AF961C;
    }
L_08AF961C:
    ctx.gpr[31] = (0x08AF9624u);
    // nop
    ctx.pc = 0x08B0B714u;
    return;
L_08AF9624:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08AF9628;
L_08AF9628:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9634:
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08AF9640u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(30));
    ctx.pc = 0x08B0B70Cu;
    return;
L_08AF9640:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08AF9628;
L_08AF9648:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] << 24u);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[8] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21096));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(5632));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF96E4;
      }
      goto L_08AF9684;
    }
L_08AF9684:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AF96A0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 814u, 0x08AA3D54u>(ctx, &aot_mem) && ctx.pc == 0x08AF96A0u) goto L_08AF96A0;
    return;
L_08AF96A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
      if (branch_taken) {
          goto L_08AF970C;
      }
      goto L_08AF96B8;
    }
L_08AF96B8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] & ctx.gpr[8]);
    ctx.gpr[31] = (0x08AF96D4u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 715u, 0x08AA3578u>(ctx, &aot_mem) && ctx.pc == 0x08AF96D4u) goto L_08AF96D4;
    return;
L_08AF96D4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
      if (branch_taken) {
          goto L_08AF970C;
      }
      goto L_08AF96E4;
    }
L_08AF96E4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[4]);
    ctx.gpr[31] = (0x08AF96FCu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 698u, 0x08AA3474u>(ctx, &aot_mem) && ctx.pc == 0x08AF96FCu) goto L_08AF96FC;
    return;
L_08AF96FC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    goto L_08AF970C;
L_08AF970C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF9734;
      }
      goto L_08AF971C;
    }
L_08AF971C:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[16] - ctx.gpr[6]);
    ctx.gpr[31] = (0x08AF9730u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 394u, 0x08AED618u>(ctx, &aot_mem) && ctx.pc == 0x08AF9730u) goto L_08AF9730;
    return;
L_08AF9730:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08AF9734;
L_08AF9734:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[16]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9754:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AF9774;
      }
      goto L_08AF9764;
    }
L_08AF9764:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21096));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AF97C4;
      }
      goto L_08AF9774;
    }
L_08AF9774:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[4]);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x08AF9798u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5632));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 698u, 0x08AA3474u>(ctx, &aot_mem) && ctx.pc == 0x08AF9798u) goto L_08AF9798;
    return;
L_08AF9798:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08AF97B0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF97B0u) goto L_08AF97B0;
    return;
L_08AF97B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    goto L_08AF97C4;
L_08AF97C4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF97D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF97ECu);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AF97ECu) goto L_08AF97EC;
    return;
L_08AF97EC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF9804;
      }
      goto L_08AF97F8;
    }
L_08AF97F8:
    ctx.gpr[31] = (0x08AF9800u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0014_entry, 14u, 12u, 0x0883C0DCu>(ctx, &aot_mem) && ctx.pc == 0x08AF9800u) goto L_08AF9800;
    return;
L_08AF9800:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AF9804;
L_08AF9804:
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[31] = (0x08AF9810u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-21088), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 261u, 0x08A29668u>(ctx, &aot_mem) && ctx.pc == 0x08AF9810u) goto L_08AF9810;
    return;
L_08AF9810:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-21088)));
    ctx.gpr[31] = (0x08AF981Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 259u, 0x08A29650u>(ctx, &aot_mem) && ctx.pc == 0x08AF981Cu) goto L_08AF981C;
    return;
L_08AF981C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9830:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF984Cu);
    ctx.gpr[4] = (0u | 24u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AF984Cu) goto L_08AF984C;
    return;
L_08AF984C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF9864;
      }
      goto L_08AF9858;
    }
L_08AF9858:
    ctx.gpr[31] = (0x08AF9860u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 470u, 0x08A8E3D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF9860u) goto L_08AF9860;
    return;
L_08AF9860:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AF9864;
L_08AF9864:
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[31] = (0x08AF9870u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-21084), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 261u, 0x08A29668u>(ctx, &aot_mem) && ctx.pc == 0x08AF9870u) goto L_08AF9870;
    return;
L_08AF9870:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-21084)));
    ctx.gpr[31] = (0x08AF987Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 259u, 0x08A29650u>(ctx, &aot_mem) && ctx.pc == 0x08AF987Cu) goto L_08AF987C;
    return;
L_08AF987C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9890:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(0u));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF98A4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AF98C4;
      }
      goto L_08AF98BC;
    }
L_08AF98BC:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AF98C4;
      }
      goto L_08AF98C4;
    }
L_08AF98C4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF98CC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF98E8;
      }
      goto L_08AF98E0;
    }
L_08AF98E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF98E8;
      }
      goto L_08AF98E8;
    }
L_08AF98E8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF98F0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AF9910;
      }
      goto L_08AF9908;
    }
L_08AF9908:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AF9910;
      }
      goto L_08AF9910;
    }
L_08AF9910:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9918:
    ctx.gpr[4] = (2230u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-7956)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9924:
    ctx.gpr[4] = (2230u << 16u);
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-7952)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9930:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), 0u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF994C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9954:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF995C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9964:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF996C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF997Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 302u, 0x0894DB08u>(ctx, &aot_mem) && ctx.pc == 0x08AF997Cu) goto L_08AF997C;
    return;
L_08AF997C:
    ctx.gpr[2] = (ctx.gpr[2] & 65535u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF998C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9994:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF999C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[2] = (ctx.gpr[4] & 512u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF99AC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(88))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF99B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), 0u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF99D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF9A2C;
      }
      goto L_08AF99EC;
    }
L_08AF99EC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08AF9A1C;
      }
      goto L_08AF99F4;
    }
L_08AF99F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08AF9A1C;
      }
      goto L_08AF9A04;
    }
L_08AF9A04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(64)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08AF9A1C;
    }
    goto L_08AF9A10;
L_08AF9A10:
    ctx.gpr[31] = (0x08AF9A18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 263u, 0x08A1D574u>(ctx, &aot_mem) && ctx.pc == 0x08AF9A18u) goto L_08AF9A18;
    return;
L_08AF9A18:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08AF9A1C;
L_08AF9A1C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF9A2C;
      }
      goto L_08AF9A24;
    }
L_08AF9A24:
    ctx.gpr[31] = (0x08AF9A2Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF9A2Cu) goto L_08AF9A2C;
    return;
L_08AF9A2C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9A40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (2230u << 16u);
    ctx.gpr[5] = (2225u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-21080)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-13352));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    goto L_08AF9A58;
L_08AF9A58:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF9A8C;
      }
      goto L_08AF9A60;
    }
L_08AF9A60:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AF9A74u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 790u, 0x089C31B4u>(ctx, &aot_mem) && ctx.pc == 0x08AF9A74u) goto L_08AF9A74;
    return;
L_08AF9A74:
    ctx.gpr[31] = (0x08AF9A7Cu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 246u, 0x08AECCA0u>(ctx, &aot_mem) && ctx.pc == 0x08AF9A7Cu) goto L_08AF9A7C;
    return;
L_08AF9A7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (2230u << 16u);
    goto L_08AF9A8C;
L_08AF9A8C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AF9A98u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AF9A98u) goto L_08AF9A98;
    return;
L_08AF9A98:
    ctx.gpr[31] = (0x08AF9AA0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AF9AA0u) goto L_08AF9AA0;
    return;
L_08AF9AA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[7] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AF9AB8;
      }
      goto L_08AF9AB0;
    }
L_08AF9AB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-21080)));
      if (branch_taken) {
          goto L_08AF9A58;
      }
      goto L_08AF9AB8;
    }
L_08AF9AB8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9AC4:
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AF9AE4;
      }
      goto L_08AF9ADC;
    }
L_08AF9ADC:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08AF9AE4;
      }
      goto L_08AF9AE4;
    }
L_08AF9AE4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9AEC:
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
L_08AF9B14:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3F22F983u);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::sin(vfpu_s[i] * 1.57079632679489661923f);
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<1u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9B38:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3F22F983u);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::cos(vfpu_s[i] * 1.57079632679489661923f);
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<1u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9B5C:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3FC90FDBu);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] < -1.0f ? -1.0f : (vfpu_s[i] > 1.0f ? 1.0f : vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::asin(vfpu_s[i]) * 0.63661977236758134308f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9B84:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3FC90FDBu);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] < -1.0f ? -1.0f : (vfpu_s[i] > 1.0f ? 1.0f : vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::asin(vfpu_s[i]) * 0.63661977236758134308f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<64u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9BB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[0] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[0])) && ctx.fpr[13] == ctx.fpr[0]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08AF9BEC;
      }
      goto L_08AF9BD4;
    }
L_08AF9BD4:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[0])) && ctx.fpr[12] == ctx.fpr[0]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AF9BEC;
      }
      goto L_08AF9BE4;
    }
L_08AF9BE4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF9BFC;
      }
      goto L_08AF9BEC;
    }
L_08AF9BEC:
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08AF9BFCu);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 288u, 0x089D96E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF9BFCu) goto L_08AF9BFC;
    return;
L_08AF9BFC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9C08:
    jump_target = ctx.gpr[31];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9C10:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9C3C:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[5]);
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
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9C68:
    ctx.fpr[0] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<2u>(ctx.fpr[12]));
    ctx.fpr[0] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[0])));
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9C78:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9C98:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9CA0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9CBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.fpr[0] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[0])) && ctx.fpr[13] == ctx.fpr[0]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08AF9CF0;
      }
      goto L_08AF9CE0;
    }
L_08AF9CE0:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[0])) && ctx.fpr[12] == ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AF9D08;
      }
      goto L_08AF9CF0;
    }
L_08AF9CF0:
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08AF9D00u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 288u, 0x089D96E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF9D00u) goto L_08AF9D00;
    return;
L_08AF9D00:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF9D08;
      }
      goto L_08AF9D08;
    }
L_08AF9D08:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9D14:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9D24:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9D2C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9D34:
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-7952)));
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[5] = (20224u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AF9D80;
      }
      goto L_08AF9D6C;
    }
L_08AF9D6C:
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[14];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AF9D9C;
      }
      goto L_08AF9D80;
    }
L_08AF9D80:
    ctx.fpr[14] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[2] = (32768u << 16u);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[2]);
    goto L_08AF9D9C;
L_08AF9D9C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9DA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[2] = (ctx.gpr[4] ^ 2u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9DB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[2] = (ctx.gpr[4] ^ 4u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9DCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[2] = (ctx.gpr[4] ^ 6u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9DE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[2] = (ctx.gpr[4] ^ 8u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9DF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[2] = (ctx.gpr[4] ^ 12u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9E08:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9E10:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[5] = (ctx.gpr[5] & 31u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9E30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[2] = (ctx.gpr[4] & 496u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] >> 4u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9E40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF9E58;
      }
      goto L_08AF9E50;
    }
L_08AF9E50:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF9E5C;
      }
      goto L_08AF9E58;
    }
L_08AF9E58:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AF9E5C;
L_08AF9E5C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9E64:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] << 12u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9E88:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-16385));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] << 14u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9EAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[2] = (ctx.gpr[4] & 16384u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9EBC:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[7] = (65535u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(32767));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] << 15u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9EE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[2] = (ctx.gpr[4] & 32768u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9EF4:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[7] = (65534u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] << 17u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9F1C:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] << 1u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9F40:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9F68:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9F70:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9F78:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9F80:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9F88:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(30)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9F90:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9F98:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(266), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9FA0:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(296)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9FA8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(300)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9FB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF9FC8u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 278u, 0x08A0E1E4u>(ctx, &aot_mem) && ctx.pc == 0x08AF9FC8u) goto L_08AF9FC8;
    return;
L_08AF9FC8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF9FD4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF9FF8u);
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 288u, 0x08A0E2E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF9FF8u) goto L_08AF9FF8;
    return;
L_08AF9FF8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA004:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(128));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(160));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<2u, 4u>(vfpu_value); }
    ctx.execute_vfpu_cross_quat(0u, 1u, 2u, 3u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(144));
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA078:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(128));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(160));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<2u, 4u>(vfpu_value); }
    ctx.execute_vfpu_cross_quat(0u, 1u, 2u, 3u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(144));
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA0F8:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(292)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA100:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(160))))));
    ctx.gpr[2] = (ctx.gpr[4] ^ 82u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA124:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(160))))));
    ctx.gpr[2] = (ctx.gpr[4] ^ 70u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA148:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA150:
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA160:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA168:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(597))))));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(597), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA18C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(597))))));
    ctx.gpr[2] = (ctx.gpr[4] & 32u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA19C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(584), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA1A4:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(588), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA1AC:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(588)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA1B4:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(592), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA1BC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(836)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA1C4:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(500)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFA1F4;
      }
      goto L_08AFA1D0;
    }
L_08AFA1D0:
    ctx.gpr[7] = (0u | 65535u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AFA1F4;
      }
      goto L_08AFA1DC;
    }
L_08AFA1DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (0u | 80u);
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFA1F4;
      }
      goto L_08AFA1F0;
    }
L_08AFA1F0:
    ctx.gpr[6] = (0u | 1u);
    goto L_08AFA1F4;
L_08AFA1F4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[6] & 255u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA1FC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA204:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFA220u);
    ctx.gpr[6] = (0u | 48u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 394u, 0x08AED618u>(ctx, &aot_mem) && ctx.pc == 0x08AFA220u) goto L_08AFA220;
    return;
L_08AFA220:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA234:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1560)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA23C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(844)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA244:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(844)));
    ctx.gpr[4] = (0u | 11u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFA298;
      }
      goto L_08AFA268;
    }
L_08AFA268:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFA298;
      }
      goto L_08AFA270;
    }
L_08AFA270:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(912)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA290;
      }
      goto L_08AFA27C;
    }
L_08AFA27C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA28C;
      }
      goto L_08AFA284;
    }
L_08AFA284:
    ctx.gpr[31] = (0x08AFA28Cu);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(912));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 700u, 0x0883B934u>(ctx, &aot_mem) && ctx.pc == 0x08AFA28Cu) goto L_08AFA28C;
    return;
L_08AFA28C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(912), 0u);
    goto L_08AFA290;
L_08AFA290:
    ctx.gpr[31] = (0x08AFA298u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0103_entry, 103u, 412u, 0x089A1D00u>(ctx, &aot_mem) && ctx.pc == 0x08AFA298u) goto L_08AFA298;
    return;
L_08AFA298:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(844), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA2B0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1376)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA2B8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(404)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(404), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA2D8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(404)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] & 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA2E4:
    ctx.gpr[4] = (2230u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-7856)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA2F0:
    ctx.gpr[4] = (2230u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-7855)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA2FC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(336)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA304:
    ctx.gpr[2] = (2224u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-23804));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA310:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA318:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), 0u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA334:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFA390;
      }
      goto L_08AFA350;
    }
L_08AFA350:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08AFA380;
      }
      goto L_08AFA358;
    }
L_08AFA358:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08AFA380;
      }
      goto L_08AFA368;
    }
L_08AFA368:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(64)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08AFA380;
    }
    goto L_08AFA374;
L_08AFA374:
    ctx.gpr[31] = (0x08AFA37Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 263u, 0x08A1D574u>(ctx, &aot_mem) && ctx.pc == 0x08AFA37Cu) goto L_08AFA37C;
    return;
L_08AFA37C:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08AFA380;
L_08AFA380:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA390;
      }
      goto L_08AFA388;
    }
L_08AFA388:
    ctx.gpr[31] = (0x08AFA390u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFA390u) goto L_08AFA390;
    return;
L_08AFA390:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA3A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[2] = (ctx.gpr[4] & 14u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] >> 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA3B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-20740)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA3D8;
      }
      goto L_08AFA3D0;
    }
L_08AFA3D0:
    ctx.gpr[31] = (0x08AFA3D8u);
    // nop
    goto L_08AFA58C;
L_08AFA3D8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA3EC:
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA410:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA43C;
      }
      goto L_08AFA420;
    }
L_08AFA420:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-9756));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AFA43C;
      }
      goto L_08AFA434;
    }
L_08AFA434:
    ctx.gpr[31] = (0x08AFA43Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFA43Cu) goto L_08AFA43C;
    return;
L_08AFA43C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA448:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA490;
      }
      goto L_08AFA458;
    }
L_08AFA458:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-9740));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (2230u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-20736), 0u);
      if (branch_taken) {
          goto L_08AFA47C;
      }
      goto L_08AFA470;
    }
L_08AFA470:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-9756));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08AFA47C;
L_08AFA47C:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA490;
      }
      goto L_08AFA488;
    }
L_08AFA488:
    ctx.gpr[31] = (0x08AFA490u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFA490u) goto L_08AFA490;
    return;
L_08AFA490:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA49C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFA510;
      }
      goto L_08AFA4B8;
    }
L_08AFA4B8:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9724));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(24));
    ctx.gpr[31] = (0x08AFA4D0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 54u, 0x088B83F8u>(ctx, &aot_mem) && ctx.pc == 0x08AFA4D0u) goto L_08AFA4D0;
    return;
L_08AFA4D0:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08AFA500;
      }
      goto L_08AFA4D8;
    }
L_08AFA4D8:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9740));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-20736), 0u);
      if (branch_taken) {
          goto L_08AFA4FC;
      }
      goto L_08AFA4F0;
    }
L_08AFA4F0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9756));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08AFA4FC;
L_08AFA4FC:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08AFA500;
L_08AFA500:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA510;
      }
      goto L_08AFA508;
    }
L_08AFA508:
    ctx.gpr[31] = (0x08AFA510u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFA510u) goto L_08AFA510;
    return;
L_08AFA510:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA524:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFA578;
      }
      goto L_08AFA540;
    }
L_08AFA540:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21096));
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08AFA568;
    }
    goto L_08AFA554;
L_08AFA554:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x08AFA564u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5632));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 741u, 0x08AA372Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFA564u) goto L_08AFA564;
    return;
L_08AFA564:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08AFA568;
L_08AFA568:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA578;
      }
      goto L_08AFA570;
    }
L_08AFA570:
    ctx.gpr[31] = (0x08AFA578u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFA578u) goto L_08AFA578;
    return;
L_08AFA578:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA58C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFA5A8u);
    ctx.gpr[4] = (0u | 3188u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AFA5A8u) goto L_08AFA5A8;
    return;
L_08AFA5A8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA5C0;
      }
      goto L_08AFA5B4;
    }
L_08AFA5B4:
    ctx.gpr[31] = (0x08AFA5BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 357u, 0x08A09770u>(ctx, &aot_mem) && ctx.pc == 0x08AFA5BCu) goto L_08AFA5BC;
    return;
L_08AFA5BC:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AFA5C0;
L_08AFA5C0:
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[31] = (0x08AFA5CCu);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-20740), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 261u, 0x08A29668u>(ctx, &aot_mem) && ctx.pc == 0x08AFA5CCu) goto L_08AFA5CC;
    return;
L_08AFA5CC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[31] = (0x08AFA5D8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 259u, 0x08A29650u>(ctx, &aot_mem) && ctx.pc == 0x08AFA5D8u) goto L_08AFA5D8;
    return;
L_08AFA5D8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA5EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFA608u);
    ctx.gpr[4] = (0u | 260u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AFA608u) goto L_08AFA608;
    return;
L_08AFA608:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA620;
      }
      goto L_08AFA614;
    }
L_08AFA614:
    ctx.gpr[31] = (0x08AFA61Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 485u, 0x0882BCC4u>(ctx, &aot_mem) && ctx.pc == 0x08AFA61Cu) goto L_08AFA61C;
    return;
L_08AFA61C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AFA620;
L_08AFA620:
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[31] = (0x08AFA62Cu);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-20736), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 261u, 0x08A29668u>(ctx, &aot_mem) && ctx.pc == 0x08AFA62Cu) goto L_08AFA62C;
    return;
L_08AFA62C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-20736)));
    ctx.gpr[31] = (0x08AFA638u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 259u, 0x08A29650u>(ctx, &aot_mem) && ctx.pc == 0x08AFA638u) goto L_08AFA638;
    return;
L_08AFA638:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA64C:
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (rt.memory().aot_load_word_left(ctx.gpr[6] + static_cast<std::uint32_t>(3), ctx.gpr[7]));
    ctx.gpr[7] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA688:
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
L_08AFA6B0:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3F22F983u);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vrot(1u, 64u, 2u, 4u);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<33u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] / vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA6D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA720;
      }
      goto L_08AFA6E8;
    }
L_08AFA6E8:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-9708));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (2230u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-20716), 0u);
      if (branch_taken) {
          goto L_08AFA70C;
      }
      goto L_08AFA700;
    }
L_08AFA700:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-9756));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08AFA70C;
L_08AFA70C:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA720;
      }
      goto L_08AFA718;
    }
L_08AFA718:
    ctx.gpr[31] = (0x08AFA720u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFA720u) goto L_08AFA720;
    return;
L_08AFA720:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA72C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFA748u);
    ctx.gpr[4] = (0u | 100u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AFA748u) goto L_08AFA748;
    return;
L_08AFA748:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA760;
      }
      goto L_08AFA754;
    }
L_08AFA754:
    ctx.gpr[31] = (0x08AFA75Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 1u, 0x08838004u>(ctx, &aot_mem) && ctx.pc == 0x08AFA75Cu) goto L_08AFA75C;
    return;
L_08AFA75C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AFA760;
L_08AFA760:
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[31] = (0x08AFA76Cu);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-20716), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 261u, 0x08A29668u>(ctx, &aot_mem) && ctx.pc == 0x08AFA76Cu) goto L_08AFA76C;
    return;
L_08AFA76C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-20716)));
    ctx.gpr[31] = (0x08AFA778u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 259u, 0x08A29650u>(ctx, &aot_mem) && ctx.pc == 0x08AFA778u) goto L_08AFA778;
    return;
L_08AFA778:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA78C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[9] & 255u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[10]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 3u));
    ctx.gpr[9] = (ctx.gpr[9] >> 29u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[7] + ctx.gpr[9]);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 3u));
    ctx.gpr[7] = (ctx.gpr[17] < ctx.gpr[8] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AFA7E8;
      }
      goto L_08AFA7D8;
    }
L_08AFA7D8:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AFA7F4;
      }
      goto L_08AFA7E8;
    }
L_08AFA7E8:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[7]);
    goto L_08AFA7F4;
L_08AFA7F4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFA850;
      }
      goto L_08AFA7FC;
    }
L_08AFA7FC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AFA814u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFA814u) goto L_08AFA814;
    return;
L_08AFA814:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
      if (branch_taken) {
          goto L_08AFA850;
      }
      goto L_08AFA82C;
    }
L_08AFA82C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AFA840u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    goto L_08AF9A40;
L_08AFA840:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    goto L_08AFA850;
L_08AFA850:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFA888;
      }
      goto L_08AFA860;
    }
L_08AFA860:
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
        goto L_08AFA880;
    }
    goto L_08AFA86C;
L_08AFA86C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    goto L_08AFA880;
L_08AFA880:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AFA860;
      }
      goto L_08AFA888;
    }
L_08AFA888:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AFA8C0;
      }
      goto L_08AFA898;
    }
L_08AFA898:
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA8B4;
      }
      goto L_08AFA8A4;
    }
L_08AFA8A4:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08AFA8B4;
L_08AFA8B4:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AFA8F4;
      }
      goto L_08AFA8C0;
    }
L_08AFA8C0:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFA8F0;
      }
      goto L_08AFA8C8;
    }
L_08AFA8C8:
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
        goto L_08AFA8E8;
    }
    goto L_08AFA8D4;
L_08AFA8D4:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    goto L_08AFA8E8;
L_08AFA8E8:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AFA8C8;
      }
      goto L_08AFA8F0;
    }
L_08AFA8F0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFA8F4;
L_08AFA8F4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA938;
      }
      goto L_08AFA8FC;
    }
L_08AFA8FC:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFA938;
      }
      goto L_08AFA90C;
    }
L_08AFA90C:
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
        goto L_08AFA92C;
    }
    goto L_08AFA918;
L_08AFA918:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    goto L_08AFA92C;
L_08AFA92C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AFA90C;
      }
      goto L_08AFA934;
    }
L_08AFA934:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFA938;
L_08AFA938:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFA954;
      }
      goto L_08AFA948;
    }
L_08AFA948:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    goto L_08AFA94C;
L_08AFA94C:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AFA94C;
      }
      goto L_08AFA954;
    }
L_08AFA954:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFA964;
      }
      goto L_08AFA95C;
    }
L_08AFA95C:
    ctx.gpr[31] = (0x08AFA964u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFA964u) goto L_08AFA964;
    return;
L_08AFA964:
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFA994:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (0u | 12u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[10]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[7]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[11]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[9] & 255u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[20] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[20] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AFAA08;
      }
      goto L_08AFA9F8;
    }
L_08AFA9F8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFAA14;
      }
      goto L_08AFAA08;
    }
L_08AFAA08:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
    goto L_08AFAA14;
L_08AFAA14:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[23] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFAA48;
      }
      goto L_08AFAA1C;
    }
L_08AFAA1C:
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[31] = (0x08AFAA30u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFAA30u) goto L_08AFAA30;
    return;
L_08AFAA30:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
      if (branch_taken) {
          goto L_08AFAA48;
      }
      goto L_08AFAA3C;
    }
L_08AFAA3C:
    ctx.gpr[31] = (0x08AFAA44u);
    // nop
    goto L_08AF9A40;
L_08AFAA44:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    goto L_08AFAA48;
L_08AFAA48:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[21] = (ctx.gpr[23] | 0u);
    { const bool branch_taken = ctx.gpr[22] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFAA88;
      }
      goto L_08AFAA58;
    }
L_08AFAA58:
    ctx.gpr[30] = (ctx.gpr[23] | 0u);
    if (ctx.gpr[30] == 0u) {
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(12));
        goto L_08AFAA80;
    }
    goto L_08AFAA64;
L_08AFAA64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFAA74u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    goto L_08AF9754;
L_08AFAA74:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store8(ctx.gpr[30] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(12));
    goto L_08AFAA80;
L_08AFAA80:
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[17];
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AFAA58;
      }
      goto L_08AFAA88;
    }
L_08AFAA88:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFAAC8;
      }
      goto L_08AFAA98;
    }
L_08AFAA98:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFAABC;
      }
      goto L_08AFAAA4;
    }
L_08AFAAA4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFAAB4u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_08AF9754;
L_08AFAAB4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AFAABC;
L_08AFAABC:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AFAB04;
      }
      goto L_08AFAAC8;
    }
L_08AFAAC8:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFAB00;
      }
      goto L_08AFAAD0;
    }
L_08AFAAD0:
    ctx.gpr[30] = (ctx.gpr[23] | 0u);
    if (ctx.gpr[30] == 0u) {
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
        goto L_08AFAAF8;
    }
    goto L_08AFAADC;
L_08AFAADC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFAAECu);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    goto L_08AF9754;
L_08AFAAEC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store8(ctx.gpr[30] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
    goto L_08AFAAF8;
L_08AFAAF8:
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AFAAD0;
      }
      goto L_08AFAB00;
    }
L_08AFAB00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFAB04;
L_08AFAB04:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFAB4C;
      }
      goto L_08AFAB0C;
    }
L_08AFAB0C:
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[18];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFAB4C;
      }
      goto L_08AFAB18;
    }
L_08AFAB18:
    ctx.gpr[19] = (ctx.gpr[23] | 0u);
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(12));
        goto L_08AFAB40;
    }
    goto L_08AFAB24;
L_08AFAB24:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFAB34u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_08AF9754;
L_08AFAB34:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(12));
    goto L_08AFAB40;
L_08AFAB40:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[18];
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AFAB18;
      }
      goto L_08AFAB48;
    }
L_08AFAB48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFAB4C;
L_08AFAB4C:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFABA4;
      }
      goto L_08AFAB60;
    }
L_08AFAB60:
    ctx.gpr[19] = (2230u << 16u);
    ctx.gpr[22] = (2232u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-21096));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(5632));
    goto L_08AFAB70;
L_08AFAB70:
    if (ctx.gpr[18] == 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
        goto L_08AFAB98;
    }
    goto L_08AFAB78;
L_08AFAB78:
    if (ctx.gpr[18] == 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
        goto L_08AFAB98;
    }
    goto L_08AFAB80;
L_08AFAB80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFAB94;
      }
      goto L_08AFAB8C;
    }
L_08AFAB8C:
    ctx.gpr[31] = (0x08AFAB94u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 741u, 0x08AA372Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFAB94u) goto L_08AFAB94;
    return;
L_08AFAB94:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    goto L_08AFAB98;
L_08AFAB98:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AFAB70;
      }
      goto L_08AFABA0;
    }
L_08AFABA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AFABA4;
L_08AFABA4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFABB4;
      }
      goto L_08AFABAC;
    }
L_08AFABAC:
    ctx.gpr[31] = (0x08AFABB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFABB4u) goto L_08AFABB4;
    return;
L_08AFABB4:
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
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
L_08AFAC00:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFAC48;
      }
      goto L_08AFAC10;
    }
L_08AFAC10:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-9692));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (2230u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-20712), 0u);
      if (branch_taken) {
          goto L_08AFAC34;
      }
      goto L_08AFAC28;
    }
L_08AFAC28:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-9756));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08AFAC34;
L_08AFAC34:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFAC48;
      }
      goto L_08AFAC40;
    }
L_08AFAC40:
    ctx.gpr[31] = (0x08AFAC48u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFAC48u) goto L_08AFAC48;
    return;
L_08AFAC48:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFAC54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFADCC;
      }
      goto L_08AFAC84;
    }
L_08AFAC84:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9676));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(36));
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AFACC8;
      }
      goto L_08AFACA0;
    }
L_08AFACA0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFACC8;
      }
      goto L_08AFACB0;
    }
L_08AFACB0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFACC8;
      }
      goto L_08AFACB8;
    }
L_08AFACB8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFACC8;
      }
      goto L_08AFACC0;
    }
L_08AFACC0:
    ctx.gpr[31] = (0x08AFACC8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFACC8u) goto L_08AFACC8;
    return;
L_08AFACC8:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFAD10;
      }
      goto L_08AFACD0;
    }
L_08AFACD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFACF0;
      }
      goto L_08AFACE4;
    }
L_08AFACE4:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    goto L_08AFACE8;
L_08AFACE8:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AFACE8;
      }
      goto L_08AFACF0;
    }
L_08AFACF0:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFAD10;
      }
      goto L_08AFACF8;
    }
L_08AFACF8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFAD10;
      }
      goto L_08AFAD00;
    }
L_08AFAD00:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFAD10;
      }
      goto L_08AFAD08;
    }
L_08AFAD08:
    ctx.gpr[31] = (0x08AFAD10u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFAD10u) goto L_08AFAD10;
    return;
L_08AFAD10:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFAD8C;
      }
      goto L_08AFAD18;
    }
L_08AFAD18:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[19];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFAD68;
      }
      goto L_08AFAD28;
    }
L_08AFAD28:
    ctx.gpr[21] = (2230u << 16u);
    ctx.gpr[22] = (2232u << 16u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-21096));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(5632));
    goto L_08AFAD38;
L_08AFAD38:
    if (ctx.gpr[20] == 0u) {
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(12));
        goto L_08AFAD60;
    }
    goto L_08AFAD40;
L_08AFAD40:
    if (ctx.gpr[20] == 0u) {
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(12));
        goto L_08AFAD60;
    }
    goto L_08AFAD48;
L_08AFAD48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[21];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFAD5C;
      }
      goto L_08AFAD54;
    }
L_08AFAD54:
    ctx.gpr[31] = (0x08AFAD5Cu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 741u, 0x08AA372Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFAD5Cu) goto L_08AFAD5C;
    return;
L_08AFAD5C:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(12));
    goto L_08AFAD60;
L_08AFAD60:
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AFAD38;
      }
      goto L_08AFAD68;
    }
L_08AFAD68:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFAD8C;
      }
      goto L_08AFAD70;
    }
L_08AFAD70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFAD8C;
      }
      goto L_08AFAD7C;
    }
L_08AFAD7C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFAD8C;
      }
      goto L_08AFAD84;
    }
L_08AFAD84:
    ctx.gpr[31] = (0x08AFAD8Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFAD8Cu) goto L_08AFAD8C;
    return;
L_08AFAD8C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
      if (branch_taken) {
          goto L_08AFADBC;
      }
      goto L_08AFAD94;
    }
L_08AFAD94:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9692));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-20712), 0u);
      if (branch_taken) {
          goto L_08AFADB8;
      }
      goto L_08AFADAC;
    }
L_08AFADAC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9756));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08AFADB8;
L_08AFADB8:
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
    goto L_08AFADBC;
L_08AFADBC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFADCC;
      }
      goto L_08AFADC4;
    }
L_08AFADC4:
    ctx.gpr[31] = (0x08AFADCCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFADCCu) goto L_08AFADCC;
    return;
L_08AFADCC:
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
L_08AFADF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFAF38;
      }
      goto L_08AFAE40;
    }
L_08AFAE40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 2u));
      if (branch_taken) {
          goto L_08AFAEF0;
      }
      goto L_08AFAE60;
    }
L_08AFAE60:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFAE94;
      }
      goto L_08AFAE70;
    }
L_08AFAE70:
    ctx.gpr[4] = (ctx.gpr[17] << 2u);
    ctx.gpr[31] = (0x08AFAE7Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFAE7Cu) goto L_08AFAE7C;
    return;
L_08AFAE7C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AFAE94;
      }
      goto L_08AFAE88;
    }
L_08AFAE88:
    ctx.gpr[31] = (0x08AFAE90u);
    // nop
    goto L_08AF9A40;
L_08AFAE90:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_08AFAE94;
L_08AFAE94:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(18))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(21))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AFAEB4u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AFB0E0;
L_08AFAEB4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[19];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFAED4;
      }
      goto L_08AFAEC4;
    }
L_08AFAEC4:
    ctx.gpr[6] = (ctx.gpr[20] - ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AFAED4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFAED4u) goto L_08AFAED4;
    return;
L_08AFAED4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFAF1C;
      }
      goto L_08AFAEE0;
    }
L_08AFAEE0:
    ctx.gpr[31] = (0x08AFAEE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFAEE8u) goto L_08AFAEE8;
    return;
L_08AFAEE8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFAF1C;
      }
      goto L_08AFAEF0;
    }
L_08AFAEF0:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFAF1C;
      }
      goto L_08AFAEF8;
    }
L_08AFAEF8:
    ctx.gpr[4] = (ctx.gpr[17] << 2u);
    ctx.gpr[31] = (0x08AFAF04u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFAF04u) goto L_08AFAF04;
    return;
L_08AFAF04:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
      if (branch_taken) {
          goto L_08AFAF1C;
      }
      goto L_08AFAF10;
    }
L_08AFAF10:
    ctx.gpr[31] = (0x08AFAF18u);
    // nop
    goto L_08AF9A40;
L_08AFAF18:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_08AFAF1C;
L_08AFAF1C:
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    ctx.gpr[5] = (ctx.gpr[21] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    goto L_08AFAF38;
L_08AFAF38:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFAF5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-21096));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AFB04C;
      }
      goto L_08AFAF90;
    }
L_08AFAF90:
    ctx.gpr[7] = (2232u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(5632));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[18];
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AFB004;
      }
      goto L_08AFAFA0;
    }
L_08AFAFA0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08AFAFB8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 814u, 0x08AA3D54u>(ctx, &aot_mem) && ctx.pc == 0x08AFAFB8u) goto L_08AFAFB8;
    return;
L_08AFAFB8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (ctx.gpr[2] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08AFB034;
      }
      goto L_08AFAFD0;
    }
L_08AFAFD0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08AFAFF0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 715u, 0x08AA3578u>(ctx, &aot_mem) && ctx.pc == 0x08AFAFF0u) goto L_08AFAFF0;
    return;
L_08AFAFF0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08AFB034;
      }
      goto L_08AFB004;
    }
L_08AFB004:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[31] = (0x08AFB020u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 698u, 0x08AA3474u>(ctx, &aot_mem) && ctx.pc == 0x08AFB020u) goto L_08AFB020;
    return;
L_08AFB020:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08AFB034;
L_08AFB034:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AFB044u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AFB044u) goto L_08AFB044;
    return;
L_08AFB044:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AFB068;
      }
      goto L_08AFB04C;
    }
L_08AFB04C:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AFB068;
      }
      goto L_08AFB054;
    }
L_08AFB054:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x08AFB060u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5632));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 741u, 0x08AA372Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFB060u) goto L_08AFB060;
    return;
L_08AFB060:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), 0u);
    goto L_08AFB068;
L_08AFB068:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB080:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFB09Cu);
    ctx.gpr[4] = (0u | 60u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AFB09Cu) goto L_08AFB09C;
    return;
L_08AFB09C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFB0B4;
      }
      goto L_08AFB0A8;
    }
L_08AFB0A8:
    ctx.gpr[31] = (0x08AFB0B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 198u, 0x08838CECu>(ctx, &aot_mem) && ctx.pc == 0x08AFB0B0u) goto L_08AFB0B0;
    return;
L_08AFB0B0:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AFB0B4;
L_08AFB0B4:
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[31] = (0x08AFB0C0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-20712), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 261u, 0x08A29668u>(ctx, &aot_mem) && ctx.pc == 0x08AFB0C0u) goto L_08AFB0C0;
    return;
L_08AFB0C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-20712)));
    ctx.gpr[31] = (0x08AFB0CCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 259u, 0x08A29650u>(ctx, &aot_mem) && ctx.pc == 0x08AFB0CCu) goto L_08AFB0CC;
    return;
L_08AFB0CC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB0E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB0F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AFB124;
      }
      goto L_08AFB11C;
    }
L_08AFB11C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFB16C;
      }
      goto L_08AFB124;
    }
L_08AFB124:
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AFB16C;
      }
      goto L_08AFB130;
    }
L_08AFB130:
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[18]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    jump_target = ctx.gpr[16];
    ctx.gpr[31] = (0x08AFB14Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AFB14Cu) goto L_08AFB14C;
    return;
L_08AFB14C:
    ctx.gpr[4] = (ctx.gpr[2] << 2u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[17];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AFB130;
      }
      goto L_08AFB16C;
    }
L_08AFB16C:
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
L_08AFB188:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AFB1B0;
      }
      goto L_08AFB198;
    }
L_08AFB198:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-13356));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AFB1B0;
      }
      goto L_08AFB1A8;
    }
L_08AFB1A8:
    ctx.gpr[31] = (0x08AFB1B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFB1B0u) goto L_08AFB1B0;
    return;
L_08AFB1B0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB1BC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB1C4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB1CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AFB208;
      }
      goto L_08AFB1DC;
    }
L_08AFB1DC:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-17324));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AFB1F4;
      }
      goto L_08AFB1E8;
    }
L_08AFB1E8:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-13356));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    goto L_08AFB1F4;
L_08AFB1F4:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFB208;
      }
      goto L_08AFB200;
    }
L_08AFB200:
    ctx.gpr[31] = (0x08AFB208u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFB208u) goto L_08AFB208;
    return;
L_08AFB208:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB214:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB21C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AFB268;
      }
      goto L_08AFB22C;
    }
L_08AFB22C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-20708));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AFB254;
      }
      goto L_08AFB238;
    }
L_08AFB238:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-17324));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AFB254;
      }
      goto L_08AFB248;
    }
L_08AFB248:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-13356));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    goto L_08AFB254;
L_08AFB254:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFB268;
      }
      goto L_08AFB260;
    }
L_08AFB260:
    ctx.gpr[31] = (0x08AFB268u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFB268u) goto L_08AFB268;
    return;
L_08AFB268:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB274:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB27C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB284:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB28C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB294:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB29C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFB2FC;
      }
      goto L_08AFB2B8;
    }
L_08AFB2B8:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08AFB2EC;
      }
      goto L_08AFB2C4;
    }
L_08AFB2C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08AFB2EC;
      }
      goto L_08AFB2D4;
    }
L_08AFB2D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08AFB2EC;
    }
    goto L_08AFB2E0;
L_08AFB2E0:
    ctx.gpr[31] = (0x08AFB2E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 263u, 0x08A1D574u>(ctx, &aot_mem) && ctx.pc == 0x08AFB2E8u) goto L_08AFB2E8;
    return;
L_08AFB2E8:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08AFB2EC;
L_08AFB2EC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFB2FC;
      }
      goto L_08AFB2F4;
    }
L_08AFB2F4:
    ctx.gpr[31] = (0x08AFB2FCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFB2FCu) goto L_08AFB2FC;
    return;
L_08AFB2FC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB310:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[9] = (ctx.gpr[6] + ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
      if (branch_taken) {
          goto L_08AFB334;
      }
      goto L_08AFB324;
    }
L_08AFB324:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21096));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AFB3AC;
      }
      goto L_08AFB334;
    }
L_08AFB334:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[4]);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x08AFB364u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5632));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 698u, 0x08AA3474u>(ctx, &aot_mem) && ctx.pc == 0x08AFB364u) goto L_08AFB364;
    return;
L_08AFB364:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AFB37Cu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AFB37Cu) goto L_08AFB37C;
    return;
L_08AFB37C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x08AFB398u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AFB398u) goto L_08AFB398;
    return;
L_08AFB398:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    goto L_08AFB3AC;
L_08AFB3AC:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB3BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(-21096));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5632));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AFB45C;
      }
      goto L_08AFB3FC;
    }
L_08AFB3FC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AFB418u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 814u, 0x08AA3D54u>(ctx, &aot_mem) && ctx.pc == 0x08AFB418u) goto L_08AFB418;
    return;
L_08AFB418:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[2] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08AFB480;
      }
      goto L_08AFB430;
    }
L_08AFB430:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08AFB450u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 715u, 0x08AA3578u>(ctx, &aot_mem) && ctx.pc == 0x08AFB450u) goto L_08AFB450;
    return;
L_08AFB450:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AFB480;
      }
      goto L_08AFB45C;
    }
L_08AFB45C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AFB474u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 698u, 0x08AA3474u>(ctx, &aot_mem) && ctx.pc == 0x08AFB474u) goto L_08AFB474;
    return;
L_08AFB474:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08AFB480;
L_08AFB480:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFB498u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AFB498u) goto L_08AFB498;
    return;
L_08AFB498:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB4BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFB504;
      }
      goto L_08AFB4CC;
    }
L_08AFB4CC:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-9660));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (2230u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-21088), 0u);
      if (branch_taken) {
          goto L_08AFB4F0;
      }
      goto L_08AFB4E4;
    }
L_08AFB4E4:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-9756));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08AFB4F0;
L_08AFB4F0:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFB504;
      }
      goto L_08AFB4FC;
    }
L_08AFB4FC:
    ctx.gpr[31] = (0x08AFB504u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFB504u) goto L_08AFB504;
    return;
L_08AFB504:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB510:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFB5A4;
      }
      goto L_08AFB52C;
    }
L_08AFB52C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9644));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFB564;
      }
      goto L_08AFB544;
    }
L_08AFB544:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21096));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFB564;
      }
      goto L_08AFB558;
    }
L_08AFB558:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x08AFB564u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5632));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 741u, 0x08AA372Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFB564u) goto L_08AFB564;
    return;
L_08AFB564:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08AFB594;
      }
      goto L_08AFB56C;
    }
L_08AFB56C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9660));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-21088), 0u);
      if (branch_taken) {
          goto L_08AFB590;
      }
      goto L_08AFB584;
    }
L_08AFB584:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9756));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08AFB590;
L_08AFB590:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08AFB594;
L_08AFB594:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFB5A4;
      }
      goto L_08AFB59C;
    }
L_08AFB59C:
    ctx.gpr[31] = (0x08AFB5A4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFB5A4u) goto L_08AFB5A4;
    return;
L_08AFB5A4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB5B8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB5C0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_08AFB5D0;
L_08AFB5D0:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AFB5FC;
      }
      goto L_08AFB5DC;
    }
L_08AFB5DC:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFB5F4;
      }
      goto L_08AFB5E4;
    }
L_08AFB5E4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFB5FC;
      }
      goto L_08AFB5F4;
    }
L_08AFB5F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFB67C;
      }
      goto L_08AFB5FC;
    }
L_08AFB5FC:
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] & 128u);
    ctx.gpr[9] = (0u < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFB5D0;
      }
      goto L_08AFB618;
    }
L_08AFB618:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-128));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[7] & 127u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] & 127u);
    ctx.gpr[6] = (ctx.gpr[7] | ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (0u + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    goto L_08AFB67C;
L_08AFB67C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB684:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 8u));
    ctx.gpr[6] = (ctx.gpr[6] << 5u);
    ctx.gpr[8] = (0u + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 4u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFB6B0u);
    ctx.gpr[16] = (ctx.gpr[7] + ctx.gpr[6]);
    goto L_08AFB708;
L_08AFB6B0:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB6C4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 544u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] | 128u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFB700;
      }
      goto L_08AFB6FC;
    }
L_08AFB6FC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08AFB700;
L_08AFB700:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB708:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 8u));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[9]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-128));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[5] & 127u);
    ctx.gpr[5] = (ctx.gpr[7] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] & 128u);
    ctx.gpr[7] = (0u < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFB794;
      }
      goto L_08AFB770;
    }
L_08AFB770:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] & 128u);
    ctx.gpr[7] = (0u < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFB770;
      }
      goto L_08AFB794;
    }
L_08AFB794:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB79C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 544u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[5] << 8u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB7C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 544u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB7E4:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB7EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFB810u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 516u, 0x08AEDE40u>(ctx, &aot_mem) && ctx.pc == 0x08AFB810u) goto L_08AFB810;
    return;
L_08AFB810:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[18]);
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(-21096));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5632));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AFB898;
      }
      goto L_08AFB838;
    }
L_08AFB838:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AFB854u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 814u, 0x08AA3D54u>(ctx, &aot_mem) && ctx.pc == 0x08AFB854u) goto L_08AFB854;
    return;
L_08AFB854:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[2] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08AFB8BC;
      }
      goto L_08AFB86C;
    }
L_08AFB86C:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08AFB88Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 715u, 0x08AA3578u>(ctx, &aot_mem) && ctx.pc == 0x08AFB88Cu) goto L_08AFB88C;
    return;
L_08AFB88C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AFB8BC;
      }
      goto L_08AFB898;
    }
L_08AFB898:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AFB8B0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 698u, 0x08AA3474u>(ctx, &aot_mem) && ctx.pc == 0x08AFB8B0u) goto L_08AFB8B0;
    return;
L_08AFB8B0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08AFB8BC;
L_08AFB8BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08AFB8D0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AFB8D0u) goto L_08AFB8D0;
    return;
L_08AFB8D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB8F4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB910:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB918:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB958:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB960:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB968:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB970:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1720))))));
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1428));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB98C:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB99C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (ctx.gpr[4] & ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB9AC:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB9B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB9C0:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1724)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB9CC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1724)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB9D4:
    ctx.gpr[2] = (2224u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-17964));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFB9E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3FC90FDBu);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] < -1.0f ? -1.0f : (vfpu_s[i] > 1.0f ? 1.0f : vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::asin(vfpu_s[i]) * 0.63661977236758134308f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBA0C:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 8u));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AFBA48;
      }
      goto L_08AFBA2C;
    }
L_08AFBA2C:
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFBA4C;
      }
      goto L_08AFBA48;
    }
L_08AFBA48:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AFBA4C;
L_08AFBA4C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBA54:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 8u));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
      if (branch_taken) {
          goto L_08AFBA9C;
      }
      goto L_08AFBA74;
    }
L_08AFBA74:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] << 3u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 1u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFBAA0;
      }
      goto L_08AFBA9C;
    }
L_08AFBA9C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AFBAA0;
L_08AFBAA0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBAA8:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 8u));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(3248));
      if (branch_taken) {
          goto L_08AFBADC;
      }
      goto L_08AFBAC8;
    }
L_08AFBAC8:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.lo);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFBAE0;
      }
      goto L_08AFBADC;
    }
L_08AFBADC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AFBAE0;
L_08AFBAE0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBAE8:
    ctx.set_vfpu_scalar_bits_ct<0u>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.set_vfpu_scalar_bits_ct<32u>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.execute_vfpu_vx2i(1u, 0u, 2u, 3u);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_ct<1u, 3u>(vfpu_s);
      ctx.apply_vfpu_source_prefix_ct<3u, 0u>(vfpu_s);
      const float vfpu_scale = std::ldexp(1.0f, -static_cast<int>(19u));
      for (std::uint32_t vfpu_i = 0; vfpu_i < 3u; ++vfpu_i) {
        const auto vfpu_integer = static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(vfpu_s[vfpu_i]));
        vfpu_d[vfpu_i] = static_cast<float>(vfpu_integer) * vfpu_scale;
      }
      ctx.write_vfpu_vector_with_destination_prefix_ct<2u, 3u>(vfpu_d); }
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
L_08AFBB04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFBC48;
      }
      goto L_08AFBB50;
    }
L_08AFBB50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 2u));
      if (branch_taken) {
          goto L_08AFBC00;
      }
      goto L_08AFBB70;
    }
L_08AFBB70:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFBBA4;
      }
      goto L_08AFBB80;
    }
L_08AFBB80:
    ctx.gpr[4] = (ctx.gpr[17] << 2u);
    ctx.gpr[31] = (0x08AFBB8Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFBB8Cu) goto L_08AFBB8C;
    return;
L_08AFBB8C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AFBBA4;
      }
      goto L_08AFBB98;
    }
L_08AFBB98:
    ctx.gpr[31] = (0x08AFBBA0u);
    // nop
    goto L_08AF9A40;
L_08AFBBA0:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_08AFBBA4;
L_08AFBBA4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(18))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(21))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AFBBC4u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AFBF8C;
L_08AFBBC4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[19];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFBBE4;
      }
      goto L_08AFBBD4;
    }
L_08AFBBD4:
    ctx.gpr[6] = (ctx.gpr[20] - ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AFBBE4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFBBE4u) goto L_08AFBBE4;
    return;
L_08AFBBE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFBC2C;
      }
      goto L_08AFBBF0;
    }
L_08AFBBF0:
    ctx.gpr[31] = (0x08AFBBF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFBBF8u) goto L_08AFBBF8;
    return;
L_08AFBBF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBC2C;
      }
      goto L_08AFBC00;
    }
L_08AFBC00:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFBC2C;
      }
      goto L_08AFBC08;
    }
L_08AFBC08:
    ctx.gpr[4] = (ctx.gpr[17] << 2u);
    ctx.gpr[31] = (0x08AFBC14u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFBC14u) goto L_08AFBC14;
    return;
L_08AFBC14:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
      if (branch_taken) {
          goto L_08AFBC2C;
      }
      goto L_08AFBC20;
    }
L_08AFBC20:
    ctx.gpr[31] = (0x08AFBC28u);
    // nop
    goto L_08AF9A40;
L_08AFBC28:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_08AFBC2C;
L_08AFBC2C:
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    ctx.gpr[5] = (ctx.gpr[21] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    goto L_08AFBC48;
L_08AFBC48:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBC6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    goto L_08AFBC94;
L_08AFBC94:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFBDC0;
      }
      goto L_08AFBC9C;
    }
L_08AFBC9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBDC0;
      }
      goto L_08AFBCAC;
    }
L_08AFBCAC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFBD40;
      }
      goto L_08AFBCBC;
    }
L_08AFBCBC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBCF8;
      }
      goto L_08AFBCC8;
    }
L_08AFBCC8:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBCF8;
      }
      goto L_08AFBCD4;
    }
L_08AFBCD4:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[18]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[18]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AFBD38;
      }
      goto L_08AFBCF8;
    }
L_08AFBCF8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    if (ctx.gpr[17] != ctx.gpr[5]) {
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[18]));
        goto L_08AFBD18;
    }
    goto L_08AFBD04;
L_08AFBD04:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AFBD10u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AFBED4;
L_08AFBD10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[18]));
    goto L_08AFBD18;
L_08AFBD18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AFBD34u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    goto L_08AFBF30;
L_08AFBD34:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AFBD38;
L_08AFBD38:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBDB8;
      }
      goto L_08AFBD40;
    }
L_08AFBD40:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBD78;
      }
      goto L_08AFBD48;
    }
L_08AFBD48:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBD78;
      }
      goto L_08AFBD54;
    }
L_08AFBD54:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[18]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[18]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AFBDB8;
      }
      goto L_08AFBD78;
    }
L_08AFBD78:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    if (ctx.gpr[17] != ctx.gpr[5]) {
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[18]));
        goto L_08AFBD98;
    }
    goto L_08AFBD84;
L_08AFBD84:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AFBD90u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AFBF30;
L_08AFBD90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[18]));
    goto L_08AFBD98;
L_08AFBD98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AFBDB4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    goto L_08AFBED4;
L_08AFBDB4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AFBDB8;
L_08AFBDB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBC94;
      }
      goto L_08AFBDC0;
    }
L_08AFBDC0:
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[18]));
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
L_08AFBDDC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBE10;
      }
      goto L_08AFBDE8;
    }
L_08AFBDE8:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBE44;
      }
      goto L_08AFBDF8;
    }
L_08AFBDF8:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBDF8;
      }
      goto L_08AFBE08;
    }
L_08AFBE08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBE44;
      }
      goto L_08AFBE10;
    }
L_08AFBE10:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AFBE38;
      }
      goto L_08AFBE20;
    }
L_08AFBE20:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFBE20;
      }
      goto L_08AFBE34;
    }
L_08AFBE34:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_08AFBE38;
L_08AFBE38:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AFBE44;
      }
      goto L_08AFBE40;
    }
L_08AFBE40:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    goto L_08AFBE44;
L_08AFBE44:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBE4C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBE70;
      }
      goto L_08AFBE58;
    }
L_08AFBE58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFBE70;
      }
      goto L_08AFBE68;
    }
L_08AFBE68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08AFBECC;
      }
      goto L_08AFBE70;
    }
L_08AFBE70:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBEA4;
      }
      goto L_08AFBE7C;
    }
L_08AFBE7C:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBE9C;
      }
      goto L_08AFBE8C;
    }
L_08AFBE8C:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBE8C;
      }
      goto L_08AFBE9C;
    }
L_08AFBE9C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFBECC;
      }
      goto L_08AFBEA4;
    }
L_08AFBEA4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AFBECC;
      }
      goto L_08AFBEB8;
    }
L_08AFBEB8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AFBEB8;
      }
      goto L_08AFBECC;
    }
L_08AFBECC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBED4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AFBEEC;
      }
      goto L_08AFBEE4;
    }
L_08AFBEE4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08AFBEEC;
L_08AFBEEC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AFBF08;
      }
      goto L_08AFBF00;
    }
L_08AFBF00:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AFBF24;
      }
      goto L_08AFBF08;
    }
L_08AFBF08:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AFBF20;
      }
      goto L_08AFBF18;
    }
L_08AFBF18:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AFBF24;
      }
      goto L_08AFBF20;
    }
L_08AFBF20:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    goto L_08AFBF24;
L_08AFBF24:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBF30:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AFBF48;
      }
      goto L_08AFBF40;
    }
L_08AFBF40:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08AFBF48;
L_08AFBF48:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AFBF64;
      }
      goto L_08AFBF5C;
    }
L_08AFBF5C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AFBF80;
      }
      goto L_08AFBF64;
    }
L_08AFBF64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AFBF7C;
      }
      goto L_08AFBF74;
    }
L_08AFBF74:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AFBF80;
      }
      goto L_08AFBF7C;
    }
L_08AFBF7C:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    goto L_08AFBF80;
L_08AFBF80:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBF8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBFA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBFB4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBFBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBFD0:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(0u));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBFDC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(0u));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFBFEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.pc = 0x08AFC000u; return;
}

void recomp_unit_0189(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0189_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_189(Runtime &runtime) {
    runtime.register_generated_unit(189u, 0x08AF8000u, 16384u, &recomp_unit_0189, &recomp_unit_0189_entry);
    runtime.register_function(0x08AF8000u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8008u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8038u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8054u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8064u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8074u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8088u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF80A4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF80C8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF80D8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF80E4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8100u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8110u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8120u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF813Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8140u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF814Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF816Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8180u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF818Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF81A8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF81B0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF81C0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF81DCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8204u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF820Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8228u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF823Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8250u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF826Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8290u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF82A0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF82ACu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF82C8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF82D8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF82E8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8304u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF830Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8358u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF836Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF837Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8398u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF83A8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF83C8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8418u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF841Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF842Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8438u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF843Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF84BCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8508u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF851Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF85A8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF85B8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF85FCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8608u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8624u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF862Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8634u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8650u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8660u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8678u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8680u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF868Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF86B8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF86D4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF86DCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF86E8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF86F8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8700u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8708u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8714u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8734u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF873Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8754u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF875Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF877Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8784u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF878Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF87B4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF87BCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF87C8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF87F0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF87F8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8804u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF884Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8854u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8858u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8868u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8888u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF88A4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF88ACu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF88B8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF88F8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8900u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8904u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8914u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8964u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF896Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8970u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8980u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF89A0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF89A4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF89ACu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF89B4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF89BCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF89ECu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF89F4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF89F8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8A08u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8A38u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8A40u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8A44u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8A54u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8A7Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8A84u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8A90u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8AC8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8AD4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8AECu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8B0Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8B14u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8B1Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8B38u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8B3Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8B58u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8BACu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8BB4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8BBCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8BC8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8BD0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8C00u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8C08u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8C0Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8C20u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8C3Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8C50u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8C5Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8C68u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8C74u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8C7Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8C80u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8C94u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8C9Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8CB4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8CB8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8CCCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8CD0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8CE4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8CF4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8D10u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8D2Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8D48u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8D54u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8D6Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8D74u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8D80u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8D8Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8D9Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8DA4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8DB0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8DBCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8DC4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8DD8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8DE0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8DE8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8DF8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8DFCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8E1Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8E2Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8E3Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8E44u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8E50u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8E5Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8E68u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8E74u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8E78u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8E84u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8E90u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8EB4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8EBCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8EC4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8ECCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8ED4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8EE0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8EECu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8EF4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8F00u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8F0Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8F14u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8F1Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8F2Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8F3Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8F5Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8F6Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8F7Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8F88u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8F9Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8FA4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8FB0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8FBCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8FC4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8FD8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8FDCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF8FFCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9008u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9014u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9020u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF902Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9038u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9044u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF904Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9054u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9064u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9080u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9088u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9090u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF90A0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF90A4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF90B4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF90C0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF90DCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF90E8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF90F0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF90FCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9114u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF911Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9124u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9130u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9140u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9154u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9160u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF917Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9184u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF91ACu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF91B8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF91CCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF91D4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF91DCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF91E8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9200u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF922Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9248u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF924Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9250u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF925Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9264u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF926Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9290u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9298u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF92A4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF92B0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF92D4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF92E0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF92FCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9300u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9308u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9320u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF932Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9354u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF935Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9368u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9374u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF937Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9384u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9390u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF93A0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF93D0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF93D8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF93F4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF940Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9418u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9454u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9474u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF947Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9484u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9490u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF94ACu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF94B8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF94BCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF94D4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF94DCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF94E8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF951Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9538u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9540u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9548u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9554u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9568u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9574u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9578u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9590u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9598u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF95A4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF95B8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF95C0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF95C8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF95D0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF95E0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9608u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9610u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF961Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9624u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9628u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9634u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9640u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9648u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9684u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF96A0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF96B8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF96D4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF96E4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF96FCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF970Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF971Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9730u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9734u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9754u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9764u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9774u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9798u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF97B0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF97C4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF97D0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF97ECu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF97F8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9800u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9804u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9810u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF981Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9830u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF984Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9858u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9860u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9864u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9870u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF987Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9890u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF98A4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF98BCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF98C4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF98CCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF98E0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF98E8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF98F0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9908u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9910u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9918u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9924u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9930u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF994Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9954u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF995Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9964u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF996Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF997Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF998Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9994u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF999Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF99ACu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF99B4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF99D0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF99ECu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF99F4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9A04u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9A10u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9A18u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9A1Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9A24u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9A2Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9A40u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9A58u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9A60u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9A74u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9A7Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9A8Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9A98u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9AA0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9AB0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9AB8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9AC4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9ADCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9AE4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9AECu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9B14u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9B38u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9B5Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9B84u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9BB0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9BD4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9BE4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9BECu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9BFCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9C08u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9C10u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9C3Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9C68u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9C78u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9C98u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9CA0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9CBCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9CE0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9CF0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9D00u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9D08u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9D14u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9D24u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9D2Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9D34u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9D6Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9D80u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9D9Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9DA4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9DB8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9DCCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9DE0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9DF4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9E08u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9E10u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9E30u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9E40u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9E50u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9E58u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9E5Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9E64u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9E88u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9EACu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9EBCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9EE4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9EF4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9F1Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9F40u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9F68u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9F70u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9F78u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9F80u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9F88u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9F90u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9F98u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9FA0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9FA8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9FB0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9FC8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9FD4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AF9FF8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA004u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA078u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA0F8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA100u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA124u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA148u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA150u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA160u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA168u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA18Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA19Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA1A4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA1ACu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA1B4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA1BCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA1C4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA1D0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA1DCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA1F0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA1F4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA1FCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA204u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA220u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA234u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA23Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA244u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA268u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA270u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA27Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA284u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA28Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA290u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA298u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA2B0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA2B8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA2D8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA2E4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA2F0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA2FCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA304u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA310u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA318u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA334u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA350u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA358u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA368u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA374u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA37Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA380u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA388u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA390u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA3A4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA3B4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA3D0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA3D8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA3ECu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA410u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA420u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA434u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA43Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA448u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA458u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA470u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA47Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA488u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA490u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA49Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA4B8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA4D0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA4D8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA4F0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA4FCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA500u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA508u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA510u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA524u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA540u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA554u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA564u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA568u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA570u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA578u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA58Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA5A8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA5B4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA5BCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA5C0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA5CCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA5D8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA5ECu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA608u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA614u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA61Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA620u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA62Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA638u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA64Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA688u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA6B0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA6D8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA6E8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA700u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA70Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA718u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA720u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA72Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA748u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA754u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA75Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA760u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA76Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA778u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA78Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA7D8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA7E8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA7F4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA7FCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA814u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA82Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA840u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA850u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA860u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA86Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA880u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA888u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA898u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA8A4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA8B4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA8C0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA8C8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA8D4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA8E8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA8F0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA8F4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA8FCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA90Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA918u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA92Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA934u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA938u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA948u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA94Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA954u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA95Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA964u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA994u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFA9F8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAA08u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAA14u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAA1Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAA30u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAA3Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAA44u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAA48u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAA58u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAA64u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAA74u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAA80u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAA88u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAA98u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAAA4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAAB4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAABCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAAC8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAAD0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAADCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAAECu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAAF8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB00u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB04u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB0Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB18u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB24u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB34u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB40u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB48u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB4Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB60u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB70u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB78u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB80u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB8Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB94u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAB98u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFABA0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFABA4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFABACu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFABB4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAC00u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAC10u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAC28u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAC34u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAC40u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAC48u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAC54u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAC84u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFACA0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFACB0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFACB8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFACC0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFACC8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFACD0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFACE4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFACE8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFACF0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFACF8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD00u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD08u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD10u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD18u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD28u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD38u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD40u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD48u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD54u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD5Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD60u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD68u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD70u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD7Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD84u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD8Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAD94u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFADACu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFADB8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFADBCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFADC4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFADCCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFADF4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAE40u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAE60u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAE70u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAE7Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAE88u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAE90u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAE94u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAEB4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAEC4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAED4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAEE0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAEE8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAEF0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAEF8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAF04u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAF10u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAF18u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAF1Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAF38u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAF5Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAF90u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAFA0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAFB8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAFD0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFAFF0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB004u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB020u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB034u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB044u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB04Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB054u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB060u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB068u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB080u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB09Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB0A8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB0B0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB0B4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB0C0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB0CCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB0E0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB0F4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB11Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB124u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB130u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB14Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB16Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB188u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB198u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB1A8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB1B0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB1BCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB1C4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB1CCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB1DCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB1E8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB1F4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB200u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB208u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB214u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB21Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB22Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB238u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB248u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB254u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB260u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB268u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB274u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB27Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB284u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB28Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB294u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB29Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB2B8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB2C4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB2D4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB2E0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB2E8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB2ECu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB2F4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB2FCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB310u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB324u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB334u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB364u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB37Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB398u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB3ACu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB3BCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB3FCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB418u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB430u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB450u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB45Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB474u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB480u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB498u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB4BCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB4CCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB4E4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB4F0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB4FCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB504u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB510u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB52Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB544u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB558u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB564u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB56Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB584u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB590u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB594u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB59Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB5A4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB5B8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB5C0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB5D0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB5DCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB5E4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB5F4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB5FCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB618u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB67Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB684u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB6B0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB6C4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB6FCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB700u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB708u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB770u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB794u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB79Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB7C8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB7E4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB7ECu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB810u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB838u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB854u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB86Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB88Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB898u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB8B0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB8BCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB8D0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB8F4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB910u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB918u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB958u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB960u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB968u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB970u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB98Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB99Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB9ACu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB9B4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB9C0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB9CCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB9D4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFB9E0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBA0Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBA2Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBA48u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBA4Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBA54u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBA74u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBA9Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBAA0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBAA8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBAC8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBADCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBAE0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBAE8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBB04u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBB50u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBB70u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBB80u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBB8Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBB98u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBBA0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBBA4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBBC4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBBD4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBBE4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBBF0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBBF8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBC00u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBC08u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBC14u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBC20u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBC28u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBC2Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBC48u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBC6Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBC94u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBC9Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBCACu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBCBCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBCC8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBCD4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBCF8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBD04u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBD10u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBD18u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBD34u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBD38u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBD40u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBD48u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBD54u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBD78u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBD84u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBD90u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBD98u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBDB4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBDB8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBDC0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBDDCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBDE8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBDF8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBE08u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBE10u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBE20u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBE34u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBE38u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBE40u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBE44u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBE4Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBE58u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBE68u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBE70u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBE7Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBE8Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBE9Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBEA4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBEB8u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBECCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBED4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBEE4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBEECu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBF00u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBF08u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBF18u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBF20u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBF24u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBF30u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBF40u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBF48u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBF5Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBF64u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBF74u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBF7Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBF80u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBF8Cu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBFA0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBFB4u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBFBCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBFD0u, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBFDCu, &recomp_unit_0189, "recomp_unit_0189");
    runtime.register_function(0x08AFBFECu, &recomp_unit_0189, "recomp_unit_0189");
}
} // namespace psprecomp
