#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0175[4095] = {
    1, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 4, 0, 0, 0, 0, 5, 0, 6, 0, 0, 7, 0, 0, 0, 0, 8,
    0, 0, 0, 9, 0, 0, 10, 0, 11, 0, 0, 12, 0, 0, 13, 0, 14, 0, 0, 0, 15, 0, 0, 16, 0, 0, 0, 17, 0, 0, 18, 0,
    19, 0, 0, 20, 0, 0, 21, 0, 0, 0, 22, 0, 23, 0, 0, 0, 0, 24, 0, 0, 25, 0, 0, 0, 26, 0, 0, 0, 0, 27, 0, 0,
    28, 0, 29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 0, 0, 31, 0, 32, 0, 0, 0, 0, 0,
    0, 0, 33, 0, 0, 34, 0, 0, 0, 0, 35, 0, 0, 36, 0, 0, 37, 0, 38, 0, 39, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0,
    0, 41, 0, 0, 42, 0, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 45, 0, 46, 0, 0, 0, 0, 0, 0, 47,
    0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 49, 0, 50, 51, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 0, 0, 0,
    54, 0, 0, 0, 55, 0, 56, 0, 0, 0, 57, 0, 58, 0, 0, 0, 59, 0, 60, 0, 0, 0, 61, 0, 62, 0, 0, 0, 63, 0, 64, 0,
    0, 0, 65, 0, 0, 0, 0, 66, 0, 0, 67, 0, 0, 0, 0, 68, 0, 0, 69, 0, 0, 0, 0, 0, 0, 0, 70, 71, 0, 0, 72, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 73, 0, 74, 0, 75, 0, 0, 0, 76, 0, 0, 0, 77, 0, 0, 0, 78, 0, 0, 0, 0, 0, 0,
    79, 0, 0, 0, 0, 80, 0, 0, 0, 81, 0, 0, 0, 0, 0, 82, 0, 0, 83, 0, 84, 0, 0, 0, 85, 0, 0, 0, 86, 0, 0, 87,
    0, 0, 88, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 0, 0, 0, 90, 0, 0, 91, 0, 0, 0, 0, 0, 0, 92, 0, 0, 93, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 94, 0, 0, 95, 0, 96, 0, 0, 97, 0, 98, 0, 99, 0, 100, 0, 0, 0, 0,
    0, 0, 0, 101, 0, 0, 0, 0, 0, 0, 0, 102, 0, 0, 0, 0, 103, 0, 0, 0, 104, 0, 0, 0, 105, 0, 0, 0, 106, 0, 107, 0,
    0, 108, 0, 109, 0, 0, 110, 111, 0, 0, 0, 0, 0, 0, 0, 112, 0, 0, 0, 0, 0, 0, 113, 0, 0, 114, 0, 115, 0, 116, 117, 0,
    118, 0, 0, 119, 0, 120, 0, 121, 0, 122, 0, 123, 0, 0, 0, 0, 0, 124, 0, 0, 0, 0, 0, 0, 125, 0, 0, 126, 0, 127, 0, 128,
    129, 0, 130, 0, 0, 131, 0, 132, 0, 133, 0, 134, 0, 135, 0, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 137, 0, 0, 138, 0, 139,
    0, 140, 141, 0, 142, 0, 0, 143, 0, 144, 0, 145, 0, 146, 0, 147, 0, 0, 0, 0, 0, 148, 0, 0, 0, 0, 0, 0, 0, 149, 0, 0,
    0, 150, 0, 0, 151, 0, 0, 152, 0, 0, 0, 0, 153, 0, 0, 0, 0, 0, 0, 154, 0, 0, 0, 0, 0, 0, 155, 0, 156, 0, 0, 157,
    0, 158, 0, 159, 0, 0, 0, 160, 0, 0, 161, 0, 0, 0, 162, 0, 0, 163, 0, 0, 0, 0, 0, 164, 0, 0, 0, 0, 0, 0, 165, 0,
    0, 166, 0, 167, 168, 0, 169, 0, 170, 171, 0, 172, 0, 0, 0, 173, 0, 0, 174, 0, 0, 0, 175, 0, 0, 176, 0, 0, 0, 0, 0, 177,
    0, 0, 0, 0, 0, 178, 0, 0, 179, 0, 180, 181, 0, 0, 0, 0, 0, 182, 0, 0, 0, 0, 183, 0, 0, 0, 0, 0, 184, 0, 185, 0,
    0, 0, 186, 0, 0, 0, 0, 187, 0, 188, 0, 0, 0, 0, 0, 0, 0, 0, 189, 0, 0, 190, 0, 0, 191, 0, 0, 0, 0, 0, 192, 0,
    193, 0, 194, 0, 0, 0, 195, 196, 0, 0, 0, 0, 0, 197, 0, 0, 0, 0, 0, 0, 198, 0, 0, 199, 0, 0, 0, 0, 200, 0, 0, 0,
    0, 0, 201, 0, 0, 0, 0, 0, 0, 0, 0, 202, 0, 0, 0, 0, 0, 0, 203, 0, 0, 204, 0, 0, 205, 0, 206, 0, 0, 0, 0, 207,
    0, 0, 0, 0, 0, 0, 208, 0, 0, 209, 0, 0, 210, 0, 211, 0, 0, 0, 0, 212, 0, 0, 0, 0, 0, 0, 0, 0, 0, 213, 0, 0,
    0, 0, 0, 0, 214, 0, 0, 215, 0, 0, 0, 0, 216, 0, 0, 0, 0, 0, 217, 0, 0, 0, 0, 218, 0, 0, 219, 0, 0, 0, 220, 0,
    0, 221, 0, 0, 222, 0, 0, 0, 0, 0, 0, 0, 223, 0, 0, 0, 0, 0, 0, 224, 0, 0, 225, 0, 0, 226, 0, 227, 0, 0, 0, 0,
    228, 0, 0, 0, 0, 0, 0, 0, 0, 229, 0, 0, 230, 0, 0, 231, 0, 0, 0, 0, 0, 0, 232, 0, 0, 233, 0, 0, 0, 234, 0, 0,
    235, 0, 236, 0, 237, 0, 0, 238, 0, 0, 239, 0, 240, 241, 0, 0, 0, 0, 0, 242, 0, 0, 0, 0, 0, 0, 0, 0, 243, 0, 0, 244,
    0, 0, 245, 0, 0, 0, 0, 0, 0, 246, 0, 0, 247, 0, 0, 0, 248, 0, 0, 249, 0, 250, 0, 251, 0, 0, 252, 0, 0, 253, 0, 254,
    255, 0, 0, 0, 0, 0, 256, 0, 0, 0, 0, 0, 0, 0, 0, 0, 257, 0, 0, 0, 258, 0, 259, 0, 260, 0, 0, 261, 0, 0, 0, 262,
    0, 263, 0, 264, 0, 0, 265, 0, 0, 266, 0, 0, 0, 267, 0, 268, 0, 0, 269, 0, 0, 0, 270, 0, 271, 0, 272, 0, 273, 0, 274, 0,
    0, 0, 275, 0, 276, 0, 277, 0, 0, 278, 0, 279, 0, 0, 0, 280, 0, 281, 0, 282, 0, 0, 0, 283, 284, 0, 0, 0, 0, 0, 0, 285,
    0, 0, 0, 0, 0, 0, 0, 0, 286, 0, 0, 287, 0, 0, 288, 0, 0, 0, 289, 0, 290, 0, 291, 0, 0, 0, 292, 293, 0, 0, 0, 0,
    0, 294, 0, 0, 0, 0, 0, 0, 0, 0, 295, 0, 0, 296, 0, 0, 297, 0, 0, 0, 0, 0, 0, 298, 0, 0, 299, 0, 0, 0, 300, 0,
    0, 301, 0, 302, 0, 303, 0, 0, 304, 0, 0, 305, 0, 306, 307, 0, 0, 0, 0, 0, 308, 0, 0, 0, 0, 0, 0, 0, 0, 309, 0, 0,
    310, 0, 0, 311, 0, 312, 0, 0, 313, 0, 0, 314, 0, 315, 0, 0, 0, 0, 0, 316, 317, 0, 0, 0, 0, 0, 318, 0, 0, 0, 0, 0,
    319, 0, 0, 0, 0, 0, 0, 320, 0, 0, 0, 321, 0, 0, 0, 0, 0, 0, 0, 0, 322, 0, 0, 0, 323, 0, 0, 0, 0, 0, 0, 0,
    0, 324, 0, 0, 0, 325, 0, 0, 0, 0, 0, 0, 0, 0, 326, 0, 0, 327, 0, 0, 328, 0, 0, 0, 0, 329, 0, 0, 0, 0, 330, 331,
    0, 0, 0, 0, 0, 332, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 333, 0, 0, 334, 0, 335, 0, 0, 336, 0, 337, 0, 338, 0, 0,
    0, 339, 0, 340, 0, 0, 0, 0, 341, 0, 0, 0, 0, 0, 0, 0, 342, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 343, 0, 0, 344,
    0, 345, 0, 346, 0, 347, 0, 348, 0, 0, 0, 0, 0, 0, 0, 349, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 350, 0, 0, 351, 0,
    352, 0, 0, 353, 0, 354, 0, 355, 0, 0, 0, 0, 0, 0, 0, 356, 0, 0, 0, 0, 357, 0, 0, 0, 358, 0, 0, 0, 0, 0, 0, 0,
    359, 0, 0, 0, 360, 0, 0, 0, 0, 0, 361, 0, 0, 0, 362, 0, 0, 0, 0, 0, 0, 363, 0, 0, 364, 0, 0, 0, 0, 365, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 366, 0, 0, 0, 0, 367, 0, 0, 0, 0, 0, 0, 0, 0, 0, 368, 0, 0, 369, 0, 370, 0, 0,
    0, 0, 0, 0, 371, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 372, 0, 0, 0, 0, 373, 0, 0, 374, 0, 0, 0, 0, 0, 0, 375,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 376, 0, 0, 0, 377, 0, 0, 0, 0, 0, 378, 0, 379, 0, 380, 0, 0, 0, 381, 0, 0, 0,
    0, 0, 382, 0, 0, 0, 0, 0, 0, 0, 0, 383, 0, 0, 384, 0, 0, 385, 0, 0, 0, 0, 386, 0, 387, 0, 388, 0, 0, 0, 389, 390,
    0, 0, 0, 0, 0, 391, 0, 0, 0, 0, 0, 0, 0, 0, 392, 0, 0, 393, 0, 0, 394, 0, 0, 0, 0, 395, 0, 0, 396, 397, 0, 0,
    0, 0, 0, 398, 0, 0, 0, 0, 0, 0, 0, 0, 0, 399, 0, 0, 0, 0, 0, 400, 401, 402, 0, 403, 0, 0, 404, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 405, 0, 0, 406, 0, 0, 0, 407, 0, 408, 0, 409, 410, 0, 0, 0, 0, 411, 0, 0, 0, 0,
    0, 0, 0, 0, 412, 0, 0, 0, 0, 0, 413, 414, 415, 0, 416, 0, 417, 0, 0, 0, 0, 0, 418, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 419, 0, 0, 0, 0, 420, 421, 0, 0, 0, 422, 0, 0, 0, 0, 0, 423, 0, 0, 424, 0, 425,
    0, 0, 426, 0, 0, 0, 427, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 428, 0, 0, 0, 429, 0, 430, 0, 0, 431, 432, 0, 0, 0,
    0, 433, 0, 0, 0, 434, 0, 435, 0, 436, 0, 0, 437, 0, 438, 0, 0, 0, 0, 0, 0, 439, 0, 0, 0, 0, 0, 0, 0, 440, 0, 441,
    0, 442, 0, 443, 0, 0, 0, 0, 444, 0, 0, 0, 445, 0, 0, 0, 0, 0, 446, 0, 0, 0, 0, 0, 447, 0, 0, 0, 0, 448, 0, 0,
    0, 0, 0, 0, 449, 0, 0, 0, 450, 0, 0, 0, 0, 0, 451, 0, 0, 0, 452, 0, 0, 0, 0, 0, 453, 0, 0, 0, 454, 0, 0, 0,
    0, 0, 0, 455, 0, 0, 0, 456, 0, 0, 0, 0, 0, 457, 0, 0, 0, 0, 0, 458, 0, 459, 0, 460, 0, 0, 0, 461, 0, 0, 0, 0,
    462, 0, 0, 0, 0, 0, 0, 0, 463, 0, 0, 0, 0, 0, 464, 0, 0, 465, 0, 0, 0, 0, 0, 466, 0, 0, 0, 467, 0, 0, 0, 0,
    0, 468, 0, 0, 0, 0, 0, 469, 0, 470, 0, 0, 0, 0, 0, 0, 0, 471, 0, 0, 0, 0, 472, 0, 0, 0, 0, 0, 473, 0, 474, 0,
    0, 0, 0, 0, 0, 0, 475, 0, 0, 0, 0, 476, 0, 0, 0, 0, 0, 477, 0, 478, 0, 0, 0, 479, 0, 0, 0, 0, 480, 0, 0, 0,
    0, 0, 481, 0, 0, 0, 482, 0, 0, 0, 0, 0, 0, 483, 0, 0, 0, 0, 484, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 485, 0, 0, 0, 486, 0, 0, 0, 0, 0, 487, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 488,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 489, 0, 490, 0, 491, 0, 492, 0, 0, 0, 0, 0, 0, 0, 0, 0, 493, 0, 494, 0, 495, 0, 496,
    0, 497, 0, 0, 0, 0, 0, 498, 0, 0, 499, 0, 500, 501, 0, 502, 0, 503, 0, 0, 0, 504, 0, 505, 0, 506, 507, 0, 0, 0, 0, 508,
    0, 0, 509, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 510, 0, 0, 0, 511, 0, 0, 0, 512, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 513, 0, 0, 0, 0, 514, 0, 515, 0, 516, 0, 0, 517, 0, 0, 0, 518, 0, 0, 0, 0, 0, 0, 519, 0, 520, 0,
    0, 521, 0, 522, 0, 0, 523, 0, 0, 0, 0, 0, 0, 0, 524, 0, 0, 0, 0, 525, 0, 526, 0, 527, 0, 528, 0, 529, 530, 0, 531, 0,
    532, 0, 0, 0, 0, 533, 0, 0, 0, 0, 0, 0, 534, 0, 535, 0, 0, 536, 0, 537, 0, 0, 538, 0, 0, 0, 0, 0, 0, 0, 539, 0,
    0, 0, 0, 540, 0, 541, 0, 542, 0, 543, 0, 544, 545, 0, 546, 0, 547, 0, 0, 0, 0, 548, 0, 0, 0, 0, 0, 0, 549, 0, 550, 0,
    0, 551, 0, 0, 0, 0, 0, 0, 0, 0, 0, 552, 0, 0, 553, 0, 554, 0, 555, 0, 556, 557, 0, 0, 558, 0, 0, 0, 0, 0, 559, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 560, 561, 0, 0, 0, 0,
    562, 0, 0, 0, 0, 0, 563, 0, 564, 565, 0, 0, 566, 0, 0, 0, 567, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 568, 0, 0, 0, 0,
    569, 0, 0, 0, 570, 0, 571, 0, 0, 572, 0, 573, 0, 0, 0, 574, 0, 0, 0, 575, 0, 576, 0, 0, 577, 0, 578, 0, 0, 0, 579, 0,
    0, 0, 580, 0, 0, 0, 0, 0, 0, 0, 0, 0, 581, 0, 0, 0, 0, 0, 582, 0, 0, 0, 0, 583, 0, 0, 0, 0, 0, 584, 0, 0,
    0, 0, 0, 0, 0, 585, 0, 586, 0, 0, 587, 0, 0, 0, 588, 0, 589, 590, 0, 0, 591, 0, 0, 0, 0, 0, 0, 0, 0, 0, 592, 0,
    593, 0, 0, 0, 0, 594, 595, 0, 0, 0, 0, 596, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 597, 0, 0, 598, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 599, 0, 600, 0, 0, 601, 0, 0, 0, 602, 0, 0, 603, 0, 0, 0, 604, 0, 605, 0, 0, 606, 0, 607, 0, 608, 0, 609, 0,
    0, 610, 0, 611, 0, 612, 0, 0, 0, 0, 613, 0, 0, 0, 0, 0, 614, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 615, 0, 0, 0, 0,
    0, 616, 0, 0, 617, 0, 0, 618, 0, 0, 619, 0, 620, 0, 0, 0, 621, 0, 0, 622, 0, 623, 0, 0, 0, 0, 624, 0, 0, 625, 0, 0,
    0, 626, 0, 0, 0, 0, 0, 0, 627, 0, 628, 0, 0, 629, 0, 0, 630, 0, 0, 631, 0, 632, 633, 634, 0, 0, 635, 0, 0, 0, 636, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 637, 0, 0, 0, 0, 0, 0, 0, 0, 0, 638, 0, 639, 0, 0, 0, 0, 0, 640, 0, 641, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 642, 0, 0, 643, 0, 0, 0, 0, 0, 0, 644, 0, 0, 645, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 646, 0, 0, 0, 0, 0, 0, 647, 0, 0, 0, 648, 0, 0, 649, 0, 650, 0, 0, 0, 0,
    0, 0, 0, 651, 0, 0, 652, 0, 653, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 654, 0, 0, 655, 0, 656, 0, 0, 0, 0,
    0, 0, 657, 0, 0, 658, 0, 659, 0, 0, 0, 0, 0, 0, 660, 0, 0, 661, 0, 662, 0, 0, 0, 0, 0, 0, 0, 0, 663, 0, 0, 664,
    0, 665, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 666, 0, 0, 667, 0, 668, 0, 0, 0, 0, 0, 0, 0, 0, 669, 0, 0, 670,
    0, 671, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 672, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 673, 0, 0, 0, 674,
    0, 0, 675, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 676, 0, 0, 0, 0, 0, 0, 677, 0, 0, 0, 678, 0,
    0, 0, 0, 679, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 680, 0, 0, 0, 0, 0,
    0, 0, 681, 0, 0, 0, 682, 0, 0, 0, 0, 0, 0, 0, 0, 683, 0, 0, 0, 0, 0, 0, 684, 0, 0, 0, 685, 0, 0, 0, 0, 0,
    0, 0, 0, 686, 0, 0, 0, 0, 0, 0, 687, 0, 0, 0, 688, 0, 0, 0, 0, 0, 0, 0, 0, 689, 0, 0, 0, 0, 0, 0, 690, 0,
    0, 0, 691, 0, 0, 0, 0, 0, 0, 0, 0, 692, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    693, 0, 0, 694, 0, 0, 695, 0, 696, 0, 0, 0, 0, 0, 697, 0, 0, 0, 0, 0, 698, 0, 0, 0, 0, 699, 0, 0, 0, 700, 0, 0,
    0, 701, 0, 0, 702, 0, 0, 0, 0, 703, 0, 0, 0, 704, 0, 705, 0, 0, 0, 706, 0, 0, 707, 0, 0, 0, 0, 708, 0, 0, 709, 0,
    0, 710, 0, 711, 0, 0, 712, 0, 0, 0, 0, 713, 0, 0, 0, 714, 0, 715, 716, 0, 717, 0, 0, 0, 718, 0, 0, 719, 0, 0, 0, 0,
    720, 0, 0, 0, 721, 0, 722, 723, 0, 0, 0, 724, 0, 725, 0, 726, 0, 0, 727, 0, 0, 0, 728, 0, 729, 730, 0, 731, 732, 0, 733, 0,
    734, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 735, 0, 0, 0, 0, 736, 0, 737, 0, 738, 0, 0, 739, 0, 0, 0, 740, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 741, 0, 742, 0, 0, 743, 0, 0, 0, 744, 0, 745, 0, 746, 0, 0, 747, 0, 748, 0, 0, 0, 749,
    0, 0, 0, 0, 0, 0, 0, 0, 750, 0, 0, 751, 0, 752, 0, 0, 0, 0, 0, 0, 753, 754, 0, 755, 0, 0, 0, 756, 0, 757, 0, 0,
    0, 758, 0, 759, 0, 0, 0, 0, 0, 0, 760, 0, 761, 0, 762, 0, 0, 0, 763, 0, 0, 0, 764, 0, 0, 0, 765, 0, 0, 0, 766, 0,
    0, 767, 0, 0, 768, 0, 0, 0, 0, 769, 0, 0, 0, 0, 0, 0, 0, 0, 770, 0, 771, 0, 772, 0, 773, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 774, 0, 775, 0, 776, 0, 0, 777, 778, 0, 0, 0, 0, 0, 0, 779, 0, 780, 0, 781, 0, 782, 0, 0, 783, 0, 784,
    785, 0, 786, 787, 0, 0, 788, 0, 0, 0, 0, 0, 0, 0, 0, 789, 0, 0, 790, 0, 0, 791, 0, 792, 793, 794, 0, 795, 0, 0, 796, 0,
    0, 797, 0, 798, 0, 799, 0, 800, 0, 801, 0, 802, 0, 0, 0, 0, 0, 0, 803, 0, 0, 0, 0, 0, 804, 0, 805, 0, 0, 806, 0, 0,
    0, 0, 0, 0, 807, 0, 0, 0, 0, 0, 808, 0, 809, 0, 810, 0, 811, 0, 812, 0, 813, 0, 814, 0, 815, 0, 816, 0, 0, 817, 0, 818,
    819, 0, 820, 0, 821, 0, 822, 0, 823, 0, 824, 0, 825, 0, 826, 0, 827, 0, 828, 0, 0, 0, 0, 829, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 830, 0, 0, 0, 0, 0, 831, 0, 0, 0, 832, 0, 0, 0, 0, 833, 0, 0, 834, 0, 835, 0, 836, 0, 0, 837,
    0, 838, 0, 0, 839, 0, 0, 840, 0, 841, 0, 842, 0, 0, 843, 0, 0, 0, 0, 0, 844, 0, 845, 0, 846, 0, 847, 0, 848, 0, 849, 0,
    850, 0, 0, 0, 0, 851, 0, 852, 0, 853, 0, 854, 0, 855, 0, 856, 0, 0, 857, 0, 0, 858, 0, 0, 0, 0, 0, 0, 0, 0, 859, 0,
    0, 0, 0, 0, 0, 0, 0, 860, 0, 861, 0, 0, 0, 862, 0, 0, 863, 0, 864, 0, 865, 0, 866, 0, 867, 0, 0, 868, 0, 869, 0, 870,
    0, 871, 0, 0, 0, 872, 0, 873, 0, 874, 0, 0, 875, 0, 876, 0, 877, 0, 878, 0, 0, 879, 0, 0, 0, 0, 880, 0, 881, 0, 882, 0,
    883, 0, 884, 0, 885, 0, 886, 0, 887, 0, 888, 0, 889, 0, 0, 890, 0, 0, 0, 0, 0, 0, 891, 0, 0, 0, 0, 0, 892, 0, 893, 0,
    894, 0, 0, 895, 0, 896, 0, 0, 897, 0, 0, 898, 0, 899, 900, 0, 901, 0, 902, 0, 903, 0, 904, 0, 905, 0, 906, 0, 907, 0, 908, 0,
    909, 0, 910, 0, 911, 0, 912, 0, 913, 0, 914, 0, 915, 0, 916, 0, 917, 0, 918, 0, 0, 919, 0, 920, 0, 0, 921, 0, 0, 0, 0, 0,
    0, 0, 922, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 923, 0, 0, 0, 0, 0, 0, 0, 0, 924, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 925, 0, 926, 0, 0, 0, 0, 927, 0, 0, 0, 0, 0, 0, 928, 929, 930, 0, 931, 0, 932, 0, 933, 0,
    934, 0, 0, 0, 0, 935, 0, 936, 0, 937, 0, 938, 0, 939, 0, 0, 940, 0, 0, 941, 0, 0, 942, 0, 943, 0, 944, 0, 0, 0, 945, 0,
    0, 0, 946, 0, 947, 948, 0, 949, 0, 0, 950, 0, 0, 0, 951, 0, 952, 953, 0, 0, 954, 0, 0, 955, 0, 0, 956, 0, 957, 0, 958, 0,
    959, 0, 0, 960, 0, 0, 961, 0, 962, 0, 0, 963, 0, 0, 964, 0, 0, 965, 0, 966, 967, 0, 0, 968, 0, 0, 0, 969, 0, 970, 971, 0,
    972, 0, 973, 0, 974, 0, 0, 975, 0, 0, 0, 976, 0, 977, 978, 0, 0, 979, 0, 980, 0, 0, 981, 0, 982, 983, 0, 0, 984, 0, 0, 985,
    0, 986, 0, 987, 0, 988, 0, 0, 989, 0, 0, 0, 990, 0, 991, 992, 0, 0, 993, 0, 0, 994, 0, 995, 0, 996, 0, 997, 0, 0, 998, 0,
    999, 0, 1000, 0, 1001, 0, 0, 1002, 0, 0, 0, 1003, 0, 1004, 1005, 0, 0, 1006, 0, 0, 1007, 0, 1008, 0, 1009, 0, 1010, 0, 0, 1011, 0, 1012,
    1013, 0, 0, 0, 1014, 0, 0, 0, 1015, 0, 1016, 0, 1017, 0, 0, 1018, 0, 1019, 1020, 0, 0, 1021, 0, 0, 1022, 0, 0, 0, 1023, 0, 1024, 1025,
    0, 0, 1026, 0, 0, 1027, 0, 1028, 0, 1029, 0, 1030, 0, 1031, 0, 0, 1032, 0, 0, 0, 1033, 0, 1034, 1035, 0, 0, 1036, 0, 0, 1037, 0, 1038,
    0, 1039, 0, 1040, 0, 0, 1041, 0, 0, 0, 1042, 0, 1043, 1044, 0, 1045, 0, 0, 1046, 0, 0, 1047, 0, 1048, 0, 1049, 0, 0, 1050, 0, 1051,
};
void recomp_unit_0175_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AC0000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0175[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AC0000;
    case 2u: goto L_08AC0014;
    case 3u: goto L_08AC002C;
    case 4u: goto L_08AC0040;
    case 5u: goto L_08AC0054;
    case 6u: goto L_08AC005C;
    case 7u: goto L_08AC0068;
    case 8u: goto L_08AC007C;
    case 9u: goto L_08AC008C;
    case 10u: goto L_08AC0098;
    case 11u: goto L_08AC00A0;
    case 12u: goto L_08AC00AC;
    case 13u: goto L_08AC00B8;
    case 14u: goto L_08AC00C0;
    case 15u: goto L_08AC00D0;
    case 16u: goto L_08AC00DC;
    case 17u: goto L_08AC00EC;
    case 18u: goto L_08AC00F8;
    case 19u: goto L_08AC0100;
    case 20u: goto L_08AC010C;
    case 21u: goto L_08AC0118;
    case 22u: goto L_08AC0128;
    case 23u: goto L_08AC0130;
    case 24u: goto L_08AC0144;
    case 25u: goto L_08AC0150;
    case 26u: goto L_08AC0160;
    case 27u: goto L_08AC0174;
    case 28u: goto L_08AC0180;
    case 29u: goto L_08AC0188;
    case 30u: goto L_08AC01C8;
    case 31u: goto L_08AC01E0;
    case 32u: goto L_08AC01E8;
    case 33u: goto L_08AC0208;
    case 34u: goto L_08AC0214;
    case 35u: goto L_08AC0228;
    case 36u: goto L_08AC0234;
    case 37u: goto L_08AC0240;
    case 38u: goto L_08AC0248;
    case 39u: goto L_08AC0250;
    case 40u: goto L_08AC0274;
    case 41u: goto L_08AC0284;
    case 42u: goto L_08AC0290;
    case 43u: goto L_08AC02A4;
    case 44u: goto L_08AC02D0;
    case 45u: goto L_08AC02D8;
    case 46u: goto L_08AC02E0;
    case 47u: goto L_08AC02FC;
    case 48u: goto L_08AC030C;
    case 49u: goto L_08AC0328;
    case 50u: goto L_08AC0330;
    case 51u: goto L_08AC0334;
    case 52u: goto L_08AC0340;
    case 53u: goto L_08AC0368;
    case 54u: goto L_08AC0380;
    case 55u: goto L_08AC0390;
    case 56u: goto L_08AC0398;
    case 57u: goto L_08AC03A8;
    case 58u: goto L_08AC03B0;
    case 59u: goto L_08AC03C0;
    case 60u: goto L_08AC03C8;
    case 61u: goto L_08AC03D8;
    case 62u: goto L_08AC03E0;
    case 63u: goto L_08AC03F0;
    case 64u: goto L_08AC03F8;
    case 65u: goto L_08AC0408;
    case 66u: goto L_08AC041C;
    case 67u: goto L_08AC0428;
    case 68u: goto L_08AC043C;
    case 69u: goto L_08AC0448;
    case 70u: goto L_08AC0468;
    case 71u: goto L_08AC046C;
    case 72u: goto L_08AC0478;
    case 73u: goto L_08AC04A4;
    case 74u: goto L_08AC04AC;
    case 75u: goto L_08AC04B4;
    case 76u: goto L_08AC04C4;
    case 77u: goto L_08AC04D4;
    case 78u: goto L_08AC04E4;
    case 79u: goto L_08AC0500;
    case 80u: goto L_08AC0514;
    case 81u: goto L_08AC0524;
    case 82u: goto L_08AC053C;
    case 83u: goto L_08AC0548;
    case 84u: goto L_08AC0550;
    case 85u: goto L_08AC0560;
    case 86u: goto L_08AC0570;
    case 87u: goto L_08AC057C;
    case 88u: goto L_08AC0588;
    case 89u: goto L_08AC05AC;
    case 90u: goto L_08AC05C0;
    case 91u: goto L_08AC05CC;
    case 92u: goto L_08AC05E8;
    case 93u: goto L_08AC05F4;
    case 94u: goto L_08AC0634;
    case 95u: goto L_08AC0640;
    case 96u: goto L_08AC0648;
    case 97u: goto L_08AC0654;
    case 98u: goto L_08AC065C;
    case 99u: goto L_08AC0664;
    case 100u: goto L_08AC066C;
    case 101u: goto L_08AC068C;
    case 102u: goto L_08AC06AC;
    case 103u: goto L_08AC06C0;
    case 104u: goto L_08AC06D0;
    case 105u: goto L_08AC06E0;
    case 106u: goto L_08AC06F0;
    case 107u: goto L_08AC06F8;
    case 108u: goto L_08AC0704;
    case 109u: goto L_08AC070C;
    case 110u: goto L_08AC0718;
    case 111u: goto L_08AC071C;
    case 112u: goto L_08AC073C;
    case 113u: goto L_08AC0758;
    case 114u: goto L_08AC0764;
    case 115u: goto L_08AC076C;
    case 116u: goto L_08AC0774;
    case 117u: goto L_08AC0778;
    case 118u: goto L_08AC0780;
    case 119u: goto L_08AC078C;
    case 120u: goto L_08AC0794;
    case 121u: goto L_08AC079C;
    case 122u: goto L_08AC07A4;
    case 123u: goto L_08AC07AC;
    case 124u: goto L_08AC07C4;
    case 125u: goto L_08AC07E0;
    case 126u: goto L_08AC07EC;
    case 127u: goto L_08AC07F4;
    case 128u: goto L_08AC07FC;
    case 129u: goto L_08AC0800;
    case 130u: goto L_08AC0808;
    case 131u: goto L_08AC0814;
    case 132u: goto L_08AC081C;
    case 133u: goto L_08AC0824;
    case 134u: goto L_08AC082C;
    case 135u: goto L_08AC0834;
    case 136u: goto L_08AC084C;
    case 137u: goto L_08AC0868;
    case 138u: goto L_08AC0874;
    case 139u: goto L_08AC087C;
    case 140u: goto L_08AC0884;
    case 141u: goto L_08AC0888;
    case 142u: goto L_08AC0890;
    case 143u: goto L_08AC089C;
    case 144u: goto L_08AC08A4;
    case 145u: goto L_08AC08AC;
    case 146u: goto L_08AC08B4;
    case 147u: goto L_08AC08BC;
    case 148u: goto L_08AC08D4;
    case 149u: goto L_08AC08F4;
    case 150u: goto L_08AC0904;
    case 151u: goto L_08AC0910;
    case 152u: goto L_08AC091C;
    case 153u: goto L_08AC0930;
    case 154u: goto L_08AC094C;
    case 155u: goto L_08AC0968;
    case 156u: goto L_08AC0970;
    case 157u: goto L_08AC097C;
    case 158u: goto L_08AC0984;
    case 159u: goto L_08AC098C;
    case 160u: goto L_08AC099C;
    case 161u: goto L_08AC09A8;
    case 162u: goto L_08AC09B8;
    case 163u: goto L_08AC09C4;
    case 164u: goto L_08AC09DC;
    case 165u: goto L_08AC09F8;
    case 166u: goto L_08AC0A04;
    case 167u: goto L_08AC0A0C;
    case 168u: goto L_08AC0A10;
    case 169u: goto L_08AC0A18;
    case 170u: goto L_08AC0A20;
    case 171u: goto L_08AC0A24;
    case 172u: goto L_08AC0A2C;
    case 173u: goto L_08AC0A3C;
    case 174u: goto L_08AC0A48;
    case 175u: goto L_08AC0A58;
    case 176u: goto L_08AC0A64;
    case 177u: goto L_08AC0A7C;
    case 178u: goto L_08AC0A94;
    case 179u: goto L_08AC0AA0;
    case 180u: goto L_08AC0AA8;
    case 181u: goto L_08AC0AAC;
    case 182u: goto L_08AC0AC4;
    case 183u: goto L_08AC0AD8;
    case 184u: goto L_08AC0AF0;
    case 185u: goto L_08AC0AF8;
    case 186u: goto L_08AC0B08;
    case 187u: goto L_08AC0B1C;
    case 188u: goto L_08AC0B24;
    case 189u: goto L_08AC0B48;
    case 190u: goto L_08AC0B54;
    case 191u: goto L_08AC0B60;
    case 192u: goto L_08AC0B78;
    case 193u: goto L_08AC0B80;
    case 194u: goto L_08AC0B88;
    case 195u: goto L_08AC0B98;
    case 196u: goto L_08AC0B9C;
    case 197u: goto L_08AC0BB4;
    case 198u: goto L_08AC0BD0;
    case 199u: goto L_08AC0BDC;
    case 200u: goto L_08AC0BF0;
    case 201u: goto L_08AC0C08;
    case 202u: goto L_08AC0C2C;
    case 203u: goto L_08AC0C48;
    case 204u: goto L_08AC0C54;
    case 205u: goto L_08AC0C60;
    case 206u: goto L_08AC0C68;
    case 207u: goto L_08AC0C7C;
    case 208u: goto L_08AC0C98;
    case 209u: goto L_08AC0CA4;
    case 210u: goto L_08AC0CB0;
    case 211u: goto L_08AC0CB8;
    case 212u: goto L_08AC0CCC;
    case 213u: goto L_08AC0CF4;
    case 214u: goto L_08AC0D10;
    case 215u: goto L_08AC0D1C;
    case 216u: goto L_08AC0D30;
    case 217u: goto L_08AC0D48;
    case 218u: goto L_08AC0D5C;
    case 219u: goto L_08AC0D68;
    case 220u: goto L_08AC0D78;
    case 221u: goto L_08AC0D84;
    case 222u: goto L_08AC0D90;
    case 223u: goto L_08AC0DB0;
    case 224u: goto L_08AC0DCC;
    case 225u: goto L_08AC0DD8;
    case 226u: goto L_08AC0DE4;
    case 227u: goto L_08AC0DEC;
    case 228u: goto L_08AC0E00;
    case 229u: goto L_08AC0E24;
    case 230u: goto L_08AC0E30;
    case 231u: goto L_08AC0E3C;
    case 232u: goto L_08AC0E58;
    case 233u: goto L_08AC0E64;
    case 234u: goto L_08AC0E74;
    case 235u: goto L_08AC0E80;
    case 236u: goto L_08AC0E88;
    case 237u: goto L_08AC0E90;
    case 238u: goto L_08AC0E9C;
    case 239u: goto L_08AC0EA8;
    case 240u: goto L_08AC0EB0;
    case 241u: goto L_08AC0EB4;
    case 242u: goto L_08AC0ECC;
    case 243u: goto L_08AC0EF0;
    case 244u: goto L_08AC0EFC;
    case 245u: goto L_08AC0F08;
    case 246u: goto L_08AC0F24;
    case 247u: goto L_08AC0F30;
    case 248u: goto L_08AC0F40;
    case 249u: goto L_08AC0F4C;
    case 250u: goto L_08AC0F54;
    case 251u: goto L_08AC0F5C;
    case 252u: goto L_08AC0F68;
    case 253u: goto L_08AC0F74;
    case 254u: goto L_08AC0F7C;
    case 255u: goto L_08AC0F80;
    case 256u: goto L_08AC0F98;
    case 257u: goto L_08AC0FC0;
    case 258u: goto L_08AC0FD0;
    case 259u: goto L_08AC0FD8;
    case 260u: goto L_08AC0FE0;
    case 261u: goto L_08AC0FEC;
    case 262u: goto L_08AC0FFC;
    case 263u: goto L_08AC1004;
    case 264u: goto L_08AC100C;
    case 265u: goto L_08AC1018;
    case 266u: goto L_08AC1024;
    case 267u: goto L_08AC1034;
    case 268u: goto L_08AC103C;
    case 269u: goto L_08AC1048;
    case 270u: goto L_08AC1058;
    case 271u: goto L_08AC1060;
    case 272u: goto L_08AC1068;
    case 273u: goto L_08AC1070;
    case 274u: goto L_08AC1078;
    case 275u: goto L_08AC1088;
    case 276u: goto L_08AC1090;
    case 277u: goto L_08AC1098;
    case 278u: goto L_08AC10A4;
    case 279u: goto L_08AC10AC;
    case 280u: goto L_08AC10BC;
    case 281u: goto L_08AC10C4;
    case 282u: goto L_08AC10CC;
    case 283u: goto L_08AC10DC;
    case 284u: goto L_08AC10E0;
    case 285u: goto L_08AC10FC;
    case 286u: goto L_08AC1120;
    case 287u: goto L_08AC112C;
    case 288u: goto L_08AC1138;
    case 289u: goto L_08AC1148;
    case 290u: goto L_08AC1150;
    case 291u: goto L_08AC1158;
    case 292u: goto L_08AC1168;
    case 293u: goto L_08AC116C;
    case 294u: goto L_08AC1184;
    case 295u: goto L_08AC11A8;
    case 296u: goto L_08AC11B4;
    case 297u: goto L_08AC11C0;
    case 298u: goto L_08AC11DC;
    case 299u: goto L_08AC11E8;
    case 300u: goto L_08AC11F8;
    case 301u: goto L_08AC1204;
    case 302u: goto L_08AC120C;
    case 303u: goto L_08AC1214;
    case 304u: goto L_08AC1220;
    case 305u: goto L_08AC122C;
    case 306u: goto L_08AC1234;
    case 307u: goto L_08AC1238;
    case 308u: goto L_08AC1250;
    case 309u: goto L_08AC1274;
    case 310u: goto L_08AC1280;
    case 311u: goto L_08AC128C;
    case 312u: goto L_08AC1294;
    case 313u: goto L_08AC12A0;
    case 314u: goto L_08AC12AC;
    case 315u: goto L_08AC12B4;
    case 316u: goto L_08AC12CC;
    case 317u: goto L_08AC12D0;
    case 318u: goto L_08AC12E8;
    case 319u: goto L_08AC1300;
    case 320u: goto L_08AC131C;
    case 321u: goto L_08AC132C;
    case 322u: goto L_08AC1350;
    case 323u: goto L_08AC1360;
    case 324u: goto L_08AC1384;
    case 325u: goto L_08AC1394;
    case 326u: goto L_08AC13B8;
    case 327u: goto L_08AC13C4;
    case 328u: goto L_08AC13D0;
    case 329u: goto L_08AC13E4;
    case 330u: goto L_08AC13F8;
    case 331u: goto L_08AC13FC;
    case 332u: goto L_08AC1414;
    case 333u: goto L_08AC1444;
    case 334u: goto L_08AC1450;
    case 335u: goto L_08AC1458;
    case 336u: goto L_08AC1464;
    case 337u: goto L_08AC146C;
    case 338u: goto L_08AC1474;
    case 339u: goto L_08AC1484;
    case 340u: goto L_08AC148C;
    case 341u: goto L_08AC14A0;
    case 342u: goto L_08AC14C0;
    case 343u: goto L_08AC14F0;
    case 344u: goto L_08AC14FC;
    case 345u: goto L_08AC1504;
    case 346u: goto L_08AC150C;
    case 347u: goto L_08AC1514;
    case 348u: goto L_08AC151C;
    case 349u: goto L_08AC153C;
    case 350u: goto L_08AC156C;
    case 351u: goto L_08AC1578;
    case 352u: goto L_08AC1580;
    case 353u: goto L_08AC158C;
    case 354u: goto L_08AC1594;
    case 355u: goto L_08AC159C;
    case 356u: goto L_08AC15BC;
    case 357u: goto L_08AC15D0;
    case 358u: goto L_08AC15E0;
    case 359u: goto L_08AC1600;
    case 360u: goto L_08AC1610;
    case 361u: goto L_08AC1628;
    case 362u: goto L_08AC1638;
    case 363u: goto L_08AC1654;
    case 364u: goto L_08AC1660;
    case 365u: goto L_08AC1674;
    case 366u: goto L_08AC16A4;
    case 367u: goto L_08AC16B8;
    case 368u: goto L_08AC16E0;
    case 369u: goto L_08AC16EC;
    case 370u: goto L_08AC16F4;
    case 371u: goto L_08AC1710;
    case 372u: goto L_08AC1740;
    case 373u: goto L_08AC1754;
    case 374u: goto L_08AC1760;
    case 375u: goto L_08AC177C;
    case 376u: goto L_08AC17A8;
    case 377u: goto L_08AC17B8;
    case 378u: goto L_08AC17D0;
    case 379u: goto L_08AC17D8;
    case 380u: goto L_08AC17E0;
    case 381u: goto L_08AC17F0;
    case 382u: goto L_08AC1808;
    case 383u: goto L_08AC182C;
    case 384u: goto L_08AC1838;
    case 385u: goto L_08AC1844;
    case 386u: goto L_08AC1858;
    case 387u: goto L_08AC1860;
    case 388u: goto L_08AC1868;
    case 389u: goto L_08AC1878;
    case 390u: goto L_08AC187C;
    case 391u: goto L_08AC1894;
    case 392u: goto L_08AC18B8;
    case 393u: goto L_08AC18C4;
    case 394u: goto L_08AC18D0;
    case 395u: goto L_08AC18E4;
    case 396u: goto L_08AC18F0;
    case 397u: goto L_08AC18F4;
    case 398u: goto L_08AC190C;
    case 399u: goto L_08AC1934;
    case 400u: goto L_08AC194C;
    case 401u: goto L_08AC1950;
    case 402u: goto L_08AC1954;
    case 403u: goto L_08AC195C;
    case 404u: goto L_08AC1968;
    case 405u: goto L_08AC19A8;
    case 406u: goto L_08AC19B4;
    case 407u: goto L_08AC19C4;
    case 408u: goto L_08AC19CC;
    case 409u: goto L_08AC19D4;
    case 410u: goto L_08AC19D8;
    case 411u: goto L_08AC19EC;
    case 412u: goto L_08AC1A10;
    case 413u: goto L_08AC1A28;
    case 414u: goto L_08AC1A2C;
    case 415u: goto L_08AC1A30;
    case 416u: goto L_08AC1A38;
    case 417u: goto L_08AC1A40;
    case 418u: goto L_08AC1A58;
    case 419u: goto L_08AC1AA8;
    case 420u: goto L_08AC1ABC;
    case 421u: goto L_08AC1AC0;
    case 422u: goto L_08AC1AD0;
    case 423u: goto L_08AC1AE8;
    case 424u: goto L_08AC1AF4;
    case 425u: goto L_08AC1AFC;
    case 426u: goto L_08AC1B08;
    case 427u: goto L_08AC1B18;
    case 428u: goto L_08AC1B48;
    case 429u: goto L_08AC1B58;
    case 430u: goto L_08AC1B60;
    case 431u: goto L_08AC1B6C;
    case 432u: goto L_08AC1B70;
    case 433u: goto L_08AC1B84;
    case 434u: goto L_08AC1B94;
    case 435u: goto L_08AC1B9C;
    case 436u: goto L_08AC1BA4;
    case 437u: goto L_08AC1BB0;
    case 438u: goto L_08AC1BB8;
    case 439u: goto L_08AC1BD4;
    case 440u: goto L_08AC1BF4;
    case 441u: goto L_08AC1BFC;
    case 442u: goto L_08AC1C04;
    case 443u: goto L_08AC1C0C;
    case 444u: goto L_08AC1C20;
    case 445u: goto L_08AC1C30;
    case 446u: goto L_08AC1C48;
    case 447u: goto L_08AC1C60;
    case 448u: goto L_08AC1C74;
    case 449u: goto L_08AC1C90;
    case 450u: goto L_08AC1CA0;
    case 451u: goto L_08AC1CB8;
    case 452u: goto L_08AC1CC8;
    case 453u: goto L_08AC1CE0;
    case 454u: goto L_08AC1CF0;
    case 455u: goto L_08AC1D0C;
    case 456u: goto L_08AC1D1C;
    case 457u: goto L_08AC1D34;
    case 458u: goto L_08AC1D4C;
    case 459u: goto L_08AC1D54;
    case 460u: goto L_08AC1D5C;
    case 461u: goto L_08AC1D6C;
    case 462u: goto L_08AC1D80;
    case 463u: goto L_08AC1DA0;
    case 464u: goto L_08AC1DB8;
    case 465u: goto L_08AC1DC4;
    case 466u: goto L_08AC1DDC;
    case 467u: goto L_08AC1DEC;
    case 468u: goto L_08AC1E04;
    case 469u: goto L_08AC1E1C;
    case 470u: goto L_08AC1E24;
    case 471u: goto L_08AC1E44;
    case 472u: goto L_08AC1E58;
    case 473u: goto L_08AC1E70;
    case 474u: goto L_08AC1E78;
    case 475u: goto L_08AC1E98;
    case 476u: goto L_08AC1EAC;
    case 477u: goto L_08AC1EC4;
    case 478u: goto L_08AC1ECC;
    case 479u: goto L_08AC1EDC;
    case 480u: goto L_08AC1EF0;
    case 481u: goto L_08AC1F08;
    case 482u: goto L_08AC1F18;
    case 483u: goto L_08AC1F34;
    case 484u: goto L_08AC1F48;
    case 485u: goto L_08AC1F90;
    case 486u: goto L_08AC1FA0;
    case 487u: goto L_08AC1FB8;
    case 488u: goto L_08AC1FFC;
    case 489u: goto L_08AC2024;
    case 490u: goto L_08AC202C;
    case 491u: goto L_08AC2034;
    case 492u: goto L_08AC203C;
    case 493u: goto L_08AC2064;
    case 494u: goto L_08AC206C;
    case 495u: goto L_08AC2074;
    case 496u: goto L_08AC207C;
    case 497u: goto L_08AC2084;
    case 498u: goto L_08AC209C;
    case 499u: goto L_08AC20A8;
    case 500u: goto L_08AC20B0;
    case 501u: goto L_08AC20B4;
    case 502u: goto L_08AC20BC;
    case 503u: goto L_08AC20C4;
    case 504u: goto L_08AC20D4;
    case 505u: goto L_08AC20DC;
    case 506u: goto L_08AC20E4;
    case 507u: goto L_08AC20E8;
    case 508u: goto L_08AC20FC;
    case 509u: goto L_08AC2108;
    case 510u: goto L_08AC2144;
    case 511u: goto L_08AC2154;
    case 512u: goto L_08AC2164;
    case 513u: goto L_08AC2194;
    case 514u: goto L_08AC21A8;
    case 515u: goto L_08AC21B0;
    case 516u: goto L_08AC21B8;
    case 517u: goto L_08AC21C4;
    case 518u: goto L_08AC21D4;
    case 519u: goto L_08AC21F0;
    case 520u: goto L_08AC21F8;
    case 521u: goto L_08AC2204;
    case 522u: goto L_08AC220C;
    case 523u: goto L_08AC2218;
    case 524u: goto L_08AC2238;
    case 525u: goto L_08AC224C;
    case 526u: goto L_08AC2254;
    case 527u: goto L_08AC225C;
    case 528u: goto L_08AC2264;
    case 529u: goto L_08AC226C;
    case 530u: goto L_08AC2270;
    case 531u: goto L_08AC2278;
    case 532u: goto L_08AC2280;
    case 533u: goto L_08AC2294;
    case 534u: goto L_08AC22B0;
    case 535u: goto L_08AC22B8;
    case 536u: goto L_08AC22C4;
    case 537u: goto L_08AC22CC;
    case 538u: goto L_08AC22D8;
    case 539u: goto L_08AC22F8;
    case 540u: goto L_08AC230C;
    case 541u: goto L_08AC2314;
    case 542u: goto L_08AC231C;
    case 543u: goto L_08AC2324;
    case 544u: goto L_08AC232C;
    case 545u: goto L_08AC2330;
    case 546u: goto L_08AC2338;
    case 547u: goto L_08AC2340;
    case 548u: goto L_08AC2354;
    case 549u: goto L_08AC2370;
    case 550u: goto L_08AC2378;
    case 551u: goto L_08AC2384;
    case 552u: goto L_08AC23AC;
    case 553u: goto L_08AC23B8;
    case 554u: goto L_08AC23C0;
    case 555u: goto L_08AC23C8;
    case 556u: goto L_08AC23D0;
    case 557u: goto L_08AC23D4;
    case 558u: goto L_08AC23E0;
    case 559u: goto L_08AC23F8;
    case 560u: goto L_08AC2468;
    case 561u: goto L_08AC246C;
    case 562u: goto L_08AC2480;
    case 563u: goto L_08AC2498;
    case 564u: goto L_08AC24A0;
    case 565u: goto L_08AC24A4;
    case 566u: goto L_08AC24B0;
    case 567u: goto L_08AC24C0;
    case 568u: goto L_08AC24EC;
    case 569u: goto L_08AC2500;
    case 570u: goto L_08AC2510;
    case 571u: goto L_08AC2518;
    case 572u: goto L_08AC2524;
    case 573u: goto L_08AC252C;
    case 574u: goto L_08AC253C;
    case 575u: goto L_08AC254C;
    case 576u: goto L_08AC2554;
    case 577u: goto L_08AC2560;
    case 578u: goto L_08AC2568;
    case 579u: goto L_08AC2578;
    case 580u: goto L_08AC2588;
    case 581u: goto L_08AC25B0;
    case 582u: goto L_08AC25C8;
    case 583u: goto L_08AC25DC;
    case 584u: goto L_08AC25F4;
    case 585u: goto L_08AC2614;
    case 586u: goto L_08AC261C;
    case 587u: goto L_08AC2628;
    case 588u: goto L_08AC2638;
    case 589u: goto L_08AC2640;
    case 590u: goto L_08AC2644;
    case 591u: goto L_08AC2650;
    case 592u: goto L_08AC2678;
    case 593u: goto L_08AC2680;
    case 594u: goto L_08AC2694;
    case 595u: goto L_08AC2698;
    case 596u: goto L_08AC26AC;
    case 597u: goto L_08AC26D8;
    case 598u: goto L_08AC26E4;
    case 599u: goto L_08AC270C;
    case 600u: goto L_08AC2714;
    case 601u: goto L_08AC2720;
    case 602u: goto L_08AC2730;
    case 603u: goto L_08AC273C;
    case 604u: goto L_08AC274C;
    case 605u: goto L_08AC2754;
    case 606u: goto L_08AC2760;
    case 607u: goto L_08AC2768;
    case 608u: goto L_08AC2770;
    case 609u: goto L_08AC2778;
    case 610u: goto L_08AC2784;
    case 611u: goto L_08AC278C;
    case 612u: goto L_08AC2794;
    case 613u: goto L_08AC27A8;
    case 614u: goto L_08AC27C0;
    case 615u: goto L_08AC27EC;
    case 616u: goto L_08AC2804;
    case 617u: goto L_08AC2810;
    case 618u: goto L_08AC281C;
    case 619u: goto L_08AC2828;
    case 620u: goto L_08AC2830;
    case 621u: goto L_08AC2840;
    case 622u: goto L_08AC284C;
    case 623u: goto L_08AC2854;
    case 624u: goto L_08AC2868;
    case 625u: goto L_08AC2874;
    case 626u: goto L_08AC2884;
    case 627u: goto L_08AC28A0;
    case 628u: goto L_08AC28A8;
    case 629u: goto L_08AC28B4;
    case 630u: goto L_08AC28C0;
    case 631u: goto L_08AC28CC;
    case 632u: goto L_08AC28D4;
    case 633u: goto L_08AC28D8;
    case 634u: goto L_08AC28DC;
    case 635u: goto L_08AC28E8;
    case 636u: goto L_08AC28F8;
    case 637u: goto L_08AC2924;
    case 638u: goto L_08AC294C;
    case 639u: goto L_08AC2954;
    case 640u: goto L_08AC296C;
    case 641u: goto L_08AC2974;
    case 642u: goto L_08AC2A24;
    case 643u: goto L_08AC2A30;
    case 644u: goto L_08AC2A4C;
    case 645u: goto L_08AC2A58;
    case 646u: goto L_08AC2AAC;
    case 647u: goto L_08AC2AC8;
    case 648u: goto L_08AC2AD8;
    case 649u: goto L_08AC2AE4;
    case 650u: goto L_08AC2AEC;
    case 651u: goto L_08AC2B0C;
    case 652u: goto L_08AC2B18;
    case 653u: goto L_08AC2B20;
    case 654u: goto L_08AC2B58;
    case 655u: goto L_08AC2B64;
    case 656u: goto L_08AC2B6C;
    case 657u: goto L_08AC2B88;
    case 658u: goto L_08AC2B94;
    case 659u: goto L_08AC2B9C;
    case 660u: goto L_08AC2BB8;
    case 661u: goto L_08AC2BC4;
    case 662u: goto L_08AC2BCC;
    case 663u: goto L_08AC2BF0;
    case 664u: goto L_08AC2BFC;
    case 665u: goto L_08AC2C04;
    case 666u: goto L_08AC2C38;
    case 667u: goto L_08AC2C44;
    case 668u: goto L_08AC2C4C;
    case 669u: goto L_08AC2C70;
    case 670u: goto L_08AC2C7C;
    case 671u: goto L_08AC2C84;
    case 672u: goto L_08AC2CB8;
    case 673u: goto L_08AC2CEC;
    case 674u: goto L_08AC2CFC;
    case 675u: goto L_08AC2D08;
    case 676u: goto L_08AC2D4C;
    case 677u: goto L_08AC2D68;
    case 678u: goto L_08AC2D78;
    case 679u: goto L_08AC2D8C;
    case 680u: goto L_08AC2DE8;
    case 681u: goto L_08AC2E08;
    case 682u: goto L_08AC2E18;
    case 683u: goto L_08AC2E3C;
    case 684u: goto L_08AC2E58;
    case 685u: goto L_08AC2E68;
    case 686u: goto L_08AC2E8C;
    case 687u: goto L_08AC2EA8;
    case 688u: goto L_08AC2EB8;
    case 689u: goto L_08AC2EDC;
    case 690u: goto L_08AC2EF8;
    case 691u: goto L_08AC2F08;
    case 692u: goto L_08AC2F2C;
    case 693u: goto L_08AC2F80;
    case 694u: goto L_08AC2F8C;
    case 695u: goto L_08AC2F98;
    case 696u: goto L_08AC2FA0;
    case 697u: goto L_08AC2FB8;
    case 698u: goto L_08AC2FD0;
    case 699u: goto L_08AC2FE4;
    case 700u: goto L_08AC2FF4;
    case 701u: goto L_08AC3004;
    case 702u: goto L_08AC3010;
    case 703u: goto L_08AC3024;
    case 704u: goto L_08AC3034;
    case 705u: goto L_08AC303C;
    case 706u: goto L_08AC304C;
    case 707u: goto L_08AC3058;
    case 708u: goto L_08AC306C;
    case 709u: goto L_08AC3078;
    case 710u: goto L_08AC3084;
    case 711u: goto L_08AC308C;
    case 712u: goto L_08AC3098;
    case 713u: goto L_08AC30AC;
    case 714u: goto L_08AC30BC;
    case 715u: goto L_08AC30C4;
    case 716u: goto L_08AC30C8;
    case 717u: goto L_08AC30D0;
    case 718u: goto L_08AC30E0;
    case 719u: goto L_08AC30EC;
    case 720u: goto L_08AC3100;
    case 721u: goto L_08AC3110;
    case 722u: goto L_08AC3118;
    case 723u: goto L_08AC311C;
    case 724u: goto L_08AC312C;
    case 725u: goto L_08AC3134;
    case 726u: goto L_08AC313C;
    case 727u: goto L_08AC3148;
    case 728u: goto L_08AC3158;
    case 729u: goto L_08AC3160;
    case 730u: goto L_08AC3164;
    case 731u: goto L_08AC316C;
    case 732u: goto L_08AC3170;
    case 733u: goto L_08AC3178;
    case 734u: goto L_08AC3180;
    case 735u: goto L_08AC31B8;
    case 736u: goto L_08AC31CC;
    case 737u: goto L_08AC31D4;
    case 738u: goto L_08AC31DC;
    case 739u: goto L_08AC31E8;
    case 740u: goto L_08AC31F8;
    case 741u: goto L_08AC3224;
    case 742u: goto L_08AC322C;
    case 743u: goto L_08AC3238;
    case 744u: goto L_08AC3248;
    case 745u: goto L_08AC3250;
    case 746u: goto L_08AC3258;
    case 747u: goto L_08AC3264;
    case 748u: goto L_08AC326C;
    case 749u: goto L_08AC327C;
    case 750u: goto L_08AC32A0;
    case 751u: goto L_08AC32AC;
    case 752u: goto L_08AC32B4;
    case 753u: goto L_08AC32D0;
    case 754u: goto L_08AC32D4;
    case 755u: goto L_08AC32DC;
    case 756u: goto L_08AC32EC;
    case 757u: goto L_08AC32F4;
    case 758u: goto L_08AC3304;
    case 759u: goto L_08AC330C;
    case 760u: goto L_08AC3328;
    case 761u: goto L_08AC3330;
    case 762u: goto L_08AC3338;
    case 763u: goto L_08AC3348;
    case 764u: goto L_08AC3358;
    case 765u: goto L_08AC3368;
    case 766u: goto L_08AC3378;
    case 767u: goto L_08AC3384;
    case 768u: goto L_08AC3390;
    case 769u: goto L_08AC33A4;
    case 770u: goto L_08AC33C8;
    case 771u: goto L_08AC33D0;
    case 772u: goto L_08AC33D8;
    case 773u: goto L_08AC33E0;
    case 774u: goto L_08AC3414;
    case 775u: goto L_08AC341C;
    case 776u: goto L_08AC3424;
    case 777u: goto L_08AC3430;
    case 778u: goto L_08AC3434;
    case 779u: goto L_08AC3450;
    case 780u: goto L_08AC3458;
    case 781u: goto L_08AC3460;
    case 782u: goto L_08AC3468;
    case 783u: goto L_08AC3474;
    case 784u: goto L_08AC347C;
    case 785u: goto L_08AC3480;
    case 786u: goto L_08AC3488;
    case 787u: goto L_08AC348C;
    case 788u: goto L_08AC3498;
    case 789u: goto L_08AC34BC;
    case 790u: goto L_08AC34C8;
    case 791u: goto L_08AC34D4;
    case 792u: goto L_08AC34DC;
    case 793u: goto L_08AC34E0;
    case 794u: goto L_08AC34E4;
    case 795u: goto L_08AC34EC;
    case 796u: goto L_08AC34F8;
    case 797u: goto L_08AC3504;
    case 798u: goto L_08AC350C;
    case 799u: goto L_08AC3514;
    case 800u: goto L_08AC351C;
    case 801u: goto L_08AC3524;
    case 802u: goto L_08AC352C;
    case 803u: goto L_08AC3548;
    case 804u: goto L_08AC3560;
    case 805u: goto L_08AC3568;
    case 806u: goto L_08AC3574;
    case 807u: goto L_08AC3590;
    case 808u: goto L_08AC35A8;
    case 809u: goto L_08AC35B0;
    case 810u: goto L_08AC35B8;
    case 811u: goto L_08AC35C0;
    case 812u: goto L_08AC35C8;
    case 813u: goto L_08AC35D0;
    case 814u: goto L_08AC35D8;
    case 815u: goto L_08AC35E0;
    case 816u: goto L_08AC35E8;
    case 817u: goto L_08AC35F4;
    case 818u: goto L_08AC35FC;
    case 819u: goto L_08AC3600;
    case 820u: goto L_08AC3608;
    case 821u: goto L_08AC3610;
    case 822u: goto L_08AC3618;
    case 823u: goto L_08AC3620;
    case 824u: goto L_08AC3628;
    case 825u: goto L_08AC3630;
    case 826u: goto L_08AC3638;
    case 827u: goto L_08AC3640;
    case 828u: goto L_08AC3648;
    case 829u: goto L_08AC365C;
    case 830u: goto L_08AC3698;
    case 831u: goto L_08AC36B0;
    case 832u: goto L_08AC36C0;
    case 833u: goto L_08AC36D4;
    case 834u: goto L_08AC36E0;
    case 835u: goto L_08AC36E8;
    case 836u: goto L_08AC36F0;
    case 837u: goto L_08AC36FC;
    case 838u: goto L_08AC3704;
    case 839u: goto L_08AC3710;
    case 840u: goto L_08AC371C;
    case 841u: goto L_08AC3724;
    case 842u: goto L_08AC372C;
    case 843u: goto L_08AC3738;
    case 844u: goto L_08AC3750;
    case 845u: goto L_08AC3758;
    case 846u: goto L_08AC3760;
    case 847u: goto L_08AC3768;
    case 848u: goto L_08AC3770;
    case 849u: goto L_08AC3778;
    case 850u: goto L_08AC3780;
    case 851u: goto L_08AC3794;
    case 852u: goto L_08AC379C;
    case 853u: goto L_08AC37A4;
    case 854u: goto L_08AC37AC;
    case 855u: goto L_08AC37B4;
    case 856u: goto L_08AC37BC;
    case 857u: goto L_08AC37C8;
    case 858u: goto L_08AC37D4;
    case 859u: goto L_08AC37F8;
    case 860u: goto L_08AC381C;
    case 861u: goto L_08AC3824;
    case 862u: goto L_08AC3834;
    case 863u: goto L_08AC3840;
    case 864u: goto L_08AC3848;
    case 865u: goto L_08AC3850;
    case 866u: goto L_08AC3858;
    case 867u: goto L_08AC3860;
    case 868u: goto L_08AC386C;
    case 869u: goto L_08AC3874;
    case 870u: goto L_08AC387C;
    case 871u: goto L_08AC3884;
    case 872u: goto L_08AC3894;
    case 873u: goto L_08AC389C;
    case 874u: goto L_08AC38A4;
    case 875u: goto L_08AC38B0;
    case 876u: goto L_08AC38B8;
    case 877u: goto L_08AC38C0;
    case 878u: goto L_08AC38C8;
    case 879u: goto L_08AC38D4;
    case 880u: goto L_08AC38E8;
    case 881u: goto L_08AC38F0;
    case 882u: goto L_08AC38F8;
    case 883u: goto L_08AC3900;
    case 884u: goto L_08AC3908;
    case 885u: goto L_08AC3910;
    case 886u: goto L_08AC3918;
    case 887u: goto L_08AC3920;
    case 888u: goto L_08AC3928;
    case 889u: goto L_08AC3930;
    case 890u: goto L_08AC393C;
    case 891u: goto L_08AC3958;
    case 892u: goto L_08AC3970;
    case 893u: goto L_08AC3978;
    case 894u: goto L_08AC3980;
    case 895u: goto L_08AC398C;
    case 896u: goto L_08AC3994;
    case 897u: goto L_08AC39A0;
    case 898u: goto L_08AC39AC;
    case 899u: goto L_08AC39B4;
    case 900u: goto L_08AC39B8;
    case 901u: goto L_08AC39C0;
    case 902u: goto L_08AC39C8;
    case 903u: goto L_08AC39D0;
    case 904u: goto L_08AC39D8;
    case 905u: goto L_08AC39E0;
    case 906u: goto L_08AC39E8;
    case 907u: goto L_08AC39F0;
    case 908u: goto L_08AC39F8;
    case 909u: goto L_08AC3A00;
    case 910u: goto L_08AC3A08;
    case 911u: goto L_08AC3A10;
    case 912u: goto L_08AC3A18;
    case 913u: goto L_08AC3A20;
    case 914u: goto L_08AC3A28;
    case 915u: goto L_08AC3A30;
    case 916u: goto L_08AC3A38;
    case 917u: goto L_08AC3A40;
    case 918u: goto L_08AC3A48;
    case 919u: goto L_08AC3A54;
    case 920u: goto L_08AC3A5C;
    case 921u: goto L_08AC3A68;
    case 922u: goto L_08AC3A88;
    case 923u: goto L_08AC3AB8;
    case 924u: goto L_08AC3ADC;
    case 925u: goto L_08AC3B20;
    case 926u: goto L_08AC3B28;
    case 927u: goto L_08AC3B3C;
    case 928u: goto L_08AC3B58;
    case 929u: goto L_08AC3B5C;
    case 930u: goto L_08AC3B60;
    case 931u: goto L_08AC3B68;
    case 932u: goto L_08AC3B70;
    case 933u: goto L_08AC3B78;
    case 934u: goto L_08AC3B80;
    case 935u: goto L_08AC3B94;
    case 936u: goto L_08AC3B9C;
    case 937u: goto L_08AC3BA4;
    case 938u: goto L_08AC3BAC;
    case 939u: goto L_08AC3BB4;
    case 940u: goto L_08AC3BC0;
    case 941u: goto L_08AC3BCC;
    case 942u: goto L_08AC3BD8;
    case 943u: goto L_08AC3BE0;
    case 944u: goto L_08AC3BE8;
    case 945u: goto L_08AC3BF8;
    case 946u: goto L_08AC3C08;
    case 947u: goto L_08AC3C10;
    case 948u: goto L_08AC3C14;
    case 949u: goto L_08AC3C1C;
    case 950u: goto L_08AC3C28;
    case 951u: goto L_08AC3C38;
    case 952u: goto L_08AC3C40;
    case 953u: goto L_08AC3C44;
    case 954u: goto L_08AC3C50;
    case 955u: goto L_08AC3C5C;
    case 956u: goto L_08AC3C68;
    case 957u: goto L_08AC3C70;
    case 958u: goto L_08AC3C78;
    case 959u: goto L_08AC3C80;
    case 960u: goto L_08AC3C8C;
    case 961u: goto L_08AC3C98;
    case 962u: goto L_08AC3CA0;
    case 963u: goto L_08AC3CAC;
    case 964u: goto L_08AC3CB8;
    case 965u: goto L_08AC3CC4;
    case 966u: goto L_08AC3CCC;
    case 967u: goto L_08AC3CD0;
    case 968u: goto L_08AC3CDC;
    case 969u: goto L_08AC3CEC;
    case 970u: goto L_08AC3CF4;
    case 971u: goto L_08AC3CF8;
    case 972u: goto L_08AC3D00;
    case 973u: goto L_08AC3D08;
    case 974u: goto L_08AC3D10;
    case 975u: goto L_08AC3D1C;
    case 976u: goto L_08AC3D2C;
    case 977u: goto L_08AC3D34;
    case 978u: goto L_08AC3D38;
    case 979u: goto L_08AC3D44;
    case 980u: goto L_08AC3D4C;
    case 981u: goto L_08AC3D58;
    case 982u: goto L_08AC3D60;
    case 983u: goto L_08AC3D64;
    case 984u: goto L_08AC3D70;
    case 985u: goto L_08AC3D7C;
    case 986u: goto L_08AC3D84;
    case 987u: goto L_08AC3D8C;
    case 988u: goto L_08AC3D94;
    case 989u: goto L_08AC3DA0;
    case 990u: goto L_08AC3DB0;
    case 991u: goto L_08AC3DB8;
    case 992u: goto L_08AC3DBC;
    case 993u: goto L_08AC3DC8;
    case 994u: goto L_08AC3DD4;
    case 995u: goto L_08AC3DDC;
    case 996u: goto L_08AC3DE4;
    case 997u: goto L_08AC3DEC;
    case 998u: goto L_08AC3DF8;
    case 999u: goto L_08AC3E00;
    case 1000u: goto L_08AC3E08;
    case 1001u: goto L_08AC3E10;
    case 1002u: goto L_08AC3E1C;
    case 1003u: goto L_08AC3E2C;
    case 1004u: goto L_08AC3E34;
    case 1005u: goto L_08AC3E38;
    case 1006u: goto L_08AC3E44;
    case 1007u: goto L_08AC3E50;
    case 1008u: goto L_08AC3E58;
    case 1009u: goto L_08AC3E60;
    case 1010u: goto L_08AC3E68;
    case 1011u: goto L_08AC3E74;
    case 1012u: goto L_08AC3E7C;
    case 1013u: goto L_08AC3E80;
    case 1014u: goto L_08AC3E90;
    case 1015u: goto L_08AC3EA0;
    case 1016u: goto L_08AC3EA8;
    case 1017u: goto L_08AC3EB0;
    case 1018u: goto L_08AC3EBC;
    case 1019u: goto L_08AC3EC4;
    case 1020u: goto L_08AC3EC8;
    case 1021u: goto L_08AC3ED4;
    case 1022u: goto L_08AC3EE0;
    case 1023u: goto L_08AC3EF0;
    case 1024u: goto L_08AC3EF8;
    case 1025u: goto L_08AC3EFC;
    case 1026u: goto L_08AC3F08;
    case 1027u: goto L_08AC3F14;
    case 1028u: goto L_08AC3F1C;
    case 1029u: goto L_08AC3F24;
    case 1030u: goto L_08AC3F2C;
    case 1031u: goto L_08AC3F34;
    case 1032u: goto L_08AC3F40;
    case 1033u: goto L_08AC3F50;
    case 1034u: goto L_08AC3F58;
    case 1035u: goto L_08AC3F5C;
    case 1036u: goto L_08AC3F68;
    case 1037u: goto L_08AC3F74;
    case 1038u: goto L_08AC3F7C;
    case 1039u: goto L_08AC3F84;
    case 1040u: goto L_08AC3F8C;
    case 1041u: goto L_08AC3F98;
    case 1042u: goto L_08AC3FA8;
    case 1043u: goto L_08AC3FB0;
    case 1044u: goto L_08AC3FB4;
    case 1045u: goto L_08AC3FBC;
    case 1046u: goto L_08AC3FC8;
    case 1047u: goto L_08AC3FD4;
    case 1048u: goto L_08AC3FDC;
    case 1049u: goto L_08AC3FE4;
    case 1050u: goto L_08AC3FF0;
    case 1051u: goto L_08AC3FF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AC0000:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[8]);
    goto L_08AC0014;
