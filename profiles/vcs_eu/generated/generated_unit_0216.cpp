#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0216[4096] = {
    1, 0, 2, 0, 0, 0, 3, 0, 0, 0, 0, 4, 0, 0, 5, 0, 0, 0, 0, 0, 0, 6, 0, 7, 0, 0, 0, 8, 0, 0, 0, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 12, 0, 0, 0, 13, 0, 0,
    0, 0, 14, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 17, 0, 0, 18, 0, 0, 0, 0, 0, 0,
    19, 0, 0, 0, 20, 0, 0, 0, 21, 0, 0, 0, 0, 0, 0, 22, 23, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0,
    26, 0, 0, 27, 0, 0, 0, 0, 0, 0, 28, 0, 29, 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 0, 34, 0, 0, 0, 0, 35, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0,
    0, 0, 0, 0, 37, 0, 0, 0, 38, 0, 0, 39, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 41, 0, 0, 0, 42, 0, 0, 0, 0, 0,
    0, 43, 0, 44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 0, 46, 0, 0, 0,
    47, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 49, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 51, 52, 0, 0, 0, 53, 0, 0, 54, 55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    57, 0, 0, 0, 0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 61, 0, 0, 62,
    0, 0, 0, 0, 63, 0, 64, 0, 65, 0, 0, 0, 0, 0, 0, 0, 0, 66, 0, 0, 0, 67, 0, 0, 0, 0, 0, 0, 68, 0, 69, 0,
    0, 70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 71, 0, 0, 0, 0, 0, 72, 0, 73, 0, 0, 74, 0, 0, 0, 75, 0, 76, 0,
    77, 0, 0, 78, 0, 0, 0, 0, 0, 0, 0, 79, 0, 80, 0, 0, 0, 0, 0, 81, 0, 82, 0, 0, 0, 0, 0, 0, 0, 83, 0, 84,
    0, 85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 87, 0, 0, 88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 90, 0, 0, 91,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 92, 0, 93, 94, 0, 0, 0, 95, 0, 0, 0, 0, 0, 0, 0,
    96, 0, 0, 0, 0, 0, 0, 97, 0, 98, 0, 0, 99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 101, 102,
    0, 0, 0, 103, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 0, 105, 106, 0, 0, 0, 107, 0,
    0, 108, 0, 0, 0, 0, 109, 110, 0, 111, 0, 112, 0, 113, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 114, 0, 115, 116, 0, 0, 0,
    117, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 118, 0, 119, 120, 0, 0, 0, 121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 122, 0, 123,
    0, 0, 124, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 125, 0, 0, 126, 0, 0, 0, 0, 0, 127, 0, 0, 0, 0, 0, 0,
    0, 128, 0, 129, 0, 130, 0, 0, 0, 0, 0, 0, 131, 132, 0, 0, 0, 0, 0, 0, 133, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 134, 0, 135, 0, 136, 0, 0, 137, 0, 138, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 0,
    140, 141, 0, 0, 142, 0, 0, 0, 0, 0, 0, 143, 0, 0, 0, 0, 144, 0, 0, 145, 0, 0, 0, 0, 0, 146, 0, 0, 147, 0, 0, 148,
    0, 149, 150, 0, 0, 0, 0, 151, 0, 152, 0, 0, 0, 0, 0, 153, 154, 0, 0, 0, 0, 155, 156, 0, 0, 0, 0, 157, 0, 0, 0, 158,
    0, 0, 159, 0, 0, 0, 0, 0, 160, 0, 0, 0, 0, 161, 0, 162, 0, 0, 0, 163, 0, 0, 0, 0, 0, 164, 0, 0, 165, 0, 0, 166,
    0, 167, 0, 0, 168, 0, 0, 169, 0, 170, 0, 0, 0, 0, 171, 172, 0, 173, 0, 0, 174, 0, 0, 0, 0, 0, 175, 176, 177, 0, 0, 178,
    0, 0, 179, 0, 0, 180, 0, 0, 181, 0, 0, 182, 0, 0, 183, 0, 0, 184, 0, 0, 0, 185, 0, 186, 0, 0, 0, 0, 0, 0, 0, 0,
    187, 0, 188, 0, 189, 0, 190, 0, 191, 0, 0, 192, 0, 0, 193, 0, 194, 0, 0, 195, 0, 0, 196, 0, 197, 0, 198, 0, 0, 0, 199, 0,
    0, 0, 200, 0, 0, 0, 0, 0, 0, 0, 201, 0, 0, 0, 202, 0, 0, 0, 203, 0, 0, 204, 0, 0, 0, 0, 205, 0, 0, 0, 206, 0,
    0, 0, 207, 0, 208, 0, 0, 209, 0, 0, 210, 0, 211, 0, 0, 0, 0, 212, 213, 0, 0, 0, 0, 0, 0, 0, 214, 215, 0, 0, 216, 0,
    217, 0, 0, 218, 0, 0, 219, 0, 0, 0, 0, 0, 220, 0, 0, 221, 0, 222, 0, 223, 0, 0, 0, 0, 224, 0, 225, 0, 226, 0, 0, 0,
    0, 0, 227, 0, 0, 0, 228, 229, 0, 0, 0, 230, 0, 231, 0, 0, 232, 0, 233, 0, 0, 234, 0, 0, 0, 0, 0, 0, 235, 0, 236, 0,
    237, 0, 0, 238, 0, 0, 0, 239, 0, 0, 0, 0, 240, 0, 0, 241, 0, 0, 0, 0, 0, 0, 242, 0, 243, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 244, 0, 0, 245, 0, 0, 0, 0, 246, 0, 247, 0, 248, 0, 0, 249, 0, 0, 250, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 251,
    0, 0, 0, 0, 0, 0, 252, 253, 254, 0, 0, 255, 0, 256, 0, 257, 0, 0, 0, 0, 0, 0, 0, 0, 258, 0, 259, 0, 0, 260, 0, 0,
    261, 0, 0, 0, 0, 0, 0, 0, 0, 262, 0, 0, 263, 0, 0, 0, 0, 0, 0, 264, 265, 0, 266, 0, 0, 0, 0, 0, 267, 0, 0, 268,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 269, 0, 270, 0, 0, 271, 0, 0, 272, 0, 273, 0, 274, 0, 0, 275, 0, 0, 0, 276, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 277, 0, 278, 0, 0, 0, 0, 0, 0, 279, 0, 0, 0, 0, 0, 280, 0, 0, 281, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 282, 0, 0, 0, 0, 0, 0, 0, 283, 0, 284, 0, 285, 0, 0, 286, 0, 0, 0, 0, 0, 0, 287,
    0, 0, 288, 289, 0, 0, 0, 0, 0, 290, 0, 291, 0, 0, 292, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 293, 0, 0, 0, 0,
    0, 0, 294, 0, 295, 0, 296, 0, 0, 297, 0, 0, 0, 0, 298, 0, 0, 299, 300, 0, 0, 0, 0, 0, 301, 0, 302, 0, 0, 303, 0, 0,
    0, 0, 304, 0, 305, 0, 306, 0, 307, 0, 0, 0, 308, 0, 0, 0, 0, 0, 0, 0, 0, 0, 309, 0, 310, 0, 0, 311, 0, 312, 313, 0,
    0, 314, 0, 0, 315, 0, 316, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 317, 0, 0, 0, 0, 0, 0, 318, 0, 0, 0, 0,
    0, 319, 0, 0, 0, 0, 0, 0, 320, 0, 0, 0, 321, 0, 0, 0, 0, 0, 322, 0, 0, 0, 323, 0, 0, 0, 324, 0, 0, 0, 0, 325,
    326, 0, 0, 0, 0, 0, 0, 0, 327, 0, 0, 0, 328, 0, 0, 329, 0, 0, 0, 0, 0, 0, 0, 0, 330, 0, 0, 0, 0, 0, 331, 0,
    0, 0, 0, 332, 0, 0, 333, 0, 0, 0, 334, 0, 335, 0, 0, 0, 0, 336, 0, 337, 0, 0, 338, 0, 0, 339, 0, 340, 0, 0, 341, 0,
    342, 0, 0, 343, 0, 0, 0, 344, 0, 0, 345, 0, 0, 0, 0, 346, 0, 0, 347, 0, 0, 348, 0, 349, 0, 0, 350, 0, 0, 0, 351, 0,
    0, 352, 0, 0, 0, 0, 353, 0, 0, 354, 0, 0, 355, 0, 356, 0, 0, 357, 0, 0, 0, 0, 0, 358, 0, 0, 359, 0, 0, 360, 0, 361,
    0, 0, 362, 0, 0, 0, 363, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 364, 0, 0, 0, 365, 0, 0, 0, 0, 0, 366, 0, 0, 0,
    0, 0, 367, 0, 0, 0, 0, 0, 0, 0, 368, 0, 0, 0, 0, 369, 0, 0, 0, 0, 0, 0, 370, 0, 0, 0, 0, 371, 0, 0, 0, 372,
    0, 373, 0, 374, 0, 0, 375, 0, 376, 0, 0, 0, 0, 0, 377, 0, 0, 0, 0, 0, 378, 0, 0, 379, 0, 0, 380, 0, 381, 0, 0, 382,
    0, 0, 0, 383, 0, 0, 0, 0, 0, 0, 384, 0, 0, 385, 0, 386, 387, 0, 388, 0, 0, 389, 0, 0, 0, 0, 390, 0, 0, 0, 0, 0,
    0, 0, 0, 391, 0, 0, 392, 0, 393, 0, 0, 394, 0, 0, 0, 0, 0, 0, 395, 0, 0, 0, 0, 0, 0, 396, 0, 0, 397, 0, 398, 399,
    0, 400, 0, 0, 401, 0, 0, 0, 0, 402, 0, 0, 0, 0, 0, 0, 403, 0, 0, 404, 0, 405, 406, 0, 407, 0, 0, 408, 0, 0, 0, 0,
    409, 0, 0, 0, 410, 0, 411, 0, 0, 412, 0, 0, 0, 0, 0, 0, 0, 0, 413, 0, 0, 0, 0, 0, 0, 414, 0, 415, 0, 416, 0, 0,
    417, 0, 418, 0, 419, 0, 0, 0, 0, 420, 421, 0, 422, 0, 423, 0, 424, 0, 425, 0, 426, 0, 427, 0, 428, 0, 429, 0, 0, 430, 0, 431,
    0, 432, 0, 0, 0, 0, 433, 0, 0, 434, 435, 0, 436, 0, 437, 0, 0, 0, 0, 0, 0, 438, 0, 0, 0, 0, 0, 0, 0, 0, 439, 0,
    0, 440, 0, 441, 0, 0, 442, 0, 0, 0, 0, 0, 0, 443, 0, 0, 0, 0, 0, 0, 444, 0, 0, 445, 0, 446, 447, 0, 448, 0, 0, 449,
    0, 0, 0, 0, 450, 0, 0, 0, 0, 0, 0, 451, 0, 0, 452, 0, 453, 454, 0, 455, 0, 0, 456, 0, 0, 0, 0, 457, 0, 0, 0, 0,
    0, 0, 458, 0, 0, 459, 0, 460, 461, 0, 462, 0, 0, 463, 0, 0, 0, 0, 464, 0, 0, 465, 0, 0, 466, 0, 467, 0, 0, 0, 468, 0,
    469, 0, 0, 0, 0, 0, 0, 0, 470, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 471,
    0, 472, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 473, 474, 0, 475, 0, 0, 476, 0, 0, 0, 477, 0, 0, 0, 0, 0, 478,
    0, 0, 0, 0, 479, 0, 480, 481, 0, 482, 0, 0, 483, 0, 0, 0, 484, 0, 0, 0, 0, 0, 485, 0, 0, 0, 0, 0, 0, 486, 0, 487,
    488, 0, 489, 0, 0, 490, 0, 0, 0, 491, 0, 0, 0, 0, 0, 492, 0, 0, 0, 0, 0, 0, 493, 0, 494, 495, 0, 496, 0, 0, 0, 0,
    0, 0, 497, 0, 0, 498, 0, 499, 500, 0, 501, 0, 0, 502, 0, 0, 0, 0, 503, 0, 0, 0, 0, 0, 0, 504, 0, 0, 505, 0, 506, 507,
    0, 508, 0, 0, 509, 0, 0, 0, 0, 510, 0, 0, 0, 0, 0, 0, 511, 0, 0, 512, 0, 513, 514, 0, 515, 0, 0, 516, 0, 0, 0, 0,
    517, 0, 0, 0, 0, 0, 0, 518, 0, 0, 0, 0, 519, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 520, 0, 0, 0, 0, 0, 0, 0,
    0, 521, 0, 0, 0, 0, 0, 0, 522, 0, 0, 0, 0, 0, 0, 523, 0, 0, 0, 0, 524, 0, 0, 0, 0, 0, 0, 525, 526, 0, 0, 0,
    0, 0, 527, 0, 0, 0, 0, 528, 0, 0, 0, 0, 0, 0, 0, 529, 0, 0, 0, 530, 0, 531, 0, 0, 0, 0, 532, 0, 533, 534, 0, 0,
    0, 535, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 536, 0, 0, 0, 0, 0, 0, 0, 0, 537, 0, 0, 538, 0, 0,
    0, 0, 0, 0, 0, 0, 539, 0, 540, 0, 541, 542, 0, 543, 0, 0, 0, 0, 0, 0, 0, 0, 544, 0, 0, 0, 0, 545, 0, 0, 0, 0,
    546, 0, 0, 0, 0, 0, 0, 0, 0, 547, 0, 0, 0, 548, 0, 0, 0, 0, 0, 0, 549, 0, 550, 0, 0, 551, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 552, 0, 553, 0, 0, 0, 0, 0, 0, 554, 0, 0, 0, 0, 0, 555, 0, 0, 0, 556, 0, 0, 557, 0, 558, 0, 559, 0, 0,
    0, 560, 0, 561, 0, 0, 562, 0, 0, 0, 0, 563, 0, 0, 0, 0, 0, 0, 564, 0, 0, 0, 565, 0, 0, 0, 0, 0, 566, 0, 0, 0,
    567, 0, 0, 568, 0, 569, 0, 570, 0, 0, 571, 572, 0, 573, 0, 0, 574, 0, 0, 0, 0, 575, 0, 0, 0, 0, 0, 0, 576, 0, 0, 0,
    577, 0, 0, 0, 578, 0, 0, 0, 0, 0, 579, 0, 0, 0, 580, 0, 0, 581, 0, 582, 0, 583, 0, 0, 584, 585, 0, 586, 0, 0, 587, 0,
    0, 0, 0, 588, 0, 0, 0, 0, 0, 0, 589, 0, 0, 0, 590, 0, 0, 0, 591, 0, 0, 0, 592, 0, 0, 0, 0, 0, 593, 0, 0, 0,
    594, 0, 0, 595, 0, 596, 0, 597, 0, 0, 598, 599, 0, 600, 0, 0, 601, 0, 0, 0, 0, 602, 0, 0, 0, 0, 0, 0, 603, 0, 0, 0,
    604, 0, 0, 0, 0, 605, 0, 0, 606, 0, 0, 607, 0, 608, 0, 0, 0, 0, 609, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 610, 0, 0, 0, 0, 0, 0, 0, 611, 0, 0, 0, 612, 0, 0, 613, 0, 0, 614, 0, 615, 616, 0, 0, 0, 0, 0,
    0, 0, 617, 0, 0, 0, 618, 0, 0, 0, 619, 0, 0, 620, 0, 621, 0, 622, 0, 623, 0, 0, 624, 0, 0, 625, 0, 626, 627, 0, 0, 0,
    0, 0, 0, 628, 0, 0, 0, 0, 0, 0, 0, 0, 629, 0, 0, 0, 630, 0, 0, 631, 0, 0, 632, 0, 0, 633, 0, 0, 634, 0, 0, 635,
    0, 0, 0, 0, 0, 0, 636, 0, 0, 0, 637, 0, 0, 0, 638, 0, 0, 0, 0, 0, 639, 0, 0, 0, 640, 0, 0, 641, 0, 642, 0, 643,
    0, 0, 644, 645, 0, 646, 0, 0, 647, 0, 0, 0, 0, 648, 0, 0, 0, 0, 0, 0, 649, 0, 0, 0, 650, 0, 0, 0, 0, 651, 0, 0,
    652, 0, 0, 653, 0, 654, 0, 0, 0, 0, 655, 0, 0, 0, 0, 0, 0, 656, 0, 657, 0, 0, 0, 658, 0, 0, 659, 0, 660, 661, 0, 662,
    0, 663, 0, 0, 0, 0, 664, 0, 0, 665, 0, 0, 666, 0, 667, 0, 0, 0, 668, 0, 669, 0, 0, 0, 0, 0, 0, 0, 670, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 671, 0, 672, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 673, 0, 0, 0, 0, 674, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 675, 676, 0, 677, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 678, 0, 0, 0, 0, 0, 0, 0, 0, 679, 0, 680, 0, 0, 0,
    0, 0, 0, 0, 0, 681, 0, 0, 0, 0, 0, 682, 683, 0, 684, 0, 0, 0, 0, 0, 0, 685, 0, 0, 0, 686, 0, 687, 0, 0, 0, 688,
    0, 0, 0, 689, 0, 0, 0, 690, 0, 0, 691, 0, 0, 0, 0, 692, 0, 693, 0, 0, 694, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 695,
    0, 0, 0, 0, 0, 0, 0, 696, 0, 0, 0, 697, 0, 0, 698, 0, 699, 0, 0, 0, 0, 0, 0, 0, 0, 700, 0, 0, 0, 0, 0, 0,
    701, 0, 0, 702, 0, 703, 704, 0, 705, 0, 0, 706, 0, 0, 0, 0, 707, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 708, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 709, 0, 0, 0, 0, 0, 0, 0, 710, 0, 0, 0, 711, 0, 0, 712, 0, 0, 713, 0, 0, 714, 0, 715, 0, 0,
    0, 716, 0, 717, 0, 0, 0, 0, 0, 0, 0, 718, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 719, 0, 720, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 721, 722, 0, 723, 0, 0, 0, 0, 0, 0, 0, 0, 724, 0,
    0, 0, 0, 0, 725, 726, 0, 727, 0, 0, 0, 0, 0, 0, 728, 0, 0, 729, 0, 730, 731, 0, 732, 0, 0, 733, 0, 0, 0, 0, 734, 0,
    0, 0, 735, 0, 0, 736, 0, 0, 737, 0, 0, 738, 0, 739, 0, 0, 740, 0, 0, 0, 0, 0, 0, 741, 0, 0, 0, 0, 0, 0, 742, 0,
    0, 0, 0, 0, 0, 743, 0, 0, 0, 0, 0, 0, 744, 0, 0, 0, 745, 0, 746, 0, 747, 0, 0, 748, 0, 0, 0, 0, 0, 0, 749, 0,
    0, 0, 750, 0, 0, 0, 751, 0, 0, 0, 0, 0, 752, 0, 0, 0, 753, 0, 0, 754, 0, 755, 0, 756, 0, 0, 757, 758, 0, 759, 0, 0,
    760, 0, 0, 0, 0, 761, 0, 0, 0, 0, 0, 0, 762, 0, 0, 0, 763, 0, 0, 0, 0, 764, 0, 0, 765, 0, 0, 766, 0, 767, 0, 0,
    0, 0, 768, 0, 0, 0, 0, 0, 0, 769, 0, 0, 0, 0, 0, 770, 0, 0, 771, 0, 772, 0, 773, 0, 774, 0, 775, 0, 0, 0, 0, 776,
    0, 0, 777, 778, 0, 779, 0, 780, 0, 0, 0, 0, 781, 0, 0, 0, 0, 0, 0, 0, 0, 782, 0, 0, 0, 0, 0, 0, 0, 0, 783, 0,
    0, 0, 0, 0, 0, 784, 785, 0, 0, 0, 0, 786, 0, 0, 0, 0, 0, 0, 0, 787, 0, 0, 788, 0, 0, 0, 0, 0, 789, 0, 0, 790,
    0, 0, 0, 0, 791, 0, 0, 0, 0, 0, 0, 0, 0, 792, 0, 0, 0, 0, 0, 0, 793, 0, 0, 794, 0, 795, 796, 0, 797, 0, 0, 798,
    0, 0, 0, 0, 799, 0, 0, 0, 0, 0, 0, 800, 0, 0, 801, 0, 802, 803, 0, 804, 0, 0, 805, 0, 0, 0, 0, 806, 0, 0, 0, 0,
    0, 0, 807, 0, 0, 0, 0, 0, 808, 0, 809, 0, 0, 0, 0, 810, 0, 0, 811, 812, 0, 813, 0, 814, 0, 0, 0, 0, 815, 0, 0, 0,
    0, 816, 817, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 818, 0, 819, 0, 0, 0, 0, 0, 0, 0, 0, 820, 0, 0, 0, 0,
    0, 821, 822, 0, 823, 0, 0, 0, 0, 0, 0, 824, 0, 0, 825, 0, 0, 826, 0, 827, 0, 0, 0, 828, 0, 829, 0, 0, 0, 0, 0, 0,
    0, 830, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 831, 0, 832, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 833, 834, 0, 835, 0, 0, 0, 0, 0, 0, 836, 0, 837, 0, 838, 0, 0, 839, 0, 0, 840, 0,
    841, 0, 842, 0, 843, 844, 0, 845, 0, 846, 0, 0, 0, 0, 847, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    848, 0, 0, 0, 0, 0, 0, 849, 0, 0, 850, 0, 851, 0, 0, 0, 0, 0, 0, 0, 852, 0, 0, 0, 0, 0, 0, 0, 853, 0, 0, 0,
    0, 0, 0, 0, 854, 0, 0, 0, 0, 0, 0, 855, 0, 0, 0, 0, 0, 856, 0, 0, 0, 857, 0, 858, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 859, 0, 0, 860, 0, 0, 0, 0, 0, 0, 861, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 862,
    0, 863, 0, 864, 0, 0, 0, 865, 0, 0, 866, 0, 867, 0, 0, 868, 0, 869, 0, 0, 0, 870, 0, 0, 0, 0, 871, 0, 0, 0, 872, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 873, 0, 0, 874, 0, 0, 0, 0, 875, 0, 0, 0, 0, 0, 876, 0, 0, 0, 0, 0, 0, 877,
    0, 0, 0, 0, 0, 0, 878, 0, 0, 0, 0, 0, 879, 0, 0, 0, 0, 880, 0, 0, 0, 0, 0, 0, 0, 881, 0, 0, 0, 882, 0, 0,
    0, 0, 883, 884, 0, 0, 0, 885, 886, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 887, 0, 0, 0, 888, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 889, 0, 890, 0, 891, 0, 0, 892, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 893, 0, 0, 0, 894, 0, 895, 0, 896, 0, 0, 897, 0, 898, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    899, 0, 0, 0, 0, 0, 0, 0, 900, 0, 0, 0, 0, 0, 0, 0, 0, 0, 901, 0, 0, 0, 0, 0, 0, 0, 0, 902, 0, 0, 903, 0,
    904, 0, 0, 0, 0, 905, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 906, 0, 0, 0, 0, 0, 0, 0,
    907, 0, 0, 0, 908, 0, 0, 909, 0, 0, 910, 0, 911, 912, 0, 0, 0, 0, 0, 0, 0, 913, 0, 0, 0, 914, 0, 0, 0, 915, 0, 0,
    916, 0, 917, 0, 918, 0, 919, 0, 0, 920, 0, 0, 921, 0, 922, 923, 0, 0, 0, 0, 0, 0, 924, 0, 0, 0, 0, 0, 0, 0, 0, 925,
};
void recomp_unit_0216_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B64000u;
        entry_id = (entry_delta < 16384u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0216[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B64000;
    case 2u: goto L_08B64008;
    case 3u: goto L_08B64018;
    case 4u: goto L_08B6402C;
    case 5u: goto L_08B64038;
    case 6u: goto L_08B64054;
    case 7u: goto L_08B6405C;
    case 8u: goto L_08B6406C;
    case 9u: goto L_08B64088;
    case 10u: goto L_08B640B8;
    case 11u: goto L_08B640D4;
    case 12u: goto L_08B640E4;
    case 13u: goto L_08B640F4;
    case 14u: goto L_08B64108;
    case 15u: goto L_08B64124;
    case 16u: goto L_08B64148;
    case 17u: goto L_08B64158;
    case 18u: goto L_08B64164;
    case 19u: goto L_08B64180;
    case 20u: goto L_08B64190;
    case 21u: goto L_08B641A0;
    case 22u: goto L_08B641BC;
    case 23u: goto L_08B641C0;
    case 24u: goto L_08B641CC;
    case 25u: goto L_08B641EC;
    case 26u: goto L_08B64200;
    case 27u: goto L_08B6420C;
    case 28u: goto L_08B64228;
    case 29u: goto L_08B64230;
    case 30u: goto L_08B64240;
    case 31u: goto L_08B6425C;
    case 32u: goto L_08B6428C;
    case 33u: goto L_08B642A8;
    case 34u: goto L_08B642BC;
    case 35u: goto L_08B642D0;
    case 36u: goto L_08B642EC;
    case 37u: goto L_08B64310;
    case 38u: goto L_08B64320;
    case 39u: goto L_08B6432C;
    case 40u: goto L_08B64348;
    case 41u: goto L_08B64358;
    case 42u: goto L_08B64368;
    case 43u: goto L_08B64384;
    case 44u: goto L_08B6438C;
    case 45u: goto L_08B643E0;
    case 46u: goto L_08B643F0;
    case 47u: goto L_08B64400;
    case 48u: goto L_08B6441C;
    case 49u: goto L_08B6442C;
    case 50u: goto L_08B64448;
    case 51u: goto L_08B64490;
    case 52u: goto L_08B64494;
    case 53u: goto L_08B644A4;
    case 54u: goto L_08B644B0;
    case 55u: goto L_08B644B4;
    case 56u: goto L_08B64534;
    case 57u: goto L_08B64580;
    case 58u: goto L_08B64598;
    case 59u: goto L_08B64624;
    case 60u: goto L_08B64634;
    case 61u: goto L_08B64670;
    case 62u: goto L_08B6467C;
    case 63u: goto L_08B64690;
    case 64u: goto L_08B64698;
    case 65u: goto L_08B646A0;
    case 66u: goto L_08B646C4;
    case 67u: goto L_08B646D4;
    case 68u: goto L_08B646F0;
    case 69u: goto L_08B646F8;
    case 70u: goto L_08B64704;
    case 71u: goto L_08B64734;
    case 72u: goto L_08B6474C;
    case 73u: goto L_08B64754;
    case 74u: goto L_08B64760;
    case 75u: goto L_08B64770;
    case 76u: goto L_08B64778;
    case 77u: goto L_08B64780;
    case 78u: goto L_08B6478C;
    case 79u: goto L_08B647AC;
    case 80u: goto L_08B647B4;
    case 81u: goto L_08B647CC;
    case 82u: goto L_08B647D4;
    case 83u: goto L_08B647F4;
    case 84u: goto L_08B647FC;
    case 85u: goto L_08B64804;
    case 86u: goto L_08B6482C;
    case 87u: goto L_08B64834;
    case 88u: goto L_08B64840;
    case 89u: goto L_08B64868;
    case 90u: goto L_08B64870;
    case 91u: goto L_08B6487C;
    case 92u: goto L_08B648C4;
    case 93u: goto L_08B648CC;
    case 94u: goto L_08B648D0;
    case 95u: goto L_08B648E0;
    case 96u: goto L_08B64900;
    case 97u: goto L_08B6491C;
    case 98u: goto L_08B64924;
    case 99u: goto L_08B64930;
    case 100u: goto L_08B64970;
    case 101u: goto L_08B64978;
    case 102u: goto L_08B6497C;
    case 103u: goto L_08B6498C;
    case 104u: goto L_08B649DC;
    case 105u: goto L_08B649E4;
    case 106u: goto L_08B649E8;
    case 107u: goto L_08B649F8;
    case 108u: goto L_08B64A04;
    case 109u: goto L_08B64A18;
    case 110u: goto L_08B64A1C;
    case 111u: goto L_08B64A24;
    case 112u: goto L_08B64A2C;
    case 113u: goto L_08B64A34;
    case 114u: goto L_08B64A64;
    case 115u: goto L_08B64A6C;
    case 116u: goto L_08B64A70;
    case 117u: goto L_08B64A80;
    case 118u: goto L_08B64AB0;
    case 119u: goto L_08B64AB8;
    case 120u: goto L_08B64ABC;
    case 121u: goto L_08B64ACC;
    case 122u: goto L_08B64AF4;
    case 123u: goto L_08B64AFC;
    case 124u: goto L_08B64B08;
    case 125u: goto L_08B64B40;
    case 126u: goto L_08B64B4C;
    case 127u: goto L_08B64B64;
    case 128u: goto L_08B64B84;
    case 129u: goto L_08B64B8C;
    case 130u: goto L_08B64B94;
    case 131u: goto L_08B64BB0;
    case 132u: goto L_08B64BB4;
    case 133u: goto L_08B64BD0;
    case 134u: goto L_08B64C24;
    case 135u: goto L_08B64C2C;
    case 136u: goto L_08B64C34;
    case 137u: goto L_08B64C40;
    case 138u: goto L_08B64C48;
    case 139u: goto L_08B64C78;
    case 140u: goto L_08B64C80;
    case 141u: goto L_08B64C84;
    case 142u: goto L_08B64C90;
    case 143u: goto L_08B64CAC;
    case 144u: goto L_08B64CC0;
    case 145u: goto L_08B64CCC;
    case 146u: goto L_08B64CE4;
    case 147u: goto L_08B64CF0;
    case 148u: goto L_08B64CFC;
    case 149u: goto L_08B64D04;
    case 150u: goto L_08B64D08;
    case 151u: goto L_08B64D1C;
    case 152u: goto L_08B64D24;
    case 153u: goto L_08B64D3C;
    case 154u: goto L_08B64D40;
    case 155u: goto L_08B64D54;
    case 156u: goto L_08B64D58;
    case 157u: goto L_08B64D6C;
    case 158u: goto L_08B64D7C;
    case 159u: goto L_08B64D88;
    case 160u: goto L_08B64DA0;
    case 161u: goto L_08B64DB4;
    case 162u: goto L_08B64DBC;
    case 163u: goto L_08B64DCC;
    case 164u: goto L_08B64DE4;
    case 165u: goto L_08B64DF0;
    case 166u: goto L_08B64DFC;
    case 167u: goto L_08B64E04;
    case 168u: goto L_08B64E10;
    case 169u: goto L_08B64E1C;
    case 170u: goto L_08B64E24;
    case 171u: goto L_08B64E38;
    case 172u: goto L_08B64E3C;
    case 173u: goto L_08B64E44;
    case 174u: goto L_08B64E50;
    case 175u: goto L_08B64E68;
    case 176u: goto L_08B64E6C;
    case 177u: goto L_08B64E70;
    case 178u: goto L_08B64E7C;
    case 179u: goto L_08B64E88;
    case 180u: goto L_08B64E94;
    case 181u: goto L_08B64EA0;
    case 182u: goto L_08B64EAC;
    case 183u: goto L_08B64EB8;
    case 184u: goto L_08B64EC4;
    case 185u: goto L_08B64ED4;
    case 186u: goto L_08B64EDC;
    case 187u: goto L_08B64F00;
    case 188u: goto L_08B64F08;
    case 189u: goto L_08B64F10;
    case 190u: goto L_08B64F18;
    case 191u: goto L_08B64F20;
    case 192u: goto L_08B64F2C;
    case 193u: goto L_08B64F38;
    case 194u: goto L_08B64F40;
    case 195u: goto L_08B64F4C;
    case 196u: goto L_08B64F58;
    case 197u: goto L_08B64F60;
    case 198u: goto L_08B64F68;
    case 199u: goto L_08B64F78;
    case 200u: goto L_08B64F88;
    case 201u: goto L_08B64FA8;
    case 202u: goto L_08B64FB8;
    case 203u: goto L_08B64FC8;
    case 204u: goto L_08B64FD4;
    case 205u: goto L_08B64FE8;
    case 206u: goto L_08B64FF8;
    case 207u: goto L_08B65008;
    case 208u: goto L_08B65010;
    case 209u: goto L_08B6501C;
    case 210u: goto L_08B65028;
    case 211u: goto L_08B65030;
    case 212u: goto L_08B65044;
    case 213u: goto L_08B65048;
    case 214u: goto L_08B65068;
    case 215u: goto L_08B6506C;
    case 216u: goto L_08B65078;
    case 217u: goto L_08B65080;
    case 218u: goto L_08B6508C;
    case 219u: goto L_08B65098;
    case 220u: goto L_08B650B0;
    case 221u: goto L_08B650BC;
    case 222u: goto L_08B650C4;
    case 223u: goto L_08B650CC;
    case 224u: goto L_08B650E0;
    case 225u: goto L_08B650E8;
    case 226u: goto L_08B650F0;
    case 227u: goto L_08B65108;
    case 228u: goto L_08B65118;
    case 229u: goto L_08B6511C;
    case 230u: goto L_08B6512C;
    case 231u: goto L_08B65134;
    case 232u: goto L_08B65140;
    case 233u: goto L_08B65148;
    case 234u: goto L_08B65154;
    case 235u: goto L_08B65170;
    case 236u: goto L_08B65178;
    case 237u: goto L_08B65180;
    case 238u: goto L_08B6518C;
    case 239u: goto L_08B6519C;
    case 240u: goto L_08B651B0;
    case 241u: goto L_08B651BC;
    case 242u: goto L_08B651D8;
    case 243u: goto L_08B651E0;
    case 244u: goto L_08B65208;
    case 245u: goto L_08B65214;
    case 246u: goto L_08B65228;
    case 247u: goto L_08B65230;
    case 248u: goto L_08B65238;
    case 249u: goto L_08B65244;
    case 250u: goto L_08B65250;
    case 251u: goto L_08B6527C;
    case 252u: goto L_08B65298;
    case 253u: goto L_08B6529C;
    case 254u: goto L_08B652A0;
    case 255u: goto L_08B652AC;
    case 256u: goto L_08B652B4;
    case 257u: goto L_08B652BC;
    case 258u: goto L_08B652E0;
    case 259u: goto L_08B652E8;
    case 260u: goto L_08B652F4;
    case 261u: goto L_08B65300;
    case 262u: goto L_08B65324;
    case 263u: goto L_08B65330;
    case 264u: goto L_08B6534C;
    case 265u: goto L_08B65350;
    case 266u: goto L_08B65358;
    case 267u: goto L_08B65370;
    case 268u: goto L_08B6537C;
    case 269u: goto L_08B653A4;
    case 270u: goto L_08B653AC;
    case 271u: goto L_08B653B8;
    case 272u: goto L_08B653C4;
    case 273u: goto L_08B653CC;
    case 274u: goto L_08B653D4;
    case 275u: goto L_08B653E0;
    case 276u: goto L_08B653F0;
    case 277u: goto L_08B65420;
    case 278u: goto L_08B65428;
    case 279u: goto L_08B65444;
    case 280u: goto L_08B6545C;
    case 281u: goto L_08B65468;
    case 282u: goto L_08B654A4;
    case 283u: goto L_08B654C4;
    case 284u: goto L_08B654CC;
    case 285u: goto L_08B654D4;
    case 286u: goto L_08B654E0;
    case 287u: goto L_08B654FC;
    case 288u: goto L_08B65508;
    case 289u: goto L_08B6550C;
    case 290u: goto L_08B65524;
    case 291u: goto L_08B6552C;
    case 292u: goto L_08B65538;
    case 293u: goto L_08B6556C;
    case 294u: goto L_08B65588;
    case 295u: goto L_08B65590;
    case 296u: goto L_08B65598;
    case 297u: goto L_08B655A4;
    case 298u: goto L_08B655B8;
    case 299u: goto L_08B655C4;
    case 300u: goto L_08B655C8;
    case 301u: goto L_08B655E0;
    case 302u: goto L_08B655E8;
    case 303u: goto L_08B655F4;
    case 304u: goto L_08B65608;
    case 305u: goto L_08B65610;
    case 306u: goto L_08B65618;
    case 307u: goto L_08B65620;
    case 308u: goto L_08B65630;
    case 309u: goto L_08B65658;
    case 310u: goto L_08B65660;
    case 311u: goto L_08B6566C;
    case 312u: goto L_08B65674;
    case 313u: goto L_08B65678;
    case 314u: goto L_08B65684;
    case 315u: goto L_08B65690;
    case 316u: goto L_08B65698;
    case 317u: goto L_08B656D0;
    case 318u: goto L_08B656EC;
    case 319u: goto L_08B65704;
    case 320u: goto L_08B65720;
    case 321u: goto L_08B65730;
    case 322u: goto L_08B65748;
    case 323u: goto L_08B65758;
    case 324u: goto L_08B65768;
    case 325u: goto L_08B6577C;
    case 326u: goto L_08B65780;
    case 327u: goto L_08B657A0;
    case 328u: goto L_08B657B0;
    case 329u: goto L_08B657BC;
    case 330u: goto L_08B657E0;
    case 331u: goto L_08B657F8;
    case 332u: goto L_08B6580C;
    case 333u: goto L_08B65818;
    case 334u: goto L_08B65828;
    case 335u: goto L_08B65830;
    case 336u: goto L_08B65844;
    case 337u: goto L_08B6584C;
    case 338u: goto L_08B65858;
    case 339u: goto L_08B65864;
    case 340u: goto L_08B6586C;
    case 341u: goto L_08B65878;
    case 342u: goto L_08B65880;
    case 343u: goto L_08B6588C;
    case 344u: goto L_08B6589C;
    case 345u: goto L_08B658A8;
    case 346u: goto L_08B658BC;
    case 347u: goto L_08B658C8;
    case 348u: goto L_08B658D4;
    case 349u: goto L_08B658DC;
    case 350u: goto L_08B658E8;
    case 351u: goto L_08B658F8;
    case 352u: goto L_08B65904;
    case 353u: goto L_08B65918;
    case 354u: goto L_08B65924;
    case 355u: goto L_08B65930;
    case 356u: goto L_08B65938;
    case 357u: goto L_08B65944;
    case 358u: goto L_08B6595C;
    case 359u: goto L_08B65968;
    case 360u: goto L_08B65974;
    case 361u: goto L_08B6597C;
    case 362u: goto L_08B65988;
    case 363u: goto L_08B65998;
    case 364u: goto L_08B659C8;
    case 365u: goto L_08B659D8;
    case 366u: goto L_08B659F0;
    case 367u: goto L_08B65A08;
    case 368u: goto L_08B65A28;
    case 369u: goto L_08B65A3C;
    case 370u: goto L_08B65A58;
    case 371u: goto L_08B65A6C;
    case 372u: goto L_08B65A7C;
    case 373u: goto L_08B65A84;
    case 374u: goto L_08B65A8C;
    case 375u: goto L_08B65A98;
    case 376u: goto L_08B65AA0;
    case 377u: goto L_08B65AB8;
    case 378u: goto L_08B65AD0;
    case 379u: goto L_08B65ADC;
    case 380u: goto L_08B65AE8;
    case 381u: goto L_08B65AF0;
    case 382u: goto L_08B65AFC;
    case 383u: goto L_08B65B0C;
    case 384u: goto L_08B65B28;
    case 385u: goto L_08B65B34;
    case 386u: goto L_08B65B3C;
    case 387u: goto L_08B65B40;
    case 388u: goto L_08B65B48;
    case 389u: goto L_08B65B54;
    case 390u: goto L_08B65B68;
    case 391u: goto L_08B65B8C;
    case 392u: goto L_08B65B98;
    case 393u: goto L_08B65BA0;
    case 394u: goto L_08B65BAC;
    case 395u: goto L_08B65BC8;
    case 396u: goto L_08B65BE4;
    case 397u: goto L_08B65BF0;
    case 398u: goto L_08B65BF8;
    case 399u: goto L_08B65BFC;
    case 400u: goto L_08B65C04;
    case 401u: goto L_08B65C10;
    case 402u: goto L_08B65C24;
    case 403u: goto L_08B65C40;
    case 404u: goto L_08B65C4C;
    case 405u: goto L_08B65C54;
    case 406u: goto L_08B65C58;
    case 407u: goto L_08B65C60;
    case 408u: goto L_08B65C6C;
    case 409u: goto L_08B65C80;
    case 410u: goto L_08B65C90;
    case 411u: goto L_08B65C98;
    case 412u: goto L_08B65CA4;
    case 413u: goto L_08B65CC8;
    case 414u: goto L_08B65CE4;
    case 415u: goto L_08B65CEC;
    case 416u: goto L_08B65CF4;
    case 417u: goto L_08B65D00;
    case 418u: goto L_08B65D08;
    case 419u: goto L_08B65D10;
    case 420u: goto L_08B65D24;
    case 421u: goto L_08B65D28;
    case 422u: goto L_08B65D30;
    case 423u: goto L_08B65D38;
    case 424u: goto L_08B65D40;
    case 425u: goto L_08B65D48;
    case 426u: goto L_08B65D50;
    case 427u: goto L_08B65D58;
    case 428u: goto L_08B65D60;
    case 429u: goto L_08B65D68;
    case 430u: goto L_08B65D74;
    case 431u: goto L_08B65D7C;
    case 432u: goto L_08B65D84;
    case 433u: goto L_08B65D98;
    case 434u: goto L_08B65DA4;
    case 435u: goto L_08B65DA8;
    case 436u: goto L_08B65DB0;
    case 437u: goto L_08B65DB8;
    case 438u: goto L_08B65DD4;
    case 439u: goto L_08B65DF8;
    case 440u: goto L_08B65E04;
    case 441u: goto L_08B65E0C;
    case 442u: goto L_08B65E18;
    case 443u: goto L_08B65E34;
    case 444u: goto L_08B65E50;
    case 445u: goto L_08B65E5C;
    case 446u: goto L_08B65E64;
    case 447u: goto L_08B65E68;
    case 448u: goto L_08B65E70;
    case 449u: goto L_08B65E7C;
    case 450u: goto L_08B65E90;
    case 451u: goto L_08B65EAC;
    case 452u: goto L_08B65EB8;
    case 453u: goto L_08B65EC0;
    case 454u: goto L_08B65EC4;
    case 455u: goto L_08B65ECC;
    case 456u: goto L_08B65ED8;
    case 457u: goto L_08B65EEC;
    case 458u: goto L_08B65F08;
    case 459u: goto L_08B65F14;
    case 460u: goto L_08B65F1C;
    case 461u: goto L_08B65F20;
    case 462u: goto L_08B65F28;
    case 463u: goto L_08B65F34;
    case 464u: goto L_08B65F48;
    case 465u: goto L_08B65F54;
    case 466u: goto L_08B65F60;
    case 467u: goto L_08B65F68;
    case 468u: goto L_08B65F78;
    case 469u: goto L_08B65F80;
    case 470u: goto L_08B65FA0;
    case 471u: goto L_08B65FFC;
    case 472u: goto L_08B66004;
    case 473u: goto L_08B6603C;
    case 474u: goto L_08B66040;
    case 475u: goto L_08B66048;
    case 476u: goto L_08B66054;
    case 477u: goto L_08B66064;
    case 478u: goto L_08B6607C;
    case 479u: goto L_08B66090;
    case 480u: goto L_08B66098;
    case 481u: goto L_08B6609C;
    case 482u: goto L_08B660A4;
    case 483u: goto L_08B660B0;
    case 484u: goto L_08B660C0;
    case 485u: goto L_08B660D8;
    case 486u: goto L_08B660F4;
    case 487u: goto L_08B660FC;
    case 488u: goto L_08B66100;
    case 489u: goto L_08B66108;
    case 490u: goto L_08B66114;
    case 491u: goto L_08B66124;
    case 492u: goto L_08B6613C;
    case 493u: goto L_08B66158;
    case 494u: goto L_08B66160;
    case 495u: goto L_08B66164;
    case 496u: goto L_08B6616C;
    case 497u: goto L_08B66188;
    case 498u: goto L_08B66194;
    case 499u: goto L_08B6619C;
    case 500u: goto L_08B661A0;
    case 501u: goto L_08B661A8;
    case 502u: goto L_08B661B4;
    case 503u: goto L_08B661C8;
    case 504u: goto L_08B661E4;
    case 505u: goto L_08B661F0;
    case 506u: goto L_08B661F8;
    case 507u: goto L_08B661FC;
    case 508u: goto L_08B66204;
    case 509u: goto L_08B66210;
    case 510u: goto L_08B66224;
    case 511u: goto L_08B66240;
    case 512u: goto L_08B6624C;
    case 513u: goto L_08B66254;
    case 514u: goto L_08B66258;
    case 515u: goto L_08B66260;
    case 516u: goto L_08B6626C;
    case 517u: goto L_08B66280;
    case 518u: goto L_08B6629C;
    case 519u: goto L_08B662B0;
    case 520u: goto L_08B662E0;
    case 521u: goto L_08B66304;
    case 522u: goto L_08B66320;
    case 523u: goto L_08B6633C;
    case 524u: goto L_08B66350;
    case 525u: goto L_08B6636C;
    case 526u: goto L_08B66370;
    case 527u: goto L_08B66388;
    case 528u: goto L_08B6639C;
    case 529u: goto L_08B663BC;
    case 530u: goto L_08B663CC;
    case 531u: goto L_08B663D4;
    case 532u: goto L_08B663E8;
    case 533u: goto L_08B663F0;
    case 534u: goto L_08B663F4;
    case 535u: goto L_08B66404;
    case 536u: goto L_08B66444;
    case 537u: goto L_08B66468;
    case 538u: goto L_08B66474;
    case 539u: goto L_08B66498;
    case 540u: goto L_08B664A0;
    case 541u: goto L_08B664A8;
    case 542u: goto L_08B664AC;
    case 543u: goto L_08B664B4;
    case 544u: goto L_08B664D8;
    case 545u: goto L_08B664EC;
    case 546u: goto L_08B66500;
    case 547u: goto L_08B66524;
    case 548u: goto L_08B66534;
    case 549u: goto L_08B66550;
    case 550u: goto L_08B66558;
    case 551u: goto L_08B66564;
    case 552u: goto L_08B6658C;
    case 553u: goto L_08B66594;
    case 554u: goto L_08B665B0;
    case 555u: goto L_08B665C8;
    case 556u: goto L_08B665D8;
    case 557u: goto L_08B665E4;
    case 558u: goto L_08B665EC;
    case 559u: goto L_08B665F4;
    case 560u: goto L_08B66604;
    case 561u: goto L_08B6660C;
    case 562u: goto L_08B66618;
    case 563u: goto L_08B6662C;
    case 564u: goto L_08B66648;
    case 565u: goto L_08B66658;
    case 566u: goto L_08B66670;
    case 567u: goto L_08B66680;
    case 568u: goto L_08B6668C;
    case 569u: goto L_08B66694;
    case 570u: goto L_08B6669C;
    case 571u: goto L_08B666A8;
    case 572u: goto L_08B666AC;
    case 573u: goto L_08B666B4;
    case 574u: goto L_08B666C0;
    case 575u: goto L_08B666D4;
    case 576u: goto L_08B666F0;
    case 577u: goto L_08B66700;
    case 578u: goto L_08B66710;
    case 579u: goto L_08B66728;
    case 580u: goto L_08B66738;
    case 581u: goto L_08B66744;
    case 582u: goto L_08B6674C;
    case 583u: goto L_08B66754;
    case 584u: goto L_08B66760;
    case 585u: goto L_08B66764;
    case 586u: goto L_08B6676C;
    case 587u: goto L_08B66778;
    case 588u: goto L_08B6678C;
    case 589u: goto L_08B667A8;
    case 590u: goto L_08B667B8;
    case 591u: goto L_08B667C8;
    case 592u: goto L_08B667D8;
    case 593u: goto L_08B667F0;
    case 594u: goto L_08B66800;
    case 595u: goto L_08B6680C;
    case 596u: goto L_08B66814;
    case 597u: goto L_08B6681C;
    case 598u: goto L_08B66828;
    case 599u: goto L_08B6682C;
    case 600u: goto L_08B66834;
    case 601u: goto L_08B66840;
    case 602u: goto L_08B66854;
    case 603u: goto L_08B66870;
    case 604u: goto L_08B66880;
    case 605u: goto L_08B66894;
    case 606u: goto L_08B668A0;
    case 607u: goto L_08B668AC;
    case 608u: goto L_08B668B4;
    case 609u: goto L_08B668C8;
    case 610u: goto L_08B66914;
    case 611u: goto L_08B66934;
    case 612u: goto L_08B66944;
    case 613u: goto L_08B66950;
    case 614u: goto L_08B6695C;
    case 615u: goto L_08B66964;
    case 616u: goto L_08B66968;
    case 617u: goto L_08B66988;
    case 618u: goto L_08B66998;
    case 619u: goto L_08B669A8;
    case 620u: goto L_08B669B4;
    case 621u: goto L_08B669BC;
    case 622u: goto L_08B669C4;
    case 623u: goto L_08B669CC;
    case 624u: goto L_08B669D8;
    case 625u: goto L_08B669E4;
    case 626u: goto L_08B669EC;
    case 627u: goto L_08B669F0;
    case 628u: goto L_08B66A0C;
    case 629u: goto L_08B66A30;
    case 630u: goto L_08B66A40;
    case 631u: goto L_08B66A4C;
    case 632u: goto L_08B66A58;
    case 633u: goto L_08B66A64;
    case 634u: goto L_08B66A70;
    case 635u: goto L_08B66A7C;
    case 636u: goto L_08B66A98;
    case 637u: goto L_08B66AA8;
    case 638u: goto L_08B66AB8;
    case 639u: goto L_08B66AD0;
    case 640u: goto L_08B66AE0;
    case 641u: goto L_08B66AEC;
    case 642u: goto L_08B66AF4;
    case 643u: goto L_08B66AFC;
    case 644u: goto L_08B66B08;
    case 645u: goto L_08B66B0C;
    case 646u: goto L_08B66B14;
    case 647u: goto L_08B66B20;
    case 648u: goto L_08B66B34;
    case 649u: goto L_08B66B50;
    case 650u: goto L_08B66B60;
    case 651u: goto L_08B66B74;
    case 652u: goto L_08B66B80;
    case 653u: goto L_08B66B8C;
    case 654u: goto L_08B66B94;
    case 655u: goto L_08B66BA8;
    case 656u: goto L_08B66BC4;
    case 657u: goto L_08B66BCC;
    case 658u: goto L_08B66BDC;
    case 659u: goto L_08B66BE8;
    case 660u: goto L_08B66BF0;
    case 661u: goto L_08B66BF4;
    case 662u: goto L_08B66BFC;
    case 663u: goto L_08B66C04;
    case 664u: goto L_08B66C18;
    case 665u: goto L_08B66C24;
    case 666u: goto L_08B66C30;
    case 667u: goto L_08B66C38;
    case 668u: goto L_08B66C48;
    case 669u: goto L_08B66C50;
    case 670u: goto L_08B66C70;
    case 671u: goto L_08B66CD0;
    case 672u: goto L_08B66CD8;
    case 673u: goto L_08B66D04;
    case 674u: goto L_08B66D18;
    case 675u: goto L_08B66D50;
    case 676u: goto L_08B66D54;
    case 677u: goto L_08B66D5C;
    case 678u: goto L_08B66DC4;
    case 679u: goto L_08B66DE8;
    case 680u: goto L_08B66DF0;
    case 681u: goto L_08B66E14;
    case 682u: goto L_08B66E2C;
    case 683u: goto L_08B66E30;
    case 684u: goto L_08B66E38;
    case 685u: goto L_08B66E54;
    case 686u: goto L_08B66E64;
    case 687u: goto L_08B66E6C;
    case 688u: goto L_08B66E7C;
    case 689u: goto L_08B66E8C;
    case 690u: goto L_08B66E9C;
    case 691u: goto L_08B66EA8;
    case 692u: goto L_08B66EBC;
    case 693u: goto L_08B66EC4;
    case 694u: goto L_08B66ED0;
    case 695u: goto L_08B66EFC;
    case 696u: goto L_08B66F1C;
    case 697u: goto L_08B66F2C;
    case 698u: goto L_08B66F38;
    case 699u: goto L_08B66F40;
    case 700u: goto L_08B66F64;
    case 701u: goto L_08B66F80;
    case 702u: goto L_08B66F8C;
    case 703u: goto L_08B66F94;
    case 704u: goto L_08B66F98;
    case 705u: goto L_08B66FA0;
    case 706u: goto L_08B66FAC;
    case 707u: goto L_08B66FC0;
    case 708u: goto L_08B66FF0;
    case 709u: goto L_08B67018;
    case 710u: goto L_08B67038;
    case 711u: goto L_08B67048;
    case 712u: goto L_08B67054;
    case 713u: goto L_08B67060;
    case 714u: goto L_08B6706C;
    case 715u: goto L_08B67074;
    case 716u: goto L_08B67084;
    case 717u: goto L_08B6708C;
    case 718u: goto L_08B670AC;
    case 719u: goto L_08B67108;
    case 720u: goto L_08B67110;
    case 721u: goto L_08B67148;
    case 722u: goto L_08B6714C;
    case 723u: goto L_08B67154;
    case 724u: goto L_08B67178;
    case 725u: goto L_08B67190;
    case 726u: goto L_08B67194;
    case 727u: goto L_08B6719C;
    case 728u: goto L_08B671B8;
    case 729u: goto L_08B671C4;
    case 730u: goto L_08B671CC;
    case 731u: goto L_08B671D0;
    case 732u: goto L_08B671D8;
    case 733u: goto L_08B671E4;
    case 734u: goto L_08B671F8;
    case 735u: goto L_08B67208;
    case 736u: goto L_08B67214;
    case 737u: goto L_08B67220;
    case 738u: goto L_08B6722C;
    case 739u: goto L_08B67234;
    case 740u: goto L_08B67240;
    case 741u: goto L_08B6725C;
    case 742u: goto L_08B67278;
    case 743u: goto L_08B67294;
    case 744u: goto L_08B672B0;
    case 745u: goto L_08B672C0;
    case 746u: goto L_08B672C8;
    case 747u: goto L_08B672D0;
    case 748u: goto L_08B672DC;
    case 749u: goto L_08B672F8;
    case 750u: goto L_08B67308;
    case 751u: goto L_08B67318;
    case 752u: goto L_08B67330;
    case 753u: goto L_08B67340;
    case 754u: goto L_08B6734C;
    case 755u: goto L_08B67354;
    case 756u: goto L_08B6735C;
    case 757u: goto L_08B67368;
    case 758u: goto L_08B6736C;
    case 759u: goto L_08B67374;
    case 760u: goto L_08B67380;
    case 761u: goto L_08B67394;
    case 762u: goto L_08B673B0;
    case 763u: goto L_08B673C0;
    case 764u: goto L_08B673D4;
    case 765u: goto L_08B673E0;
    case 766u: goto L_08B673EC;
    case 767u: goto L_08B673F4;
    case 768u: goto L_08B67408;
    case 769u: goto L_08B67424;
    case 770u: goto L_08B6743C;
    case 771u: goto L_08B67448;
    case 772u: goto L_08B67450;
    case 773u: goto L_08B67458;
    case 774u: goto L_08B67460;
    case 775u: goto L_08B67468;
    case 776u: goto L_08B6747C;
    case 777u: goto L_08B67488;
    case 778u: goto L_08B6748C;
    case 779u: goto L_08B67494;
    case 780u: goto L_08B6749C;
    case 781u: goto L_08B674B0;
    case 782u: goto L_08B674D4;
    case 783u: goto L_08B674F8;
    case 784u: goto L_08B67514;
    case 785u: goto L_08B67518;
    case 786u: goto L_08B6752C;
    case 787u: goto L_08B6754C;
    case 788u: goto L_08B67558;
    case 789u: goto L_08B67570;
    case 790u: goto L_08B6757C;
    case 791u: goto L_08B67590;
    case 792u: goto L_08B675B4;
    case 793u: goto L_08B675D0;
    case 794u: goto L_08B675DC;
    case 795u: goto L_08B675E4;
    case 796u: goto L_08B675E8;
    case 797u: goto L_08B675F0;
    case 798u: goto L_08B675FC;
    case 799u: goto L_08B67610;
    case 800u: goto L_08B6762C;
    case 801u: goto L_08B67638;
    case 802u: goto L_08B67640;
    case 803u: goto L_08B67644;
    case 804u: goto L_08B6764C;
    case 805u: goto L_08B67658;
    case 806u: goto L_08B6766C;
    case 807u: goto L_08B67688;
    case 808u: goto L_08B676A0;
    case 809u: goto L_08B676A8;
    case 810u: goto L_08B676BC;
    case 811u: goto L_08B676C8;
    case 812u: goto L_08B676CC;
    case 813u: goto L_08B676D4;
    case 814u: goto L_08B676DC;
    case 815u: goto L_08B676F0;
    case 816u: goto L_08B67704;
    case 817u: goto L_08B67708;
    case 818u: goto L_08B67740;
    case 819u: goto L_08B67748;
    case 820u: goto L_08B6776C;
    case 821u: goto L_08B67784;
    case 822u: goto L_08B67788;
    case 823u: goto L_08B67790;
    case 824u: goto L_08B677AC;
    case 825u: goto L_08B677B8;
    case 826u: goto L_08B677C4;
    case 827u: goto L_08B677CC;
    case 828u: goto L_08B677DC;
    case 829u: goto L_08B677E4;
    case 830u: goto L_08B67804;
    case 831u: goto L_08B67868;
    case 832u: goto L_08B67870;
    case 833u: goto L_08B678A8;
    case 834u: goto L_08B678AC;
    case 835u: goto L_08B678B4;
    case 836u: goto L_08B678D0;
    case 837u: goto L_08B678D8;
    case 838u: goto L_08B678E0;
    case 839u: goto L_08B678EC;
    case 840u: goto L_08B678F8;
    case 841u: goto L_08B67900;
    case 842u: goto L_08B67908;
    case 843u: goto L_08B67910;
    case 844u: goto L_08B67914;
    case 845u: goto L_08B6791C;
    case 846u: goto L_08B67924;
    case 847u: goto L_08B67938;
    case 848u: goto L_08B67980;
    case 849u: goto L_08B6799C;
    case 850u: goto L_08B679A8;
    case 851u: goto L_08B679B0;
    case 852u: goto L_08B679D0;
    case 853u: goto L_08B679F0;
    case 854u: goto L_08B67A10;
    case 855u: goto L_08B67A2C;
    case 856u: goto L_08B67A44;
    case 857u: goto L_08B67A54;
    case 858u: goto L_08B67A5C;
    case 859u: goto L_08B67A98;
    case 860u: goto L_08B67AA4;
    case 861u: goto L_08B67AC0;
    case 862u: goto L_08B67AFC;
    case 863u: goto L_08B67B04;
    case 864u: goto L_08B67B0C;
    case 865u: goto L_08B67B1C;
    case 866u: goto L_08B67B28;
    case 867u: goto L_08B67B30;
    case 868u: goto L_08B67B3C;
    case 869u: goto L_08B67B44;
    case 870u: goto L_08B67B54;
    case 871u: goto L_08B67B68;
    case 872u: goto L_08B67B78;
    case 873u: goto L_08B67BA8;
    case 874u: goto L_08B67BB4;
    case 875u: goto L_08B67BC8;
    case 876u: goto L_08B67BE0;
    case 877u: goto L_08B67BFC;
    case 878u: goto L_08B67C18;
    case 879u: goto L_08B67C30;
    case 880u: goto L_08B67C44;
    case 881u: goto L_08B67C64;
    case 882u: goto L_08B67C74;
    case 883u: goto L_08B67C88;
    case 884u: goto L_08B67C8C;
    case 885u: goto L_08B67C9C;
    case 886u: goto L_08B67CA0;
    case 887u: goto L_08B67CE4;
    case 888u: goto L_08B67CF4;
    case 889u: goto L_08B67D38;
    case 890u: goto L_08B67D40;
    case 891u: goto L_08B67D48;
    case 892u: goto L_08B67D54;
    case 893u: goto L_08B67D9C;
    case 894u: goto L_08B67DAC;
    case 895u: goto L_08B67DB4;
    case 896u: goto L_08B67DBC;
    case 897u: goto L_08B67DC8;
    case 898u: goto L_08B67DD0;
    case 899u: goto L_08B67E00;
    case 900u: goto L_08B67E20;
    case 901u: goto L_08B67E48;
    case 902u: goto L_08B67E6C;
    case 903u: goto L_08B67E78;
    case 904u: goto L_08B67E80;
    case 905u: goto L_08B67E94;
    case 906u: goto L_08B67EE0;
    case 907u: goto L_08B67F00;
    case 908u: goto L_08B67F10;
    case 909u: goto L_08B67F1C;
    case 910u: goto L_08B67F28;
    case 911u: goto L_08B67F30;
    case 912u: goto L_08B67F34;
    case 913u: goto L_08B67F54;
    case 914u: goto L_08B67F64;
    case 915u: goto L_08B67F74;
    case 916u: goto L_08B67F80;
    case 917u: goto L_08B67F88;
    case 918u: goto L_08B67F90;
    case 919u: goto L_08B67F98;
    case 920u: goto L_08B67FA4;
    case 921u: goto L_08B67FB0;
    case 922u: goto L_08B67FB8;
    case 923u: goto L_08B67FBC;
    case 924u: goto L_08B67FD8;
    case 925u: goto L_08B67FFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B64000:
    { const bool branch_taken = ctx.gpr[24] != 0u;
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(76));
      if (branch_taken) {
          goto L_08B641CC;
      }
      goto L_08B64008;
    }
L_08B64008:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[25] = (static_cast<std::int32_t>(ctx.gpr[3]) < 56 ? 1u : 0u);
    if (ctx.gpr[25] != 0u) {
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
        goto L_08B640F4;
    }
    goto L_08B64018;
L_08B64018:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[13] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[3]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (ctx.gpr[3] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6405C;
      }
      goto L_08B6402C;
    }