L_08AC0014:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AC0040;
      }
      goto L_08AC002C;
    }
L_08AC002C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (8192u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC0054;
      }
      goto L_08AC0040;
    }
L_08AC0040:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (57344u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AC0054;
L_08AC0054:
    ctx.gpr[31] = (0x08AC005Cu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    goto L_08AC0100;
L_08AC005C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC0068:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC008C;
      }
      goto L_08AC007C;
    }
L_08AC007C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AC0098;
      }
      goto L_08AC008C;
    }
L_08AC008C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC00F8;
      }
      goto L_08AC0098;
    }
L_08AC0098:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC00D0;
      }
      goto L_08AC00A0;
    }
L_08AC00A0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC00C0;
      }
      goto L_08AC00AC;
    }
L_08AC00AC:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    goto L_08AC00B8;
L_08AC00B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC0098;
      }
      goto L_08AC00C0;
    }
L_08AC00C0:
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AC00F8;
      }
      goto L_08AC00D0;
    }
L_08AC00D0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC00EC;
      }
      goto L_08AC00DC;
    }
L_08AC00DC:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AC00B8;
      }
      goto L_08AC00EC;
    }
L_08AC00EC:
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    goto L_08AC00F8;
L_08AC00F8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC0100:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08AC0128;
      }
      goto L_08AC010C;
    }
L_08AC010C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AC01E0;
      }
      goto L_08AC0118;
    }
L_08AC0118:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AC01E0;
      }
      goto L_08AC0128;
    }
L_08AC0128:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC0144;
      }
      goto L_08AC0130;
    }
L_08AC0130:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC01E0;
      }
      goto L_08AC0144;
    }
L_08AC0144:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC01C8;
      }
      goto L_08AC0150;
    }
L_08AC0150:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC0174;
      }
      goto L_08AC0160;
    }
L_08AC0160:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC0160;
      }
      goto L_08AC0174;
    }
L_08AC0174:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AC0188;
      }
      goto L_08AC0180;
    }
L_08AC0180:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    goto L_08AC0188;
L_08AC0188:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AC01E0;
      }
      goto L_08AC01C8;
    }
L_08AC01C8:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08AC01E0;
L_08AC01E0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC01E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC0208u);
    ctx.gpr[7] = (8u << 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 531u, 0x08ABE778u>(ctx, &aot_mem) && ctx.pc == 0x08AC0208u) goto L_08AC0208;
    return;
L_08AC0208:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC0214:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC0228u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 530u, 0x08ABE750u>(ctx, &aot_mem) && ctx.pc == 0x08AC0228u) goto L_08AC0228;
    return;
L_08AC0228:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-1836)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC0240;
      }
      goto L_08AC0234;
    }
L_08AC0234:
    ctx.gpr[4] = (193u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30720));
      if (branch_taken) {
          goto L_08AC0250;
      }
      goto L_08AC0240;
    }
L_08AC0240:
    ctx.gpr[31] = (0x08AC0248u);
    // nop
    ctx.pc = 0x08B73944u;
    return;
L_08AC0248:
    ctx.gpr[4] = (83u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] - ctx.gpr[4]);
    goto L_08AC0250;
L_08AC0250:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08AC0274u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13464));
    ctx.pc = 0x08B73914u;
    return;
L_08AC0274:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AC0284u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = 0x08B7380Cu;
    return;
L_08AC0284:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AC0290u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08AC01E8;
L_08AC0290:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC02A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-4128));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4096), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4100), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4104), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4108), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4112), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4116), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4120), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC02D8;
      }
      goto L_08AC02D0;
    }
L_08AC02D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC0588;
      }
      goto L_08AC02D8;
    }
L_08AC02D8:
    ctx.gpr[31] = (0x08AC02E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AC02E0u) goto L_08AC02E0;
    return;
L_08AC02E0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AC0478;
      }
      goto L_08AC02FC;
    }
L_08AC02FC:
    ctx.gpr[13] = (ctx.gpr[29] + static_cast<std::uint32_t>(4095));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (32768u << 16u);
    ctx.gpr[12] = (4096u << 16u);
    goto L_08AC030C;
L_08AC030C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[8] & ctx.gpr[9]);
    ctx.gpr[10] = (0u < ctx.gpr[10] ? 1u : 0u);
    ctx.gpr[10] = (ctx.gpr[10] & 255u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[3] = (ctx.gpr[11] - ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AC0330;
      }
      goto L_08AC0328;
    }
L_08AC0328:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[3]);
      if (branch_taken) {
          goto L_08AC0334;
      }
      goto L_08AC0330;
    }
L_08AC0330:
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[3]);
    goto L_08AC0334;
L_08AC0334:
    ctx.gpr[14] = (ctx.gpr[10] | 0u);
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[10] = (0u | 46u);
      if (branch_taken) {
          goto L_08AC0408;
      }
      goto L_08AC0340;
    }
L_08AC0340:
    ctx.gpr[10] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[10] + static_cast<std::uint32_t>(2)));
    ctx.gpr[14] = (ctx.gpr[8] & ctx.gpr[12]);
    ctx.gpr[8] = (ctx.gpr[10] << 24u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 24u));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-109));
    ctx.gpr[10] = (0u < ctx.gpr[14] ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[8] < static_cast<std::uint32_t>(12) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[15] == 0u;
    ctx.gpr[10] = (ctx.gpr[10] & 255u);
      if (branch_taken) {
          goto L_08AC03F8;
      }
      goto L_08AC0368;
    }