L_08B6402C:
    ctx.gpr[4] = (ctx.gpr[12] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[11] + 0u);
    ctx.gpr[6] = (0u + 0u);
    goto L_08B64038;
L_08B64038:
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[6] < static_cast<std::uint32_t>(56) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B64038;
      }
      goto L_08B64054;
    }
L_08B64054:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(76));
    (void)rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 826u, 0x08B63E98u>(ctx, &aot_mem); return;
L_08B6405C:
    ctx.gpr[6] = (ctx.gpr[12] + ctx.gpr[4]);
    ctx.gpr[7] = (0u + 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[4] = (ctx.gpr[11] + 0u);
      if (branch_taken) {
          goto L_08B64088;
      }
      goto L_08B6406C;
    }
L_08B6406C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[15] = (ctx.gpr[7] < ctx.gpr[9] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[15] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B6406C;
      }
      goto L_08B64088;
    }
L_08B64088:
    ctx.gpr[13] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[13])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[10] + static_cast<std::uint32_t>(21760));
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
          goto L_08B640D4;
      }
      goto L_08B640B8;
    }
L_08B640B8:
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.gpr[6] < ctx.gpr[7] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[12] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B640B8;
      }
      goto L_08B640D4;
    }
L_08B640D4:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.gpr[10] + static_cast<std::uint32_t>(21760));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(56));
    goto L_08B640E4;