L_08AC0368:
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[8]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(13728)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC0380:
    ctx.gpr[8] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (0u | 65u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[10] = (0u | 97u);
        goto L_08AC0390;
    }
    goto L_08AC0390;
L_08AC0390:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC0408;
      }
      goto L_08AC0398;
    }
L_08AC0398:
    ctx.gpr[8] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (0u | 67u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[10] = (0u | 99u);
        goto L_08AC03A8;
    }
    goto L_08AC03A8;
L_08AC03A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC0408;
      }
      goto L_08AC03B0;
    }
L_08AC03B0:
    ctx.gpr[8] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (0u | 84u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[10] = (0u | 116u);
        goto L_08AC03C0;
    }
    goto L_08AC03C0;
L_08AC03C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC0408;
      }
      goto L_08AC03C8;
    }
L_08AC03C8:
    ctx.gpr[8] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (0u | 77u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[10] = (0u | 109u);
        goto L_08AC03D8;
    }
    goto L_08AC03D8;
L_08AC03D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC0408;
      }
      goto L_08AC03E0;
    }
L_08AC03E0:
    ctx.gpr[8] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (0u | 88u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[10] = (0u | 120u);
        goto L_08AC03F0;
    }
    goto L_08AC03F0;
L_08AC03F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC0408;
      }
      goto L_08AC03F8;
    }
L_08AC03F8:
    ctx.gpr[8] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (0u | 35u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[10] = (0u | 42u);
        goto L_08AC0408;
    }
    goto L_08AC0408;
L_08AC0408:
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1023));
    ctx.gpr[3] = (ctx.gpr[3] >> 10u);
    ctx.gpr[3] = (ctx.gpr[3] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[8] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC046C;
      }
      goto L_08AC041C;
    }
L_08AC041C:
    ctx.gpr[7] = (ctx.gpr[10] | 0u);
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[7] = (0u | 124u);
        goto L_08AC0428;
    }
    goto L_08AC0428;
L_08AC0428:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (ctx.gpr[4] < ctx.gpr[13] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AC0448;
      }
      goto L_08AC043C;
    }
L_08AC043C:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08AC0448;
L_08AC0448:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[11] - ctx.gpr[2]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1023));
    ctx.gpr[7] = (ctx.gpr[7] >> 10u);
    ctx.gpr[7] = (ctx.gpr[7] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC041C;
      }
      goto L_08AC0468;
    }
L_08AC0468:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    goto L_08AC046C;
L_08AC046C:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[11]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AC030C;
      }
      goto L_08AC0478;
    }
L_08AC0478:
    ctx.gpr[6] = (0u | 10u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[20] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[5] + static_cast<std::uint32_t>(13484));
    ctx.gpr[31] = (0x08AC04A4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 249u, 0x08AB5124u>(ctx, &aot_mem) && ctx.pc == 0x08AC04A4u) goto L_08AC04A4;
    return;
L_08AC04A4:
    ctx.gpr[31] = (0x08AC04ACu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1832));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 249u, 0x08AB5124u>(ctx, &aot_mem) && ctx.pc == 0x08AC04ACu) goto L_08AC04AC;
    return;
L_08AC04AC:
    ctx.gpr[31] = (0x08AC04B4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 249u, 0x08AB5124u>(ctx, &aot_mem) && ctx.pc == 0x08AC04B4u) goto L_08AC04B4;
    return;
L_08AC04B4:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AC04C4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13560));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 249u, 0x08AB5124u>(ctx, &aot_mem) && ctx.pc == 0x08AC04C4u) goto L_08AC04C4;
    return;
L_08AC04C4:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AC04D4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13580));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 249u, 0x08AB5124u>(ctx, &aot_mem) && ctx.pc == 0x08AC04D4u) goto L_08AC04D4;
    return;
L_08AC04D4:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC04E4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13600));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 249u, 0x08AB5124u>(ctx, &aot_mem) && ctx.pc == 0x08AC04E4u) goto L_08AC04E4;
    return;
L_08AC04E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(13620));
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[18]);
    ctx.gpr[31] = (0x08AC0500u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 249u, 0x08AB5124u>(ctx, &aot_mem) && ctx.pc == 0x08AC0500u) goto L_08AC0500;
    return;
L_08AC0500:
    ctx.gpr[21] = (2232u << 16u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(13640));
    goto L_08AC0514;
L_08AC0514:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AC0560;
      }
      goto L_08AC0524;
    }
L_08AC0524:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AC0548;
      }
      goto L_08AC053C;
    }
L_08AC053C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC053C;
      }
      goto L_08AC0548;
    }
L_08AC0548:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC0560;
      }
      goto L_08AC0550;
    }
L_08AC0550:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC0560u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 249u, 0x08AB5124u>(ctx, &aot_mem) && ctx.pc == 0x08AC0560u) goto L_08AC0560;
    return;
L_08AC0560:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(64) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AC0514;
      }
      goto L_08AC0570;
    }
L_08AC0570:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1820));
    ctx.gpr[31] = (0x08AC057Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 249u, 0x08AB5124u>(ctx, &aot_mem) && ctx.pc == 0x08AC057Cu) goto L_08AC057C;
    return;
L_08AC057C:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1804));
    ctx.gpr[31] = (0x08AC0588u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 249u, 0x08AB5124u>(ctx, &aot_mem) && ctx.pc == 0x08AC0588u) goto L_08AC0588;
    return;
L_08AC0588:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4096)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4100)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4104)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4108)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4112)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4116)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4120)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(4128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC05AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC05C0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    goto L_08AC0214;
L_08AC05C0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC05CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC05E8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 471u, 0x08ADDC14u>(ctx, &aot_mem) && ctx.pc == 0x08AC05E8u) goto L_08AC05E8;
    return;
L_08AC05E8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC05F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[20] = (2237u << 16u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(136)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(5000) ? 1u : 0u);
    ctx.gpr[19] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC0648;
      }
      goto L_08AC0634;
    }
L_08AC0634:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC065C;
      }
      goto L_08AC0640;
    }
L_08AC0640:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC0664;
      }
      goto L_08AC0648;
    }
L_08AC0648:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC0654u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC0654u) goto L_08AC0654;
    return;
L_08AC0654:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AC071C;
      }
      goto L_08AC065C;
    }
L_08AC065C:
    ctx.gpr[31] = (0x08AC0664u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0664u) goto L_08AC0664;
    return;
L_08AC0664:
    ctx.gpr[31] = (0x08AC066Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 315u, 0x08A55380u>(ctx, &aot_mem) && ctx.pc == 0x08AC066Cu) goto L_08AC066C;
    return;
L_08AC066C:
    ctx.gpr[18] = (ctx.gpr[2] & 255u);
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(277)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[19] << (ctx.gpr[4] & 31u));
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC06C0;
      }
      goto L_08AC068C;
    }
L_08AC068C:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10324)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AC06ACu);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08AC06ACu) goto L_08AC06AC;
    return;
L_08AC06AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[31] = (0x08AC06C0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 471u, 0x08ADDC14u>(ctx, &aot_mem) && ctx.pc == 0x08AC06C0u) goto L_08AC06C0;
    return;
L_08AC06C0:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC070C;
      }
      goto L_08AC06D0;
    }
L_08AC06D0:
    ctx.gpr[5] = (ctx.gpr[19] << (ctx.gpr[4] & 31u));
    ctx.gpr[5] = (ctx.gpr[17] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC06F8;
      }
      goto L_08AC06E0;
    }
L_08AC06E0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC06D0;
      }
      goto L_08AC06F0;
    }
L_08AC06F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC070C;
      }
      goto L_08AC06F8;
    }
L_08AC06F8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC0704u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC0704u) goto L_08AC0704;
    return;
L_08AC0704:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AC071C;
      }
      goto L_08AC070C;
    }
L_08AC070C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC0718u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC0718u) goto L_08AC0718;
    return;
L_08AC0718:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    goto L_08AC071C;
L_08AC071C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC073C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC0758u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08AC0758u) goto L_08AC0758;
    return;
L_08AC0758:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5892)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC078C;
      }
      goto L_08AC0764;
    }
L_08AC0764:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AC0778;
      }
      goto L_08AC076C;
    }
L_08AC076C:
    ctx.gpr[31] = (0x08AC0774u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 450u, 0x08B65E90u>(ctx, &aot_mem) && ctx.pc == 0x08AC0774u) goto L_08AC0774;
    return;
L_08AC0774:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC0778;
L_08AC0778:
    ctx.gpr[31] = (0x08AC0780u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08AC0780u) goto L_08AC0780;
    return;
L_08AC0780:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5892)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5892)));
    goto L_08AC078C;
L_08AC078C:
    if (ctx.gpr[4] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
        goto L_08AC07A4;
    }
    goto L_08AC0794;
L_08AC0794:
    ctx.gpr[31] = (0x08AC079Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 450u, 0x08B65E90u>(ctx, &aot_mem) && ctx.pc == 0x08AC079Cu) goto L_08AC079C;
    return;
L_08AC079C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5892)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    goto L_08AC07A4;
L_08AC07A4:
    ctx.gpr[31] = (0x08AC07ACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC07ACu) goto L_08AC07AC;
    return;
L_08AC07AC:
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
L_08AC07C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC07E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08AC07E0u) goto L_08AC07E0;
    return;
L_08AC07E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5892)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC0814;
      }
      goto L_08AC07EC;
    }
L_08AC07EC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AC0800;
      }
      goto L_08AC07F4;
    }
L_08AC07F4:
    ctx.gpr[31] = (0x08AC07FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 450u, 0x08B65E90u>(ctx, &aot_mem) && ctx.pc == 0x08AC07FCu) goto L_08AC07FC;
    return;
L_08AC07FC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC0800;
L_08AC0800:
    ctx.gpr[31] = (0x08AC0808u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08AC0808u) goto L_08AC0808;
    return;
L_08AC0808:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5892)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5892)));
    goto L_08AC0814;
L_08AC0814:
    if (ctx.gpr[4] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
        goto L_08AC082C;
    }
    goto L_08AC081C;
L_08AC081C:
    ctx.gpr[31] = (0x08AC0824u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 450u, 0x08B65E90u>(ctx, &aot_mem) && ctx.pc == 0x08AC0824u) goto L_08AC0824;
    return;
L_08AC0824:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5892)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_08AC082C;
L_08AC082C:
    ctx.gpr[31] = (0x08AC0834u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC0834u) goto L_08AC0834;
    return;
L_08AC0834:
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
L_08AC084C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC0868u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08AC0868u) goto L_08AC0868;
    return;
L_08AC0868:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5892)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC089C;
      }
      goto L_08AC0874;
    }
L_08AC0874:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AC0888;
      }
      goto L_08AC087C;
    }
L_08AC087C:
    ctx.gpr[31] = (0x08AC0884u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 450u, 0x08B65E90u>(ctx, &aot_mem) && ctx.pc == 0x08AC0884u) goto L_08AC0884;
    return;
L_08AC0884:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC0888;
L_08AC0888:
    ctx.gpr[31] = (0x08AC0890u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08AC0890u) goto L_08AC0890;
    return;
L_08AC0890:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5892)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5892)));
    goto L_08AC089C;
L_08AC089C:
    if (ctx.gpr[4] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08AC08B4;
    }
    goto L_08AC08A4;
L_08AC08A4:
    ctx.gpr[31] = (0x08AC08ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 450u, 0x08B65E90u>(ctx, &aot_mem) && ctx.pc == 0x08AC08ACu) goto L_08AC08AC;
    return;
L_08AC08AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5892)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08AC08B4;
L_08AC08B4:
    ctx.gpr[31] = (0x08AC08BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC08BCu) goto L_08AC08BC;
    return;
L_08AC08BC:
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
L_08AC08D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC08F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08AC08F4u) goto L_08AC08F4;
    return;
L_08AC08F4:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08AC091C;
      }
      goto L_08AC0904;
    }
L_08AC0904:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC0910u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08AC0910u) goto L_08AC0910;
    return;
L_08AC0910:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(84), ctx.gpr[4]);
    goto L_08AC091C;
L_08AC091C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(84)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC0930u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC0930u) goto L_08AC0930;
    return;
L_08AC0930:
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
L_08AC094C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC0970;
      }
      goto L_08AC0968;
    }
L_08AC0968:
    ctx.gpr[31] = (0x08AC0970u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0970u) goto L_08AC0970;
    return;
L_08AC0970:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC0984;
      }
      goto L_08AC097C;
    }
L_08AC097C:
    ctx.gpr[31] = (0x08AC0984u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0984u) goto L_08AC0984;
    return;
L_08AC0984:
    ctx.gpr[31] = (0x08AC098Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 306u, 0x08A552F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC098Cu) goto L_08AC098C;
    return;
L_08AC098C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AC099Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 239u, 0x08A54EA8u>(ctx, &aot_mem) && ctx.pc == 0x08AC099Cu) goto L_08AC099C;
    return;
L_08AC099C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AC09A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08AC09A8u) goto L_08AC09A8;
    return;
L_08AC09A8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08AC09C4;
      }
      goto L_08AC09B8;
    }
L_08AC09B8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    ctx.gpr[31] = (0x08AC09C4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08AC09C4u) goto L_08AC09C4;
    return;
L_08AC09C4:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC09DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC09F8u);
    // nop
    ctx.pc = 0x08B73604u;
    return;
L_08AC09F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC0A10;
    }
    goto L_08AC0A04;
L_08AC0A04:
    ctx.gpr[31] = (0x08AC0A0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0A0Cu) goto L_08AC0A0C;
    return;
L_08AC0A0C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC0A10;
L_08AC0A10:
    if (ctx.gpr[17] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC0A24;
    }
    goto L_08AC0A18;
L_08AC0A18:
    ctx.gpr[31] = (0x08AC0A20u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0A20u) goto L_08AC0A20;
    return;
L_08AC0A20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC0A24;
L_08AC0A24:
    ctx.gpr[31] = (0x08AC0A2Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 139u, 0x08A54940u>(ctx, &aot_mem) && ctx.pc == 0x08AC0A2Cu) goto L_08AC0A2C;
    return;
L_08AC0A2C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AC0A3Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 239u, 0x08A54EA8u>(ctx, &aot_mem) && ctx.pc == 0x08AC0A3Cu) goto L_08AC0A3C;
    return;
L_08AC0A3C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AC0A48u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08AC0A48u) goto L_08AC0A48;
    return;
L_08AC0A48:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08AC0A64;
      }
      goto L_08AC0A58;
    }
L_08AC0A58:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    ctx.gpr[31] = (0x08AC0A64u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08AC0A64u) goto L_08AC0A64;
    return;
L_08AC0A64:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC0A7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC0A94u);
    // nop
    ctx.pc = 0x08B73604u;
    return;
L_08AC0A94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC0AAC;
    }
    goto L_08AC0AA0;
L_08AC0AA0:
    ctx.gpr[31] = (0x08AC0AA8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0AA8u) goto L_08AC0AA8;
    return;
L_08AC0AA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC0AAC;
L_08AC0AAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    ctx.gpr[5] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[31] = (0x08AC0AC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC0AC4u) goto L_08AC0AC4;
    return;
L_08AC0AC4:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC0AD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC0AF8;
      }
      goto L_08AC0AF0;
    }
L_08AC0AF0:
    ctx.gpr[31] = (0x08AC0AF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0AF8u) goto L_08AC0AF8;
    return;
L_08AC0AF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08AC0B08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC0B08u) goto L_08AC0B08;
    return;
L_08AC0B08:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC0B1C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC0B24:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08AC0B48u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0B48u) goto L_08AC0B48;
    return;
L_08AC0B48:
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08AC0B80;
      }
      goto L_08AC0B54;
    }
L_08AC0B54:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC0B60u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC0B60u) goto L_08AC0B60;
    return;
L_08AC0B60:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC0B78u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 451u, 0x08ADDB00u>(ctx, &aot_mem) && ctx.pc == 0x08AC0B78u) goto L_08AC0B78;
    return;
L_08AC0B78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC0B9C;
      }
      goto L_08AC0B80;
    }
L_08AC0B80:
    ctx.gpr[31] = (0x08AC0B88u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 454u, 0x08ADDB48u>(ctx, &aot_mem) && ctx.pc == 0x08AC0B88u) goto L_08AC0B88;
    return;
L_08AC0B88:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC0B98u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC0B98u) goto L_08AC0B98;
    return;
L_08AC0B98:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08AC0B9C;
L_08AC0B9C:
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
L_08AC0BB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AC0BD0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 441u, 0x08ADDA94u>(ctx, &aot_mem) && ctx.pc == 0x08AC0BD0u) goto L_08AC0BD0;
    return;
L_08AC0BD0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC0BDCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC0BDCu) goto L_08AC0BDC;
    return;
L_08AC0BDC:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC0BF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[31] = (0x08AC0C08u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08AC0C08u) goto L_08AC0C08;
    return;
L_08AC0C08:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC0C2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AC0C48u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 435u, 0x08ADDA64u>(ctx, &aot_mem) && ctx.pc == 0x08AC0C48u) goto L_08AC0C48;
    return;
L_08AC0C48:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08AC0C60;
      }
      goto L_08AC0C54;
    }
L_08AC0C54:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08AC0C60;
L_08AC0C60:
    ctx.gpr[31] = (0x08AC0C68u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC0C68u) goto L_08AC0C68;
    return;
L_08AC0C68:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC0C7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AC0C98u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 436u, 0x08ADDA6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0C98u) goto L_08AC0C98;
    return;
L_08AC0C98:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08AC0CB0;
      }
      goto L_08AC0CA4;
    }
L_08AC0CA4:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08AC0CB0;
L_08AC0CB0:
    ctx.gpr[31] = (0x08AC0CB8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC0CB8u) goto L_08AC0CB8;
    return;
L_08AC0CB8:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC0CCC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08AC0CF4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC0CF4u) goto L_08AC0CF4;
    return;
L_08AC0CF4:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (20224u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[17] = (2237u << 16u);
      if (branch_taken) {
          goto L_08AC0D1C;
      }
      goto L_08AC0D10;
    }
L_08AC0D10:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AC0D30;
      }
      goto L_08AC0D1C;
    }
L_08AC0D1C:
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_08AC0D30;
L_08AC0D30:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AC0D48u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC0D48u) goto L_08AC0D48;
    return;
L_08AC0D48:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
        goto L_08AC0D68;
    }
    goto L_08AC0D5C;
L_08AC0D5C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AC0D78;
      }
      goto L_08AC0D68;
    }
L_08AC0D68:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_08AC0D78;
L_08AC0D78:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC0D84u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 437u, 0x08ADDA74u>(ctx, &aot_mem) && ctx.pc == 0x08AC0D84u) goto L_08AC0D84;
    return;
L_08AC0D84:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08AC0D90u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 438u, 0x08ADDA7Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0D90u) goto L_08AC0D90;
    return;
L_08AC0D90:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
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
L_08AC0DB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AC0DCCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 436u, 0x08ADDA6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0DCCu) goto L_08AC0DCC;
    return;
L_08AC0DCC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08AC0DE4;
      }
      goto L_08AC0DD8;
    }
L_08AC0DD8:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08AC0DE4;
L_08AC0DE4:
    ctx.gpr[31] = (0x08AC0DECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC0DECu) goto L_08AC0DEC;
    return;
L_08AC0DEC:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC0E00:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08AC0E24u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0E24u) goto L_08AC0E24;
    return;
L_08AC0E24:
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08AC0E88;
      }
      goto L_08AC0E30;
    }
L_08AC0E30:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC0E3Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC0E3Cu) goto L_08AC0E3C;
    return;
L_08AC0E3C:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (20224u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
        goto L_08AC0E64;
    }
    goto L_08AC0E58;
L_08AC0E58:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AC0E74;
      }
      goto L_08AC0E64;
    }
L_08AC0E64:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_08AC0E74;
L_08AC0E74:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC0E80u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 195u, 0x08ADCB0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0E80u) goto L_08AC0E80;
    return;
L_08AC0E80:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC0EB4;
      }
      goto L_08AC0E88;
    }
L_08AC0E88:
    ctx.gpr[31] = (0x08AC0E90u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08AC0E90u) goto L_08AC0E90;
    return;
L_08AC0E90:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08AC0EA8;
      }
      goto L_08AC0E9C;
    }
L_08AC0E9C:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08AC0EA8;
L_08AC0EA8:
    ctx.gpr[31] = (0x08AC0EB0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC0EB0u) goto L_08AC0EB0;
    return;
L_08AC0EB0:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08AC0EB4;
L_08AC0EB4:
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
L_08AC0ECC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08AC0EF0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0EF0u) goto L_08AC0EF0;
    return;
L_08AC0EF0:
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08AC0F54;
      }
      goto L_08AC0EFC;
    }
L_08AC0EFC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC0F08u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC0F08u) goto L_08AC0F08;
    return;
L_08AC0F08:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (20224u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
        goto L_08AC0F30;
    }
    goto L_08AC0F24;
L_08AC0F24:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AC0F40;
      }
      goto L_08AC0F30;
    }
L_08AC0F30:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_08AC0F40;
L_08AC0F40:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC0F4Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 197u, 0x08ADCB1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0F4Cu) goto L_08AC0F4C;
    return;
L_08AC0F4C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC0F80;
      }
      goto L_08AC0F54;
    }
L_08AC0F54:
    ctx.gpr[31] = (0x08AC0F5Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 200u, 0x08ADCB34u>(ctx, &aot_mem) && ctx.pc == 0x08AC0F5Cu) goto L_08AC0F5C;
    return;
L_08AC0F5C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08AC0F74;
      }
      goto L_08AC0F68;
    }
L_08AC0F68:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08AC0F74;
L_08AC0F74:
    ctx.gpr[31] = (0x08AC0F7Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC0F7Cu) goto L_08AC0F7C;
    return;
L_08AC0F7C:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08AC0F80;
L_08AC0F80:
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
L_08AC0F98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[31] = (0x08AC0FC0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0FC0u) goto L_08AC0FC0;
    return;
L_08AC0FC0:
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27776));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (0u | 3u);
      if (branch_taken) {
          goto L_08AC1060;
      }
      goto L_08AC0FD0;
    }
L_08AC0FD0:
    ctx.gpr[31] = (0x08AC0FD8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08AC0FD8u) goto L_08AC0FD8;
    return;
L_08AC0FD8:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AC1004;
      }
      goto L_08AC0FE0;
    }
L_08AC0FE0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC0FECu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC0FECu) goto L_08AC0FEC;
    return;
L_08AC0FEC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AC0FFCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 205u, 0x08ADCB5Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC0FFCu) goto L_08AC0FFC;
    return;
L_08AC0FFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC1058;
      }
      goto L_08AC1004;
    }
L_08AC1004:
    ctx.gpr[31] = (0x08AC100Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08AC100Cu) goto L_08AC100C;
    return;
L_08AC100C:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC103C;
      }
      goto L_08AC1018;
    }
L_08AC1018:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1024u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC1024u) goto L_08AC1024;
    return;
L_08AC1024:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AC1034u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 207u, 0x08ADCB6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC1034u) goto L_08AC1034;
    return;
L_08AC1034:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC1058;
      }
      goto L_08AC103C;
    }
L_08AC103C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1048u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC1048u) goto L_08AC1048;
    return;
L_08AC1048:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AC1058u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 201u, 0x08ADCB3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC1058u) goto L_08AC1058;
    return;
L_08AC1058:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC10E0;
      }
      goto L_08AC1060;
    }
L_08AC1060:
    ctx.gpr[31] = (0x08AC1068u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08AC1068u) goto L_08AC1068;
    return;
L_08AC1068:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AC1090;
      }
      goto L_08AC1070;
    }
L_08AC1070:
    ctx.gpr[31] = (0x08AC1078u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 206u, 0x08ADCB64u>(ctx, &aot_mem) && ctx.pc == 0x08AC1078u) goto L_08AC1078;
    return;
L_08AC1078:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC1088u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1088u) goto L_08AC1088;
    return;
L_08AC1088:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC10DC;
      }
      goto L_08AC1090;
    }
L_08AC1090:
    ctx.gpr[31] = (0x08AC1098u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08AC1098u) goto L_08AC1098;
    return;
L_08AC1098:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC10C4;
      }
      goto L_08AC10A4;
    }
L_08AC10A4:
    ctx.gpr[31] = (0x08AC10ACu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 208u, 0x08ADCB74u>(ctx, &aot_mem) && ctx.pc == 0x08AC10ACu) goto L_08AC10AC;
    return;
L_08AC10AC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC10BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC10BCu) goto L_08AC10BC;
    return;
L_08AC10BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC10DC;
      }
      goto L_08AC10C4;
    }
L_08AC10C4:
    ctx.gpr[31] = (0x08AC10CCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 202u, 0x08ADCB44u>(ctx, &aot_mem) && ctx.pc == 0x08AC10CCu) goto L_08AC10CC;
    return;
L_08AC10CC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC10DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC10DCu) goto L_08AC10DC;
    return;
L_08AC10DC:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    goto L_08AC10E0;
L_08AC10E0:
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
L_08AC10FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08AC1120u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC1120u) goto L_08AC1120;
    return;
L_08AC1120:
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08AC1150;
      }
      goto L_08AC112C;
    }
L_08AC112C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1138u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC1138u) goto L_08AC1138;
    return;
L_08AC1138:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AC1148u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 203u, 0x08ADCB4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC1148u) goto L_08AC1148;
    return;
L_08AC1148:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC116C;
      }
      goto L_08AC1150;
    }
L_08AC1150:
    ctx.gpr[31] = (0x08AC1158u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 204u, 0x08ADCB54u>(ctx, &aot_mem) && ctx.pc == 0x08AC1158u) goto L_08AC1158;
    return;
L_08AC1158:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC1168u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1168u) goto L_08AC1168;
    return;
L_08AC1168:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08AC116C;
L_08AC116C:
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
L_08AC1184:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08AC11A8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC11A8u) goto L_08AC11A8;
    return;
L_08AC11A8:
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08AC120C;
      }
      goto L_08AC11B4;
    }
L_08AC11B4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC11C0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC11C0u) goto L_08AC11C0;
    return;
L_08AC11C0:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (20224u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
        goto L_08AC11E8;
    }
    goto L_08AC11DC;
L_08AC11DC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AC11F8;
      }
      goto L_08AC11E8;
    }
L_08AC11E8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_08AC11F8;
L_08AC11F8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC1204u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 439u, 0x08ADDA84u>(ctx, &aot_mem) && ctx.pc == 0x08AC1204u) goto L_08AC1204;
    return;
L_08AC1204:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC1238;
      }
      goto L_08AC120C;
    }
L_08AC120C:
    ctx.gpr[31] = (0x08AC1214u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 440u, 0x08ADDA8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC1214u) goto L_08AC1214;
    return;
L_08AC1214:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08AC122C;
      }
      goto L_08AC1220;
    }
L_08AC1220:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08AC122C;
L_08AC122C:
    ctx.gpr[31] = (0x08AC1234u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1234u) goto L_08AC1234;
    return;
L_08AC1234:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08AC1238;
L_08AC1238:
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
L_08AC1250:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08AC1274u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08AC1274u) goto L_08AC1274;
    return;
L_08AC1274:
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08AC12B4;
      }
      goto L_08AC1280;
    }
L_08AC1280:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC128Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08AC128Cu) goto L_08AC128C;
    return;
L_08AC128C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
      if (branch_taken) {
          goto L_08AC12A0;
      }
      goto L_08AC1294;
    }
L_08AC1294:
    ctx.gpr[4] = (ctx.gpr[16] | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC12AC;
      }
      goto L_08AC12A0;
    }
L_08AC12A0:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[4] = (ctx.gpr[16] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    goto L_08AC12AC;
L_08AC12AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC12D0;
      }
      goto L_08AC12B4;
    }
L_08AC12B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    ctx.gpr[5] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[31] = (0x08AC12CCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC12CCu) goto L_08AC12CC;
    return;
L_08AC12CC:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08AC12D0;
L_08AC12D0:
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
L_08AC12E8:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(128), static_cast<std::uint8_t>(ctx.gpr[4]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1300:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (0x08AC131Cu);
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC131Cu) goto L_08AC131C;
    return;
L_08AC131C:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC132C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[5] & 4u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[31] = (0x08AC1350u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC1350u) goto L_08AC1350;
    return;
L_08AC1350:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1360:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[5] & 16u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[31] = (0x08AC1384u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC1384u) goto L_08AC1384;
    return;
L_08AC1384:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1394:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08AC13B8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC13B8u) goto L_08AC13B8;
    return;
L_08AC13B8:
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08AC13E4;
      }
      goto L_08AC13C4;
    }
L_08AC13C4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC13D0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC13D0u) goto L_08AC13D0;
    return;
L_08AC13D0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC13FC;
      }
      goto L_08AC13E4;
    }
L_08AC13E4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC13F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC13F8u) goto L_08AC13F8;
    return;
L_08AC13F8:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08AC13FC;
L_08AC13FC:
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
L_08AC1414:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08AC1444u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08AC1444u) goto L_08AC1444;
    return;
L_08AC1444:
    ctx.gpr[17] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    ctx.gpr[4] = (ctx.gpr[19] & 255u);
      if (branch_taken) {
          goto L_08AC146C;
      }
      goto L_08AC1450;
    }
L_08AC1450:
    ctx.gpr[31] = (0x08AC1458u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 206u, 0x08ADCB64u>(ctx, &aot_mem) && ctx.pc == 0x08AC1458u) goto L_08AC1458;
    return;
L_08AC1458:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[19] & 255u);
      if (branch_taken) {
          goto L_08AC146C;
      }
      goto L_08AC1464;
    }
L_08AC1464:
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] & 255u);
    goto L_08AC146C;
L_08AC146C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC148C;
      }
      goto L_08AC1474;
    }
L_08AC1474:
    ctx.gpr[4] = (17257u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC1484u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1484u) goto L_08AC1484;
    return;
L_08AC1484:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC14A0;
      }
      goto L_08AC148C;
    }
L_08AC148C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(54)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC14A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC14A0u) goto L_08AC14A0;
    return;
L_08AC14A0:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08AC14C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08AC14F0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08AC14F0u) goto L_08AC14F0;
    return;
L_08AC14F0:
    ctx.gpr[17] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[19] & 255u);
      if (branch_taken) {
          goto L_08AC1514;
      }
      goto L_08AC14FC;
    }
L_08AC14FC:
    ctx.gpr[31] = (0x08AC1504u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 206u, 0x08ADCB64u>(ctx, &aot_mem) && ctx.pc == 0x08AC1504u) goto L_08AC1504;
    return;
L_08AC1504:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[19] & 255u);
      if (branch_taken) {
          goto L_08AC1514;
      }
      goto L_08AC150C;
    }
L_08AC150C:
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] & 255u);
    goto L_08AC1514;
L_08AC1514:
    ctx.gpr[31] = (0x08AC151Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC151Cu) goto L_08AC151C;
    return;
L_08AC151C:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08AC153C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08AC156Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08AC156Cu) goto L_08AC156C;
    return;
L_08AC156C:
    ctx.gpr[17] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[19] & 255u);
      if (branch_taken) {
          goto L_08AC1594;
      }
      goto L_08AC1578;
    }
L_08AC1578:
    ctx.gpr[31] = (0x08AC1580u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 206u, 0x08ADCB64u>(ctx, &aot_mem) && ctx.pc == 0x08AC1580u) goto L_08AC1580;
    return;
L_08AC1580:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[19] & 255u);
      if (branch_taken) {
          goto L_08AC1594;
      }
      goto L_08AC158C;
    }
L_08AC158C:
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] & 255u);
    goto L_08AC1594;
L_08AC1594:
    ctx.gpr[31] = (0x08AC159Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC159Cu) goto L_08AC159C;
    return;
L_08AC159C:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08AC15BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[31] = (0x08AC15D0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC15D0u) goto L_08AC15D0;
    return;
L_08AC15D0:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC15E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x08AC1600u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1600u) goto L_08AC1600;
    return;
L_08AC1600:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1610:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (17289u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.gpr[31] = (0x08AC1628u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1628u) goto L_08AC1628;
    return;
L_08AC1628:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1638:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AC1654u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 194u, 0x08ADCB04u>(ctx, &aot_mem) && ctx.pc == 0x08AC1654u) goto L_08AC1654;
    return;
L_08AC1654:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1660u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC1660u) goto L_08AC1660;
    return;
L_08AC1660:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1674:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC16A4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC16A4u) goto L_08AC16A4;
    return;
L_08AC16A4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[31] = (0x08AC16B8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC16B8u) goto L_08AC16B8;
    return;
L_08AC16B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[5] = (ctx.gpr[5] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08AC16EC;
      }
      goto L_08AC16E0;
    }
L_08AC16E0:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08AC16EC;
L_08AC16EC:
    ctx.gpr[31] = (0x08AC16F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC16F4u) goto L_08AC16F4;
    return;
L_08AC16F4:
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
L_08AC1710:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1740u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC1740u) goto L_08AC1740;
    return;
L_08AC1740:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[31] = (0x08AC1754u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 131u, 0x08ADC7A4u>(ctx, &aot_mem) && ctx.pc == 0x08AC1754u) goto L_08AC1754;
    return;
L_08AC1754:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1760u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08AC1760u) goto L_08AC1760;
    return;
L_08AC1760:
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
L_08AC177C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[5] & 64u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x08AC17A8u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC17A8u) goto L_08AC17A8;
    return;
L_08AC17A8:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC17B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC17D8;
      }
      goto L_08AC17D0;
    }
L_08AC17D0:
    ctx.gpr[31] = (0x08AC17D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC17D8u) goto L_08AC17D8;
    return;
L_08AC17D8:
    ctx.gpr[31] = (0x08AC17E0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 123u, 0x08A54848u>(ctx, &aot_mem) && ctx.pc == 0x08AC17E0u) goto L_08AC17E0;
    return;
L_08AC17E0:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC17F0:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[4]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1808:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08AC182Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC182Cu) goto L_08AC182C;
    return;
L_08AC182C:
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08AC1860;
      }
      goto L_08AC1838;
    }
L_08AC1838:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1844u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC1844u) goto L_08AC1844;
    return;
L_08AC1844:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[31] = (0x08AC1858u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 459u, 0x08ADDB78u>(ctx, &aot_mem) && ctx.pc == 0x08AC1858u) goto L_08AC1858;
    return;
L_08AC1858:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC187C;
      }
      goto L_08AC1860;
    }
L_08AC1860:
    ctx.gpr[31] = (0x08AC1868u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 460u, 0x08ADDB80u>(ctx, &aot_mem) && ctx.pc == 0x08AC1868u) goto L_08AC1868;
    return;
L_08AC1868:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC1878u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1878u) goto L_08AC1878;
    return;
L_08AC1878:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08AC187C;
L_08AC187C:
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
L_08AC1894:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08AC18B8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08AC18B8u) goto L_08AC18B8;
    return;
L_08AC18B8:
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08AC18E4;
      }
      goto L_08AC18C4;
    }
L_08AC18C4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC18D0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08AC18D0u) goto L_08AC18D0;
    return;
L_08AC18D0:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC18F4;
      }
      goto L_08AC18E4;
    }
L_08AC18E4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08AC18F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC18F0u) goto L_08AC18F0;
    return;
L_08AC18F0:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08AC18F4;
L_08AC18F4:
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
L_08AC190C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC1950;
      }
      goto L_08AC1934;
    }
L_08AC1934:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08AC1954;
      }
      goto L_08AC194C;
    }
L_08AC194C:
    ctx.gpr[5] = (0u | 1u);
    goto L_08AC1950;
L_08AC1950:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08AC1954;
L_08AC1954:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC19CC;
      }
      goto L_08AC195C;
    }
L_08AC195C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1968u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10002));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC1968u) goto L_08AC1968;
    return;
L_08AC1968:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(96));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[4] << 16u);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 16u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AC19D4;
      }
      goto L_08AC19A8;
    }
L_08AC19A8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC19B4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC19B4u) goto L_08AC19B4;
    return;
L_08AC19B4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC19C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC19C4u) goto L_08AC19C4;
    return;
L_08AC19C4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08AC19D8;
      }
      goto L_08AC19CC;
    }
L_08AC19CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC19D8;
      }
      goto L_08AC19D4;
    }
L_08AC19D4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AC19D8;
L_08AC19D8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC19EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC1A2C;
      }
      goto L_08AC1A10;
    }
L_08AC1A10:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 0 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] ^ 1u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08AC1A30;
      }
      goto L_08AC1A28;
    }
L_08AC1A28:
    ctx.gpr[5] = (0u | 1u);
    goto L_08AC1A2C;
L_08AC1A2C:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08AC1A30;
L_08AC1A30:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC1A40;
      }
      goto L_08AC1A38;
    }
L_08AC1A38:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC1AC0;
      }
      goto L_08AC1A40;
    }
L_08AC1A40:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(96));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1A58u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC1A58u) goto L_08AC1A58;
    return;
L_08AC1A58:
    ctx.gpr[4] = (15733u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(6))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(10))))));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC1AA8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1AA8u) goto L_08AC1AA8;
    return;
L_08AC1AA8:
    ctx.gpr[5] = (2220u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6412));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1ABCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 444u, 0x08806FA8u>(ctx, &aot_mem) && ctx.pc == 0x08AC1ABCu) goto L_08AC1ABC;
    return;
L_08AC1ABC:
    ctx.gpr[2] = (0u | 2u);
    goto L_08AC1AC0;
L_08AC1AC0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1AD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC1AE8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08AC1AE8u) goto L_08AC1AE8;
    return;
L_08AC1AE8:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC1AFC;
      }
      goto L_08AC1AF4;
    }
L_08AC1AF4:
    ctx.gpr[31] = (0x08AC1AFCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC19EC;
L_08AC1AFC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1B08u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 607u, 0x08872848u>(ctx, &aot_mem) && ctx.pc == 0x08AC1B08u) goto L_08AC1B08;
    return;
L_08AC1B08:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1B18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AC1B48u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x08AC1B48u) goto L_08AC1B48;
    return;
L_08AC1B48:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1B58u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08AC1B58u) goto L_08AC1B58;
    return;
L_08AC1B58:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AC1B70;
      }
      goto L_08AC1B60;
    }
L_08AC1B60:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1B6Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1B6Cu) goto L_08AC1B6C;
    return;
L_08AC1B6C:
    ctx.gpr[17] = (0u < ctx.gpr[2] ? 1u : 0u);
    goto L_08AC1B70;
L_08AC1B70:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AC1B84u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 519u, 0x08893460u>(ctx, &aot_mem) && ctx.pc == 0x08AC1B84u) goto L_08AC1B84;
    return;
L_08AC1B84:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC1BB0;
      }
      goto L_08AC1B94;
    }
L_08AC1B94:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC1BA4;
      }
      goto L_08AC1B9C;
    }
L_08AC1B9C:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AC1BB0;
      }
      goto L_08AC1BA4;
    }
L_08AC1BA4:
    ctx.gpr[4] = (17948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08AC1BB0;
L_08AC1BB0:
    ctx.gpr[31] = (0x08AC1BB8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1BB8u) goto L_08AC1BB8;
    return;
L_08AC1BB8:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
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
L_08AC1BD4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2052)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC1C04;
      }
      goto L_08AC1BF4;
    }
L_08AC1BF4:
    ctx.gpr[31] = (0x08AC1BFCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC1BFCu) goto L_08AC1BFC;
    return;
L_08AC1BFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC1C0C;
      }
      goto L_08AC1C04;
    }
L_08AC1C04:
    ctx.gpr[31] = (0x08AC1C0Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC1C0Cu) goto L_08AC1C0C;
    return;
L_08AC1C0C:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1C20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC1C30u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1C30u) goto L_08AC1C30;
    return;
L_08AC1C30:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4235), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1C48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC1C60u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1C60u) goto L_08AC1C60;
    return;
L_08AC1C60:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4235), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1C74u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1C74u) goto L_08AC1C74;
    return;
L_08AC1C74:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4236), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1C90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC1CA0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1CA0u) goto L_08AC1CA0;
    return;
L_08AC1CA0:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4236), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1CB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC1CC8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1CC8u) goto L_08AC1CC8;
    return;
L_08AC1CC8:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4238), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1CE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC1CF0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC1CF0u) goto L_08AC1CF0;
    return;
L_08AC1CF0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4237), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1D0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC1D1Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1D1Cu) goto L_08AC1D1C;
    return;
L_08AC1D1C:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4240), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1D34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC1D54;
      }
      goto L_08AC1D4C;
    }
L_08AC1D4C:
    ctx.gpr[31] = (0x08AC1D54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC1D54u) goto L_08AC1D54;
    return;
L_08AC1D54:
    ctx.gpr[31] = (0x08AC1D5Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 315u, 0x08A55380u>(ctx, &aot_mem) && ctx.pc == 0x08AC1D5Cu) goto L_08AC1D5C;
    return;
L_08AC1D5C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC1D6Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1D6Cu) goto L_08AC1D6C;
    return;
L_08AC1D6C:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1D80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08AC1DA0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC1DA0u) goto L_08AC1DA0;
    return;
L_08AC1DA0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08AC1DB8u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 461u, 0x08ADDB88u>(ctx, &aot_mem) && ctx.pc == 0x08AC1DB8u) goto L_08AC1DB8;
    return;
L_08AC1DB8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1DC4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC1DC4u) goto L_08AC1DC4;
    return;
L_08AC1DC4:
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
L_08AC1DDC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC1DECu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1DECu) goto L_08AC1DEC;
    return;
L_08AC1DEC:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4241), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1E04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC1E24;
      }
      goto L_08AC1E1C;
    }
L_08AC1E1C:
    ctx.gpr[31] = (0x08AC1E24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08AC1E24u) goto L_08AC1E24;
    return;
L_08AC1E24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC1E44u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1E44u) goto L_08AC1E44;
    return;
L_08AC1E44:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1E58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC1E78;
      }
      goto L_08AC1E70;
    }
L_08AC1E70:
    ctx.gpr[31] = (0x08AC1E78u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08AC1E78u) goto L_08AC1E78;
    return;
L_08AC1E78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC1E98u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1E98u) goto L_08AC1E98;
    return;
L_08AC1E98:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1EAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC1ECC;
      }
      goto L_08AC1EC4;
    }
L_08AC1EC4:
    ctx.gpr[31] = (0x08AC1ECCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08AC1ECCu) goto L_08AC1ECC;
    return;
L_08AC1ECC:
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC1EDCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC1EDCu) goto L_08AC1EDC;
    return;
L_08AC1EDC:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1EF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08AC1F08u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 447u, 0x08A89E60u>(ctx, &aot_mem) && ctx.pc == 0x08AC1F08u) goto L_08AC1F08;
    return;
L_08AC1F08:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1F18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC1F34u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC1F34u) goto L_08AC1F34;
    return;
L_08AC1F34:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1F48u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC1F48u) goto L_08AC1F48;
    return;
L_08AC1F48:
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (0u | 5u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9975)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(18));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1F90u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 780u, 0x08A37124u>(ctx, &aot_mem) && ctx.pc == 0x08AC1F90u) goto L_08AC1F90;
    return;
L_08AC1F90:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1FA0u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08AC1FA0u) goto L_08AC1FA0;
    return;
L_08AC1FA0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC1FB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[22] = (2237u << 16u);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC1FFCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC1FFCu) goto L_08AC1FFC;
    return;
L_08AC1FFC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[23] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1120));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08AC2024;
L_08AC2024:
    if (ctx.gpr[21] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(20)));
        goto L_08AC203C;
    }
    goto L_08AC202C;
L_08AC202C:
    ctx.gpr[31] = (0x08AC2034u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08AC2034u) goto L_08AC2034;
    return;
L_08AC2034:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(20)));
    goto L_08AC203C;
L_08AC203C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC2108;
      }
      goto L_08AC2064;
    }
L_08AC2064:
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[5] = (ctx.gpr[20] & 255u);
      if (branch_taken) {
          goto L_08AC207C;
      }
      goto L_08AC206C;
    }
L_08AC206C:
    ctx.gpr[31] = (0x08AC2074u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08AC2074u) goto L_08AC2074;
    return;
L_08AC2074:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[5] = (ctx.gpr[20] & 255u);
    goto L_08AC207C;
L_08AC207C:
    ctx.gpr[31] = (0x08AC2084u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 610u, 0x08A5342Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC2084u) goto L_08AC2084;
    return;
L_08AC2084:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC20C4;
      }
      goto L_08AC209C;
    }
L_08AC209C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC20B4;
      }
      goto L_08AC20A8;
    }
L_08AC20A8:
    ctx.gpr[31] = (0x08AC20B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08AC20B0u) goto L_08AC20B0;
    return;
L_08AC20B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08AC20B4;
L_08AC20B4:
    ctx.gpr[31] = (0x08AC20BCu);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 622u, 0x08A534B8u>(ctx, &aot_mem) && ctx.pc == 0x08AC20BCu) goto L_08AC20BC;
    return;
L_08AC20BC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC20FC;
      }
      goto L_08AC20C4;
    }
L_08AC20C4:
    ctx.gpr[21] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[21] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
        goto L_08AC20E8;
    }
    goto L_08AC20D4;
L_08AC20D4:
    ctx.gpr[31] = (0x08AC20DCu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08AC20DCu) goto L_08AC20DC;
    return;
L_08AC20DC:
    ctx.gpr[31] = (0x08AC20E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08AC20E4u) goto L_08AC20E4;
    return;
L_08AC20E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    goto L_08AC20E8;
L_08AC20E8:
    ctx.gpr[5] = (ctx.gpr[21] & 31u);
    ctx.gpr[5] = (ctx.gpr[17] << (ctx.gpr[5] & 31u));
    ctx.gpr[5] = (~(ctx.gpr[5] | 0u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AC20FC;
L_08AC20FC:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
      if (branch_taken) {
          goto L_08AC2024;
      }
      goto L_08AC2108;
    }
L_08AC2108:
    ctx.gpr[4] = (0u | 5u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9975)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[18]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AC2144u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 780u, 0x08A37124u>(ctx, &aot_mem) && ctx.pc == 0x08AC2144u) goto L_08AC2144;
    return;
L_08AC2144:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AC2154u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08AC2154u) goto L_08AC2154;
    return;
L_08AC2154:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AC2164u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2164u) goto L_08AC2164;
    return;
L_08AC2164:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08AC2194:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19664)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC21B8;
      }
      goto L_08AC21A8;
    }
L_08AC21A8:
    ctx.gpr[31] = (0x08AC21B0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1112));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08AC21B0u) goto L_08AC21B0;
    return;
L_08AC21B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC21C4;
      }
      goto L_08AC21B8;
    }
L_08AC21B8:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[31] = (0x08AC21C4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(14912));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08AC21C4u) goto L_08AC21C4;
    return;
L_08AC21C4:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC21D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC21F0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC21F0u) goto L_08AC21F0;
    return;
L_08AC21F0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC225C;
      }
      goto L_08AC21F8;
    }
L_08AC21F8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC2204u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC2204u) goto L_08AC2204;
    return;
L_08AC2204:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC2254;
      }
      goto L_08AC220C;
    }
L_08AC220C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC2218u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC2218u) goto L_08AC2218;
    return;
L_08AC2218:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[0] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC2238u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC2238u) goto L_08AC2238;
    return;
L_08AC2238:
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[16] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC2264;
      }
      goto L_08AC224C;
    }
L_08AC224C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
      if (branch_taken) {
          goto L_08AC2270;
      }
      goto L_08AC2254;
    }
L_08AC2254:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC2280;
      }
      goto L_08AC225C;
    }
L_08AC225C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC2280;
      }
      goto L_08AC2264;
    }
L_08AC2264:
    ctx.gpr[31] = (0x08AC226Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 383u, 0x08B65B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC226Cu) goto L_08AC226C;
    return;
L_08AC226C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    goto L_08AC2270;
L_08AC2270:
    ctx.gpr[31] = (0x08AC2278u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 45u, 0x089EC504u>(ctx, &aot_mem) && ctx.pc == 0x08AC2278u) goto L_08AC2278;
    return;
L_08AC2278:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[2] = (0u | 0u);
    goto L_08AC2280;
L_08AC2280:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC2294:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC22B0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC22B0u) goto L_08AC22B0;
    return;
L_08AC22B0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC231C;
      }
      goto L_08AC22B8;
    }
L_08AC22B8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC22C4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC22C4u) goto L_08AC22C4;
    return;
L_08AC22C4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC2314;
      }
      goto L_08AC22CC;
    }
L_08AC22CC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC22D8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC22D8u) goto L_08AC22D8;
    return;
L_08AC22D8:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[0] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC22F8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC22F8u) goto L_08AC22F8;
    return;
L_08AC22F8:
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[16] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC2324;
      }
      goto L_08AC230C;
    }
L_08AC230C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
      if (branch_taken) {
          goto L_08AC2330;
      }
      goto L_08AC2314;
    }
L_08AC2314:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC2340;
      }
      goto L_08AC231C;
    }
L_08AC231C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC2340;
      }
      goto L_08AC2324;
    }
L_08AC2324:
    ctx.gpr[31] = (0x08AC232Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 383u, 0x08B65B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC232Cu) goto L_08AC232C;
    return;
L_08AC232C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    goto L_08AC2330;
L_08AC2330:
    ctx.gpr[31] = (0x08AC2338u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 45u, 0x089EC504u>(ctx, &aot_mem) && ctx.pc == 0x08AC2338u) goto L_08AC2338;
    return;
L_08AC2338:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[2] = (0u | 0u);
    goto L_08AC2340;
L_08AC2340:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC2354:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AC2370u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC2370u) goto L_08AC2370;
    return;
L_08AC2370:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AC23C0;
      }
      goto L_08AC2378;
    }
L_08AC2378:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC2384u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC2384u) goto L_08AC2384;
    return;
L_08AC2384:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[0] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[16] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AC23ACu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x08AC23ACu) goto L_08AC23AC;
    return;
L_08AC23AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC23C8;
      }
      goto L_08AC23B8;
    }
L_08AC23B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
      if (branch_taken) {
          goto L_08AC23D4;
      }
      goto L_08AC23C0;
    }
L_08AC23C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC246C;
      }
      goto L_08AC23C8;
    }
L_08AC23C8:
    ctx.gpr[31] = (0x08AC23D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC23D0u) goto L_08AC23D0;
    return;
L_08AC23D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC23D4;
L_08AC23D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC2468;
      }
      goto L_08AC23E0;
    }
L_08AC23E0:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC23F8u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 551u, 0x08ADE108u>(ctx, &aot_mem) && ctx.pc == 0x08AC23F8u) goto L_08AC23F8;
    return;
L_08AC23F8:
    ctx.gpr[4] = (0u | 21u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9990)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(21));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[8] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[8]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(33), ctx.gpr[16]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    rt.memory().aot_store_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[8]);
    rt.memory().aot_store_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    rt.memory().aot_store_word_left(ctx.gpr[6] + static_cast<std::uint32_t>(3), ctx.gpr[4]);
    rt.memory().aot_store_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    rt.memory().aot_store_word_left(ctx.gpr[7] + static_cast<std::uint32_t>(3), ctx.gpr[4]);
    rt.memory().aot_store_word_right(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC2468u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08AC2468u) goto L_08AC2468;
    return;