L_08B640E4:
    ctx.gpr[2] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[3] - ctx.gpr[9]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    (void)rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 827u, 0x08B63EB0u>(ctx, &aot_mem); return;
L_08B640F4:
    ctx.gpr[6] = (ctx.gpr[11] + 0u);
    ctx.gpr[7] = (0u + 0u);
    ctx.gpr[5] = (ctx.gpr[3] - ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[12] + ctx.gpr[9]);
      if (branch_taken) {
          goto L_08B64124;
      }
      goto L_08B64108;
    }
L_08B64108:
    ctx.gpr[15] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (ctx.gpr[7] < ctx.gpr[5] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[15]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B64108;
      }
      goto L_08B64124;
    }
L_08B64124:
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[25])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[24] = (ctx.gpr[10] + static_cast<std::uint32_t>(21760));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(56));
    ctx.gpr[10] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[24]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[4] = (ctx.gpr[8] + 0u);
    goto L_08B64148;
L_08B64148:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[13] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[13] == 0u;
    ctx.gpr[7] = (ctx.gpr[11] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B64190;
      }
      goto L_08B64158;
    }
L_08B64158:
    ctx.gpr[6] = (ctx.gpr[12] + 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[8] = (0u + 0u);
      if (branch_taken) {
          goto L_08B64180;
      }
      goto L_08B64164;
    }
L_08B64164:
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (ctx.gpr[8] < ctx.gpr[9] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B64164;
      }
      goto L_08B64180;
    }
L_08B64180:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    goto L_08B64148;
L_08B64190:
    ctx.gpr[5] = (ctx.gpr[11] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[12] + 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[7] = (0u + 0u);
      if (branch_taken) {
          goto L_08B641BC;
      }
      goto L_08B641A0;
    }
L_08B641A0:
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (ctx.gpr[7] < ctx.gpr[10] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[12]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B641A0;
      }
      goto L_08B641BC;
    }
L_08B641BC:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    goto L_08B641C0;
L_08B641C0:
    ctx.gpr[5] = (ctx.gpr[9] + ctx.gpr[10]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B641CC:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[9] = (ctx.gpr[10] + static_cast<std::uint32_t>(21760));
    ctx.gpr[15] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[15] + ctx.gpr[9]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 112 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(32)));
        goto L_08B642BC;
    }
    goto L_08B641EC;
L_08B641EC:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(32)));
    ctx.gpr[25] = (ctx.gpr[3] + static_cast<std::uint32_t>(112));
    ctx.gpr[24] = (static_cast<std::int32_t>(ctx.gpr[25]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[24] == 0u;
    ctx.gpr[9] = (ctx.gpr[4] - ctx.gpr[3]);
      if (branch_taken) {
          goto L_08B64230;
      }
      goto L_08B64200;
    }
L_08B64200:
    ctx.gpr[4] = (ctx.gpr[12] + ctx.gpr[3]);
    ctx.gpr[5] = (ctx.gpr[11] + 0u);
    ctx.gpr[6] = (0u + 0u);
    goto L_08B6420C;
L_08B6420C:
    ctx.gpr[14] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[13] = (ctx.gpr[6] < static_cast<std::uint32_t>(112) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[14]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[13] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B6420C;
      }
      goto L_08B64228;
    }
L_08B64228:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(76));
    (void)rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 837u, 0x08B63F78u>(ctx, &aot_mem); return;
L_08B64230:
    ctx.gpr[6] = (ctx.gpr[12] + ctx.gpr[3]);
    ctx.gpr[4] = (ctx.gpr[11] + 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[7] = (0u + 0u);
      if (branch_taken) {
          goto L_08B6425C;
      }
      goto L_08B64240;
    }
L_08B64240:
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[7] < ctx.gpr[9] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B64240;
      }
      goto L_08B6425C;
    }
L_08B6425C:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(112));
    ctx.gpr[2] = (ctx.gpr[10] + static_cast<std::uint32_t>(21760));
    ctx.gpr[7] = (ctx.gpr[4] - ctx.gpr[9]);
    ctx.gpr[5] = (ctx.gpr[11] + ctx.gpr[9]);
    ctx.gpr[15] = (ctx.lo);
    ctx.gpr[11] = (ctx.gpr[15] + ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[4] = (ctx.gpr[12] + 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (0u + 0u);
      if (branch_taken) {
          goto L_08B642A8;
      }
      goto L_08B6428C;
    }
L_08B6428C:
    ctx.gpr[24] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.gpr[6] < ctx.gpr[7] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[24]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[12] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B6428C;
      }
      goto L_08B642A8;
    }
L_08B642A8:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.gpr[10] + static_cast<std::uint32_t>(21760));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(112));
    goto L_08B640E4;
L_08B642BC:
    ctx.gpr[6] = (ctx.gpr[11] + 0u);
    ctx.gpr[7] = (0u + 0u);
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[12] + ctx.gpr[9]);
      if (branch_taken) {
          goto L_08B642EC;
      }
      goto L_08B642D0;
    }
L_08B642D0:
    ctx.gpr[13] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[25] = (ctx.gpr[7] < ctx.gpr[5] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[13]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[25] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B642D0;
      }
      goto L_08B642EC;
    }
L_08B642EC:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[15] = (ctx.gpr[10] + static_cast<std::uint32_t>(21760));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(112));
    ctx.gpr[10] = (ctx.gpr[2] - ctx.gpr[5]);
    ctx.gpr[14] = (ctx.lo);
    ctx.gpr[8] = (ctx.gpr[14] + ctx.gpr[15]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[4] = (ctx.gpr[8] + 0u);
    goto L_08B64310;
L_08B64310:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[11] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B64358;
      }
      goto L_08B64320;
    }
L_08B64320:
    ctx.gpr[6] = (ctx.gpr[12] + 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[8] = (0u + 0u);
      if (branch_taken) {
          goto L_08B64348;
      }
      goto L_08B6432C;
    }
L_08B6432C:
    ctx.gpr[25] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[24] = (ctx.gpr[8] < ctx.gpr[9] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[25]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[24] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B6432C;
      }
      goto L_08B64348;
    }
L_08B64348:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    goto L_08B64310;
L_08B64358:
    ctx.gpr[5] = (ctx.gpr[11] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[12] + 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[7] = (0u + 0u);
      if (branch_taken) {
          goto L_08B641BC;
      }
      goto L_08B64368;
    }