L_08AC2468:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AC246C;
L_08AC246C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC2480:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC24A4;
    }
    goto L_08AC2498;
L_08AC2498:
    ctx.gpr[31] = (0x08AC24A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC24A0u) goto L_08AC24A0;
    return;
L_08AC24A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC24A4;
L_08AC24A4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC24EC;
      }
      goto L_08AC24B0;
    }
L_08AC24B0:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08AC24C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 567u, 0x08ADE2C8u>(ctx, &aot_mem) && ctx.pc == 0x08AC24C0u) goto L_08AC24C0;
    return;
L_08AC24C0:
    ctx.gpr[4] = (0u | 21u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9990)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AC24ECu);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08AC24ECu) goto L_08AC24EC;
    return;
L_08AC24EC:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC2500:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC2510u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC2510u) goto L_08AC2510;
    return;
L_08AC2510:
    ctx.gpr[31] = (0x08AC2518u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 534u, 0x08946E74u>(ctx, &aot_mem) && ctx.pc == 0x08AC2518u) goto L_08AC2518;
    return;
L_08AC2518:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC252C;
      }
      goto L_08AC2524;
    }
L_08AC2524:
    ctx.gpr[31] = (0x08AC252Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 842u, 0x0898E5C0u>(ctx, &aot_mem) && ctx.pc == 0x08AC252Cu) goto L_08AC252C;
    return;
L_08AC252C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC253C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC254Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC254Cu) goto L_08AC254C;
    return;
L_08AC254C:
    ctx.gpr[31] = (0x08AC2554u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 534u, 0x08946E74u>(ctx, &aot_mem) && ctx.pc == 0x08AC2554u) goto L_08AC2554;
    return;
L_08AC2554:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC2568;
      }
      goto L_08AC2560;
    }
L_08AC2560:
    ctx.gpr[31] = (0x08AC2568u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 969u, 0x0898BD6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC2568u) goto L_08AC2568;
    return;
L_08AC2568:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC2578:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC2588u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC2588u) goto L_08AC2588;
    return;
L_08AC2588:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(305), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC25B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AC25C8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08AC25C8u) goto L_08AC25C8;
    return;
L_08AC25C8:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[0]) || std::isnan(ctx.fpr[12])) && ctx.fpr[0] == ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[16] = (0u | 1u);
        goto L_08AC25DC;
    }
    goto L_08AC25DC;
L_08AC25DC:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4239), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC25F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08AC2614u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08AC2614u) goto L_08AC2614;
    return;
L_08AC2614:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AC2680;
      }
      goto L_08AC261C;
    }
L_08AC261C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC2628u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2628u) goto L_08AC2628;
    return;
L_08AC2628:
    ctx.gpr[16] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC2644;
    }
    goto L_08AC2638;
L_08AC2638:
    ctx.gpr[31] = (0x08AC2640u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC2640u) goto L_08AC2640;
    return;
L_08AC2640:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC2644;
L_08AC2644:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC2678;
      }
      goto L_08AC2650;
    }
L_08AC2650:
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9991)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AC2678u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08AC2678u) goto L_08AC2678;
    return;
L_08AC2678:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC2698;
      }
      goto L_08AC2680;
    }
L_08AC2680:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(142)));
    ctx.gpr[31] = (0x08AC2694u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08AC2694u) goto L_08AC2694;
    return;
L_08AC2694:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AC2698;
L_08AC2698:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC26AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10324))))));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AC26D8u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC26D8u) goto L_08AC26D8;
    return;
L_08AC26D8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08AC270C;
      }
      goto L_08AC26E4;
    }
L_08AC26E4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2220u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1484));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AC270C;
L_08AC270C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AC2720;
      }
      goto L_08AC2714;
    }
L_08AC2714:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AC2720;
L_08AC2720:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AC2730u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08AC2730u) goto L_08AC2730;
    return;
L_08AC2730:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC2754;
      }
      goto L_08AC273C;
    }
L_08AC273C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC2754;
      }
      goto L_08AC274C;
    }
L_08AC274C:
    ctx.gpr[31] = (0x08AC2754u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AC2754u) goto L_08AC2754;
    return;
L_08AC2754:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08AC2770;
    }
    goto L_08AC2760;
L_08AC2760:
    ctx.gpr[31] = (0x08AC2768u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08AC2768u) goto L_08AC2768;
    return;
L_08AC2768:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08AC2770;
L_08AC2770:
    ctx.gpr[31] = (0x08AC2778u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 322u, 0x0880682Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC2778u) goto L_08AC2778;
    return;
L_08AC2778:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08AC2794;
    }
    goto L_08AC2784;
L_08AC2784:
    ctx.gpr[31] = (0x08AC278Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08AC278Cu) goto L_08AC278C;
    return;
L_08AC278C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08AC2794;
L_08AC2794:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(14328));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AC27A8u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 328u, 0x0889D80Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC27A8u) goto L_08AC27A8;
    return;
L_08AC27A8:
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
L_08AC27C0:
    ctx.gpr[4] = (0u | 59u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10324), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(14936));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10324)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-29184));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC27EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC2804u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1092));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 650u, 0x08AAF038u>(ctx, &aot_mem) && ctx.pc == 0x08AC2804u) goto L_08AC2804;
    return;
L_08AC2804:
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC281C;
      }
      goto L_08AC2810;
    }
L_08AC2810:
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC2830;
      }
      goto L_08AC281C;
    }
L_08AC281C:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AC2828u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 676u, 0x08AAF194u>(ctx, &aot_mem) && ctx.pc == 0x08AC2828u) goto L_08AC2828;
    return;
L_08AC2828:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC2874;
      }
      goto L_08AC2830;
    }
L_08AC2830:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[31] = (0x08AC2840u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(30192));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 118u, 0x08B0CA28u>(ctx, &aot_mem) && ctx.pc == 0x08AC2840u) goto L_08AC2840;
    return;
L_08AC2840:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC284Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08AC284Cu) goto L_08AC284C;
    return;
L_08AC284C:
    ctx.gpr[31] = (0x08AC2854u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 120u, 0x08B0CA38u>(ctx, &aot_mem) && ctx.pc == 0x08AC2854u) goto L_08AC2854;
    return;
L_08AC2854:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AC2868u);
    ctx.gpr[6] = (16u << 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 675u, 0x08936748u>(ctx, &aot_mem) && ctx.pc == 0x08AC2868u) goto L_08AC2868;
    return;
L_08AC2868:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC2874u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 787u, 0x08AAF7F4u>(ctx, &aot_mem) && ctx.pc == 0x08AC2874u) goto L_08AC2874;
    return;
L_08AC2874:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC2884:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC28A0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 784u, 0x08973B9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC28A0u) goto L_08AC28A0;
    return;
L_08AC28A0:
    ctx.gpr[31] = (0x08AC28A8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 698u, 0x08AAF2F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC28A8u) goto L_08AC28A8;
    return;
L_08AC28A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1096)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC28DC;
      }
      goto L_08AC28B4;
    }
L_08AC28B4:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AC28C0u);
    ctx.gpr[4] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC28C0u) goto L_08AC28C0;
    return;
L_08AC28C0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC28D8;
      }
      goto L_08AC28CC;
    }
L_08AC28CC:
    ctx.gpr[31] = (0x08AC28D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 76u, 0x08AF46A4u>(ctx, &aot_mem) && ctx.pc == 0x08AC28D4u) goto L_08AC28D4;
    return;
L_08AC28D4:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AC28D8;
L_08AC28D8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-1096), ctx.gpr[18]);
    goto L_08AC28DC;
L_08AC28DC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1096)));
    ctx.gpr[31] = (0x08AC28E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 172u, 0x08974C08u>(ctx, &aot_mem) && ctx.pc == 0x08AC28E8u) goto L_08AC28E8;
    return;
L_08AC28E8:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1084));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC28F8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 104u, 0x08AF4910u>(ctx, &aot_mem) && ctx.pc == 0x08AC28F8u) goto L_08AC28F8;
    return;
L_08AC28F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1096)));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[4] = (ctx.gpr[4] & 63u);
    ctx.gpr[4] = (ctx.gpr[17] << (ctx.gpr[4] & 31u));
    ctx.gpr[5] = (ctx.gpr[4] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[31] = (0x08AC2924u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 785u, 0x08973BA4u>(ctx, &aot_mem) && ctx.pc == 0x08AC2924u) goto L_08AC2924;
    return;
L_08AC2924:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1096)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(11))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 63u);
    ctx.gpr[5] = (ctx.gpr[17] << (ctx.gpr[5] & 31u));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[31] = (0x08AC294Cu);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 787u, 0x08973BB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC294Cu) goto L_08AC294C;
    return;
L_08AC294C:
    ctx.gpr[31] = (0x08AC2954u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1096)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 148u, 0x08AF54D0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2954u) goto L_08AC2954;
    return;
L_08AC2954:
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
L_08AC296C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC2974:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[6] = (17392u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[7] = (17288u << 16u);
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[18] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[18])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[13] = ctx.fpr[18] / ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[0] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    ctx.fpr[12] = ctx.fpr[15] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<3u>(ctx.fpr[12]));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[16];
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<3u>(ctx.fpr[13]));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08AC2A24u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 230u, 0x08861824u>(ctx, &aot_mem) && ctx.pc == 0x08AC2A24u) goto L_08AC2A24;
    return;
L_08AC2A24:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC2A30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC2A4Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 230u, 0x08861824u>(ctx, &aot_mem) && ctx.pc == 0x08AC2A4Cu) goto L_08AC2A4C;
    return;
L_08AC2A4C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC2A58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(1)));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC2AACu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2AACu) goto L_08AC2AAC;
    return;
L_08AC2AAC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AC2AC8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2AC8u) goto L_08AC2AC8;
    return;
L_08AC2AC8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10)));
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[30])));
      if (branch_taken) {
          goto L_08AC2AE4;
      }
      goto L_08AC2AD8;
    }
L_08AC2AD8:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[30] = ctx.fpr[30] + ctx.fpr[12];
    goto L_08AC2AE4;
L_08AC2AE4:
    ctx.gpr[31] = (0x08AC2AECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 786u, 0x08973BACu>(ctx, &aot_mem) && ctx.pc == 0x08AC2AECu) goto L_08AC2AEC;
    return;
L_08AC2AEC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[12] = ctx.fpr[30] / ctx.fpr[12];
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[30])));
      if (branch_taken) {
          goto L_08AC2B18;
      }
      goto L_08AC2B0C;
    }
L_08AC2B0C:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[30] = ctx.fpr[30] + ctx.fpr[12];
    goto L_08AC2B18;
L_08AC2B18:
    ctx.gpr[31] = (0x08AC2B20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 788u, 0x08973BBCu>(ctx, &aot_mem) && ctx.pc == 0x08AC2B20u) goto L_08AC2B20;
    return;
L_08AC2B20:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[12] = ctx.fpr[30] / ctx.fpr[12];
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[30])));
      if (branch_taken) {
          goto L_08AC2B64;
      }
      goto L_08AC2B58;
    }
L_08AC2B58:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[30] = ctx.fpr[30] + ctx.fpr[12];
    goto L_08AC2B64;
L_08AC2B64:
    ctx.gpr[31] = (0x08AC2B6Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 786u, 0x08973BACu>(ctx, &aot_mem) && ctx.pc == 0x08AC2B6Cu) goto L_08AC2B6C;
    return;
L_08AC2B6C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[30] = ctx.fpr[30] / ctx.fpr[12];
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
      if (branch_taken) {
          goto L_08AC2B94;
      }
      goto L_08AC2B88;
    }
L_08AC2B88:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = ctx.fpr[28] + ctx.fpr[12];
    goto L_08AC2B94;
L_08AC2B94:
    ctx.gpr[31] = (0x08AC2B9Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 788u, 0x08973BBCu>(ctx, &aot_mem) && ctx.pc == 0x08AC2B9Cu) goto L_08AC2B9C;
    return;
L_08AC2B9C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = ctx.fpr[28] / ctx.fpr[12];
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
      if (branch_taken) {
          goto L_08AC2BC4;
      }
      goto L_08AC2BB8;
    }
L_08AC2BB8:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[12];
    goto L_08AC2BC4;
L_08AC2BC4:
    ctx.gpr[31] = (0x08AC2BCCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 786u, 0x08973BACu>(ctx, &aot_mem) && ctx.pc == 0x08AC2BCCu) goto L_08AC2BCC;
    return;
L_08AC2BCC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[26] = ctx.fpr[20] / ctx.fpr[26];
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(6)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
      if (branch_taken) {
          goto L_08AC2BFC;
      }
      goto L_08AC2BF0;
    }
L_08AC2BF0:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[12];
    goto L_08AC2BFC;
L_08AC2BFC:
    ctx.gpr[31] = (0x08AC2C04u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 788u, 0x08973BBCu>(ctx, &aot_mem) && ctx.pc == 0x08AC2C04u) goto L_08AC2C04;
    return;
L_08AC2C04:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[24] = ctx.fpr[20] / ctx.fpr[24];
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
      if (branch_taken) {
          goto L_08AC2C44;
      }
      goto L_08AC2C38;
    }
L_08AC2C38:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[12];
    goto L_08AC2C44;
L_08AC2C44:
    ctx.gpr[31] = (0x08AC2C4Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 786u, 0x08973BACu>(ctx, &aot_mem) && ctx.pc == 0x08AC2C4Cu) goto L_08AC2C4C;
    return;
L_08AC2C4C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[22] = ctx.fpr[20] / ctx.fpr[22];
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(6)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
      if (branch_taken) {
          goto L_08AC2C7C;
      }
      goto L_08AC2C70;
    }
L_08AC2C70:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[12];
    goto L_08AC2C7C;
L_08AC2C7C:
    ctx.gpr[31] = (0x08AC2C84u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 788u, 0x08973BBCu>(ctx, &aot_mem) && ctx.pc == 0x08AC2C84u) goto L_08AC2C84;
    return;
L_08AC2C84:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[19] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.fpr[19] = ctx.fpr[20] / ctx.fpr[19];
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AC2CB8u);
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 85u, 0x08AF478Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC2CB8u) goto L_08AC2CB8;
    return;
L_08AC2CB8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC2CEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC2CFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 91u, 0x08AF485Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC2CFCu) goto L_08AC2CFC;
    return;
L_08AC2CFC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC2D08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[15];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[15];
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[14] = ctx.fpr[16] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC2D4Cu);
    ctx.fpr[15] = ctx.fpr[17] + ctx.fpr[15];
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2D4Cu) goto L_08AC2D4C;
    return;
L_08AC2D4C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2)));
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AC2D68u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3)));
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2D68u) goto L_08AC2D68;
    return;
L_08AC2D68:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC2D78u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x08AC2D78u) goto L_08AC2D78;
    return;
L_08AC2D78:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC2D8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[20];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[20];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[7] | 0u);
    ctx.fpr[14] = ctx.fpr[15] + ctx.fpr[20];
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC2DE8u);
    ctx.fpr[15] = ctx.fpr[13] + ctx.fpr[22];
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2DE8u) goto L_08AC2DE8;
    return;
L_08AC2DE8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2)));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3)));
    ctx.gpr[31] = (0x08AC2E08u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2E08u) goto L_08AC2E08;
    return;
L_08AC2E08:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC2E18u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x08AC2E18u) goto L_08AC2E18;
    return;
L_08AC2E18:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[20];
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[20];
    ctx.gpr[31] = (0x08AC2E3Cu);
    ctx.fpr[15] = ctx.fpr[13] - ctx.fpr[22];
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2E3Cu) goto L_08AC2E3C;
    return;
L_08AC2E3C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3)));
    ctx.gpr[31] = (0x08AC2E58u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2E58u) goto L_08AC2E58;
    return;
L_08AC2E58:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC2E68u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x08AC2E68u) goto L_08AC2E68;
    return;
L_08AC2E68:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[20];
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[15] = ctx.fpr[14] + ctx.fpr[20];
    ctx.gpr[31] = (0x08AC2E8Cu);
    ctx.fpr[14] = ctx.fpr[12] + ctx.fpr[22];
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2E8Cu) goto L_08AC2E8C;
    return;
L_08AC2E8C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3)));
    ctx.gpr[31] = (0x08AC2EA8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2EA8u) goto L_08AC2EA8;
    return;
L_08AC2EA8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC2EB8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x08AC2EB8u) goto L_08AC2EB8;
    return;
L_08AC2EB8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[20];
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[20];
    ctx.gpr[31] = (0x08AC2EDCu);
    ctx.fpr[14] = ctx.fpr[12] - ctx.fpr[22];
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2EDCu) goto L_08AC2EDC;
    return;
L_08AC2EDC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2)));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3)));
    ctx.gpr[31] = (0x08AC2EF8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC2EF8u) goto L_08AC2EF8;
    return;
L_08AC2EF8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC2F08u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x08AC2F08u) goto L_08AC2F08;
    return;
L_08AC2F08:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC2F2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[9] & 255u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[10]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[9] = (ctx.gpr[9] >> 30u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[7] + ctx.gpr[9]);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[17] < ctx.gpr[8] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AC2F8C;
      }
      goto L_08AC2F80;
    }
L_08AC2F80:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AC2F98;
      }
      goto L_08AC2F8C;
    }
L_08AC2F8C:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[7]);
    goto L_08AC2F98;
L_08AC2F98:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC2FF4;
      }
      goto L_08AC2FA0;
    }
L_08AC2FA0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AC2FB8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC2FB8u) goto L_08AC2FB8;
    return;
L_08AC2FB8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08AC2FF4;
      }
      goto L_08AC2FD0;
    }
L_08AC2FD0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AC2FE4u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08AC2FE4u) goto L_08AC2FE4;
    return;
L_08AC2FE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08AC2FF4;
L_08AC2FF4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AC303C;
      }
      goto L_08AC3004;
    }
L_08AC3004:
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
        goto L_08AC3034;
    }
    goto L_08AC3010;
L_08AC3010:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
        goto L_08AC3034;
    }
    goto L_08AC3024;
L_08AC3024:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    goto L_08AC3034;
L_08AC3034:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AC3004;
      }
      goto L_08AC303C;
    }
L_08AC303C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AC3084;
      }
      goto L_08AC304C;
    }
L_08AC304C:
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3078;
      }
      goto L_08AC3058;
    }
L_08AC3058:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3078;
      }
      goto L_08AC306C;
    }
L_08AC306C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08AC3078;
L_08AC3078:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AC30C8;
      }
      goto L_08AC3084;
    }
L_08AC3084:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AC30C4;
      }
      goto L_08AC308C;
    }
L_08AC308C:
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
        goto L_08AC30BC;
    }
    goto L_08AC3098;
L_08AC3098:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
        goto L_08AC30BC;
    }
    goto L_08AC30AC;
L_08AC30AC:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    goto L_08AC30BC;
L_08AC30BC:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AC308C;
      }
      goto L_08AC30C4;
    }
L_08AC30C4:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AC30C8;
L_08AC30C8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC311C;
      }
      goto L_08AC30D0;
    }
L_08AC30D0:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AC311C;
      }
      goto L_08AC30E0;
    }
L_08AC30E0:
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_08AC3110;
    }
    goto L_08AC30EC;
L_08AC30EC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_08AC3110;
    }
    goto L_08AC3100;
L_08AC3100:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    goto L_08AC3110;
L_08AC3110:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AC30E0;
      }
      goto L_08AC3118;
    }
L_08AC3118:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AC311C;
L_08AC311C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[20];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AC3170;
      }
      goto L_08AC312C;
    }
L_08AC312C:
    if (ctx.gpr[21] == 0u) {
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
        goto L_08AC3164;
    }
    goto L_08AC3134;
L_08AC3134:
    if (ctx.gpr[21] == 0u) {
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
        goto L_08AC3164;
    }
    goto L_08AC313C;
L_08AC313C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
        goto L_08AC3164;
    }
    goto L_08AC3148;
L_08AC3148:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AC3160;
      }
      goto L_08AC3158;
    }
L_08AC3158:
    ctx.gpr[31] = (0x08AC3160u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AC3160u) goto L_08AC3160;
    return;
L_08AC3160:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
    goto L_08AC3164;
L_08AC3164:
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AC312C;
      }
      goto L_08AC316C;
    }
L_08AC316C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AC3170;
L_08AC3170:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3180;
      }
      goto L_08AC3178;
    }
L_08AC3178:
    ctx.gpr[31] = (0x08AC3180u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3180u) goto L_08AC3180;
    return;
L_08AC3180:
    ctx.gpr[4] = (ctx.gpr[17] << 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC31B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC31CCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC31CCu) goto L_08AC31CC;
    return;
L_08AC31CC:
    ctx.gpr[31] = (0x08AC31D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 120u, 0x08B0CA38u>(ctx, &aot_mem) && ctx.pc == 0x08AC31D4u) goto L_08AC31D4;
    return;
L_08AC31D4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC32F4;
      }
      goto L_08AC31DC;
    }
L_08AC31DC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AC31E8u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC31E8u) goto L_08AC31E8;
    return;
L_08AC31E8:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30192));
      if (branch_taken) {
          goto L_08AC3224;
      }
      goto L_08AC31F8;
    }
L_08AC31F8:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27004));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-26972));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (2220u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(10220));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    goto L_08AC3224;
L_08AC3224:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AC3238;
      }
      goto L_08AC322C;
    }
L_08AC322C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08AC3238;
L_08AC3238:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(308)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(312)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AC327C;
      }
      goto L_08AC3248;
    }
L_08AC3248:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AC326C;
      }
      goto L_08AC3250;
    }
L_08AC3250:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AC3264;
      }
      goto L_08AC3258;
    }
L_08AC3258:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08AC3264;
L_08AC3264:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(308)));
    goto L_08AC326C;
L_08AC326C:
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(308), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(301)));
      if (branch_taken) {
          goto L_08AC32AC;
      }
      goto L_08AC327C;
    }
L_08AC327C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(304));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08AC32A0u);
    ctx.gpr[9] = (0u | 1u);
    goto L_08AC2F2C;
L_08AC32A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(301)));
    goto L_08AC32AC;
L_08AC32AC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC32D4;
      }
      goto L_08AC32B4;
    }
L_08AC32B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AC32D0u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AC32D0u) goto L_08AC32D0;
    return;
L_08AC32D0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_08AC32D4;
L_08AC32D4:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC32F4;
      }
      goto L_08AC32DC;
    }
L_08AC32DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC32F4;
      }
      goto L_08AC32EC;
    }
L_08AC32EC:
    ctx.gpr[31] = (0x08AC32F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AC32F4u) goto L_08AC32F4;
    return;
L_08AC32F4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC3304:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AC330C;
L_08AC330C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(128), 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 90 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(132));
      if (branch_taken) {
          goto L_08AC330C;
      }
      goto L_08AC3328;
    }
L_08AC3328:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC3330:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC3338:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC3348u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 349u, 0x08871308u>(ctx, &aot_mem) && ctx.pc == 0x08AC3348u) goto L_08AC3348;
    return;
L_08AC3348:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC3358:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC3368u);
    // nop
    goto L_08AC3330;
L_08AC3368:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[31] = (0x08AC3378u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 651u, 0x0893AB5Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3378u) goto L_08AC3378;
    return;
L_08AC3378:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8928), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AC341C;
      }
      goto L_08AC3384;
    }
L_08AC3384:
    ctx.gpr[5] = (17658u << 16u);
    ctx.gpr[31] = (0x08AC3390u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 117u, 0x088907E8u>(ctx, &aot_mem) && ctx.pc == 0x08AC3390u) goto L_08AC3390;
    return;
L_08AC3390:
    ctx.gpr[5] = (16230u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 26214u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8928)));
    ctx.gpr[31] = (0x08AC33A4u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 111u, 0x08890798u>(ctx, &aot_mem) && ctx.pc == 0x08AC33A4u) goto L_08AC33A4;
    return;
L_08AC33A4:
    ctx.gpr[6] = (16179u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 13107u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8928)));
    ctx.gpr[6] = (16298u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 43691u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AC33C8u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 645u, 0x0893AADCu>(ctx, &aot_mem) && ctx.pc == 0x08AC33C8u) goto L_08AC33C8;
    return;
L_08AC33C8:
    ctx.gpr[31] = (0x08AC33D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 624u, 0x088B74ACu>(ctx, &aot_mem) && ctx.pc == 0x08AC33D0u) goto L_08AC33D0;
    return;
L_08AC33D0:
    ctx.gpr[31] = (0x08AC33D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 116u, 0x089450D4u>(ctx, &aot_mem) && ctx.pc == 0x08AC33D8u) goto L_08AC33D8;
    return;
L_08AC33D8:
    ctx.gpr[31] = (0x08AC33E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 615u, 0x08AAEE34u>(ctx, &aot_mem) && ctx.pc == 0x08AC33E0u) goto L_08AC33E0;
    return;
L_08AC33E0:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1004));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-996));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-988));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-980));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-972));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7904)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC3424;
      }
      goto L_08AC3414;
    }
L_08AC3414:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7900)));
      if (branch_taken) {
          goto L_08AC3434;
      }
      goto L_08AC341C;
    }
L_08AC341C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC348C;
      }
      goto L_08AC3424;
    }
L_08AC3424:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7904), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC3430u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7896));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 529u, 0x089C6650u>(ctx, &aot_mem) && ctx.pc == 0x08AC3430u) goto L_08AC3430;
    return;
L_08AC3430:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7900)));
    goto L_08AC3434;
L_08AC3434:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC3450u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC3450u) goto L_08AC3450;
    return;
L_08AC3450:
    ctx.gpr[31] = (0x08AC3458u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 296u, 0x08935210u>(ctx, &aot_mem) && ctx.pc == 0x08AC3458u) goto L_08AC3458;
    return;