L_08B64368:
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (ctx.gpr[7] < ctx.gpr[10] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[12]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B64368;
      }
      goto L_08B64384;
    }
L_08B64384:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    goto L_08B641C0;
L_08B6438C:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] + 0u);
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[25] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(22368));
    ctx.gpr[17] = (ctx.gpr[3] + static_cast<std::uint32_t>(21760));
    ctx.gpr[3] = (33026u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[13] = (ctx.gpr[25] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[6] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[15] = (0u + 0u);
    ctx.gpr[11] = (ctx.gpr[25] + ctx.gpr[17]);
    ctx.gpr[24] = (ctx.gpr[3] | 1033u);
    ctx.gpr[14] = (ctx.gpr[6] + 0u);
    ctx.gpr[18] = (16u << 16u);
    goto L_08B643E0;
L_08B643E0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(24)));
    ctx.gpr[8] = (ctx.gpr[6] & ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(127));
      if (branch_taken) {
          goto L_08B64698;
      }
      goto L_08B643F0;
    }
L_08B643F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(64)));
    if (ctx.gpr[4] == 0u) {
    rt.unsupported(0x08B643FCu, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B64400;
    }
    goto L_08B64400;
L_08B64400:
    ctx.gpr[12] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[10] = (ctx.gpr[12] << 7u);
    ctx.gpr[9] = (ctx.gpr[10] - ctx.gpr[12]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[9]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(56), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B64690;
      }
      goto L_08B6441C;
    }
L_08B6441C:
    ctx.gpr[3] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(64), ctx.gpr[3]);
      if (branch_taken) {
          goto L_08B64490;
      }
      goto L_08B6442C;
    }
L_08B6442C:
    ctx.gpr[10] = (ctx.gpr[6] + 0u);
    ctx.gpr[10] = ((ctx.gpr[10] & ~0x00100000u) | ((0u & 0x00000001u) << 20u));
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[6] = (ctx.gpr[10] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(24), ctx.gpr[10]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(64), 0u);
      if (branch_taken) {
          goto L_08B64624;
      }
      goto L_08B64448;
    }
L_08B64448:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(48)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(52)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(40)));
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(44)));
    ctx.gpr[10] = ((ctx.gpr[10] & ~0x00010000u) | ((0u & 0x00000001u) << 16u));
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(24), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(28), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(48), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(52), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(40), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(44), ctx.gpr[12]);
    goto L_08B64490;
L_08B64490:
    ctx.gpr[4] = (ctx.gpr[25] + ctx.gpr[17]);
    goto L_08B64494;
L_08B64494:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (ctx.gpr[3] & 256u);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
        goto L_08B644B4;
    }
    goto L_08B644A4;
L_08B644A4:
    ctx.gpr[6] = (ctx.gpr[3] & 512u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
        goto L_08B64598;
    }
    goto L_08B644B0;
L_08B644B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    goto L_08B644B4;
L_08B644B4:
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[14] + static_cast<std::uint32_t>(0))))));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[12])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[12] = (ctx.gpr[15] << 2u);
    ctx.gpr[3] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[10])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[2] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[2])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[24])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 31u));
    ctx.gpr[7] = (ctx.hi);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[24])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[2]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 6u));
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[10] = (ctx.hi);
    ctx.gpr[8] = (ctx.gpr[10] + ctx.gpr[3]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 6u));
    ctx.gpr[2] = (ctx.gpr[10] - ctx.gpr[5]);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[2])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[9])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[8] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[9])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 31u));
    ctx.gpr[7] = (ctx.gpr[6] >> 20u);
    ctx.gpr[10] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 12u));
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[5] = (ctx.gpr[9] >> 20u);
    ctx.gpr[4] = (ctx.gpr[3] + ctx.gpr[5]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 12u));
    goto L_08B64534;
L_08B64534:
    ctx.gpr[5] = (ctx.gpr[12] + ctx.gpr[16]);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(32767));
    ctx.gpr[6] = (ctx.gpr[2] + ctx.gpr[10]);
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[8]);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[6]) ? ctx.gpr[3] : ctx.gpr[6]);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[2]) ? ctx.gpr[3] : ctx.gpr[2]);
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-32768));
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[10]) < -32768 ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[8]) < -32768 ? 1u : 0u);
    if (ctx.gpr[12] != 0u) ctx.gpr[10] = (ctx.gpr[9]);
    if (ctx.gpr[6] != 0u) ctx.gpr[8] = (ctx.gpr[9]);
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[15]) < 28 ? 1u : 0u);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.gpr[14] = (ctx.gpr[14] + static_cast<std::uint32_t>(2));
    { const bool branch_taken = ctx.gpr[12] != 0u;
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[8]));
      if (branch_taken) {
          goto L_08B643E0;
      }
      goto L_08B64580;
    }
L_08B64580:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B64598:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[12] = (ctx.gpr[15] << 2u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[10])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[3] = (ctx.gpr[12] + ctx.gpr[19]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[3] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[3] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[6] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[9])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[10])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
    ctx.gpr[4] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[24])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 31u));
    ctx.gpr[8] = (ctx.hi);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[24])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 6u));
    ctx.gpr[4] = (ctx.gpr[8] - ctx.gpr[3]);
    ctx.gpr[9] = (ctx.hi);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[8] = (ctx.gpr[9] + ctx.gpr[6]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 6u));
    ctx.gpr[2] = (ctx.gpr[9] - ctx.gpr[10]);
    ctx.gpr[10] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[2])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 31u));
    ctx.gpr[7] = (ctx.gpr[5] >> 20u);
    ctx.gpr[8] = (ctx.gpr[10] + ctx.gpr[7]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 12u));
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 31u));
    ctx.gpr[3] = (ctx.gpr[6] >> 20u);
    ctx.gpr[9] = (ctx.gpr[4] + ctx.gpr[3]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 12u));
    goto L_08B64534;
L_08B64624:
    ctx.gpr[9] = (2u << 16u);
    ctx.gpr[12] = (ctx.gpr[10] & ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[12] == 0u;
    ctx.gpr[9] = (4u << 16u);
      if (branch_taken) {
          goto L_08B64670;
      }
      goto L_08B64634;
    }
L_08B64634:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(48)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(52)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(40)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(44)));
    ctx.gpr[10] = ((ctx.gpr[10] & ~0x00020000u) | ((0u & 0x00000001u) << 17u));
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(24), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(28), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(48), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(52), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(40), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(44), ctx.gpr[8]);
    goto L_08B64490;
L_08B64670:
    ctx.gpr[12] = (ctx.gpr[10] & ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[12] == 0u;
    ctx.gpr[4] = (ctx.gpr[25] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B64494;
      }
      goto L_08B6467C;
    }
L_08B6467C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(28)));
    ctx.gpr[10] = ((ctx.gpr[10] & ~0x00040000u) | ((0u & 0x00000001u) << 18u));
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(24), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(28), ctx.gpr[8]);
    goto L_08B64494;
L_08B64690:
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(56), 0u);
    goto L_08B6441C;
L_08B64698:
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(56), ctx.gpr[10]);
    goto L_08B64490;
L_08B646A0:
    ctx.gpr[7] = (2236u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(23040)));
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (32834u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[8] = (ctx.gpr[5] + 0u);
    ctx.gpr[7] = (ctx.gpr[6] + 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[2] = (ctx.gpr[3] | 256u);
      if (branch_taken) {
          goto L_08B646F8;
      }
      goto L_08B646C4;
    }
L_08B646C4:
    ctx.gpr[5] = (32834u << 16u);
    ctx.gpr[3] = (ctx.gpr[4] & 63u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 5u);
      if (branch_taken) {
          goto L_08B646F8;
      }
      goto L_08B646D4;
    }
L_08B646D4:
    ctx.gpr[2] = (2236u << 16u);
    ctx.gpr[6] = (ctx.gpr[8] + 0u);
    ctx.gpr[8] = (32834u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(23104));
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[2] = (ctx.gpr[8] | 5u);
      if (branch_taken) {
          goto L_08B646F8;
      }
      goto L_08B646F0;
    }
L_08B646F0:
    ctx.gpr[31] = (0x08B646F8u);
    // nop
    ctx.pc = 0x08B736ECu;
    return;
L_08B646F8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B64704:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[2] = (32834u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(23040)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (ctx.gpr[2] | 257u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B6478C;
      }
      goto L_08B64734;
    }
L_08B64734:
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(23104));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(32));
    ctx.gpr[7] = (0u + 0u);
    ctx.gpr[31] = (0x08B6474Cu);
    ctx.gpr[8] = (0u | 44100u);
    ctx.pc = 0x08B736DCu;
    return;
L_08B6474C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[3] = (ctx.gpr[2] + 0u);
      if (branch_taken) {
          goto L_08B6478C;
      }
      goto L_08B64754;
    }
L_08B64754:
    ctx.gpr[16] = (0u + 0u);
    ctx.gpr[19] = (ctx.gpr[17] + 0u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(23040)));
    goto L_08B64760;
L_08B64760:
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(23104));
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(4096));
      if (branch_taken) {
          goto L_08B647AC;
      }
      goto L_08B64770;
    }
L_08B64770:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 32 ? 1u : 0u);
    goto L_08B64778;
L_08B64778:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(23040)));
      if (branch_taken) {
          goto L_08B64760;
      }
      goto L_08B64780;
    }
L_08B64780:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(23040), ctx.gpr[5]);
    ctx.gpr[3] = (0u + 0u);
    goto L_08B6478C;
L_08B6478C:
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
L_08B647AC:
    ctx.gpr[31] = (0x08B647B4u);
    // nop
    ctx.pc = 0x08B7373Cu;
    return;
L_08B647B4:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(23040)));
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(23104));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(15));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(24512));
      if (branch_taken) {
          goto L_08B64770;
      }
      goto L_08B647CC;
    }
L_08B647CC:
    ctx.gpr[31] = (0x08B647D4u);
    // nop
    ctx.pc = 0x08B7374Cu;
    return;
L_08B647D4:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(23040)));
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(23104));
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[7] = (0u + 0u);
    ctx.gpr[8] = (0u + 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[9] = (0u + 0u);
      if (branch_taken) {
          goto L_08B64770;
      }
      goto L_08B647F4;
    }
L_08B647F4:
    ctx.gpr[31] = (0x08B647FCu);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.pc = 0x08B736E4u;
    return;
L_08B647FC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 32 ? 1u : 0u);
    goto L_08B64778;
L_08B64804:
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(23040)));
    ctx.gpr[2] = (2236u << 16u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (32834u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(23104));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[3] | 256u);
      if (branch_taken) {
          goto L_08B64834;
      }
      goto L_08B6482C;
    }
L_08B6482C:
    ctx.gpr[31] = (0x08B64834u);
    // nop
    ctx.pc = 0x08B7370Cu;
    return;
L_08B64834:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B64840:
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(23040)));
    ctx.gpr[2] = (2236u << 16u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (32834u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(23104));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[3] | 256u);
      if (branch_taken) {
          goto L_08B64870;
      }
      goto L_08B64868;
    }
L_08B64868:
    ctx.gpr[31] = (0x08B64870u);
    // nop
    ctx.pc = 0x08B7372Cu;
    return;
L_08B64870:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6487C:
    ctx.gpr[14] = (2236u << 16u);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[14] + static_cast<std::uint32_t>(23040)));
    ctx.gpr[9] = (ctx.gpr[6] + 0u);
    ctx.gpr[10] = (ctx.gpr[4] + 0u);
    ctx.gpr[12] = (2236u << 16u);
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    ctx.gpr[2] = (ctx.gpr[7] + 0u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[11] = (32834u << 16u);
    ctx.gpr[4] = (ctx.gpr[12] + static_cast<std::uint32_t>(23104));
    ctx.gpr[7] = (ctx.gpr[9] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[9] = (ctx.gpr[8] + 0u);
    ctx.gpr[5] = (ctx.gpr[10] + 0u);
    ctx.gpr[6] = (ctx.gpr[3] + 0u);
    ctx.gpr[8] = (ctx.gpr[2] + 0u);
    { const bool branch_taken = ctx.gpr[13] == 0u;
    ctx.gpr[12] = (ctx.gpr[11] | 256u);
      if (branch_taken) {
          goto L_08B648D0;
      }
      goto L_08B648C4;
    }
L_08B648C4:
    ctx.gpr[31] = (0x08B648CCu);
    // nop
    ctx.pc = 0x08B736E4u;
    return;
L_08B648CC:
    ctx.gpr[12] = (ctx.gpr[2] + 0u);
    goto L_08B648D0;
L_08B648D0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[12] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B648E0:
    ctx.gpr[7] = (2236u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(23040)));
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (32834u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[7] = (ctx.gpr[5] + 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[3] | 256u);
      if (branch_taken) {
          goto L_08B64924;
      }
      goto L_08B64900;
    }
L_08B64900:
    ctx.gpr[2] = (2236u << 16u);
    ctx.gpr[8] = (32834u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + 0u);
    ctx.gpr[6] = (ctx.gpr[7] + 0u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(23104));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (ctx.gpr[8] | 18u);
      if (branch_taken) {
          goto L_08B64924;
      }
      goto L_08B6491C;
    }
L_08B6491C:
    ctx.gpr[31] = (0x08B64924u);
    // nop
    ctx.pc = 0x08B7373Cu;
    return;
L_08B64924:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B64930:
    ctx.gpr[11] = (2236u << 16u);
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(23040)));
    ctx.gpr[8] = (ctx.gpr[5] + 0u);
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (ctx.gpr[6] + 0u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[10] = (32834u << 16u);
    ctx.gpr[9] = (2236u << 16u);
    ctx.gpr[6] = (ctx.gpr[8] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[8] = (ctx.gpr[7] + 0u);
    ctx.gpr[4] = (ctx.gpr[9] + static_cast<std::uint32_t>(23104));
    ctx.gpr[5] = (ctx.gpr[2] + 0u);
    ctx.gpr[7] = (ctx.gpr[3] + 0u);
    { const bool branch_taken = ctx.gpr[12] == 0u;
    ctx.gpr[11] = (ctx.gpr[10] | 256u);
      if (branch_taken) {
          goto L_08B6497C;
      }
      goto L_08B64970;
    }
L_08B64970:
    ctx.gpr[31] = (0x08B64978u);
    // nop
    ctx.pc = 0x08B7371Cu;
    return;
L_08B64978:
    ctx.gpr[11] = (ctx.gpr[2] + 0u);
    goto L_08B6497C;
L_08B6497C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[11] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6498C:
    ctx.gpr[24] = (2236u << 16u);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[24] + static_cast<std::uint32_t>(23040)));
    ctx.gpr[12] = (ctx.gpr[5] + 0u);
    ctx.gpr[10] = (ctx.gpr[6] + 0u);
    ctx.gpr[14] = (ctx.gpr[4] + 0u);
    ctx.gpr[2] = (ctx.gpr[7] + 0u);
    ctx.gpr[3] = (ctx.gpr[8] + 0u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[11] = (32834u << 16u);
    ctx.gpr[15] = (2236u << 16u);
    ctx.gpr[6] = (ctx.gpr[12] + 0u);
    ctx.gpr[7] = (ctx.gpr[10] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[10] = (ctx.gpr[9] + 0u);
    ctx.gpr[4] = (ctx.gpr[15] + static_cast<std::uint32_t>(23104));
    ctx.gpr[5] = (ctx.gpr[14] + 0u);
    ctx.gpr[8] = (ctx.gpr[2] + 0u);
    ctx.gpr[9] = (ctx.gpr[3] + 0u);
    { const bool branch_taken = ctx.gpr[13] == 0u;
    ctx.gpr[12] = (ctx.gpr[11] | 256u);
      if (branch_taken) {
          goto L_08B649E8;
      }
      goto L_08B649DC;
    }
L_08B649DC:
    ctx.gpr[31] = (0x08B649E4u);
    // nop
    ctx.pc = 0x08B736BCu;
    return;
L_08B649E4:
    ctx.gpr[12] = (ctx.gpr[2] + 0u);
    goto L_08B649E8;
L_08B649E8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[12] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B649F8:
    ctx.gpr[3] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(23040)));
    ctx.gpr[2] = (2236u << 16u);
    goto L_08B64A04;
L_08B64A04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(23104));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[2] = (0u + 0u);
      if (branch_taken) {
          goto L_08B64A24;
      }
      goto L_08B64A18;
    }
L_08B64A18:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_08B64A1C;
L_08B64A1C:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B64A24:
    ctx.gpr[31] = (0x08B64A2Cu);
    // nop
    ctx.pc = 0x08B736FCu;
    return;
L_08B64A2C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_08B64A1C;
L_08B64A34:
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(23040)));
    ctx.gpr[7] = (ctx.gpr[4] + 0u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (32834u << 16u);
    ctx.gpr[2] = (2236u << 16u);
    ctx.gpr[6] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[7] + 0u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(23104));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[7] = (ctx.gpr[3] | 256u);
      if (branch_taken) {
          goto L_08B64A70;
      }
      goto L_08B64A64;
    }
L_08B64A64:
    ctx.gpr[31] = (0x08B64A6Cu);
    // nop
    ctx.pc = 0x08B7375Cu;
    return;
L_08B64A6C:
    ctx.gpr[7] = (ctx.gpr[2] + 0u);
    goto L_08B64A70;
L_08B64A70:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[7] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B64A80:
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(23040)));
    ctx.gpr[7] = (ctx.gpr[4] + 0u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (32834u << 16u);
    ctx.gpr[2] = (2236u << 16u);
    ctx.gpr[6] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[7] + 0u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(23104));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[7] = (ctx.gpr[3] | 256u);
      if (branch_taken) {
          goto L_08B64ABC;
      }
      goto L_08B64AB0;
    }
L_08B64AB0:
    ctx.gpr[31] = (0x08B64AB8u);
    // nop
    ctx.pc = 0x08B73754u;
    return;
L_08B64AB8:
    ctx.gpr[7] = (ctx.gpr[2] + 0u);
    goto L_08B64ABC;
L_08B64ABC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[7] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B64ACC:
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(23040)));
    ctx.gpr[2] = (2236u << 16u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (32834u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(23104));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[3] | 256u);
      if (branch_taken) {
          goto L_08B64AFC;
      }
      goto L_08B64AF4;
    }
L_08B64AF4:
    ctx.gpr[31] = (0x08B64AFCu);
    // nop
    ctx.pc = 0x08B736D4u;
    return;
L_08B64AFC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B64B08:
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
    ctx.gpr[31] = (0x08B64B40u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1));
    goto L_08B64BD0;
L_08B64B40:
    ctx.gpr[3] = (32768u << 16u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[6] = (ctx.gpr[3] | 264u);
      if (branch_taken) {
          goto L_08B64BB4;
      }
      goto L_08B64B4C;
    }
L_08B64B4C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[2] = (ctx.gpr[6] & 15u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[6] = (ctx.gpr[5] | 4u);
      if (branch_taken) {
          goto L_08B64BB4;
      }
      goto L_08B64B64;
    }
L_08B64B64:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1)));
    ctx.gpr[8] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
    ctx.gpr[3] = (ctx.gpr[9] & 32u);
    ctx.gpr[5] = (ctx.gpr[17] + 0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[6] = (ctx.gpr[8] | 4u);
      if (branch_taken) {
          goto L_08B64BB4;
      }
      goto L_08B64B84;
    }
L_08B64B84:
    ctx.gpr[31] = (0x08B64B8Cu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08B64C90;
L_08B64B8C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[6] = (ctx.gpr[2] + 0u);
      if (branch_taken) {
          goto L_08B64BB4;
      }
      goto L_08B64B94;
    }
L_08B64B94:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[3] = (rt.memory().aot_load_word_left(ctx.gpr[10] + static_cast<std::uint32_t>(3), ctx.gpr[3]));
    ctx.gpr[3] = (rt.memory().aot_load_word_right(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[3]));
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(15), ctx.gpr[3]);
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[3]);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08B64BB4;
      }
      goto L_08B64BB0;
    }
L_08B64BB0:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    goto L_08B64BB4;
L_08B64BB4:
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
L_08B64BD0:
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
          goto L_08B64C84;
      }
      goto L_08B64C24;
    }
L_08B64C24:
    if (ctx.gpr[5] != 0u) {
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[12]));
        goto L_08B64C2C;
    }
    goto L_08B64C2C;
L_08B64C2C:
    if (ctx.gpr[6] != 0u) {
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[10]));
        goto L_08B64C34;
    }
    goto L_08B64C34;
L_08B64C34:
    ctx.gpr[4] = (ctx.gpr[10] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B64C78;
      }
      goto L_08B64C40;
    }
L_08B64C40:
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
        goto L_08B64C78;
    }
    goto L_08B64C48;
L_08B64C48:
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
    goto L_08B64C78;
L_08B64C78:
    if (ctx.gpr[8] != 0u) {
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
        goto L_08B64C80;
    }
    goto L_08B64C80;
L_08B64C80:
    ctx.gpr[11] = (0u + 0u);
    goto L_08B64C84;
L_08B64C84:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[11] + 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B64C90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-896));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(776), ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[14] = (ctx.gpr[4] + 0u);
    ctx.gpr[15] = (2233u << 16u);
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(-23616));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(784), ctx.gpr[31]);
    goto L_08B64CAC;
L_08B64CAC:
    ctx.gpr[25] = (ctx.gpr[6] & 3u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[25]);
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[25] = (ctx.gpr[25] << 3u);
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    goto L_08B64CC0;
L_08B64CC0:
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(3));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) <= 0;
    ctx.gpr[2] = (std::rotr(ctx.gpr[24], static_cast<int>(ctx.gpr[25] & 31u)));
      if (branch_taken) {
          goto L_08B64CE4;
      }
      goto L_08B64CCC;
    }
L_08B64CCC:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((ctx.gpr[24] & 0x0000FFFFu) << 0u));
    ctx.gpr[2] = (std::rotr(ctx.gpr[2], static_cast<int>(ctx.gpr[25] & 31u)));
    goto L_08B64CE4;
L_08B64CE4:
    ctx.gpr[3] = ((ctx.gpr[2] >> 30u) & 0x00000003u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.gpr[10] = ((ctx.gpr[2] >> 29u) & 0x00000001u);
      if (branch_taken) {
          goto L_08B651E0;
      }
      goto L_08B64CF0;
    }
L_08B64CF0:
    ctx.gpr[8] = (ctx.gpr[3] + static_cast<std::uint32_t>(-2));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(788), static_cast<std::uint16_t>(ctx.gpr[10]));
      if (branch_taken) {
          goto L_08B64D7C;
      }
      goto L_08B64CFC;
    }
L_08B64CFC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) > 0;
    ctx.gpr[10] = (ctx.gpr[29] + static_cast<std::uint32_t>(0));
      if (branch_taken) {
          goto L_08B65238;
      }
      goto L_08B64D04;
    }
L_08B64D04:
    ctx.gpr[20] = (ctx.gpr[15] + static_cast<std::uint32_t>(108));
    goto L_08B64D08;
L_08B64D08:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[15];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(-4), ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B64D08;
      }
      goto L_08B64D1C;
    }
L_08B64D1C:
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(144));
    goto L_08B64D24;
L_08B64D24:
    aot_mem.aot_store16(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[9]));
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(144));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[10] + static_cast<std::uint32_t>(304), static_cast<std::uint16_t>(ctx.gpr[8]));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[20];
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B64D24;
      }
      goto L_08B64D3C;
    }
L_08B64D3C:
    ctx.gpr[20] = (ctx.gpr[15] + static_cast<std::uint32_t>(16));
    goto L_08B64D40;
L_08B64D40:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[15];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(-4), ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B64D40;
      }
      goto L_08B64D54;
    }
L_08B64D54:
    ctx.gpr[20] = (ctx.gpr[15] + static_cast<std::uint32_t>(64));
    goto L_08B64D58;
L_08B64D58:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[15];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(280), ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B64D58;
      }
      goto L_08B64D6C;
    }
L_08B64D6C:
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(-188));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(666), static_cast<std::uint16_t>(ctx.gpr[11]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(636), static_cast<std::uint16_t>(ctx.gpr[11]));
    goto L_08B64E6C;
L_08B64D7C:
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(14));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) <= 0;
    ctx.gpr[2] = (std::rotr(ctx.gpr[24], static_cast<int>(ctx.gpr[25] & 31u)));
      if (branch_taken) {
          goto L_08B64DA0;
      }
      goto L_08B64D88;
    }
L_08B64D88:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((ctx.gpr[24] & 0x0000FFFFu) << 0u));
    ctx.gpr[2] = (std::rotr(ctx.gpr[2], static_cast<int>(ctx.gpr[25] & 31u)));
    goto L_08B64DA0;
L_08B64DA0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(860), ctx.gpr[2]);
    ctx.gpr[20] = ((ctx.gpr[2] >> 28u) & 0x0000000Fu);
    ctx.gpr[11] = (ctx.gpr[29] + static_cast<std::uint32_t>(760));
    ctx.gpr[8] = (ctx.gpr[15] + static_cast<std::uint32_t>(-4));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[15]);
    goto L_08B64DB4;
L_08B64DB4:
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[20];
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B64DFC;
      }
      goto L_08B64DBC;
    }
L_08B64DBC:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(9))))));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(3));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) <= 0;
    ctx.gpr[2] = (std::rotr(ctx.gpr[24], static_cast<int>(ctx.gpr[25] & 31u)));
      if (branch_taken) {
          goto L_08B64DE4;
      }
      goto L_08B64DCC;
    }
L_08B64DCC:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((ctx.gpr[24] & 0x0000FFFFu) << 0u));
    ctx.gpr[2] = (std::rotr(ctx.gpr[2], static_cast<int>(ctx.gpr[25] & 31u)));
    goto L_08B64DE4;
L_08B64DE4:
    ctx.gpr[2] = (ctx.gpr[2] >> 29u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[10] = ((ctx.gpr[10] & ~0x00007E00u) | ((ctx.gpr[2] & 0x0000003Fu) << 9u));
      if (branch_taken) {
          goto L_08B64DB4;
      }
      goto L_08B64DF0;
    }
L_08B64DF0:
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[10]));
    goto L_08B64DB4;
L_08B64DFC:
    ctx.gpr[31] = (0x08B64E04u);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(760));
    goto L_08B65154;
L_08B64E04:
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(860)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(0));
      if (branch_taken) {
          goto L_08B65238;
      }
      goto L_08B64E10;
    }
L_08B64E10:
    ctx.gpr[13] = ((ctx.gpr[13] >> 18u) & 0x0000001Fu);
    ctx.gpr[31] = (0x08B64E1Cu);
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(257));
    goto L_08B65048;
L_08B64E1C:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(860)));
      if (branch_taken) {
          goto L_08B65238;
      }
      goto L_08B64E24;
    }
L_08B64E24:
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(61)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(60)));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(2));
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[15] = ((ctx.gpr[15] & ~0x0000003Eu) | ((ctx.gpr[9] & 0x0000001Fu) << 1u));
      if (branch_taken) {
          goto L_08B64E3C;
      }
      goto L_08B64E38;
    }
L_08B64E38:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[15] + static_cast<std::uint32_t>(60))))));
    goto L_08B64E3C;
L_08B64E3C:
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[11];
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[9]));
      if (branch_taken) {
          goto L_08B64E24;
      }
      goto L_08B64E44;
    }
L_08B64E44:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(636));
    ctx.gpr[31] = (0x08B64E50u);
    ctx.gpr[13] = ((ctx.gpr[13] >> 23u) & 0x0000001Fu);
    goto L_08B65044;
L_08B64E50:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(60))))));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(2));
    ctx.gpr[15] = ((ctx.gpr[15] & ~0x0000003Eu) | ((ctx.gpr[9] & 0x0000001Fu) << 1u));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[15] + static_cast<std::uint32_t>(124))))));
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[11];
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[9]));
      if (branch_taken) {
          goto L_08B64E50;
      }
      goto L_08B64E68;
    }
L_08B64E68:
    ctx.gpr[15] = ((ctx.gpr[15] & ~0x0000003Eu) | ((0u & 0x0000001Fu) << 1u));
    goto L_08B64E6C;
L_08B64E6C:
    ctx.gpr[12] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    goto L_08B64E70;
L_08B64E70:
    ctx.gpr[3] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(30)));
    ctx.gpr[31] = (0x08B64E7Cu);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(2));
    goto L_08B64FE8;
L_08B64E7C:
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(638));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[10] = ([](std::uint32_t value) { value = ((value >> 1u) & 0x55555555u) | ((value & 0x55555555u) << 1u); value = ((value >> 2u) & 0x33333333u) | ((value & 0x33333333u) << 2u); value = ((value >> 4u) & 0x0F0F0F0Fu) | ((value & 0x0F0F0F0Fu) << 4u); value = ((value >> 8u) & 0x00FF00FFu) | ((value & 0x00FF00FFu) << 8u); return (value >> 16u) | (value << 16u); }(ctx.gpr[2]));
      if (branch_taken) {
          goto L_08B64F00;
      }
      goto L_08B64E88;
    }
L_08B64E88:
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 4u));
    ctx.gpr[31] = (0x08B64E94u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[10]) < 0;
    ctx.gpr[3] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(666)));
      if (branch_taken) {
          goto L_08B64F2C;
      }
      goto L_08B64E94;
    }
L_08B64E94:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(636))))));
    ctx.gpr[31] = (0x08B64EA0u);
    ctx.gpr[1] = (ctx.gpr[4] - ctx.gpr[20]);
    goto L_08B64FA8;
L_08B64EA0:
    ctx.gpr[20] = (ctx.gpr[5] < ctx.gpr[1] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    ctx.gpr[10] = (static_cast<std::uint32_t>(std::countl_zero(ctx.gpr[2])));
      if (branch_taken) {
          goto L_08B65244;
      }
      goto L_08B64EAC;
    }
L_08B64EAC:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-30));
    ctx.gpr[31] = (0x08B64EB8u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[10]) < 0;
    ctx.gpr[20] = (ctx.gpr[4] - ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B64F10;
      }
      goto L_08B64EB8;
    }
L_08B64EB8:
    ctx.gpr[10] = (ctx.gpr[14] < ctx.gpr[20] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B65238;
      }
      goto L_08B64EC4;
    }
L_08B64EC4:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(-1)));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[1] == ctx.gpr[4];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-1), static_cast<std::uint8_t>(ctx.gpr[8]));
      if (branch_taken) {
          goto L_08B64E70;
      }
      goto L_08B64ED4;
    }
L_08B64ED4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08B64EC4;
L_08B64EDC:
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
L_08B64F00:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B65244;
      }
      goto L_08B64F08;
    }
L_08B64F08:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-1), static_cast<std::uint8_t>(ctx.gpr[2]));
    goto L_08B64E70;
L_08B64F10:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[25] = (ctx.gpr[25] - ctx.gpr[10]);
      if (branch_taken) {
          goto L_08B65238;
      }
      goto L_08B64F18;
    }
L_08B64F18:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) > 0;
    ctx.gpr[2] = (std::rotr(ctx.gpr[24], static_cast<int>(ctx.gpr[25] & 31u)));
      if (branch_taken) {
          goto L_08B64EDC;
      }
      goto L_08B64F20;
    }
L_08B64F20:
    ctx.gpr[2] = (ctx.gpr[2] >> (ctx.gpr[10] & 31u));
    jump_target = ctx.gpr[31];
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B64F2C:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 28u));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[10];
    ctx.gpr[25] = (ctx.gpr[25] - ctx.gpr[10]);
      if (branch_taken) {
          goto L_08B64F4C;
      }
      goto L_08B64F38;
    }
L_08B64F38:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) > 0;
    ctx.gpr[2] = (std::rotr(ctx.gpr[24], static_cast<int>(ctx.gpr[25] & 31u)));
      if (branch_taken) {
          goto L_08B64EDC;
      }
      goto L_08B64F40;
    }
L_08B64F40:
    ctx.gpr[2] = (ctx.gpr[2] >> (ctx.gpr[10] & 31u));
    jump_target = ctx.gpr[31];
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B64F4C:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(788))))));
      if (branch_taken) {
          goto L_08B65238;
      }
      goto L_08B64F58;
    }
L_08B64F58:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[25] = (ctx.gpr[25] + ctx.gpr[10]);
      if (branch_taken) {
          goto L_08B64CC0;
      }
      goto L_08B64F60;
    }
L_08B64F60:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (ctx.gpr[4] - ctx.gpr[14]);
      if (branch_taken) {
          goto L_08B64F78;
      }
      goto L_08B64F68;
    }
L_08B64F68:
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(39));
    ctx.gpr[9] = (ctx.gpr[25] >> 3u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08B64F78;
L_08B64F78:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(784)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(776)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(896));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B64F88:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((ctx.gpr[24] & 0x0000FFFFu) << 0u));
    ctx.gpr[2] = (std::rotr(ctx.gpr[2], static_cast<int>(ctx.gpr[25] & 31u)));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((0u & 0x0000FFFFu) << 0u));
    goto L_08B64FB8;
L_08B64FA8:
    ctx.gpr[2] = (ctx.gpr[24] >> (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] - ctx.gpr[10]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) > 0;
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[10] & 31u));
      if (branch_taken) {
          goto L_08B64F88;
      }
      goto L_08B64FB8;
    }
L_08B64FB8:
    ctx.gpr[2] = ([](std::uint32_t value) { value = ((value >> 1u) & 0x55555555u) | ((value & 0x55555555u) << 1u); value = ((value >> 2u) & 0x33333333u) | ((value & 0x33333333u) << 2u); value = ((value >> 4u) & 0x0F0F0F0Fu) | ((value & 0x0F0F0F0Fu) << 4u); value = ((value >> 8u) & 0x00FF00FFu) | ((value & 0x00FF00FFu) << 8u); return (value >> 16u) | (value << 16u); }(ctx.gpr[2]));
    ctx.gpr[10] = (ctx.gpr[2] < ctx.gpr[3] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B65008;
      }
      goto L_08B64FC8;
    }
L_08B64FC8:
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[8]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(58))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B64FD4:
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[8]);
    ctx.gpr[2] = (ctx.gpr[2] - ctx.gpr[10]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(60))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B64FE8:
    ctx.gpr[2] = (ctx.gpr[24] >> (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] - ctx.gpr[12]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) > 0;
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[12] & 31u));
      if (branch_taken) {
          goto L_08B64F88;
      }
      goto L_08B64FF8;
    }
L_08B64FF8:
    ctx.gpr[2] = ([](std::uint32_t value) { value = ((value >> 1u) & 0x55555555u) | ((value & 0x55555555u) << 1u); value = ((value >> 2u) & 0x33333333u) | ((value & 0x33333333u) << 2u); value = ((value >> 4u) & 0x0F0F0F0Fu) | ((value & 0x0F0F0F0Fu) << 4u); value = ((value >> 8u) & 0x00FF00FFu) | ((value & 0x00FF00FFu) << 8u); return (value >> 16u) | (value << 16u); }(ctx.gpr[2]));
    ctx.gpr[10] = (ctx.gpr[2] < ctx.gpr[3] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B64FC8;
      }
      goto L_08B65008;
    }
L_08B65008:
    { const bool branch_taken = ctx.gpr[25] == 0u;
    ctx.gpr[3] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(30)));
      if (branch_taken) {
          goto L_08B65030;
      }
      goto L_08B65010;
    }
L_08B65010:
    ctx.gpr[10] = (ctx.gpr[24] >> (ctx.gpr[25] & 31u));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x00000001u) | ((ctx.gpr[10] & 0x00000001u) << 0u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(1));
    goto L_08B6501C;
L_08B6501C:
    ctx.gpr[3] = (ctx.gpr[2] < ctx.gpr[3] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B64FD4;
      }
      goto L_08B65028;
    }
L_08B65028:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2));
    goto L_08B65008;
L_08B65030:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(-31));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x00000001u) | ((ctx.gpr[24] & 0x00000001u) << 0u));
    goto L_08B6501C;
L_08B65044:
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(1));
    goto L_08B65048;
L_08B65048:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(56), 0u);
    ctx.gpr[1] = (0u + 0u);
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(7));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(44), 0u);
    ctx.gpr[11] = (ctx.gpr[20] + 0u);
    ctx.hi = ctx.gpr[31];
    ctx.gpr[12] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(760))))));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(52), 0u);
    goto L_08B65068;
L_08B65068:
    ctx.gpr[8] = (ctx.gpr[1] & 511u);
    goto L_08B6506C;
L_08B6506C:
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[13]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) >= 0;
    ctx.gpr[3] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(790)));
      if (branch_taken) {
          goto L_08B65148;
      }
      goto L_08B65078;
    }
L_08B65078:
    ctx.gpr[31] = (0x08B65080u);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(762));
    goto L_08B64FE8;
L_08B65080:
    ctx.gpr[8] = (ctx.gpr[2] + static_cast<std::uint32_t>(-16));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) <= 0;
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[9]) ? ctx.gpr[8] : ctx.gpr[9]);
      if (branch_taken) {
          goto L_08B650C4;
      }
      goto L_08B6508C;
    }
L_08B6508C:
    ctx.gpr[25] = (ctx.gpr[25] + ctx.gpr[10]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) <= 0;
    ctx.gpr[2] = (std::rotr(ctx.gpr[24], static_cast<int>(ctx.gpr[25] & 31u)));
      if (branch_taken) {
          goto L_08B650B0;
      }
      goto L_08B65098;
    }
L_08B65098:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((ctx.gpr[24] & 0x0000FFFFu) << 0u));
    ctx.gpr[2] = (std::rotr(ctx.gpr[2], static_cast<int>(ctx.gpr[25] & 31u)));
    goto L_08B650B0;
L_08B650B0:
    ctx.gpr[10] = (0u - ctx.gpr[10]);
    ctx.gpr[2] = (ctx.gpr[2] >> (ctx.gpr[10] & 31u));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[2]);
    goto L_08B650BC;
L_08B650BC:
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[8]);
    goto L_08B65068;
L_08B650C4:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[10] = (ctx.gpr[11] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B650E0;
      }
      goto L_08B650CC;
    }
L_08B650CC:
    ctx.gpr[1] = ((ctx.gpr[1] & ~0x00007E00u) | ((ctx.gpr[2] & 0x0000003Fu) << 9u));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[1]));
    ctx.gpr[1] = (ctx.gpr[1] + static_cast<std::uint32_t>(1));
    if (ctx.gpr[2] != 0u) ctx.gpr[11] = (ctx.gpr[10]);
    goto L_08B65068;
L_08B650E0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[1]) <= 0;
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B65238;
      }
      goto L_08B650E8;
    }
L_08B650E8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[25]) <= 0;
    ctx.gpr[2] = (std::rotr(ctx.gpr[24], static_cast<int>(ctx.gpr[25] & 31u)));
      if (branch_taken) {
          goto L_08B65108;
      }
      goto L_08B650F0;
    }
L_08B650F0:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[25] & 31u));
    ctx.gpr[25] = (ctx.gpr[25] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0x0000FFFFu) | ((ctx.gpr[24] & 0x0000FFFFu) << 0u));
    ctx.gpr[2] = (std::rotr(ctx.gpr[2], static_cast<int>(ctx.gpr[25] & 31u)));
    goto L_08B65108;
L_08B65108:
    ctx.gpr[2] = (ctx.gpr[2] >> 30u);
    ctx.gpr[8] = (ctx.gpr[1] & 511u);
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[1];
    ctx.gpr[8] = (ctx.gpr[2] + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08B650BC;
      }
      goto L_08B65118;
    }
L_08B65118:
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[1]);
    goto L_08B6511C;
L_08B6511C:
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[1]));
    ctx.gpr[1] = (ctx.gpr[1] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[1] != ctx.gpr[8];
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B6511C;
      }
      goto L_08B6512C;
    }
L_08B6512C:
    ctx.gpr[8] = (ctx.gpr[1] & 511u);
    goto L_08B6506C;
L_08B65134:
    ctx.gpr[2] = (ctx.gpr[1] >> (ctx.gpr[8] & 31u));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B65238;
      }
      goto L_08B65140;
    }
L_08B65140:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[1]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65148:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(48), 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[31] = (ctx.hi);
      if (branch_taken) {
          goto L_08B65238;
      }
      goto L_08B65154;
    }
L_08B65154:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[8] = (0u + 0u);
    ctx.gpr[13] = (ctx.gpr[20] + 0u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(36), 0u);
    ctx.gpr[9] = (ctx.gpr[20] + static_cast<std::uint32_t>(2));
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(40), 0u);
    goto L_08B65170;
L_08B65170:
    { const bool branch_taken = ctx.gpr[11] == ctx.gpr[13];
    ctx.gpr[12] = (ctx.gpr[13] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B65134;
      }
      goto L_08B65178;
    }
L_08B65178:
    ctx.gpr[1] = (ctx.gpr[1] + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[13] + static_cast<std::uint32_t>(60))))));
    goto L_08B65180;
L_08B65180:
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[12] + static_cast<std::uint32_t>(60))))));
    { const bool branch_taken = ctx.gpr[11] == ctx.gpr[12];
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B6519C;
      }
      goto L_08B6518C;
    }
L_08B6518C:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[3]) > static_cast<std::int32_t>(ctx.gpr[2]) ? ctx.gpr[3] : ctx.gpr[2]);
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[2]) ? ctx.gpr[3] : ctx.gpr[2]);
    goto L_08B65180;
L_08B6519C:
    ctx.gpr[12] = (ctx.gpr[2] >> 9u);
    ctx.gpr[2] = (ctx.gpr[2] & 511u);
    aot_mem.aot_store16(ctx.gpr[13] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[2]));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[12];
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B65170;
      }
      goto L_08B651B0;
    }
L_08B651B0:
    ctx.gpr[10] = (ctx.gpr[8] - ctx.gpr[12]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (ctx.gpr[12] + 0u);
      if (branch_taken) {
          goto L_08B651D8;
      }
      goto L_08B651BC;
    }
L_08B651BC:
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[1]));
    ctx.gpr[1] = (std::rotr(ctx.gpr[1], static_cast<int>(ctx.gpr[10] & 31u)));
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[10]);
    ctx.gpr[9] = (ctx.gpr[9] - ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[13] - ctx.gpr[1]);
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[1]);
    ctx.gpr[10] = (ctx.gpr[9] - ctx.gpr[10]);
    goto L_08B651D8;
L_08B651D8:
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(-2), static_cast<std::uint16_t>(ctx.gpr[10]));
    goto L_08B65170;
L_08B651E0:
    ctx.gpr[8] = (0u - ctx.gpr[25]);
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
          goto L_08B65244;
      }
      goto L_08B65208;
    }
L_08B65208:
    ctx.gpr[9] = (std::rotr(ctx.gpr[9], 16));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08B65238;
      }
      goto L_08B65214;
    }
L_08B65214:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[3] != ctx.gpr[4];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-1), static_cast<std::uint8_t>(ctx.gpr[9]));
      if (branch_taken) {
          goto L_08B65214;
      }
      goto L_08B65228;
    }
L_08B65228:
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B64F60;
      }
      goto L_08B65230;
    }
L_08B65230:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    goto L_08B64CAC;
L_08B65238:
    ctx.gpr[2] = (32768u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 264u);
    goto L_08B64F78;
L_08B65244:
    ctx.gpr[2] = (32768u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 260u);
    goto L_08B64F78;
L_08B65250:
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
          goto L_08B652AC;
      }
      goto L_08B6527C;
    }
L_08B6527C:
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
    ctx.gpr[12] = (ctx.gpr[9] + static_cast<std::uint32_t>(9216));
    ctx.gpr[11] = (ctx.gpr[12] & 65535u);
    ctx.gpr[6] = (ctx.gpr[11] < static_cast<std::uint32_t>(1024) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[3] = (ctx.gpr[8] | ctx.gpr[9]);
      if (branch_taken) {
          goto L_08B652A0;
      }
      goto L_08B65298;
    }
L_08B65298:
    ctx.gpr[13] = (2236u << 16u);
    goto L_08B6529C;
L_08B6529C:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(26760)));
    goto L_08B652A0;
L_08B652A0:
    ctx.gpr[2] = (ctx.gpr[3] + 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B652AC:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[3] = (ctx.gpr[6] + 0u);
      if (branch_taken) {
          goto L_08B652A0;
      }
      goto L_08B652B4;
    }
L_08B652B4:
    ctx.gpr[13] = (2236u << 16u);
    goto L_08B6529C;
L_08B652BC:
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
          goto L_08B652E8;
      }
      goto L_08B652E0;
    }
L_08B652E0:
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.gpr[11] = (0u | 65535u);
      if (branch_taken) {
          goto L_08B652F4;
      }
      goto L_08B652E8;
    }
L_08B652E8:
    ctx.gpr[3] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(26760)));
    ctx.gpr[11] = (0u | 65535u);
    goto L_08B652F4;
L_08B652F4:
    ctx.gpr[10] = (ctx.gpr[11] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[10] == 0u) {
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
        goto L_08B65324;
    }
    goto L_08B65300;
L_08B65300:
    ctx.gpr[24] = (65535u << 16u);
    ctx.gpr[14] = (ctx.gpr[5] + ctx.gpr[24]);
    ctx.gpr[15] = (ctx.gpr[14] >> 10u);
    ctx.gpr[12] = (ctx.gpr[15] + static_cast<std::uint32_t>(-10240));
    ctx.gpr[13] = (ctx.gpr[14] & 1023u);
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[12]));
    ctx.gpr[5] = (ctx.gpr[13] + static_cast<std::uint32_t>(-9216));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    goto L_08B65324;
L_08B65324:
    ctx.gpr[25] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[25]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65330:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(ctx.gpr[3]))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) < 0;
    ctx.gpr[4] = (ctx.gpr[3] + 0u);
      if (branch_taken) {
          goto L_08B65358;
      }
      goto L_08B6534C;
    }
L_08B6534C:
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    goto L_08B65350;
L_08B65350:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65358:
    ctx.gpr[6] = (ctx.gpr[3] + static_cast<std::uint32_t>(62));
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
    ctx.gpr[8] = (ctx.gpr[4] < static_cast<std::uint32_t>(51) ? 1u : 0u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(64));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[4] = (ctx.gpr[3] & 127u);
      if (branch_taken) {
          goto L_08B6537C;
      }
      goto L_08B65370;
    }
L_08B65370:
    ctx.gpr[3] = (2236u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(26756)));
    goto L_08B6534C;
L_08B6537C:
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
          goto L_08B6537C;
      }
      goto L_08B653A4;
    }