L_08AC3458:
    ctx.gpr[31] = (0x08AC3460u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 694u, 0x08A53A84u>(ctx, &aot_mem) && ctx.pc == 0x08AC3460u) goto L_08AC3460;
    return;
L_08AC3460:
    ctx.gpr[31] = (0x08AC3468u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 24u, 0x08B0C384u>(ctx, &aot_mem) && ctx.pc == 0x08AC3468u) goto L_08AC3468;
    return;
L_08AC3468:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
        goto L_08AC3480;
    }
    goto L_08AC3474;
L_08AC3474:
    ctx.gpr[31] = (0x08AC347Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC347Cu) goto L_08AC347C;
    return;
L_08AC347C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AC3480;
L_08AC3480:
    ctx.gpr[31] = (0x08AC3488u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 603u, 0x089BAEFCu>(ctx, &aot_mem) && ctx.pc == 0x08AC3488u) goto L_08AC3488;
    return;
L_08AC3488:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AC348C;
L_08AC348C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC3498:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08AC34E4;
      }
      goto L_08AC34BC;
    }
L_08AC34BC:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AC34C8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC34C8u) goto L_08AC34C8;
    return;
L_08AC34C8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC34E0;
      }
      goto L_08AC34D4;
    }
L_08AC34D4:
    ctx.gpr[31] = (0x08AC34DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC34DCu) goto L_08AC34DC;
    return;
L_08AC34DC:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AC34E0;
L_08AC34E0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_08AC34E4;
L_08AC34E4:
    ctx.gpr[31] = (0x08AC34ECu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 474u, 0x089F6900u>(ctx, &aot_mem) && ctx.pc == 0x08AC34ECu) goto L_08AC34EC;
    return;
L_08AC34EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC350C;
      }
      goto L_08AC34F8;
    }
L_08AC34F8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC3504u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC3504u) goto L_08AC3504;
    return;
L_08AC3504:
    ctx.gpr[31] = (0x08AC350Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC350Cu) goto L_08AC350C;
    return;
L_08AC350C:
    ctx.gpr[31] = (0x08AC3514u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 378u, 0x0882DD8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3514u) goto L_08AC3514;
    return;
L_08AC3514:
    ctx.gpr[31] = (0x08AC351Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 129u, 0x08A114B4u>(ctx, &aot_mem) && ctx.pc == 0x08AC351Cu) goto L_08AC351C;
    return;
L_08AC351C:
    ctx.gpr[31] = (0x08AC3524u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-24056)));
    if (rt.invoke_chained_direct<&recomp_unit_0047_entry, 47u, 269u, 0x088C1830u>(ctx, &aot_mem) && ctx.pc == 0x08AC3524u) goto L_08AC3524;
    return;
L_08AC3524:
    ctx.gpr[31] = (0x08AC352Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 559u, 0x08A06250u>(ctx, &aot_mem) && ctx.pc == 0x08AC352Cu) goto L_08AC352C;
    return;
L_08AC352C:
    ctx.gpr[2] = (0u | 1u);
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
L_08AC3548:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC3560u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 578u, 0x08A063D0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3560u) goto L_08AC3560;
    return;
L_08AC3560:
    ctx.gpr[31] = (0x08AC3568u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0086_entry, 86u, 125u, 0x0895CFA8u>(ctx, &aot_mem) && ctx.pc == 0x08AC3568u) goto L_08AC3568;
    return;
L_08AC3568:
    ctx.gpr[16] = (2238u << 16u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-6032));
    goto L_08AC3574;
L_08AC3574:
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC3590u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 106u, 0x08960A08u>(ctx, &aot_mem) && ctx.pc == 0x08AC3590u) goto L_08AC3590;
    return;
L_08AC3590:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[4] << 16u);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3574;
      }
      goto L_08AC35A8;
    }
L_08AC35A8:
    ctx.gpr[31] = (0x08AC35B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 673u, 0x0896EE04u>(ctx, &aot_mem) && ctx.pc == 0x08AC35B0u) goto L_08AC35B0;
    return;
L_08AC35B0:
    ctx.gpr[31] = (0x08AC35B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 312u, 0x0896D234u>(ctx, &aot_mem) && ctx.pc == 0x08AC35B8u) goto L_08AC35B8;
    return;
L_08AC35B8:
    ctx.gpr[31] = (0x08AC35C0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 144u, 0x08864CE4u>(ctx, &aot_mem) && ctx.pc == 0x08AC35C0u) goto L_08AC35C0;
    return;
L_08AC35C0:
    ctx.gpr[31] = (0x08AC35C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 150u, 0x08864D6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC35C8u) goto L_08AC35C8;
    return;
L_08AC35C8:
    ctx.gpr[31] = (0x08AC35D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 469u, 0x08896478u>(ctx, &aot_mem) && ctx.pc == 0x08AC35D0u) goto L_08AC35D0;
    return;
L_08AC35D0:
    ctx.gpr[31] = (0x08AC35D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 529u, 0x08967304u>(ctx, &aot_mem) && ctx.pc == 0x08AC35D8u) goto L_08AC35D8;
    return;
L_08AC35D8:
    ctx.gpr[31] = (0x08AC35E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 142u, 0x08A11594u>(ctx, &aot_mem) && ctx.pc == 0x08AC35E0u) goto L_08AC35E0;
    return;
L_08AC35E0:
    ctx.gpr[31] = (0x08AC35E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 593u, 0x08AD34F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC35E8u) goto L_08AC35E8;
    return;
L_08AC35E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3600;
      }
      goto L_08AC35F4;
    }
L_08AC35F4:
    ctx.gpr[31] = (0x08AC35FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08AC35FCu) goto L_08AC35FC;
    return;
L_08AC35FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08AC3600;
L_08AC3600:
    ctx.gpr[31] = (0x08AC3608u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 566u, 0x0880EA7Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3608u) goto L_08AC3608;
    return;
L_08AC3608:
    ctx.gpr[31] = (0x08AC3610u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 332u, 0x08942260u>(ctx, &aot_mem) && ctx.pc == 0x08AC3610u) goto L_08AC3610;
    return;
L_08AC3610:
    ctx.gpr[31] = (0x08AC3618u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 567u, 0x08B3E65Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3618u) goto L_08AC3618;
    return;
L_08AC3618:
    ctx.gpr[31] = (0x08AC3620u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 392u, 0x088B9D2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3620u) goto L_08AC3620;
    return;
L_08AC3620:
    ctx.gpr[31] = (0x08AC3628u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0041_entry, 41u, 597u, 0x088ABD90u>(ctx, &aot_mem) && ctx.pc == 0x08AC3628u) goto L_08AC3628;
    return;
L_08AC3628:
    ctx.gpr[31] = (0x08AC3630u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 815u, 0x08B676F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3630u) goto L_08AC3630;
    return;
L_08AC3630:
    ctx.gpr[31] = (0x08AC3638u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 141u, 0x08B70E74u>(ctx, &aot_mem) && ctx.pc == 0x08AC3638u) goto L_08AC3638;
    return;
L_08AC3638:
    ctx.gpr[31] = (0x08AC3640u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 145u, 0x08B70ECCu>(ctx, &aot_mem) && ctx.pc == 0x08AC3640u) goto L_08AC3640;
    return;
L_08AC3640:
    ctx.gpr[31] = (0x08AC3648u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15956)));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 149u, 0x08B70F24u>(ctx, &aot_mem) && ctx.pc == 0x08AC3648u) goto L_08AC3648;
    return;
L_08AC3648:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC365C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC3698u);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3698u) goto L_08AC3698;
    return;
L_08AC3698:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08AC36B0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC36B0u) goto L_08AC36B0;
    return;
L_08AC36B0:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16968), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16967), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AC36C0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16966), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 129u, 0x08A114B4u>(ctx, &aot_mem) && ctx.pc == 0x08AC36C0u) goto L_08AC36C0;
    return;
L_08AC36C0:
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-32272));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2240), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AC36D4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0135_entry, 135u, 331u, 0x08A225FCu>(ctx, &aot_mem) && ctx.pc == 0x08AC36D4u) goto L_08AC36D4;
    return;
L_08AC36D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4243)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
      if (branch_taken) {
          goto L_08AC36E8;
      }
      goto L_08AC36E0;
    }
L_08AC36E0:
    ctx.gpr[31] = (0x08AC36E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 374u, 0x08AB57F4u>(ctx, &aot_mem) && ctx.pc == 0x08AC36E8u) goto L_08AC36E8;
    return;
L_08AC36E8:
    ctx.gpr[31] = (0x08AC36F0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4243)));
    goto L_08AC37F8;
L_08AC36F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4243)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC37BC;
      }
      goto L_08AC36FC;
    }
L_08AC36FC:
    ctx.gpr[31] = (0x08AC3704u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 292u, 0x08AB54A4u>(ctx, &aot_mem) && ctx.pc == 0x08AC3704u) goto L_08AC3704;
    return;
L_08AC3704:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC372C;
      }
      goto L_08AC3710;
    }
L_08AC3710:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[31] = (0x08AC371Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 631u, 0x08A06740u>(ctx, &aot_mem) && ctx.pc == 0x08AC371Cu) goto L_08AC371C;
    return;
L_08AC371C:
    ctx.gpr[31] = (0x08AC3724u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 423u, 0x089FDC34u>(ctx, &aot_mem) && ctx.pc == 0x08AC3724u) goto L_08AC3724;
    return;
L_08AC3724:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC37BC;
      }
      goto L_08AC372C;
    }
L_08AC372C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10325)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3780;
      }
      goto L_08AC3738;
    }
L_08AC3738:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10325), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC3750u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 204u, 0x08A1D310u>(ctx, &aot_mem) && ctx.pc == 0x08AC3750u) goto L_08AC3750;
    return;
L_08AC3750:
    ctx.gpr[31] = (0x08AC3758u);
    // nop
    goto L_08AC3548;
L_08AC3758:
    ctx.gpr[31] = (0x08AC3760u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 143u, 0x08A1159Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3760u) goto L_08AC3760;
    return;
L_08AC3760:
    ctx.gpr[31] = (0x08AC3768u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 129u, 0x08A114B4u>(ctx, &aot_mem) && ctx.pc == 0x08AC3768u) goto L_08AC3768;
    return;
L_08AC3768:
    ctx.gpr[31] = (0x08AC3770u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08AC37F8;
L_08AC3770:
    ctx.gpr[31] = (0x08AC3778u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7684), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 779u, 0x08973B54u>(ctx, &aot_mem) && ctx.pc == 0x08AC3778u) goto L_08AC3778;
    return;
L_08AC3778:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC37BC;
      }
      goto L_08AC3780;
    }
L_08AC3780:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC3794u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 204u, 0x08A1D310u>(ctx, &aot_mem) && ctx.pc == 0x08AC3794u) goto L_08AC3794;
    return;
L_08AC3794:
    ctx.gpr[31] = (0x08AC379Cu);
    // nop
    goto L_08AC3548;
L_08AC379C:
    ctx.gpr[31] = (0x08AC37A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 143u, 0x08A1159Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC37A4u) goto L_08AC37A4;
    return;
L_08AC37A4:
    ctx.gpr[31] = (0x08AC37ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 129u, 0x08A114B4u>(ctx, &aot_mem) && ctx.pc == 0x08AC37ACu) goto L_08AC37AC;
    return;
L_08AC37AC:
    ctx.gpr[31] = (0x08AC37B4u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08AC37F8;
L_08AC37B4:
    ctx.gpr[31] = (0x08AC37BCu);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7684), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 779u, 0x08973B54u>(ctx, &aot_mem) && ctx.pc == 0x08AC37BCu) goto L_08AC37BC;
    return;
L_08AC37BC:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AC37C8u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4243), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 144u, 0x08A115A8u>(ctx, &aot_mem) && ctx.pc == 0x08AC37C8u) goto L_08AC37C8;
    return;
L_08AC37C8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC37D4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 633u, 0x08A06760u>(ctx, &aot_mem) && ctx.pc == 0x08AC37D4u) goto L_08AC37D4;
    return;
L_08AC37D4:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4235), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4236), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4240), static_cast<std::uint8_t>(0u));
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
L_08AC37F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC381Cu);
    ctx.gpr[4] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 245u, 0x08941C50u>(ctx, &aot_mem) && ctx.pc == 0x08AC381Cu) goto L_08AC381C;
    return;
L_08AC381C:
    ctx.gpr[31] = (0x08AC3824u);
    ctx.gpr[18] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 500u, 0x08967100u>(ctx, &aot_mem) && ctx.pc == 0x08AC3824u) goto L_08AC3824;
    return;
L_08AC3824:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[31] = (0x08AC3834u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0135_entry, 135u, 331u, 0x08A225FCu>(ctx, &aot_mem) && ctx.pc == 0x08AC3834u) goto L_08AC3834;
    return;
L_08AC3834:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8928)));
    ctx.gpr[31] = (0x08AC3840u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 242u, 0x08A1D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3840u) goto L_08AC3840;
    return;
L_08AC3840:
    ctx.gpr[31] = (0x08AC3848u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 589u, 0x08932C94u>(ctx, &aot_mem) && ctx.pc == 0x08AC3848u) goto L_08AC3848;
    return;
L_08AC3848:
    ctx.gpr[31] = (0x08AC3850u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 547u, 0x08AFB804u>(ctx, &aot_mem) && ctx.pc == 0x08AC3850u) goto L_08AC3850;
    return;
L_08AC3850:
    ctx.gpr[31] = (0x08AC3858u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 825u, 0x08953BD0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3858u) goto L_08AC3858;
    return;
L_08AC3858:
    ctx.gpr[31] = (0x08AC3860u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 185u, 0x08AB8D04u>(ctx, &aot_mem) && ctx.pc == 0x08AC3860u) goto L_08AC3860;
    return;
L_08AC3860:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5920)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3874;
      }
      goto L_08AC386C;
    }
L_08AC386C:
    ctx.gpr[31] = (0x08AC3874u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 792u, 0x08B675B4u>(ctx, &aot_mem) && ctx.pc == 0x08AC3874u) goto L_08AC3874;
    return;
L_08AC3874:
    ctx.gpr[31] = (0x08AC387Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5920)));
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 284u, 0x0886DB9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC387Cu) goto L_08AC387C;
    return;
L_08AC387C:
    ctx.gpr[31] = (0x08AC3884u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 86u, 0x08A945A8u>(ctx, &aot_mem) && ctx.pc == 0x08AC3884u) goto L_08AC3884;
    return;
L_08AC3884:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8452), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC389C;
      }
      goto L_08AC3894;
    }
L_08AC3894:
    ctx.gpr[31] = (0x08AC389Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC389Cu) goto L_08AC389C;
    return;
L_08AC389C:
    ctx.gpr[31] = (0x08AC38A4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 628u, 0x089BB028u>(ctx, &aot_mem) && ctx.pc == 0x08AC38A4u) goto L_08AC38A4;
    return;
L_08AC38A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC38B8;
      }
      goto L_08AC38B0;
    }
L_08AC38B0:
    ctx.gpr[31] = (0x08AC38B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08AC38B8u) goto L_08AC38B8;
    return;
L_08AC38B8:
    ctx.gpr[31] = (0x08AC38C0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 284u, 0x0880CF70u>(ctx, &aot_mem) && ctx.pc == 0x08AC38C0u) goto L_08AC38C0;
    return;
L_08AC38C0:
    ctx.gpr[31] = (0x08AC38C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 324u, 0x08B41528u>(ctx, &aot_mem) && ctx.pc == 0x08AC38C8u) goto L_08AC38C8;
    return;
L_08AC38C8:
    ctx.gpr[4] = (17136u << 16u);
    ctx.gpr[31] = (0x08AC38D4u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 480u, 0x0897607Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC38D4u) goto L_08AC38D4;
    return;
L_08AC38D4:
    ctx.gpr[4] = (17402u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7836), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AC38F0;
      }
      goto L_08AC38E8;
    }
L_08AC38E8:
    ctx.gpr[31] = (0x08AC38F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 457u, 0x08B65EECu>(ctx, &aot_mem) && ctx.pc == 0x08AC38F0u) goto L_08AC38F0;
    return;
L_08AC38F0:
    ctx.gpr[31] = (0x08AC38F8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    if (rt.invoke_chained_direct<&recomp_unit_0084_entry, 84u, 40u, 0x08954254u>(ctx, &aot_mem) && ctx.pc == 0x08AC38F8u) goto L_08AC38F8;
    return;
L_08AC38F8:
    ctx.gpr[31] = (0x08AC3900u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 656u, 0x08AD3978u>(ctx, &aot_mem) && ctx.pc == 0x08AC3900u) goto L_08AC3900;
    return;
L_08AC3900:
    ctx.gpr[31] = (0x08AC3908u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 657u, 0x08AD3980u>(ctx, &aot_mem) && ctx.pc == 0x08AC3908u) goto L_08AC3908;
    return;
L_08AC3908:
    ctx.gpr[31] = (0x08AC3910u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 657u, 0x08AD3980u>(ctx, &aot_mem) && ctx.pc == 0x08AC3910u) goto L_08AC3910;
    return;
L_08AC3910:
    ctx.gpr[31] = (0x08AC3918u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3918u) goto L_08AC3918;
    return;
L_08AC3918:
    ctx.gpr[31] = (0x08AC3920u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 10u, 0x08980198u>(ctx, &aot_mem) && ctx.pc == 0x08AC3920u) goto L_08AC3920;
    return;
L_08AC3920:
    ctx.gpr[31] = (0x08AC3928u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 153u, 0x08A40E90u>(ctx, &aot_mem) && ctx.pc == 0x08AC3928u) goto L_08AC3928;
    return;
L_08AC3928:
    ctx.gpr[31] = (0x08AC3930u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 812u, 0x089C75DCu>(ctx, &aot_mem) && ctx.pc == 0x08AC3930u) goto L_08AC3930;
    return;
L_08AC3930:
    ctx.gpr[16] = (2238u << 16u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-6032));
    goto L_08AC393C;
L_08AC393C:
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC3958u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 106u, 0x08960A08u>(ctx, &aot_mem) && ctx.pc == 0x08AC3958u) goto L_08AC3958;
    return;
L_08AC3958:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[4] << 16u);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC393C;
      }
      goto L_08AC3970;
    }
L_08AC3970:
    ctx.gpr[31] = (0x08AC3978u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(7832), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 577u, 0x089CF520u>(ctx, &aot_mem) && ctx.pc == 0x08AC3978u) goto L_08AC3978;
    return;
L_08AC3978:
    ctx.gpr[31] = (0x08AC3980u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 503u, 0x0882766Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3980u) goto L_08AC3980;
    return;
L_08AC3980:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3994;
      }
      goto L_08AC398C;
    }
L_08AC398C:
    ctx.gpr[31] = (0x08AC3994u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 389u, 0x08991AC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3994u) goto L_08AC3994;
    return;
L_08AC3994:
    ctx.gpr[4] = (2246u << 16u);
    ctx.gpr[31] = (0x08AC39A0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24432));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 187u, 0x089F5304u>(ctx, &aot_mem) && ctx.pc == 0x08AC39A0u) goto L_08AC39A0;
    return;
L_08AC39A0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC39B8;
      }
      goto L_08AC39AC;
    }
L_08AC39AC:
    ctx.gpr[31] = (0x08AC39B4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 260u, 0x088690ACu>(ctx, &aot_mem) && ctx.pc == 0x08AC39B4u) goto L_08AC39B4;
    return;
L_08AC39B4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    goto L_08AC39B8;
L_08AC39B8:
    ctx.gpr[31] = (0x08AC39C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 523u, 0x08A877ECu>(ctx, &aot_mem) && ctx.pc == 0x08AC39C0u) goto L_08AC39C0;
    return;
L_08AC39C0:
    ctx.gpr[31] = (0x08AC39C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 129u, 0x08A114B4u>(ctx, &aot_mem) && ctx.pc == 0x08AC39C8u) goto L_08AC39C8;
    return;
L_08AC39C8:
    ctx.gpr[31] = (0x08AC39D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 367u, 0x08AED814u>(ctx, &aot_mem) && ctx.pc == 0x08AC39D0u) goto L_08AC39D0;
    return;
L_08AC39D0:
    ctx.gpr[31] = (0x08AC39D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 319u, 0x089EE27Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC39D8u) goto L_08AC39D8;
    return;
L_08AC39D8:
    ctx.gpr[31] = (0x08AC39E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0086_entry, 86u, 103u, 0x0895CDCCu>(ctx, &aot_mem) && ctx.pc == 0x08AC39E0u) goto L_08AC39E0;
    return;
L_08AC39E0:
    ctx.gpr[31] = (0x08AC39E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 361u, 0x08A358B8u>(ctx, &aot_mem) && ctx.pc == 0x08AC39E8u) goto L_08AC39E8;
    return;
L_08AC39E8:
    ctx.gpr[31] = (0x08AC39F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0059_entry, 59u, 518u, 0x088F27E4u>(ctx, &aot_mem) && ctx.pc == 0x08AC39F0u) goto L_08AC39F0;
    return;
L_08AC39F0:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3A00;
      }
      goto L_08AC39F8;
    }
L_08AC39F8:
    ctx.gpr[31] = (0x08AC3A00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 304u, 0x0896D168u>(ctx, &aot_mem) && ctx.pc == 0x08AC3A00u) goto L_08AC3A00;
    return;
L_08AC3A00:
    ctx.gpr[31] = (0x08AC3A08u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0041_entry, 41u, 582u, 0x088ABC44u>(ctx, &aot_mem) && ctx.pc == 0x08AC3A08u) goto L_08AC3A08;
    return;
L_08AC3A08:
    ctx.gpr[31] = (0x08AC3A10u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 842u, 0x0893FCF0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3A10u) goto L_08AC3A10;
    return;
L_08AC3A10:
    ctx.gpr[31] = (0x08AC3A18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 336u, 0x08A86400u>(ctx, &aot_mem) && ctx.pc == 0x08AC3A18u) goto L_08AC3A18;
    return;
L_08AC3A18:
    ctx.gpr[31] = (0x08AC3A20u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0086_entry, 86u, 198u, 0x0895D638u>(ctx, &aot_mem) && ctx.pc == 0x08AC3A20u) goto L_08AC3A20;
    return;
L_08AC3A20:
    ctx.gpr[31] = (0x08AC3A28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0062_entry, 62u, 718u, 0x088FF0A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3A28u) goto L_08AC3A28;
    return;
L_08AC3A28:
    ctx.gpr[31] = (0x08AC3A30u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 4u, 0x089700ACu>(ctx, &aot_mem) && ctx.pc == 0x08AC3A30u) goto L_08AC3A30;
    return;
L_08AC3A30:
    ctx.gpr[31] = (0x08AC3A38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 423u, 0x089FDC34u>(ctx, &aot_mem) && ctx.pc == 0x08AC3A38u) goto L_08AC3A38;
    return;
L_08AC3A38:
    ctx.gpr[31] = (0x08AC3A40u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 96u, 0x08AB07D0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3A40u) goto L_08AC3A40;
    return;
L_08AC3A40:
    ctx.gpr[31] = (0x08AC3A48u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AC3A48u) goto L_08AC3A48;
    return;
L_08AC3A48:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC3A54u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 969u, 0x0898BD6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3A54u) goto L_08AC3A54;
    return;
L_08AC3A54:
    ctx.gpr[31] = (0x08AC3A5Cu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AC3A5Cu) goto L_08AC3A5C;
    return;
L_08AC3A5C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC3A68u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 969u, 0x0898BD6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3A68u) goto L_08AC3A68;
    return;
L_08AC3A68:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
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
L_08AC3A88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    ctx.gpr[5] = (ctx.gpr[4] ^ 4u);
    ctx.gpr[6] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[4] ^ 2u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[2] = (ctx.gpr[5] | ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC3AB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    ctx.gpr[5] = (ctx.gpr[4] ^ 2u);
    ctx.gpr[6] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[2] = (ctx.gpr[6] | ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC3ADC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[19] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[16] = (2237u << 16u);
    ctx.gpr[20] = (ctx.gpr[5] & 255u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-28160));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08AC3B28;
      }
      goto L_08AC3B20;
    }
L_08AC3B20:
    ctx.gpr[31] = (0x08AC3B28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3B28u) goto L_08AC3B28;
    return;
L_08AC3B28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC3B5C;
      }
      goto L_08AC3B3C;
    }
L_08AC3B3C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC3B60;
      }
      goto L_08AC3B58;
    }
L_08AC3B58:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AC3B5C;
L_08AC3B5C:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC3B60;
L_08AC3B60:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3B78;
      }
      goto L_08AC3B68;
    }
L_08AC3B68:
    ctx.gpr[31] = (0x08AC3B70u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 212u, 0x08AE0B70u>(ctx, &aot_mem) && ctx.pc == 0x08AC3B70u) goto L_08AC3B70;
    return;
L_08AC3B70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3B80;
      }
      goto L_08AC3B78;
    }
L_08AC3B78:
    ctx.gpr[31] = (0x08AC3B80u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 576u, 0x08ADE354u>(ctx, &aot_mem) && ctx.pc == 0x08AC3B80u) goto L_08AC3B80;
    return;
L_08AC3B80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(300)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3B9C;
      }
      goto L_08AC3B94;
    }
L_08AC3B94:
    ctx.gpr[31] = (0x08AC3B9Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 440u, 0x08A39E60u>(ctx, &aot_mem) && ctx.pc == 0x08AC3B9Cu) goto L_08AC3B9C;
    return;
L_08AC3B9C:
    ctx.gpr[31] = (0x08AC3BA4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 296u, 0x08935210u>(ctx, &aot_mem) && ctx.pc == 0x08AC3BA4u) goto L_08AC3BA4;
    return;