L_08B653A4:
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    goto L_08B65350;
L_08B653AC:
    ctx.gpr[10] = (ctx.gpr[4] + 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B6545C;
      }
      goto L_08B653B8;
    }
L_08B653B8:
    ctx.gpr[3] = (ctx.gpr[5] < static_cast<std::uint32_t>(128) ? 1u : 0u);
    if (ctx.gpr[3] == 0u) {
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(2048) ? 1u : 0u);
        goto L_08B653D4;
    }
    goto L_08B653C4;
L_08B653C4:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08B653CC;
L_08B653CC:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B653D4:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(2048));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B653F0;
      }
      goto L_08B653E0;
    }
L_08B653E0:
    ctx.gpr[3] = (ctx.gpr[3] << 5u);
    ctx.gpr[8] = (ctx.gpr[5] < ctx.gpr[3] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B653E0;
      }
      goto L_08B653F0;
    }
L_08B653F0:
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
          goto L_08B65444;
      }
      goto L_08B65420;
    }
L_08B65420:
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-128));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08B65428;
L_08B65428:
    ctx.gpr[25] = (ctx.gpr[5] & 63u);
    ctx.gpr[24] = (ctx.gpr[25] | ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[24]));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[3];
    ctx.gpr[5] = (ctx.gpr[5] >> 6u);
      if (branch_taken) {
          goto L_08B65428;
      }
      goto L_08B65444;
    }
L_08B65444:
    ctx.gpr[11] = (ctx.gpr[9] >> 1u);
    ctx.gpr[8] = (ctx.gpr[5] & ctx.gpr[11]);
    ctx.gpr[7] = (~(0u | ctx.gpr[9]));
    ctx.gpr[5] = (ctx.gpr[7] | ctx.gpr[8]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(-1), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B653CC;
L_08B6545C:
    ctx.gpr[3] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(26756)));
    goto L_08B653B8;
L_08B65468:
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
          goto L_08B654C4;
      }
      goto L_08B654A4;
    }
L_08B654A4:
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
L_08B654C4:
    ctx.gpr[31] = (0x08B654CCu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    goto L_08B65330;
L_08B654CC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[5] = (ctx.gpr[2] + 0u);
      if (branch_taken) {
          goto L_08B6552C;
      }
      goto L_08B654D4;
    }
L_08B654D4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B654E0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[29]);
    goto L_08B652BC;
L_08B654E0:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[3] - ctx.gpr[29]);
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6552C;
      }
      goto L_08B654FC;
    }
L_08B654FC:
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[19];
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
      if (branch_taken) {
          goto L_08B65524;
      }
      goto L_08B65508;
    }
L_08B65508:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08B6550C;
L_08B6550C:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    { const bool branch_taken = ctx.gpr[3] != ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B6550C;
      }
      goto L_08B65524;
    }
L_08B65524:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    goto L_08B654C4;
L_08B6552C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[3] = (ctx.gpr[18] + 0u);
    goto L_08B654A4;
L_08B65538:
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
          goto L_08B65588;
      }
      goto L_08B6556C;
    }
L_08B6556C:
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
L_08B65588:
    ctx.gpr[31] = (0x08B65590u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    goto L_08B65250;
L_08B65590:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[5] = (ctx.gpr[2] + 0u);
      if (branch_taken) {
          goto L_08B655E8;
      }
      goto L_08B65598;
    }
L_08B65598:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B655A4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[29]);
    goto L_08B653AC;
L_08B655A4:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[3] - ctx.gpr[29]);
    ctx.gpr[2] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B655E8;
      }
      goto L_08B655B8;
    }
L_08B655B8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    ctx.gpr[3] = (ctx.gpr[29] + 0u);
      if (branch_taken) {
          goto L_08B655E0;
      }
      goto L_08B655C4;
    }
L_08B655C4:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08B655C8;
L_08B655C8:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B655C8;
      }
      goto L_08B655E0;
    }
L_08B655E0:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    goto L_08B65588;
L_08B655E8:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[18] + 0u);
    goto L_08B6556C;
L_08B655F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (0u + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08B65608;
L_08B65608:
    ctx.gpr[31] = (0x08B65610u);
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    goto L_08B65330;
L_08B65610:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (ctx.gpr[16] + 0u);
      if (branch_taken) {
          goto L_08B65620;
      }
      goto L_08B65618;
    }
L_08B65618:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    goto L_08B65608;
L_08B65620:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65630:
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
          goto L_08B65684;
      }
      goto L_08B65658;
    }
L_08B65658:
    ctx.gpr[31] = (0x08B65660u);
    // nop
    ctx.pc = 0x08B732FCu;
    return;
L_08B65660:
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(30));
      if (branch_taken) {
          goto L_08B65674;
      }
      goto L_08B6566C;
    }
L_08B6566C:
    ctx.gpr[31] = (0x08B65674u);
    // nop
    ctx.pc = 0x08B7330Cu;
    return;
L_08B65674:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08B65678;
L_08B65678:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65684:
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08B65690u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(30));
    ctx.pc = 0x08B73304u;
    return;
L_08B65690:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08B65678;
L_08B65698:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] << 24u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(26816));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B65730;
      }
      goto L_08B656D0;
    }
L_08B656D0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B656ECu);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 681u, 0x08ABF2E8u>(ctx, &aot_mem) && ctx.pc == 0x08B656ECu) goto L_08B656EC;
    return;
L_08B656EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(8))))));
      if (branch_taken) {
          goto L_08B65758;
      }
      goto L_08B65704;
    }
L_08B65704:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] & ctx.gpr[8]);
    ctx.gpr[31] = (0x08B65720u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 569u, 0x08ABEA50u>(ctx, &aot_mem) && ctx.pc == 0x08B65720u) goto L_08B65720;
    return;
L_08B65720:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(8))))));
      if (branch_taken) {
          goto L_08B65758;
      }
      goto L_08B65730;
    }
L_08B65730:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[4]);
    ctx.gpr[31] = (0x08B65748u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08B65748u) goto L_08B65748;
    return;
L_08B65748:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(8))))));
    goto L_08B65758;
L_08B65758:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65780;
      }
      goto L_08B65768;
    }
L_08B65768:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[16] - ctx.gpr[6]);
    ctx.gpr[31] = (0x08B6577Cu);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6577Cu) goto L_08B6577C;
    return;
L_08B6577C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08B65780;
L_08B65780:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[16]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B657A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B657BC;
      }
      goto L_08B657B0;
    }
L_08B657B0:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B6580C;
      }
      goto L_08B657BC;
    }
L_08B657BC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[4]);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[31] = (0x08B657E0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08B657E0u) goto L_08B657E0;
    return;
L_08B657E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B657F8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B657F8u) goto L_08B657F8;
    return;
L_08B657F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    goto L_08B6580C;
L_08B6580C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65818:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-32752));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5864)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    goto L_08B65828;
L_08B65828:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B65858;
      }
      goto L_08B65830;
    }
L_08B65830:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B65844u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B65844u) goto L_08B65844;
    return;
L_08B65844:
    ctx.gpr[31] = (0x08B6584Cu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 989u, 0x08B57BE8u>(ctx, &aot_mem) && ctx.pc == 0x08B6584Cu) goto L_08B6584C;
    return;
L_08B6584C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08B65858;
L_08B65858:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B65864u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B65864u) goto L_08B65864;
    return;
L_08B65864:
    ctx.gpr[31] = (0x08B6586Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6586Cu) goto L_08B6586C;
    return;
L_08B6586C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B65880;
      }
      goto L_08B65878;
    }
L_08B65878:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5864)));
      if (branch_taken) {
          goto L_08B65828;
      }
      goto L_08B65880;
    }
L_08B65880:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6588C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B658DC;
      }
      goto L_08B6589C;
    }
L_08B6589C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27780));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B658C8;
      }
      goto L_08B658A8;
    }
L_08B658A8:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27796));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5868), 0u);
      if (branch_taken) {
          goto L_08B658C8;
      }
      goto L_08B658BC;
    }
L_08B658BC:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08B658C8;
L_08B658C8:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B658DC;
      }
      goto L_08B658D4;
    }
L_08B658D4:
    ctx.gpr[31] = (0x08B658DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B658DCu) goto L_08B658DC;
    return;
L_08B658DC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B658E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B65938;
      }
      goto L_08B658F8;
    }
L_08B658F8:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27748));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B65924;
      }
      goto L_08B65904;
    }
L_08B65904:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27764));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5872), 0u);
      if (branch_taken) {
          goto L_08B65924;
      }
      goto L_08B65918;
    }
L_08B65918:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08B65924;
L_08B65924:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65938;
      }
      goto L_08B65930;
    }
L_08B65930:
    ctx.gpr[31] = (0x08B65938u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B65938u) goto L_08B65938;
    return;
L_08B65938:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65944:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B6595Cu);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6595Cu) goto L_08B6595C;
    return;
L_08B6595C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B65974;
      }
      goto L_08B65968;
    }
L_08B65968:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27780));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08B65974;
L_08B65974:
    ctx.gpr[31] = (0x08B6597Cu);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5868), ctx.gpr[16]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B6597Cu) goto L_08B6597C;
    return;
L_08B6597C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[31] = (0x08B65988u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B65988u) goto L_08B65988;
    return;
L_08B65988:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65998:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B65A84;
      }
      goto L_08B659C8;
    }
L_08B659C8:
    ctx.gpr[7] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(26816));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[18];
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B65A3C;
      }
      goto L_08B659D8;
    }
L_08B659D8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08B659F0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 681u, 0x08ABF2E8u>(ctx, &aot_mem) && ctx.pc == 0x08B659F0u) goto L_08B659F0;
    return;
L_08B659F0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (ctx.gpr[2] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B65A6C;
      }
      goto L_08B65A08;
    }
L_08B65A08:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08B65A28u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 569u, 0x08ABEA50u>(ctx, &aot_mem) && ctx.pc == 0x08B65A28u) goto L_08B65A28;
    return;
L_08B65A28:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B65A6C;
      }
      goto L_08B65A3C;
    }
L_08B65A3C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[31] = (0x08B65A58u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08B65A58u) goto L_08B65A58;
    return;
L_08B65A58:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08B65A6C;
L_08B65A6C:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B65A7Cu);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B65A7Cu) goto L_08B65A7C;
    return;
L_08B65A7C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B65AA0;
      }
      goto L_08B65A84;
    }
L_08B65A84:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B65AA0;
      }
      goto L_08B65A8C;
    }
L_08B65A8C:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[31] = (0x08B65A98u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B65A98u) goto L_08B65A98;
    return;
L_08B65A98:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), 0u);
    goto L_08B65AA0;
L_08B65AA0:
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
L_08B65AB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B65AD0u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B65AD0u) goto L_08B65AD0;
    return;
L_08B65AD0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B65AE8;
      }
      goto L_08B65ADC;
    }
L_08B65ADC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27748));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08B65AE8;
L_08B65AE8:
    ctx.gpr[31] = (0x08B65AF0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5872), ctx.gpr[16]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B65AF0u) goto L_08B65AF0;
    return;
L_08B65AF0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
    ctx.gpr[31] = (0x08B65AFCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B65AFCu) goto L_08B65AFC;
    return;
L_08B65AFC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65B0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B65B28u);
    ctx.gpr[4] = (0u | 328u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B65B28u) goto L_08B65B28;
    return;
L_08B65B28:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65B40;
      }
      goto L_08B65B34;
    }
L_08B65B34:
    ctx.gpr[31] = (0x08B65B3Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 194u, 0x089ECFC8u>(ctx, &aot_mem) && ctx.pc == 0x08B65B3Cu) goto L_08B65B3C;
    return;
L_08B65B3C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08B65B40;
L_08B65B40:
    ctx.gpr[31] = (0x08B65B48u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5876), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B65B48u) goto L_08B65B48;
    return;
L_08B65B48:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    ctx.gpr[31] = (0x08B65B54u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B65B54u) goto L_08B65B54;
    return;
L_08B65B54:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65B68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B65BAC;
      }
      goto L_08B65B8C;
    }
L_08B65B8C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B65BA0;
      }
      goto L_08B65B98;
    }
L_08B65B98:
    ctx.gpr[31] = (0x08B65BA0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B65BA0u) goto L_08B65BA0;
    return;
L_08B65BA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B65B8C;
      }
      goto L_08B65BAC;
    }
L_08B65BAC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65BC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B65BE4u);
    ctx.gpr[4] = (0u | 11256u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B65BE4u) goto L_08B65BE4;
    return;
L_08B65BE4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65BFC;
      }
      goto L_08B65BF0;
    }
L_08B65BF0:
    ctx.gpr[31] = (0x08B65BF8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 469u, 0x089BA7D8u>(ctx, &aot_mem) && ctx.pc == 0x08B65BF8u) goto L_08B65BF8;
    return;
L_08B65BF8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08B65BFC;
L_08B65BFC:
    ctx.gpr[31] = (0x08B65C04u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5880), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B65C04u) goto L_08B65C04;
    return;
L_08B65C04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[31] = (0x08B65C10u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B65C10u) goto L_08B65C10;
    return;
L_08B65C10:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65C24:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B65C40u);
    ctx.gpr[4] = (0u | 6912u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B65C40u) goto L_08B65C40;
    return;
L_08B65C40:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65C58;
      }
      goto L_08B65C4C;
    }
L_08B65C4C:
    ctx.gpr[31] = (0x08B65C54u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 769u, 0x0880FEACu>(ctx, &aot_mem) && ctx.pc == 0x08B65C54u) goto L_08B65C54;
    return;
L_08B65C54:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08B65C58;
L_08B65C58:
    ctx.gpr[31] = (0x08B65C60u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5884), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B65C60u) goto L_08B65C60;
    return;
L_08B65C60:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[31] = (0x08B65C6Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B65C6Cu) goto L_08B65C6C;
    return;
L_08B65C6C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65C80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B65C90u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-32664));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B65C90u) goto L_08B65C90;
    return;
L_08B65C90:
    ctx.gpr[31] = (0x08B65C98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B65C98u) goto L_08B65C98;
    return;
L_08B65C98:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65CA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B65DB8;
      }
      goto L_08B65CC8;
    }
L_08B65CC8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27716));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(36));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B65D08;
      }
      goto L_08B65CE4;
    }
L_08B65CE4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65D08;
      }
      goto L_08B65CEC;
    }
L_08B65CEC:
    ctx.gpr[31] = (0x08B65CF4u);
    // nop
    goto L_08B65DD4;
L_08B65CF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65D08;
      }
      goto L_08B65D00;
    }
L_08B65D00:
    ctx.gpr[31] = (0x08B65D08u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B65D08u) goto L_08B65D08;
    return;
L_08B65D08:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65D50;
      }
      goto L_08B65D10;
    }
L_08B65D10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B65D30;
      }
      goto L_08B65D24;
    }
L_08B65D24:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    goto L_08B65D28;
L_08B65D28:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B65D28;
      }
      goto L_08B65D30;
    }
L_08B65D30:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65D50;
      }
      goto L_08B65D38;
    }
L_08B65D38:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65D50;
      }
      goto L_08B65D40;
    }
L_08B65D40:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65D50;
      }
      goto L_08B65D48;
    }
L_08B65D48:
    ctx.gpr[31] = (0x08B65D50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B65D50u) goto L_08B65D50;
    return;
L_08B65D50:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65D7C;
      }
      goto L_08B65D58;
    }
L_08B65D58:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65D7C;
      }
      goto L_08B65D60;
    }
L_08B65D60:
    ctx.gpr[31] = (0x08B65D68u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_08B65DD4;
L_08B65D68:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65D7C;
      }
      goto L_08B65D74;
    }
L_08B65D74:
    ctx.gpr[31] = (0x08B65D7Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B65D7Cu) goto L_08B65D7C;
    return;
L_08B65D7C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
      if (branch_taken) {
          goto L_08B65DA8;
      }
      goto L_08B65D84;
    }
L_08B65D84:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27732));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5888), 0u);
      if (branch_taken) {
          goto L_08B65DA4;
      }
      goto L_08B65D98;
    }
L_08B65D98:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B65DA4;
L_08B65DA4:
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
    goto L_08B65DA8;
L_08B65DA8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65DB8;
      }
      goto L_08B65DB0;
    }
L_08B65DB0:
    ctx.gpr[31] = (0x08B65DB8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B65DB8u) goto L_08B65DB8;
    return;
L_08B65DB8:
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
L_08B65DD4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B65E18;
      }
      goto L_08B65DF8;
    }
L_08B65DF8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B65E0C;
      }
      goto L_08B65E04;
    }
L_08B65E04:
    ctx.gpr[31] = (0x08B65E0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B65E0Cu) goto L_08B65E0C;
    return;
L_08B65E0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B65DF8;
      }
      goto L_08B65E18;
    }
L_08B65E18:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65E34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B65E50u);
    ctx.gpr[4] = (0u | 64u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B65E50u) goto L_08B65E50;
    return;
L_08B65E50:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65E68;
      }
      goto L_08B65E5C;
    }
L_08B65E5C:
    ctx.gpr[31] = (0x08B65E64u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 245u, 0x08806200u>(ctx, &aot_mem) && ctx.pc == 0x08B65E64u) goto L_08B65E64;
    return;
L_08B65E64:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08B65E68;
L_08B65E68:
    ctx.gpr[31] = (0x08B65E70u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5888), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B65E70u) goto L_08B65E70;
    return;
L_08B65E70:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5888)));
    ctx.gpr[31] = (0x08B65E7Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B65E7Cu) goto L_08B65E7C;
    return;
L_08B65E7C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65E90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B65EACu);
    ctx.gpr[4] = (0u | 24u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B65EACu) goto L_08B65EAC;
    return;
L_08B65EAC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65EC4;
      }
      goto L_08B65EB8;
    }
L_08B65EB8:
    ctx.gpr[31] = (0x08B65EC0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 287u, 0x08975424u>(ctx, &aot_mem) && ctx.pc == 0x08B65EC0u) goto L_08B65EC0;
    return;
L_08B65EC0:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08B65EC4;
L_08B65EC4:
    ctx.gpr[31] = (0x08B65ECCu);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5892), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B65ECCu) goto L_08B65ECC;
    return;
L_08B65ECC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5892)));
    ctx.gpr[31] = (0x08B65ED8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B65ED8u) goto L_08B65ED8;
    return;
L_08B65ED8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65EEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B65F08u);
    ctx.gpr[4] = (0u | 11776u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B65F08u) goto L_08B65F08;
    return;
L_08B65F08:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B65F20;
      }
      goto L_08B65F14;
    }
L_08B65F14:
    ctx.gpr[31] = (0x08B65F1Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0084_entry, 84u, 282u, 0x089553F8u>(ctx, &aot_mem) && ctx.pc == 0x08B65F1Cu) goto L_08B65F1C;
    return;
L_08B65F1C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08B65F20;
L_08B65F20:
    ctx.gpr[31] = (0x08B65F28u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5896), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B65F28u) goto L_08B65F28;
    return;
L_08B65F28:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    ctx.gpr[31] = (0x08B65F34u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B65F34u) goto L_08B65F34;
    return;
L_08B65F34:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B65F48:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_08B65F54;
L_08B65F54:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B65F80;
      }
      goto L_08B65F60;
    }
L_08B65F60:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B65F78;
      }
      goto L_08B65F68;
    }
L_08B65F68:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B65F80;
      }
      goto L_08B65F78;
    }
L_08B65F78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B65FFC;
      }
      goto L_08B65F80;
    }
L_08B65F80:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] & 128u);
    ctx.gpr[9] = (0u < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B65F54;
      }
      goto L_08B65FA0;
    }
L_08B65FA0:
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
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    goto L_08B65FFC;
L_08B65FFC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66004:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 12u);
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
          goto L_08B66040;
      }
      goto L_08B6603C;
    }
L_08B6603C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08B66040;
L_08B66040:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66048:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 8u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B66090;
      }
      goto L_08B66054;
    }
L_08B66054:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66090;
      }
      goto L_08B66064;
    }
L_08B66064:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(3344));
      if (branch_taken) {
          goto L_08B66098;
      }
      goto L_08B6607C;
    }
L_08B6607C:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.lo);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6609C;
      }
      goto L_08B66090;
    }
L_08B66090:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B6609C;
      }
      goto L_08B66098;
    }
L_08B66098:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B6609C;
L_08B6609C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B660A4:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 8u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B660F4;
      }
      goto L_08B660B0;
    }
L_08B660B0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B660F4;
      }
      goto L_08B660C0;
    }
L_08B660C0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B660FC;
      }
      goto L_08B660D8;
    }
L_08B660D8:
    ctx.gpr[5] = (ctx.gpr[6] << 5u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B66100;
      }
      goto L_08B660F4;
    }
L_08B660F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B66100;
      }
      goto L_08B660FC;
    }
L_08B660FC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B66100;
L_08B66100:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66108:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 8u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B66158;
      }
      goto L_08B66114;
    }
L_08B66114:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66158;
      }
      goto L_08B66124;
    }
L_08B66124:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B66160;
      }
      goto L_08B6613C;
    }
L_08B6613C:
    ctx.gpr[5] = (ctx.gpr[6] << 5u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B66164;
      }
      goto L_08B66158;
    }
L_08B66158:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B66164;
      }
      goto L_08B66160;
    }
L_08B66160:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B66164;
L_08B66164:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6616C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B66188u);
    ctx.gpr[4] = (0u | 3188u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B66188u) goto L_08B66188;
    return;
L_08B66188:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B661A0;
      }
      goto L_08B66194;
    }
L_08B66194:
    ctx.gpr[31] = (0x08B6619Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 368u, 0x08A557ECu>(ctx, &aot_mem) && ctx.pc == 0x08B6619Cu) goto L_08B6619C;
    return;
L_08B6619C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08B661A0;
L_08B661A0:
    ctx.gpr[31] = (0x08B661A8u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5900), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B661A8u) goto L_08B661A8;
    return;
L_08B661A8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[31] = (0x08B661B4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B661B4u) goto L_08B661B4;
    return;
L_08B661B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B661C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B661E4u);
    ctx.gpr[4] = (0u | 36u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B661E4u) goto L_08B661E4;
    return;
L_08B661E4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B661FC;
      }
      goto L_08B661F0;
    }
L_08B661F0:
    ctx.gpr[31] = (0x08B661F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 530u, 0x08A52EF4u>(ctx, &aot_mem) && ctx.pc == 0x08B661F8u) goto L_08B661F8;
    return;
L_08B661F8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08B661FC;
L_08B661FC:
    ctx.gpr[31] = (0x08B66204u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5904), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B66204u) goto L_08B66204;
    return;
L_08B66204:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[31] = (0x08B66210u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B66210u) goto L_08B66210;
    return;
L_08B66210:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66224:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B66240u);
    ctx.gpr[4] = (0u | 80u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B66240u) goto L_08B66240;
    return;
L_08B66240:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66258;
      }
      goto L_08B6624C;
    }
L_08B6624C:
    ctx.gpr[31] = (0x08B66254u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 530u, 0x089C6660u>(ctx, &aot_mem) && ctx.pc == 0x08B66254u) goto L_08B66254;
    return;
L_08B66254:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08B66258;
L_08B66258:
    ctx.gpr[31] = (0x08B66260u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5908), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B66260u) goto L_08B66260;
    return;
L_08B66260:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    ctx.gpr[31] = (0x08B6626Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B6626Cu) goto L_08B6626C;
    return;
L_08B6626C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66280:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B6629Cu);
    ctx.gpr[6] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6629Cu) goto L_08B6629C;
    return;
L_08B6629C:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B662B0:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (0u | 10u);
    ctx.gpr[7] = (ctx.gpr[7] & 65535u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[7]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[8]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[7] = (ctx.hi);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B66304;
      }
      goto L_08B662E0;
    }
L_08B662E0:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 4u));
    ctx.gpr[8] = (ctx.gpr[8] >> 28u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 4u));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[7]));
    goto L_08B66304;
L_08B66304:
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 4u));
    ctx.gpr[6] = (ctx.gpr[6] >> 28u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 4u));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66320:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30744)));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    goto L_08B6633C;
L_08B6633C:
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[8] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B663BC;
      }
      goto L_08B66350;
    }
L_08B66350:
    ctx.gpr[8] = (ctx.gpr[8] << 4u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[2] = (ctx.gpr[5] ^ ctx.gpr[8]);
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[2] & 255u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[9] = (0u | 0u);
      if (branch_taken) {
          goto L_08B663BC;
      }
      goto L_08B6636C;
    }
L_08B6636C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    goto L_08B66370;
L_08B66370:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[9] = (ctx.gpr[8] | 0u);
        goto L_08B6639C;
    }
    goto L_08B66388;
L_08B66388:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[16] = (ctx.gpr[8] | 0u);
    ctx.gpr[10] = (ctx.gpr[9] | 0u);
    ctx.gpr[11] = (ctx.gpr[6] | 0u);
    ctx.gpr[9] = (ctx.gpr[8] | 0u);
    goto L_08B6639C;
L_08B6639C:
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (ctx.gpr[8] << 4u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[2] = (ctx.gpr[5] ^ ctx.gpr[8]);
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[2] & 255u);
    if (ctx.gpr[2] != 0u) {
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
        goto L_08B66370;
    }
    goto L_08B663BC;
L_08B663BC:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B6633C;
      }
      goto L_08B663CC;
    }
L_08B663CC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B663F0;
      }
      goto L_08B663D4;
    }
L_08B663D4:
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[11] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B663E8u);
    ctx.gpr[7] = (ctx.gpr[10] | 0u);
    goto L_08B66550;
L_08B663E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B663F4;
      }
      goto L_08B663F0;
    }
L_08B663F0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B663F4;
L_08B663F4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66404:
    ctx.gpr[10] = (ctx.gpr[9] | 0u);
    ctx.gpr[9] = (ctx.gpr[5] & 65535u);
    ctx.gpr[5] = (ctx.gpr[9] & 65535u);
    ctx.gpr[11] = (0u | 10u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[11]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.hi);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[10] = (ctx.gpr[4] + ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[10] = (ctx.gpr[10] & 255u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B664A8;
      }
      goto L_08B66444;
    }
L_08B66444:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] ^ ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B66498;
      }
      goto L_08B66468;
    }
L_08B66468:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08B664A0;
      }
      goto L_08B66474;
    }
L_08B66474:
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] ^ ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B66468;
      }
      goto L_08B66498;
    }
L_08B66498:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B664AC;
      }
      goto L_08B664A0;
    }
L_08B664A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B664AC;
      }
      goto L_08B664A8;
    }
L_08B664A8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B664AC;
L_08B664AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B664B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    goto L_08B664D8;
L_08B664D8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B66524;
      }
      goto L_08B664EC;
    }
L_08B664EC:
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[19] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B66500u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 597u, 0x08807CD8u>(ctx, &aot_mem) && ctx.pc == 0x08B66500u) goto L_08B66500;
    return;
L_08B66500:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[19] - ctx.gpr[16]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 4u));
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] >> 28u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 4u));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    goto L_08B66524;
L_08B66524:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B664D8;
      }
      goto L_08B66534;
    }
L_08B66534:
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
L_08B66550:
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
        goto L_08B66564;
    }
    goto L_08B66558;
L_08B66558:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[7] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B6658C;
      }
      goto L_08B66564;
    }
L_08B66564:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[7] << 4u);
    ctx.gpr[7] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[8]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 4u));
    ctx.gpr[8] = (ctx.gpr[8] >> 28u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 4u));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    goto L_08B6658C;
L_08B6658C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66594:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B66618;
      }
      goto L_08B665B0;
    }
L_08B665B0:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27652));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B665EC;
      }
      goto L_08B665C8;
    }
L_08B665C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B665EC;
      }
      goto L_08B665D8;
    }
L_08B665D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B665EC;
      }
      goto L_08B665E4;
    }
L_08B665E4:
    ctx.gpr[31] = (0x08B665ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B665ECu) goto L_08B665EC;
    return;
L_08B665EC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B66604;
      }
      goto L_08B665F4;
    }
L_08B665F4:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B66604;
L_08B66604:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B66618;
      }
      goto L_08B6660C;
    }
L_08B6660C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B66618u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B66618u) goto L_08B66618;
    return;
L_08B66618:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6662C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B666C0;
      }
      goto L_08B66648;
    }
L_08B66648:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27636));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B666A8;
      }
      goto L_08B66658;
    }
L_08B66658:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27652));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66694;
      }
      goto L_08B66670;
    }
L_08B66670:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66694;
      }
      goto L_08B66680;
    }
L_08B66680:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66694;
      }
      goto L_08B6668C;
    }
L_08B6668C:
    ctx.gpr[31] = (0x08B66694u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B66694u) goto L_08B66694;
    return;
L_08B66694:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B666AC;
      }
      goto L_08B6669C;
    }
L_08B6669C:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B666A8;
L_08B666A8:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B666AC;
L_08B666AC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B666C0;
      }
      goto L_08B666B4;
    }
L_08B666B4:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B666C0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B666C0u) goto L_08B666C0;
    return;
L_08B666C0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B666D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B66778;
      }
      goto L_08B666F0;
    }
L_08B666F0:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27620));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B66760;
      }
      goto L_08B66700;
    }
L_08B66700:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27636));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B66760;
      }
      goto L_08B66710;
    }
L_08B66710:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27652));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6674C;
      }
      goto L_08B66728;
    }
L_08B66728:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6674C;
      }
      goto L_08B66738;
    }
L_08B66738:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6674C;
      }
      goto L_08B66744;
    }
L_08B66744:
    ctx.gpr[31] = (0x08B6674Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B6674Cu) goto L_08B6674C;
    return;
L_08B6674C:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B66764;
      }
      goto L_08B66754;
    }
L_08B66754:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B66760;
L_08B66760:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B66764;
L_08B66764:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B66778;
      }
      goto L_08B6676C;
    }
L_08B6676C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B66778u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B66778u) goto L_08B66778;
    return;
L_08B66778:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6678C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B66840;
      }
      goto L_08B667A8;
    }
L_08B667A8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27604));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B66828;
      }
      goto L_08B667B8;
    }
L_08B667B8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27620));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B66828;
      }
      goto L_08B667C8;
    }
L_08B667C8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27636));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B66828;
      }
      goto L_08B667D8;
    }
L_08B667D8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27652));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66814;
      }
      goto L_08B667F0;
    }
L_08B667F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66814;
      }
      goto L_08B66800;
    }
L_08B66800:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66814;
      }
      goto L_08B6680C;
    }
L_08B6680C:
    ctx.gpr[31] = (0x08B66814u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B66814u) goto L_08B66814;
    return;
L_08B66814:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6682C;
      }
      goto L_08B6681C;
    }
L_08B6681C:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B66828;
L_08B66828:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B6682C;
L_08B6682C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B66840;
      }
      goto L_08B66834;
    }
L_08B66834:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B66840u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B66840u) goto L_08B66840;
    return;
L_08B66840:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66854:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B668B4;
      }
      goto L_08B66870;
    }
L_08B66870:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(19848));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B668A0;
      }
      goto L_08B66880;
    }
L_08B66880:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27588));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B66894u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 471u, 0x08A9BA3Cu>(ctx, &aot_mem) && ctx.pc == 0x08B66894u) goto L_08B66894;
    return;
L_08B66894:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B668A0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 227u, 0x08AACF14u>(ctx, &aot_mem) && ctx.pc == 0x08B668A0u) goto L_08B668A0;
    return;
L_08B668A0:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B668B4;
      }
      goto L_08B668AC;
    }
L_08B668AC:
    ctx.gpr[31] = (0x08B668B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B668B4u) goto L_08B668B4;
    return;
L_08B668B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B668C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B66A0C;
      }
      goto L_08B66914;
    }
L_08B66914:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 2u));
      if (branch_taken) {
          goto L_08B669C4;
      }
      goto L_08B66934;
    }
L_08B66934:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08B66968;
      }
      goto L_08B66944;
    }
L_08B66944:
    ctx.gpr[4] = (ctx.gpr[17] << 2u);
    ctx.gpr[31] = (0x08B66950u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B66950u) goto L_08B66950;
    return;
L_08B66950:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B66968;
      }
      goto L_08B6695C;
    }
L_08B6695C:
    ctx.gpr[31] = (0x08B66964u);
    // nop
    goto L_08B65818;
L_08B66964:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_08B66968;
L_08B66968:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B66988u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 315u, 0x08821BD8u>(ctx, &aot_mem) && ctx.pc == 0x08B66988u) goto L_08B66988;
    return;
L_08B66988:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(8))))));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[19];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B669A8;
      }
      goto L_08B66998;
    }
L_08B66998:
    ctx.gpr[6] = (ctx.gpr[20] - ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B669A8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B669A8u) goto L_08B669A8;
    return;
L_08B669A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B669F0;
      }
      goto L_08B669B4;
    }
L_08B669B4:
    ctx.gpr[31] = (0x08B669BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B669BCu) goto L_08B669BC;
    return;
L_08B669BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B669F0;
      }
      goto L_08B669C4;
    }
L_08B669C4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08B669F0;
      }
      goto L_08B669CC;
    }
L_08B669CC:
    ctx.gpr[4] = (ctx.gpr[17] << 2u);
    ctx.gpr[31] = (0x08B669D8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B669D8u) goto L_08B669D8;
    return;
L_08B669D8:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08B669F0;
      }
      goto L_08B669E4;
    }
L_08B669E4:
    ctx.gpr[31] = (0x08B669ECu);
    // nop
    goto L_08B65818;
L_08B669EC:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_08B669F0;
L_08B669F0:
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    ctx.gpr[5] = (ctx.gpr[21] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    goto L_08B66A0C;
L_08B66A0C:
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
L_08B66A30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B66A70;
      }
      goto L_08B66A40;
    }
L_08B66A40:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27396));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B66A58;
      }
      goto L_08B66A4C;
    }
L_08B66A4C:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08B66A58;
L_08B66A58:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B66A70;
      }
      goto L_08B66A64;
    }
L_08B66A64:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08B66A70u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B66A70u) goto L_08B66A70;
    return;
L_08B66A70:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66A7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B66B20;
      }
      goto L_08B66A98;
    }
L_08B66A98:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27020));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B66B08;
      }
      goto L_08B66AA8;
    }
L_08B66AA8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27636));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B66B08;
      }
      goto L_08B66AB8;
    }
L_08B66AB8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27652));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66AF4;
      }
      goto L_08B66AD0;
    }
L_08B66AD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66AF4;
      }
      goto L_08B66AE0;
    }
L_08B66AE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66AF4;
      }
      goto L_08B66AEC;
    }
L_08B66AEC:
    ctx.gpr[31] = (0x08B66AF4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B66AF4u) goto L_08B66AF4;
    return;
L_08B66AF4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B66B0C;
      }
      goto L_08B66AFC;
    }
L_08B66AFC:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B66B08;
L_08B66B08:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B66B0C;
L_08B66B0C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B66B20;
      }
      goto L_08B66B14;
    }
L_08B66B14:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B66B20u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B66B20u) goto L_08B66B20;
    return;
L_08B66B20:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66B34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B66B94;
      }
      goto L_08B66B50;
    }
L_08B66B50:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20496));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B66B80;
      }
      goto L_08B66B60;
    }
L_08B66B60:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27212));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B66B74u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 471u, 0x08A9BA3Cu>(ctx, &aot_mem) && ctx.pc == 0x08B66B74u) goto L_08B66B74;
    return;
L_08B66B74:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B66B80u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 684u, 0x08A7FF28u>(ctx, &aot_mem) && ctx.pc == 0x08B66B80u) goto L_08B66B80;
    return;
L_08B66B80:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66B94;
      }
      goto L_08B66B8C;
    }
L_08B66B8C:
    ctx.gpr[31] = (0x08B66B94u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B66B94u) goto L_08B66B94;
    return;
L_08B66B94:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66BA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B66C04;
      }
      goto L_08B66BC4;
    }
L_08B66BC4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B66BF4;
      }
      goto L_08B66BCC;
    }
L_08B66BCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B66BF4;
      }
      goto L_08B66BDC;
    }
L_08B66BDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(64)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08B66BF4;
    }
    goto L_08B66BE8;
L_08B66BE8:
    ctx.gpr[31] = (0x08B66BF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B66BF0u) goto L_08B66BF0;
    return;
L_08B66BF0:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B66BF4;
L_08B66BF4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66C04;
      }
      goto L_08B66BFC;
    }
L_08B66BFC:
    ctx.gpr[31] = (0x08B66C04u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B66C04u) goto L_08B66C04;
    return;
L_08B66C04:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66C18:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_08B66C24;
L_08B66C24:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B66C50;
      }
      goto L_08B66C30;
    }
L_08B66C30:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B66C48;
      }
      goto L_08B66C38;
    }
L_08B66C38:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B66C50;
      }
      goto L_08B66C48;
    }
L_08B66C48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B66CD0;
      }
      goto L_08B66C50;
    }
L_08B66C50:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] & 128u);
    ctx.gpr[9] = (0u < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B66C24;
      }
      goto L_08B66C70;
    }
L_08B66C70:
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
    goto L_08B66CD0;
L_08B66CD0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66CD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 8u));
    ctx.gpr[6] = (ctx.gpr[6] << 5u);
    ctx.gpr[8] = (0u + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 4u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B66D04u);
    ctx.gpr[16] = (ctx.gpr[7] + ctx.gpr[6]);
    goto L_08B66D5C;
L_08B66D04:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66D18:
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
          goto L_08B66D54;
      }
      goto L_08B66D50;
    }
L_08B66D50:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08B66D54;
L_08B66D54:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66D5C:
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
          goto L_08B66DE8;
      }
      goto L_08B66DC4;
    }
L_08B66DC4:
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
          goto L_08B66DC4;
      }
      goto L_08B66DE8;
    }
L_08B66DE8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66DF0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 544u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66E2C;
      }
      goto L_08B66E14;
    }
L_08B66E14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[5] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B66E30;
      }
      goto L_08B66E2C;
    }
L_08B66E2C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08B66E30;
L_08B66E30:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66E38:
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
L_08B66E54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66EBC;
      }
      goto L_08B66E64;
    }
L_08B66E64:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08B66EA8;
      }
      goto L_08B66E6C;
    }
L_08B66E6C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B66E7Cu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B66E7Cu) goto L_08B66E7C;
    return;
L_08B66E7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B66EA8;
      }
      goto L_08B66E8C;
    }
L_08B66E8C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B66E9Cu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B65818;
L_08B66E9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08B66EA8;
L_08B66EA8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B66EC4;
      }
      goto L_08B66EBC;
    }
L_08B66EBC:
    ctx.gpr[31] = (0x08B66EC4u);
    // nop
    goto L_08B65C80;
L_08B66EC4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66ED0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B66EFCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08B66EFCu) goto L_08B66EFC;
    return;
L_08B66EFC:
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08B66F1Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B66E54;
L_08B66F1C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B66F40;
      }
      goto L_08B66F2C;
    }
L_08B66F2C:
    ctx.gpr[17] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[31] = (0x08B66F38u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B66F38u) goto L_08B66F38;
    return;
L_08B66F38:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B66F40;
      }
      goto L_08B66F40;
    }
L_08B66F40:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66F64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B66F80u);
    ctx.gpr[4] = (0u | 428u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B66F80u) goto L_08B66F80;
    return;
L_08B66F80:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B66F98;
      }
      goto L_08B66F8C;
    }
L_08B66F8C:
    ctx.gpr[31] = (0x08B66F94u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 891u, 0x08873C40u>(ctx, &aot_mem) && ctx.pc == 0x08B66F94u) goto L_08B66F94;
    return;
L_08B66F94:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08B66F98;
L_08B66F98:
    ctx.gpr[31] = (0x08B66FA0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5912), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B66FA0u) goto L_08B66FA0;
    return;
L_08B66FA0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    ctx.gpr[31] = (0x08B66FACu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B66FACu) goto L_08B66FAC;
    return;
L_08B66FAC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66FC0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(20944));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B66FF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08B67038;
      }
      goto L_08B67018;
    }
L_08B67018:
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B67038;
      }
      goto L_08B67038;
    }
L_08B67038:
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08B67048u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B67048u) goto L_08B67048;
    return;
L_08B67048:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67054:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_08B67060;
L_08B67060:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B6708C;
      }
      goto L_08B6706C;
    }
L_08B6706C:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B67084;
      }
      goto L_08B67074;
    }
L_08B67074:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B6708C;
      }
      goto L_08B67084;
    }
L_08B67084:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B67108;
      }
      goto L_08B6708C;
    }
L_08B6708C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] & 128u);
    ctx.gpr[9] = (0u < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B67060;
      }
      goto L_08B670AC;
    }
L_08B670AC:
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
    ctx.gpr[4] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    goto L_08B67108;
L_08B67108:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67110:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 48u);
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
          goto L_08B6714C;
      }
      goto L_08B67148;
    }
L_08B67148:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08B6714C;
L_08B6714C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67154:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 48u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67190;
      }
      goto L_08B67178;
    }
L_08B67178:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[5] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B67194;
      }
      goto L_08B67190;
    }
L_08B67190:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08B67194;
L_08B67194:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6719C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B671B8u);
    ctx.gpr[4] = (0u | 176u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B671B8u) goto L_08B671B8;
    return;
L_08B671B8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B671D0;
      }
      goto L_08B671C4;
    }
L_08B671C4:
    ctx.gpr[31] = (0x08B671CCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 75u, 0x0884C764u>(ctx, &aot_mem) && ctx.pc == 0x08B671CCu) goto L_08B671CC;
    return;
L_08B671CC:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08B671D0;
L_08B671D0:
    ctx.gpr[31] = (0x08B671D8u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5916), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B671D8u) goto L_08B671D8;
    return;
L_08B671D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    ctx.gpr[31] = (0x08B671E4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B671E4u) goto L_08B671E4;
    return;
L_08B671E4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B671F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B67234;
      }
      goto L_08B67208;
    }
L_08B67208:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(21536));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B67220;
      }
      goto L_08B67214;
    }
L_08B67214:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(23504));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    goto L_08B67220;
L_08B67220:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67234;
      }
      goto L_08B6722C;
    }
L_08B6722C:
    ctx.gpr[31] = (0x08B67234u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B67234u) goto L_08B67234;
    return;
L_08B67234:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67240:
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
L_08B6725C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 96u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67278:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 96u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67294:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 96u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B672B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08B672D0;
      }
      goto L_08B672C0;
    }
L_08B672C0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B672D0;
      }
      goto L_08B672C8;
    }
L_08B672C8:
    ctx.gpr[31] = (0x08B672D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B672D0u) goto L_08B672D0;
    return;
L_08B672D0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B672DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B67380;
      }
      goto L_08B672F8;
    }
L_08B672F8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26764));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B67368;
      }
      goto L_08B67308;
    }
L_08B67308:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27636));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B67368;
      }
      goto L_08B67318;
    }
L_08B67318:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27652));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67354;
      }
      goto L_08B67330;
    }
L_08B67330:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67354;
      }
      goto L_08B67340;
    }
L_08B67340:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67354;
      }
      goto L_08B6734C;
    }
L_08B6734C:
    ctx.gpr[31] = (0x08B67354u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B67354u) goto L_08B67354;
    return;
L_08B67354:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6736C;
      }
      goto L_08B6735C;
    }
L_08B6735C:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B67368;
L_08B67368:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B6736C;
L_08B6736C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B67380;
      }
      goto L_08B67374;
    }
L_08B67374:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B67380u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B67380u) goto L_08B67380;
    return;
L_08B67380:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67394:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B673F4;
      }
      goto L_08B673B0;
    }
L_08B673B0:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(21632));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B673E0;
      }
      goto L_08B673C0;
    }
L_08B673C0:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26956));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B673D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 471u, 0x08A9BA3Cu>(ctx, &aot_mem) && ctx.pc == 0x08B673D4u) goto L_08B673D4;
    return;
L_08B673D4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B673E0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 684u, 0x08A7FF28u>(ctx, &aot_mem) && ctx.pc == 0x08B673E0u) goto L_08B673E0;
    return;
L_08B673E0:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B673F4;
      }
      goto L_08B673EC;
    }
L_08B673EC:
    ctx.gpr[31] = (0x08B673F4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B673F4u) goto L_08B673F4;
    return;
L_08B673F4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67408:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6749C;
      }
      goto L_08B67424;
    }
L_08B67424:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26732));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B67460;
      }
      goto L_08B6743C;
    }
L_08B6743C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B67460;
      }
      goto L_08B67448;
    }
L_08B67448:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67460;
      }
      goto L_08B67450;
    }
L_08B67450:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67460;
      }
      goto L_08B67458;
    }
L_08B67458:
    ctx.gpr[31] = (0x08B67460u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B67460u) goto L_08B67460;
    return;
L_08B67460:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6748C;
      }
      goto L_08B67468;
    }
L_08B67468:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26748));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5920), 0u);
      if (branch_taken) {
          goto L_08B67488;
      }
      goto L_08B6747C;
    }
L_08B6747C:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B67488;
L_08B67488:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B6748C;
L_08B6748C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6749C;
      }
      goto L_08B67494;
    }
L_08B67494:
    ctx.gpr[31] = (0x08B6749Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B6749Cu) goto L_08B6749C;
    return;
L_08B6749C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B674B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B674D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08B674D4u) goto L_08B674D4;
    return;
L_08B674D4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[18]);
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(26816));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B67558;
      }
      goto L_08B674F8;
    }
L_08B674F8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B67514u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 681u, 0x08ABF2E8u>(ctx, &aot_mem) && ctx.pc == 0x08B67514u) goto L_08B67514;
    return;
L_08B67514:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_08B67518;
L_08B67518:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[2] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B6757C;
      }
      goto L_08B6752C;
    }
L_08B6752C:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08B6754Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 569u, 0x08ABEA50u>(ctx, &aot_mem) && ctx.pc == 0x08B6754Cu) goto L_08B6754C;
    return;
L_08B6754C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B6757C;
      }
      goto L_08B67558;
    }
L_08B67558:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B67570u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08B67570u) goto L_08B67570;
    return;
L_08B67570:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08B6757C;
L_08B6757C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08B67590u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B67590u) goto L_08B67590;
    return;
L_08B67590:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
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
L_08B675B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B675D0u);
    ctx.gpr[4] = (0u | 36u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B675D0u) goto L_08B675D0;
    return;
L_08B675D0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B675E8;
      }
      goto L_08B675DC;
    }