L_08AC3BA4:
    ctx.gpr[31] = (0x08AC3BACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3BACu) goto L_08AC3BAC;
    return;
L_08AC3BAC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3BC0;
      }
      goto L_08AC3BB4;
    }
L_08AC3BB4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC3BC0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 574u, 0x08947098u>(ctx, &aot_mem) && ctx.pc == 0x08AC3BC0u) goto L_08AC3BC0;
    return;
L_08AC3BC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC3BE0;
      }
      goto L_08AC3BCC;
    }
L_08AC3BCC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC3BD8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC3BD8u) goto L_08AC3BD8;
    return;
L_08AC3BD8:
    ctx.gpr[31] = (0x08AC3BE0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC3BE0u) goto L_08AC3BE0;
    return;
L_08AC3BE0:
    ctx.gpr[31] = (0x08AC3BE8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 378u, 0x0882DD8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3BE8u) goto L_08AC3BE8;
    return;
L_08AC3BE8:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4244), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AC3C14;
      }
      goto L_08AC3BF8;
    }
L_08AC3BF8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC3C08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC3C08u) goto L_08AC3C08;
    return;
L_08AC3C08:
    ctx.gpr[31] = (0x08AC3C10u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC3C10u) goto L_08AC3C10;
    return;
L_08AC3C10:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC3C14;
L_08AC3C14:
    ctx.gpr[31] = (0x08AC3C1Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 610u, 0x0882E9ACu>(ctx, &aot_mem) && ctx.pc == 0x08AC3C1Cu) goto L_08AC3C1C;
    return;
L_08AC3C1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AC3C44;
      }
      goto L_08AC3C28;
    }
L_08AC3C28:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC3C38u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC3C38u) goto L_08AC3C38;
    return;
L_08AC3C38:
    ctx.gpr[31] = (0x08AC3C40u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC3C40u) goto L_08AC3C40;
    return;
L_08AC3C40:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC3C44;
L_08AC3C44:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AC3C50u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 942u, 0x0882FCA0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3C50u) goto L_08AC3C50;
    return;
L_08AC3C50:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3C80;
      }
      goto L_08AC3C5C;
    }
L_08AC3C5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3C70;
      }
      goto L_08AC3C68;
    }
L_08AC3C68:
    ctx.gpr[31] = (0x08AC3C70u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3C70u) goto L_08AC3C70;
    return;
L_08AC3C70:
    ctx.gpr[31] = (0x08AC3C78u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 359u, 0x08A556C0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3C78u) goto L_08AC3C78;
    return;
L_08AC3C78:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3D08;
      }
      goto L_08AC3C80;
    }
L_08AC3C80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC3CA0;
      }
      goto L_08AC3C8C;
    }
L_08AC3C8C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[18]);
    ctx.gpr[31] = (0x08AC3C98u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC3C98u) goto L_08AC3C98;
    return;
L_08AC3C98:
    ctx.gpr[31] = (0x08AC3CA0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC3CA0u) goto L_08AC3CA0;
    return;
L_08AC3CA0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC3CACu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 756u, 0x0882F210u>(ctx, &aot_mem) && ctx.pc == 0x08AC3CACu) goto L_08AC3CAC;
    return;
L_08AC3CAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AC3CD0;
      }
      goto L_08AC3CB8;
    }
L_08AC3CB8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[18]);
    ctx.gpr[31] = (0x08AC3CC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC3CC4u) goto L_08AC3CC4;
    return;
L_08AC3CC4:
    ctx.gpr[31] = (0x08AC3CCCu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC3CCCu) goto L_08AC3CCC;
    return;
L_08AC3CCC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC3CD0;
L_08AC3CD0:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AC3CDCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 942u, 0x0882FCA0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3CDCu) goto L_08AC3CDC;
    return;
L_08AC3CDC:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(140), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC3CF8;
    }
    goto L_08AC3CEC;
L_08AC3CEC:
    ctx.gpr[31] = (0x08AC3CF4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3CF4u) goto L_08AC3CF4;
    return;
L_08AC3CF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC3CF8;
L_08AC3CF8:
    ctx.gpr[31] = (0x08AC3D00u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 358u, 0x08A556B8u>(ctx, &aot_mem) && ctx.pc == 0x08AC3D00u) goto L_08AC3D00;
    return;
L_08AC3D00:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1u, 0x08AC4000u>(ctx, &aot_mem); return;
      }
      goto L_08AC3D08;
    }
L_08AC3D08:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3D4C;
      }
      goto L_08AC3D10;
    }
L_08AC3D10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AC3D38;
      }
      goto L_08AC3D1C;
    }
L_08AC3D1C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC3D2Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC3D2Cu) goto L_08AC3D2C;
    return;
L_08AC3D2C:
    ctx.gpr[31] = (0x08AC3D34u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC3D34u) goto L_08AC3D34;
    return;
L_08AC3D34:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC3D38;
L_08AC3D38:
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AC3D44u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 942u, 0x0882FCA0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3D44u) goto L_08AC3D44;
    return;
L_08AC3D44:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1u, 0x08AC4000u>(ctx, &aot_mem); return;
      }
      goto L_08AC3D4C;
    }
L_08AC3D4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC3D64;
    }
    goto L_08AC3D58;
L_08AC3D58:
    ctx.gpr[31] = (0x08AC3D60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3D60u) goto L_08AC3D60;
    return;
L_08AC3D60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC3D64;
L_08AC3D64:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3DEC;
      }
      goto L_08AC3D70;
    }
L_08AC3D70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3D84;
      }
      goto L_08AC3D7C;
    }
L_08AC3D7C:
    ctx.gpr[31] = (0x08AC3D84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3D84u) goto L_08AC3D84;
    return;
L_08AC3D84:
    ctx.gpr[31] = (0x08AC3D8Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 296u, 0x08A55268u>(ctx, &aot_mem) && ctx.pc == 0x08AC3D8Cu) goto L_08AC3D8C;
    return;
L_08AC3D8C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3DEC;
      }
      goto L_08AC3D94;
    }
L_08AC3D94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AC3DBC;
      }
      goto L_08AC3DA0;
    }
L_08AC3DA0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC3DB0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC3DB0u) goto L_08AC3DB0;
    return;
L_08AC3DB0:
    ctx.gpr[31] = (0x08AC3DB8u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC3DB8u) goto L_08AC3DB8;
    return;
L_08AC3DB8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC3DBC;
L_08AC3DBC:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AC3DC8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 942u, 0x0882FCA0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3DC8u) goto L_08AC3DC8;
    return;
L_08AC3DC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3DDC;
      }
      goto L_08AC3DD4;
    }
L_08AC3DD4:
    ctx.gpr[31] = (0x08AC3DDCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 700u, 0x08B66F64u>(ctx, &aot_mem) && ctx.pc == 0x08AC3DDCu) goto L_08AC3DDC;
    return;
L_08AC3DDC:
    ctx.gpr[31] = (0x08AC3DE4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 838u, 0x088739E4u>(ctx, &aot_mem) && ctx.pc == 0x08AC3DE4u) goto L_08AC3DE4;
    return;
L_08AC3DE4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1u, 0x08AC4000u>(ctx, &aot_mem); return;
      }
      goto L_08AC3DEC;
    }
L_08AC3DEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3E00;
      }
      goto L_08AC3DF8;
    }
L_08AC3DF8:
    ctx.gpr[31] = (0x08AC3E00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3E00u) goto L_08AC3E00;
    return;
L_08AC3E00:
    ctx.gpr[31] = (0x08AC3E08u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 296u, 0x08A55268u>(ctx, &aot_mem) && ctx.pc == 0x08AC3E08u) goto L_08AC3E08;
    return;
L_08AC3E08:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3E68;
      }
      goto L_08AC3E10;
    }
L_08AC3E10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AC3E38;
      }
      goto L_08AC3E1C;
    }
L_08AC3E1C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC3E2Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC3E2Cu) goto L_08AC3E2C;
    return;
L_08AC3E2C:
    ctx.gpr[31] = (0x08AC3E34u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC3E34u) goto L_08AC3E34;
    return;
L_08AC3E34:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC3E38;
L_08AC3E38:
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[31] = (0x08AC3E44u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 942u, 0x0882FCA0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3E44u) goto L_08AC3E44;
    return;
L_08AC3E44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3E58;
      }
      goto L_08AC3E50;
    }
L_08AC3E50:
    ctx.gpr[31] = (0x08AC3E58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 700u, 0x08B66F64u>(ctx, &aot_mem) && ctx.pc == 0x08AC3E58u) goto L_08AC3E58;
    return;
L_08AC3E58:
    ctx.gpr[31] = (0x08AC3E60u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 838u, 0x088739E4u>(ctx, &aot_mem) && ctx.pc == 0x08AC3E60u) goto L_08AC3E60;
    return;
L_08AC3E60:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1u, 0x08AC4000u>(ctx, &aot_mem); return;
      }
      goto L_08AC3E68;
    }
L_08AC3E68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC3E80;
    }
    goto L_08AC3E74;
L_08AC3E74:
    ctx.gpr[31] = (0x08AC3E7Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3E7Cu) goto L_08AC3E7C;
    return;
L_08AC3E7C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC3E80;
L_08AC3E80:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC3EA0;
      }
      goto L_08AC3E90;
    }
L_08AC3E90:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC3EA8;
      }
      goto L_08AC3EA0;
    }
L_08AC3EA0:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC3EA8;
L_08AC3EA8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3F2C;
      }
      goto L_08AC3EB0;
    }
L_08AC3EB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC3EC8;
    }
    goto L_08AC3EBC;
L_08AC3EBC:
    ctx.gpr[31] = (0x08AC3EC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC3EC4u) goto L_08AC3EC4;
    return;
L_08AC3EC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC3EC8;
L_08AC3EC8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3F2C;
      }
      goto L_08AC3ED4;
    }
L_08AC3ED4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AC3EFC;
      }
      goto L_08AC3EE0;
    }
L_08AC3EE0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC3EF0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC3EF0u) goto L_08AC3EF0;
    return;
L_08AC3EF0:
    ctx.gpr[31] = (0x08AC3EF8u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC3EF8u) goto L_08AC3EF8;
    return;
L_08AC3EF8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC3EFC;
L_08AC3EFC:
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[31] = (0x08AC3F08u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 942u, 0x0882FCA0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3F08u) goto L_08AC3F08;
    return;
L_08AC3F08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3F1C;
      }
      goto L_08AC3F14;
    }
L_08AC3F14:
    ctx.gpr[31] = (0x08AC3F1Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 700u, 0x08B66F64u>(ctx, &aot_mem) && ctx.pc == 0x08AC3F1Cu) goto L_08AC3F1C;
    return;
L_08AC3F1C:
    ctx.gpr[31] = (0x08AC3F24u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 838u, 0x088739E4u>(ctx, &aot_mem) && ctx.pc == 0x08AC3F24u) goto L_08AC3F24;
    return;
L_08AC3F24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1u, 0x08AC4000u>(ctx, &aot_mem); return;
      }
      goto L_08AC3F2C;
    }
L_08AC3F2C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3F8C;
      }
      goto L_08AC3F34;
    }
L_08AC3F34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AC3F5C;
      }
      goto L_08AC3F40;
    }
L_08AC3F40:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC3F50u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC3F50u) goto L_08AC3F50;
    return;
L_08AC3F50:
    ctx.gpr[31] = (0x08AC3F58u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC3F58u) goto L_08AC3F58;
    return;
L_08AC3F58:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC3F5C;
L_08AC3F5C:
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[31] = (0x08AC3F68u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 942u, 0x0882FCA0u>(ctx, &aot_mem) && ctx.pc == 0x08AC3F68u) goto L_08AC3F68;
    return;
L_08AC3F68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3F7C;
      }
      goto L_08AC3F74;
    }
L_08AC3F74:
    ctx.gpr[31] = (0x08AC3F7Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 700u, 0x08B66F64u>(ctx, &aot_mem) && ctx.pc == 0x08AC3F7Cu) goto L_08AC3F7C;
    return;
L_08AC3F7C:
    ctx.gpr[31] = (0x08AC3F84u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 838u, 0x088739E4u>(ctx, &aot_mem) && ctx.pc == 0x08AC3F84u) goto L_08AC3F84;
    return;
L_08AC3F84:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1u, 0x08AC4000u>(ctx, &aot_mem); return;
      }
      goto L_08AC3F8C;
    }
L_08AC3F8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-964));
      if (branch_taken) {
          goto L_08AC3FB4;
      }
      goto L_08AC3F98;
    }
L_08AC3F98:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC3FA8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC3FA8u) goto L_08AC3FA8;
    return;
L_08AC3FA8:
    ctx.gpr[31] = (0x08AC3FB0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC3FB0u) goto L_08AC3FB0;
    return;
L_08AC3FB0:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-964));
    goto L_08AC3FB4;
L_08AC3FB4:
    ctx.gpr[31] = (0x08AC3FBCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 832u, 0x0882F6E8u>(ctx, &aot_mem) && ctx.pc == 0x08AC3FBCu) goto L_08AC3FBC;
    return;
L_08AC3FBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC3FDC;
      }
      goto L_08AC3FC8;
    }
L_08AC3FC8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC3FD4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC3FD4u) goto L_08AC3FD4;
    return;
L_08AC3FD4:
    ctx.gpr[31] = (0x08AC3FDCu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC3FDCu) goto L_08AC3FDC;
    return;
L_08AC3FDC:
    ctx.gpr[31] = (0x08AC3FE4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 605u, 0x0882E980u>(ctx, &aot_mem) && ctx.pc == 0x08AC3FE4u) goto L_08AC3FE4;
    return;
L_08AC3FE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC3FF8;
      }
      goto L_08AC3FF0;
    }
L_08AC3FF0:
    ctx.gpr[31] = (0x08AC3FF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 700u, 0x08B66F64u>(ctx, &aot_mem) && ctx.pc == 0x08AC3FF8u) goto L_08AC3FF8;
    return;
L_08AC3FF8:
    ctx.gpr[31] = (0x08AC4000u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    (void)rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 838u, 0x088739E4u>(ctx, &aot_mem);
    return;
}

void recomp_unit_0175(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0175_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_175(Runtime &runtime) {
    runtime.register_generated_unit(175u, 0x08AC0000u, 16384u, &recomp_unit_0175, &recomp_unit_0175_entry);
    runtime.register_function(0x08AC0000u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0014u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC002Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0040u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0054u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC005Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0068u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC007Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC008Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0098u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC00A0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC00ACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC00B8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC00C0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC00D0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC00DCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC00ECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC00F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0100u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC010Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0118u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0128u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0130u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0144u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0150u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0160u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0174u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0180u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0188u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC01C8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC01E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC01E8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0208u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0214u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0228u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0234u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0240u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0248u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0250u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0274u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0284u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0290u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC02A4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC02D0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC02D8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC02E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC02FCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC030Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0328u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0330u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0334u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0340u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0368u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0380u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0390u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0398u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC03A8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC03B0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC03C0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC03C8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC03D8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC03E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC03F0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC03F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0408u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC041Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0428u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC043Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0448u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0468u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC046Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0478u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC04A4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC04ACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC04B4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC04C4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC04D4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC04E4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0500u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0514u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0524u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC053Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0548u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0550u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0560u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0570u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC057Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0588u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC05ACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC05C0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC05CCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC05E8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC05F4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0634u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0640u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0648u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0654u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC065Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0664u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC066Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC068Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC06ACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC06C0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC06D0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC06E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC06F0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC06F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0704u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC070Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0718u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC071Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC073Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0758u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0764u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC076Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0774u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0778u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0780u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC078Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0794u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC079Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC07A4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC07ACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC07C4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC07E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC07ECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC07F4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC07FCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0800u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0808u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0814u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC081Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0824u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC082Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0834u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC084Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0868u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0874u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC087Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0884u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0888u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0890u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC089Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC08A4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC08ACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC08B4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC08BCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC08D4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC08F4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0904u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0910u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC091Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0930u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC094Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0968u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0970u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC097Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0984u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC098Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC099Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC09A8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC09B8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC09C4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC09DCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC09F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0A04u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0A0Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0A10u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0A18u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0A20u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0A24u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0A2Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0A3Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0A48u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0A58u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0A64u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0A7Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0A94u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0AA0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0AA8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0AACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0AC4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0AD8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0AF0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0AF8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0B08u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0B1Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0B24u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0B48u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0B54u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0B60u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0B78u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0B80u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0B88u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0B98u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0B9Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0BB4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0BD0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0BDCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0BF0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0C08u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0C2Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0C48u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0C54u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0C60u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0C68u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0C7Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0C98u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0CA4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0CB0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0CB8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0CCCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0CF4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0D10u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0D1Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0D30u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0D48u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0D5Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0D68u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0D78u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0D84u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0D90u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0DB0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0DCCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0DD8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0DE4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0DECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0E00u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0E24u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0E30u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0E3Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0E58u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0E64u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0E74u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0E80u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0E88u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0E90u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0E9Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0EA8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0EB0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0EB4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0ECCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0EF0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0EFCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0F08u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0F24u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0F30u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0F40u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0F4Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0F54u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0F5Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0F68u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0F74u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0F7Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0F80u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0F98u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0FC0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0FD0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0FD8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0FE0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0FECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC0FFCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1004u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC100Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1018u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1024u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1034u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC103Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1048u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1058u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1060u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1068u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1070u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1078u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1088u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1090u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1098u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC10A4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC10ACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC10BCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC10C4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC10CCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC10DCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC10E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC10FCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1120u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC112Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1138u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1148u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1150u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1158u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1168u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC116Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1184u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC11A8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC11B4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC11C0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC11DCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC11E8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC11F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1204u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC120Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1214u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1220u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC122Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1234u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1238u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1250u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1274u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1280u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC128Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1294u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC12A0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC12ACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC12B4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC12CCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC12D0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC12E8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1300u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC131Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC132Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1350u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1360u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1384u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1394u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC13B8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC13C4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC13D0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC13E4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC13F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC13FCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1414u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1444u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1450u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1458u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1464u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC146Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1474u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1484u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC148Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC14A0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC14C0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC14F0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC14FCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1504u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC150Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1514u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC151Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC153Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC156Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1578u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1580u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC158Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1594u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC159Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC15BCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC15D0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC15E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1600u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1610u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1628u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1638u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1654u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1660u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1674u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC16A4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC16B8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC16E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC16ECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC16F4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1710u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1740u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1754u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1760u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC177Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC17A8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC17B8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC17D0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC17D8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC17E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC17F0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1808u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC182Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1838u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1844u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1858u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1860u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1868u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1878u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC187Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1894u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC18B8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC18C4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC18D0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC18E4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC18F0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC18F4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC190Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1934u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC194Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1950u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1954u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC195Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1968u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC19A8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC19B4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC19C4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC19CCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC19D4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC19D8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC19ECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1A10u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1A28u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1A2Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1A30u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1A38u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1A40u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1A58u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1AA8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1ABCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1AC0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1AD0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1AE8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1AF4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1AFCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1B08u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1B18u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1B48u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1B58u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1B60u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1B6Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1B70u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1B84u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1B94u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1B9Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1BA4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1BB0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1BB8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1BD4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1BF4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1BFCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1C04u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1C0Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1C20u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1C30u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1C48u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1C60u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1C74u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1C90u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1CA0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1CB8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1CC8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1CE0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1CF0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1D0Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1D1Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1D34u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1D4Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1D54u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1D5Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1D6Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1D80u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1DA0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1DB8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1DC4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1DDCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1DECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1E04u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1E1Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1E24u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1E44u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1E58u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1E70u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1E78u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1E98u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1EACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1EC4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1ECCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1EDCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1EF0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1F08u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1F18u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1F34u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1F48u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1F90u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1FA0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1FB8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC1FFCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2024u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC202Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2034u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC203Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2064u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC206Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2074u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC207Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2084u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC209Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC20A8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC20B0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC20B4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC20BCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC20C4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC20D4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC20DCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC20E4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC20E8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC20FCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2108u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2144u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2154u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2164u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2194u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC21A8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC21B0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC21B8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC21C4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC21D4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC21F0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC21F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2204u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC220Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2218u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2238u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC224Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2254u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC225Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2264u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC226Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2270u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2278u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2280u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2294u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC22B0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC22B8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC22C4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC22CCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC22D8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC22F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC230Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2314u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC231Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2324u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC232Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2330u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2338u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2340u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2354u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2370u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2378u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2384u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC23ACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC23B8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC23C0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC23C8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC23D0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC23D4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC23E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC23F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2468u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC246Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2480u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2498u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC24A0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC24A4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC24B0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC24C0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC24ECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2500u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2510u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2518u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2524u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC252Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC253Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC254Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2554u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2560u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2568u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2578u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2588u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC25B0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC25C8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC25DCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC25F4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2614u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC261Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2628u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2638u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2640u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2644u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2650u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2678u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2680u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2694u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2698u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC26ACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC26D8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC26E4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC270Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2714u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2720u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2730u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC273Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC274Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2754u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2760u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2768u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2770u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2778u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2784u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC278Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2794u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC27A8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC27C0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC27ECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2804u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2810u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC281Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2828u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2830u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2840u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC284Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2854u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2868u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2874u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2884u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC28A0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC28A8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC28B4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC28C0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC28CCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC28D4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC28D8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC28DCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC28E8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC28F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2924u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC294Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2954u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC296Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2974u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2A24u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2A30u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2A4Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2A58u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2AACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2AC8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2AD8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2AE4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2AECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2B0Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2B18u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2B20u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2B58u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2B64u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2B6Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2B88u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2B94u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2B9Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2BB8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2BC4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2BCCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2BF0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2BFCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2C04u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2C38u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2C44u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2C4Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2C70u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2C7Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2C84u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2CB8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2CECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2CFCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2D08u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2D4Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2D68u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2D78u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2D8Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2DE8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2E08u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2E18u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2E3Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2E58u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2E68u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2E8Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2EA8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2EB8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2EDCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2EF8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2F08u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2F2Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2F80u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2F8Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2F98u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2FA0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2FB8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2FD0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2FE4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC2FF4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3004u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3010u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3024u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3034u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC303Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC304Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3058u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC306Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3078u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3084u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC308Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3098u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC30ACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC30BCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC30C4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC30C8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC30D0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC30E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC30ECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3100u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3110u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3118u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC311Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC312Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3134u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC313Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3148u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3158u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3160u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3164u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC316Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3170u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3178u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3180u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC31B8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC31CCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC31D4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC31DCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC31E8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC31F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3224u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC322Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3238u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3248u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3250u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3258u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3264u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC326Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC327Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC32A0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC32ACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC32B4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC32D0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC32D4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC32DCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC32ECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC32F4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3304u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC330Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3328u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3330u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3338u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3348u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3358u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3368u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3378u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3384u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3390u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC33A4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC33C8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC33D0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC33D8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC33E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3414u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC341Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3424u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3430u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3434u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3450u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3458u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3460u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3468u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3474u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC347Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3480u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3488u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC348Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3498u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC34BCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC34C8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC34D4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC34DCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC34E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC34E4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC34ECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC34F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3504u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC350Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3514u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC351Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3524u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC352Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3548u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3560u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3568u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3574u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3590u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC35A8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC35B0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC35B8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC35C0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC35C8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC35D0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC35D8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC35E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC35E8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC35F4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC35FCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3600u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3608u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3610u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3618u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3620u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3628u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3630u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3638u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3640u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3648u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC365Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3698u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC36B0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC36C0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC36D4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC36E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC36E8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC36F0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC36FCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3704u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3710u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC371Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3724u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC372Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3738u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3750u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3758u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3760u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3768u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3770u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3778u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3780u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3794u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC379Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC37A4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC37ACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC37B4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC37BCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC37C8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC37D4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC37F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC381Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3824u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3834u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3840u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3848u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3850u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3858u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3860u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC386Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3874u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC387Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3884u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3894u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC389Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC38A4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC38B0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC38B8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC38C0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC38C8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC38D4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC38E8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC38F0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC38F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3900u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3908u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3910u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3918u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3920u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3928u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3930u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC393Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3958u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3970u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3978u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3980u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC398Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3994u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC39A0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC39ACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC39B4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC39B8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC39C0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC39C8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC39D0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC39D8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC39E0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC39E8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC39F0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC39F8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3A00u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3A08u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3A10u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3A18u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3A20u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3A28u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3A30u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3A38u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3A40u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3A48u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3A54u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3A5Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3A68u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3A88u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3AB8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3ADCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3B20u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3B28u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3B3Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3B58u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3B5Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3B60u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3B68u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3B70u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3B78u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3B80u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3B94u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3B9Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3BA4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3BACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3BB4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3BC0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3BCCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3BD8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3BE0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3BE8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3BF8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C08u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C10u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C14u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C1Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C28u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C38u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C40u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C44u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C50u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C5Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C68u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C70u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C78u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C80u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C8Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3C98u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3CA0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3CACu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3CB8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3CC4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3CCCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3CD0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3CDCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3CECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3CF4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3CF8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D00u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D08u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D10u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D1Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D2Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D34u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D38u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D44u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D4Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D58u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D60u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D64u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D70u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D7Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D84u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D8Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3D94u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3DA0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3DB0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3DB8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3DBCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3DC8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3DD4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3DDCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3DE4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3DECu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3DF8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E00u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E08u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E10u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E1Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E2Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E34u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E38u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E44u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E50u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E58u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E60u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E68u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E74u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E7Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E80u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3E90u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3EA0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3EA8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3EB0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3EBCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3EC4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3EC8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3ED4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3EE0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3EF0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3EF8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3EFCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F08u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F14u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F1Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F24u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F2Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F34u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F40u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F50u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F58u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F5Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F68u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F74u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F7Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F84u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F8Cu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3F98u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3FA8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3FB0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3FB4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3FBCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3FC8u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3FD4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3FDCu, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3FE4u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3FF0u, &recomp_unit_0175, "recomp_unit_0175");
    runtime.register_function(0x08AC3FF8u, &recomp_unit_0175, "recomp_unit_0175");
}
} // namespace psprecomp