L_08B675DC:
    ctx.gpr[31] = (0x08B675E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 431u, 0x0886ED40u>(ctx, &aot_mem) && ctx.pc == 0x08B675E4u) goto L_08B675E4;
    return;
L_08B675E4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08B675E8;
L_08B675E8:
    ctx.gpr[31] = (0x08B675F0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5920), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B675F0u) goto L_08B675F0;
    return;
L_08B675F0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5920)));
    ctx.gpr[31] = (0x08B675FCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B675FCu) goto L_08B675FC;
    return;
L_08B675FC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67610:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B6762Cu);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6762Cu) goto L_08B6762C;
    return;
L_08B6762C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67644;
      }
      goto L_08B67638;
    }
L_08B67638:
    ctx.gpr[31] = (0x08B67640u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 277u, 0x08885304u>(ctx, &aot_mem) && ctx.pc == 0x08B67640u) goto L_08B67640;
    return;
L_08B67640:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08B67644;
L_08B67644:
    ctx.gpr[31] = (0x08B6764Cu);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5924), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 720u, 0x08A06CC4u>(ctx, &aot_mem) && ctx.pc == 0x08B6764Cu) goto L_08B6764C;
    return;
L_08B6764C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[31] = (0x08B67658u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 718u, 0x08A06CACu>(ctx, &aot_mem) && ctx.pc == 0x08B67658u) goto L_08B67658;
    return;
L_08B67658:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6766C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B676DC;
      }
      goto L_08B67688;
    }
L_08B67688:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26700));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(164));
    ctx.gpr[31] = (0x08B676A0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 584u, 0x0886F9A0u>(ctx, &aot_mem) && ctx.pc == 0x08B676A0u) goto L_08B676A0;
    return;
L_08B676A0:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B676CC;
      }
      goto L_08B676A8;
    }
L_08B676A8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26716));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5912), 0u);
      if (branch_taken) {
          goto L_08B676C8;
      }
      goto L_08B676BC;
    }
L_08B676BC:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B676C8;
L_08B676C8:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B676CC;
L_08B676CC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B676DC;
      }
      goto L_08B676D4;
    }
L_08B676D4:
    ctx.gpr[31] = (0x08B676DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B676DCu) goto L_08B676DC;
    return;
L_08B676DC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B676F0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-128));
      if (branch_taken) {
          goto L_08B67740;
      }
      goto L_08B67704;
    }
L_08B67704:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    goto L_08B67708;
L_08B67708:
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] | 128u);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
        goto L_08B67708;
    }
    goto L_08B67740;
L_08B67740:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67748:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 3344u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67784;
      }
      goto L_08B6776C;
    }
L_08B6776C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[5] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B67788;
      }
      goto L_08B67784;
    }
L_08B67784:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08B67788;
L_08B67788:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67790:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 352u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B677AC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_08B677B8;
L_08B677B8:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B677E4;
      }
      goto L_08B677C4;
    }
L_08B677C4:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B677DC;
      }
      goto L_08B677CC;
    }
L_08B677CC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B677E4;
      }
      goto L_08B677DC;
    }
L_08B677DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B67868;
      }
      goto L_08B677E4;
    }
L_08B677E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] & 128u);
    ctx.gpr[9] = (0u < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B677B8;
      }
      goto L_08B67804;
    }
L_08B67804:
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
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    goto L_08B67868;
L_08B67868:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67870:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 352u);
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
          goto L_08B678AC;
      }
      goto L_08B678A8;
    }
L_08B678A8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08B678AC;
L_08B678AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B678B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B67924;
      }
      goto L_08B678D0;
    }
L_08B678D0:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B67914;
      }
      goto L_08B678D8;
    }
L_08B678D8:
    ctx.gpr[31] = (0x08B678E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B67D54;
L_08B678E0:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B67910;
      }
      goto L_08B678EC;
    }
L_08B678EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B67910;
      }
      goto L_08B678F8;
    }
L_08B678F8:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08B67914;
    }
    goto L_08B67900;
L_08B67900:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08B67914;
    }
    goto L_08B67908;
L_08B67908:
    ctx.gpr[31] = (0x08B67910u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B67910u) goto L_08B67910;
    return;
L_08B67910:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B67914;
L_08B67914:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67924;
      }
      goto L_08B6791C;
    }
L_08B6791C:
    ctx.gpr[31] = (0x08B67924u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B67924u) goto L_08B67924;
    return;
L_08B67924:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67938:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[9]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[10] = (ctx.gpr[10] >> 30u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[10]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    { const std::uint32_t dividend = ctx.gpr[8]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[8] = (ctx.hi);
    ctx.gpr[7] = (ctx.gpr[8] << 2u);
    ctx.gpr[7] = (ctx.gpr[9] + ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B679D0;
      }
      goto L_08B67980;
    }
L_08B67980:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] ^ ctx.gpr[11]);
    ctx.gpr[10] = (ctx.gpr[10] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[10] = (ctx.gpr[10] & 255u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B679B0;
      }
      goto L_08B6799C;
    }
L_08B6799C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B67980;
      }
      goto L_08B679A8;
    }
L_08B679A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B679D0;
      }
      goto L_08B679B0;
    }
L_08B679B0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B67A98;
      }
      goto L_08B679D0;
    }
L_08B679D0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08B679F0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B679F0u) goto L_08B679F0;
    return;
L_08B679F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[9] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
      if (branch_taken) {
          goto L_08B67A44;
      }
      goto L_08B67A10;
    }
L_08B67A10:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B67A2Cu);
    ctx.gpr[4] = (ctx.gpr[10] | 0u);
    goto L_08B65818;
L_08B67A2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[9] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    goto L_08B67A44;
L_08B67A44:
    ctx.gpr[10] = (ctx.gpr[9] | 0u);
    ctx.gpr[9] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[9] == 0u;
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_08B67A5C;
      }
      goto L_08B67A54;
    }
L_08B67A54:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08B67A5C;
L_08B67A5C:
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[8] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08B67A98;
L_08B67A98:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67AA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67B68;
      }
      goto L_08B67AC0;
    }
L_08B67AC0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[8] = (ctx.gpr[8] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    { const std::uint32_t dividend = ctx.gpr[6]; const std::uint32_t divisor = ctx.gpr[5]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[5] = (ctx.hi);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B67B1C;
      }
      goto L_08B67AFC;
    }
L_08B67AFC:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B67B0C;
      }
      goto L_08B67B04;
    }
L_08B67B04:
    ctx.gpr[31] = (0x08B67B0Cu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B67B0Cu) goto L_08B67B0C;
    return;
L_08B67B0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B67B68;
      }
      goto L_08B67B1C;
    }
L_08B67B1C:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67B68;
      }
      goto L_08B67B28;
    }
L_08B67B28:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B67B54;
      }
      goto L_08B67B30;
    }
L_08B67B30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B67B44;
      }
      goto L_08B67B3C;
    }
L_08B67B3C:
    ctx.gpr[31] = (0x08B67B44u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B67B44u) goto L_08B67B44;
    return;
L_08B67B44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B67B68;
      }
      goto L_08B67B54;
    }
L_08B67B54:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B67B28;
      }
      goto L_08B67B68;
    }
L_08B67B68:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67B78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67D48;
      }
      goto L_08B67BA8;
    }
L_08B67BA8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B67BB4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[6]);
    goto L_08B67E20;
L_08B67BB4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
      if (branch_taken) {
          goto L_08B67D48;
      }
      goto L_08B67BC8;
    }
L_08B67BC8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[8] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B67C44;
      }
      goto L_08B67BE0;
    }
L_08B67BE0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[5] << 2u);
    ctx.gpr[31] = (0x08B67BFCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B67BFCu) goto L_08B67BFC;
    return;
L_08B67BFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
      if (branch_taken) {
          goto L_08B67C44;
      }
      goto L_08B67C18;
    }
L_08B67C18:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[31] = (0x08B67C30u);
    ctx.gpr[4] = (ctx.gpr[9] | 0u);
    goto L_08B65818;
L_08B67C30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    goto L_08B67C44;
L_08B67C44:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    ctx.gpr[9] = (ctx.gpr[5] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    ctx.gpr[9] = (ctx.gpr[7] + ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B67C74;
      }
      goto L_08B67C64;
    }
L_08B67C64:
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B67C64;
      }
      goto L_08B67C74;
    }
L_08B67C74:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B67CF4;
      }
      goto L_08B67C88;
    }
L_08B67C88:
    ctx.gpr[11] = (0u | 0u);
    goto L_08B67C8C;
L_08B67C8C:
    ctx.gpr[10] = (ctx.gpr[7] + ctx.gpr[11]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67CE4;
      }
      goto L_08B67C9C;
    }
L_08B67C9C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    goto L_08B67CA0;
L_08B67CA0:
    { const std::uint32_t dividend = ctx.gpr[7]; const std::uint32_t divisor = ctx.gpr[5]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (ctx.hi);
    ctx.gpr[10] = (ctx.gpr[10] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[10]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (ctx.gpr[7] + ctx.gpr[11]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
        goto L_08B67CA0;
    }
    goto L_08B67CE4;
L_08B67CE4:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B67C8C;
      }
      goto L_08B67CF4;
    }
L_08B67CF4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B67D48;
      }
      goto L_08B67D38;
    }
L_08B67D38:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67D48;
      }
      goto L_08B67D40;
    }
L_08B67D40:
    ctx.gpr[31] = (0x08B67D48u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B67D48u) goto L_08B67D48;
    return;
L_08B67D48:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67D54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08B67E00;
      }
      goto L_08B67D9C;
    }
L_08B67D9C:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[17]);
        goto L_08B67DD0;
    }
    goto L_08B67DAC;
L_08B67DAC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B67DBC;
      }
      goto L_08B67DB4;
    }
L_08B67DB4:
    ctx.gpr[31] = (0x08B67DBCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B67DBCu) goto L_08B67DBC;
    return;
L_08B67DBC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B67DAC;
      }
      goto L_08B67DC8;
    }
L_08B67DC8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[17]);
    goto L_08B67DD0;
L_08B67DD0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B67D9C;
      }
      goto L_08B67E00;
    }
L_08B67E00:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), 0u);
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
L_08B67E20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(22264));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B67E48u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 55u, 0x08B683A4u>(ctx, &aot_mem) && ctx.pc == 0x08B67E48u) goto L_08B67E48;
    return;
L_08B67E48:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B67E6Cu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 56u, 0x08B683B8u>(ctx, &aot_mem) && ctx.pc == 0x08B67E6Cu) goto L_08B67E6C;
    return;
L_08B67E6C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[4] != ctx.gpr[16]) {
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08B67E80;
    }
    goto L_08B67E78;
L_08B67E78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-4)));
      if (branch_taken) {
          goto L_08B67E80;
      }
      goto L_08B67E80;
    }
L_08B67E80:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B67E94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B67FD8;
      }
      goto L_08B67EE0;
    }
L_08B67EE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 2u));
      if (branch_taken) {
          goto L_08B67F90;
      }
      goto L_08B67F00;
    }
L_08B67F00:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08B67F34;
      }
      goto L_08B67F10;
    }
L_08B67F10:
    ctx.gpr[4] = (ctx.gpr[17] << 2u);
    ctx.gpr[31] = (0x08B67F1Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B67F1Cu) goto L_08B67F1C;
    return;
L_08B67F1C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B67F34;
      }
      goto L_08B67F28;
    }
L_08B67F28:
    ctx.gpr[31] = (0x08B67F30u);
    // nop
    goto L_08B65818;
L_08B67F30:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_08B67F34;
L_08B67F34:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B67F54u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 745u, 0x0887F7F0u>(ctx, &aot_mem) && ctx.pc == 0x08B67F54u) goto L_08B67F54;
    return;
L_08B67F54:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(8))))));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[19];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B67F74;
      }
      goto L_08B67F64;
    }
L_08B67F64:
    ctx.gpr[6] = (ctx.gpr[20] - ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B67F74u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B67F74u) goto L_08B67F74;
    return;
L_08B67F74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B67FBC;
      }
      goto L_08B67F80;
    }
L_08B67F80:
    ctx.gpr[31] = (0x08B67F88u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B67F88u) goto L_08B67F88;
    return;
L_08B67F88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B67FBC;
      }
      goto L_08B67F90;
    }
L_08B67F90:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08B67FBC;
      }
      goto L_08B67F98;
    }
L_08B67F98:
    ctx.gpr[4] = (ctx.gpr[17] << 2u);
    ctx.gpr[31] = (0x08B67FA4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B67FA4u) goto L_08B67FA4;
    return;
L_08B67FA4:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08B67FBC;
      }
      goto L_08B67FB0;
    }
L_08B67FB0:
    ctx.gpr[31] = (0x08B67FB8u);
    // nop
    goto L_08B65818;
L_08B67FB8:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_08B67FBC;
L_08B67FBC:
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    ctx.gpr[5] = (ctx.gpr[21] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    goto L_08B67FD8;
L_08B67FD8:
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
L_08B67FFC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    ctx.pc = 0x08B68000u; return;
}

void recomp_unit_0216(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0216_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_216(Runtime &runtime) {
    runtime.register_generated_unit(216u, 0x08B64000u, 16384u, &recomp_unit_0216, &recomp_unit_0216_entry);
    runtime.register_function(0x08B64000u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64008u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64018u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6402Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64038u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64054u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6405Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6406Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64088u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B640B8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B640D4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B640E4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B640F4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64108u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64124u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64148u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64158u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64164u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64180u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64190u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B641A0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B641BCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B641C0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B641CCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B641ECu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64200u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6420Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64228u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64230u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64240u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6425Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6428Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B642A8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B642BCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B642D0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B642ECu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64310u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64320u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6432Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64348u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64358u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64368u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64384u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6438Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B643E0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B643F0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64400u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6441Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6442Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64448u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64490u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64494u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B644A4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B644B0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B644B4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64534u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64580u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64598u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64624u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64634u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64670u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6467Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64690u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64698u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B646A0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B646C4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B646D4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B646F0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B646F8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64704u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64734u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6474Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64754u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64760u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64770u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64778u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64780u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6478Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B647ACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B647B4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B647CCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B647D4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B647F4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B647FCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64804u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6482Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64834u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64840u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64868u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64870u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6487Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B648C4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B648CCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B648D0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B648E0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64900u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6491Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64924u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64930u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64970u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64978u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6497Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6498Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B649DCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B649E4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B649E8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B649F8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64A04u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64A18u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64A1Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64A24u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64A2Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64A34u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64A64u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64A6Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64A70u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64A80u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64AB0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64AB8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64ABCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64ACCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64AF4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64AFCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64B08u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64B40u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64B4Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64B64u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64B84u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64B8Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64B94u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64BB0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64BB4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64BD0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64C24u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64C2Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64C34u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64C40u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64C48u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64C78u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64C80u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64C84u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64C90u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64CACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64CC0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64CCCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64CE4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64CF0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64CFCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64D04u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64D08u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64D1Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64D24u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64D3Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64D40u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64D54u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64D58u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64D6Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64D7Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64D88u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64DA0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64DB4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64DBCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64DCCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64DE4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64DF0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64DFCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64E04u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64E10u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64E1Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64E24u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64E38u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64E3Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64E44u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64E50u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64E68u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64E6Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64E70u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64E7Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64E88u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64E94u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64EA0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64EACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64EB8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64EC4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64ED4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64EDCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64F00u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64F08u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64F10u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64F18u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64F20u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64F2Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64F38u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64F40u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64F4Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64F58u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64F60u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64F68u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64F78u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64F88u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64FA8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64FB8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64FC8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64FD4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64FE8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B64FF8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65008u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65010u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6501Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65028u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65030u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65044u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65048u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65068u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6506Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65078u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65080u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6508Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65098u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B650B0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B650BCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B650C4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B650CCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B650E0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B650E8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B650F0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65108u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65118u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6511Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6512Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65134u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65140u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65148u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65154u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65170u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65178u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65180u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6518Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6519Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B651B0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B651BCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B651D8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B651E0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65208u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65214u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65228u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65230u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65238u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65244u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65250u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6527Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65298u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6529Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B652A0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B652ACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B652B4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B652BCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B652E0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B652E8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B652F4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65300u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65324u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65330u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6534Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65350u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65358u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65370u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6537Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B653A4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B653ACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B653B8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B653C4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B653CCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B653D4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B653E0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B653F0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65420u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65428u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65444u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6545Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65468u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B654A4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B654C4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B654CCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B654D4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B654E0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B654FCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65508u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6550Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65524u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6552Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65538u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6556Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65588u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65590u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65598u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B655A4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B655B8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B655C4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B655C8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B655E0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B655E8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B655F4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65608u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65610u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65618u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65620u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65630u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65658u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65660u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6566Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65674u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65678u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65684u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65690u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65698u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B656D0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B656ECu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65704u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65720u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65730u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65748u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65758u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65768u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6577Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65780u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B657A0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B657B0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B657BCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B657E0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B657F8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6580Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65818u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65828u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65830u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65844u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6584Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65858u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65864u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6586Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65878u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65880u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6588Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6589Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B658A8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B658BCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B658C8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B658D4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B658DCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B658E8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B658F8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65904u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65918u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65924u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65930u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65938u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65944u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6595Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65968u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65974u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6597Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65988u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65998u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B659C8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B659D8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B659F0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65A08u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65A28u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65A3Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65A58u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65A6Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65A7Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65A84u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65A8Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65A98u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65AA0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65AB8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65AD0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65ADCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65AE8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65AF0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65AFCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65B0Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65B28u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65B34u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65B3Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65B40u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65B48u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65B54u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65B68u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65B8Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65B98u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65BA0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65BACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65BC8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65BE4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65BF0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65BF8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65BFCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65C04u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65C10u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65C24u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65C40u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65C4Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65C54u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65C58u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65C60u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65C6Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65C80u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65C90u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65C98u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65CA4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65CC8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65CE4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65CECu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65CF4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D00u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D08u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D10u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D24u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D28u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D30u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D38u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D40u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D48u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D50u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D58u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D60u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D68u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D74u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D7Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D84u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65D98u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65DA4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65DA8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65DB0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65DB8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65DD4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65DF8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65E04u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65E0Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65E18u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65E34u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65E50u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65E5Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65E64u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65E68u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65E70u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65E7Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65E90u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65EACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65EB8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65EC0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65EC4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65ECCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65ED8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65EECu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65F08u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65F14u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65F1Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65F20u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65F28u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65F34u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65F48u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65F54u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65F60u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65F68u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65F78u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65F80u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65FA0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B65FFCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66004u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6603Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66040u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66048u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66054u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66064u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6607Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66090u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66098u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6609Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B660A4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B660B0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B660C0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B660D8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B660F4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B660FCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66100u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66108u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66114u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66124u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6613Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66158u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66160u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66164u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6616Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66188u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66194u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6619Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B661A0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B661A8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B661B4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B661C8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B661E4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B661F0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B661F8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B661FCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66204u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66210u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66224u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66240u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6624Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66254u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66258u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66260u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6626Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66280u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6629Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B662B0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B662E0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66304u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66320u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6633Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66350u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6636Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66370u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66388u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6639Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B663BCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B663CCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B663D4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B663E8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B663F0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B663F4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66404u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66444u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66468u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66474u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66498u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B664A0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B664A8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B664ACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B664B4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B664D8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B664ECu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66500u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66524u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66534u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66550u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66558u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66564u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6658Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66594u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B665B0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B665C8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B665D8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B665E4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B665ECu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B665F4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66604u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6660Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66618u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6662Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66648u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66658u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66670u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66680u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6668Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66694u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6669Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B666A8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B666ACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B666B4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B666C0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B666D4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B666F0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66700u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66710u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66728u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66738u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66744u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6674Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66754u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66760u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66764u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6676Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66778u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6678Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B667A8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B667B8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B667C8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B667D8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B667F0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66800u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6680Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66814u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6681Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66828u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6682Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66834u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66840u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66854u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66870u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66880u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66894u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B668A0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B668ACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B668B4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B668C8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66914u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66934u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66944u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66950u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6695Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66964u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66968u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66988u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66998u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B669A8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B669B4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B669BCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B669C4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B669CCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B669D8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B669E4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B669ECu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B669F0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66A0Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66A30u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66A40u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66A4Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66A58u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66A64u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66A70u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66A7Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66A98u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66AA8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66AB8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66AD0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66AE0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66AECu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66AF4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66AFCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66B08u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66B0Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66B14u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66B20u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66B34u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66B50u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66B60u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66B74u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66B80u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66B8Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66B94u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66BA8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66BC4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66BCCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66BDCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66BE8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66BF0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66BF4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66BFCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66C04u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66C18u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66C24u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66C30u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66C38u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66C48u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66C50u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66C70u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66CD0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66CD8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66D04u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66D18u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66D50u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66D54u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66D5Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66DC4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66DE8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66DF0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66E14u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66E2Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66E30u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66E38u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66E54u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66E64u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66E6Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66E7Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66E8Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66E9Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66EA8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66EBCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66EC4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66ED0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66EFCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66F1Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66F2Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66F38u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66F40u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66F64u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66F80u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66F8Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66F94u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66F98u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66FA0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66FACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66FC0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B66FF0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67018u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67038u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67048u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67054u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67060u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6706Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67074u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67084u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6708Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B670ACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67108u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67110u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67148u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6714Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67154u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67178u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67190u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67194u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6719Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B671B8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B671C4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B671CCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B671D0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B671D8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B671E4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B671F8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67208u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67214u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67220u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6722Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67234u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67240u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6725Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67278u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67294u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B672B0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B672C0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B672C8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B672D0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B672DCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B672F8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67308u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67318u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67330u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67340u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6734Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67354u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6735Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67368u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6736Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67374u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67380u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67394u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B673B0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B673C0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B673D4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B673E0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B673ECu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B673F4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67408u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67424u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6743Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67448u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67450u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67458u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67460u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67468u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6747Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67488u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6748Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67494u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6749Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B674B0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B674D4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B674F8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67514u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67518u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6752Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6754Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67558u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67570u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6757Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67590u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B675B4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B675D0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B675DCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B675E4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B675E8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B675F0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B675FCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67610u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6762Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67638u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67640u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67644u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6764Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67658u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6766Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67688u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B676A0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B676A8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B676BCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B676C8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B676CCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B676D4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B676DCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B676F0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67704u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67708u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67740u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67748u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6776Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67784u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67788u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67790u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B677ACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B677B8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B677C4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B677CCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B677DCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B677E4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67804u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67868u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67870u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B678A8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B678ACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B678B4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B678D0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B678D8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B678E0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B678ECu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B678F8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67900u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67908u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67910u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67914u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6791Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67924u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67938u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67980u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B6799Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B679A8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B679B0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B679D0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B679F0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67A10u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67A2Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67A44u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67A54u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67A5Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67A98u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67AA4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67AC0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67AFCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67B04u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67B0Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67B1Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67B28u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67B30u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67B3Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67B44u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67B54u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67B68u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67B78u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67BA8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67BB4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67BC8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67BE0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67BFCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67C18u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67C30u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67C44u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67C64u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67C74u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67C88u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67C8Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67C9Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67CA0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67CE4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67CF4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67D38u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67D40u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67D48u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67D54u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67D9Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67DACu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67DB4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67DBCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67DC8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67DD0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67E00u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67E20u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67E48u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67E6Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67E78u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67E80u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67E94u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67EE0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67F00u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67F10u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67F1Cu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67F28u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67F30u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67F34u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67F54u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67F64u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67F74u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67F80u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67F88u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67F90u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67F98u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67FA4u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67FB0u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67FB8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67FBCu, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67FD8u, &recomp_unit_0216, "recomp_unit_0216");
    runtime.register_function(0x08B67FFCu, &recomp_unit_0216, "recomp_unit_0216");
}
} // namespace psprecomp
