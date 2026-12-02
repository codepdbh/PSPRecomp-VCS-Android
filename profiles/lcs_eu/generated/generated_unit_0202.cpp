#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0202[4063] = {
    1, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 4, 0,
    5, 0, 6, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 11, 0, 12, 0, 13, 0, 14, 15, 0, 16, 0, 0, 17, 0, 18, 0, 0, 0, 0, 0, 0,
    19, 0, 0, 0, 0, 0, 0, 20, 21, 22, 23, 0, 24, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 26, 0, 0, 0, 0, 0, 0, 0, 27,
    0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 0, 29, 0, 30, 0, 0, 0, 31, 0, 0, 0, 0, 0, 32, 0, 0, 0, 33, 0, 0,
    0, 0, 34, 0, 0, 35, 0, 36, 0, 0, 37, 0, 38, 0, 39, 40, 41, 0, 42, 0, 0, 0, 0, 0, 0, 0, 0, 43, 44, 0, 0, 0,
    0, 0, 0, 0, 45, 0, 0, 0, 0, 0, 46, 0, 0, 0, 47, 0, 48, 0, 0, 49, 0, 0, 50, 0, 51, 0, 0, 0, 52, 0, 53, 0,
    54, 0, 0, 0, 55, 0, 56, 0, 0, 0, 0, 0, 0, 0, 57, 58, 59, 60, 61, 0, 62, 0, 63, 64, 0, 65, 0, 66, 0, 67, 0, 68,
    0, 69, 0, 70, 71, 0, 0, 0, 72, 0, 0, 0, 0, 0, 0, 0, 73, 0, 0, 0, 0, 0, 74, 75, 0, 0, 0, 0, 76, 0, 0, 0,
    77, 0, 0, 78, 0, 79, 0, 0, 0, 0, 0, 0, 0, 80, 0, 0, 0, 81, 82, 0, 0, 0, 0, 83, 0, 0, 0, 0, 84, 0, 0, 85,
    0, 0, 0, 0, 0, 0, 86, 0, 87, 0, 88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 0, 0, 0, 0, 0, 90, 0, 91,
    0, 0, 0, 0, 0, 0, 0, 0, 92, 0, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 94, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 95, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    97, 98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 101, 0,
    0, 0, 0, 0, 0, 102, 103, 0, 104, 0, 0, 0, 0, 0, 0, 0, 105, 0, 106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 107, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 109, 0, 0, 110, 0, 111, 0, 0, 112, 0, 0, 113, 0, 0, 0, 0, 114, 0,
    0, 115, 0, 0, 0, 116, 0, 0, 117, 0, 0, 118, 119, 0, 0, 0, 120, 0, 0, 0, 121, 0, 0, 0, 122, 0, 0, 123, 0, 0, 124, 0,
    0, 0, 125, 0, 0, 0, 126, 0, 0, 0, 127, 0, 0, 0, 128, 0, 0, 129, 0, 130, 131, 0, 132, 0, 133, 0, 0, 134, 0, 135, 136, 137,
    0, 0, 138, 0, 0, 0, 0, 139, 0, 0, 140, 0, 141, 0, 0, 142, 0, 143, 0, 0, 144, 0, 0, 0, 145, 0, 0, 0, 0, 146, 0, 0,
    0, 147, 0, 0, 0, 148, 0, 149, 0, 150, 0, 0, 151, 0, 152, 0, 0, 153, 0, 0, 0, 0, 0, 154, 0, 155, 0, 156, 0, 0, 0, 157,
    0, 158, 0, 0, 0, 159, 0, 0, 160, 0, 0, 0, 161, 0, 162, 0, 0, 0, 163, 0, 0, 164, 0, 0, 0, 0, 0, 165, 166, 0, 0, 0,
    0, 167, 168, 169, 0, 0, 0, 170, 0, 171, 0, 0, 172, 173, 0, 0, 174, 175, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 176, 177, 0, 0,
    0, 178, 0, 0, 0, 179, 0, 0, 0, 0, 0, 180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 181, 0, 0, 182, 0, 183, 184, 0, 0, 0, 185,
    0, 0, 0, 186, 0, 0, 0, 187, 0, 0, 0, 188, 0, 0, 0, 189, 0, 0, 0, 190, 0, 0, 0, 191, 0, 0, 0, 192, 0, 0, 0, 0,
    193, 0, 0, 0, 194, 0, 0, 0, 0, 0, 195, 0, 0, 0, 0, 0, 196, 0, 0, 0, 0, 197, 0, 0, 0, 0, 0, 0, 0, 198, 0, 199,
    0, 200, 0, 0, 201, 0, 0, 202, 0, 0, 203, 204, 0, 205, 206, 0, 0, 0, 0, 0, 207, 208, 0, 209, 0, 210, 0, 211, 0, 0, 212, 0,
    0, 0, 0, 213, 0, 0, 0, 0, 0, 0, 214, 0, 0, 0, 0, 215, 0, 0, 0, 0, 0, 216, 0, 0, 0, 0, 217, 0, 0, 0, 0, 0,
    218, 0, 0, 0, 0, 219, 0, 0, 220, 0, 0, 221, 0, 0, 222, 0, 0, 223, 0, 0, 224, 0, 0, 0, 0, 0, 0, 225, 0, 0, 0, 0,
    0, 0, 0, 0, 226, 0, 0, 0, 0, 0, 0, 0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 228, 0, 0, 0, 0, 0, 229,
    0, 0, 0, 230, 0, 0, 0, 0, 0, 0, 0, 0, 0, 231, 0, 0, 0, 232, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 0, 0, 0, 0,
    234, 0, 0, 0, 0, 0, 235, 0, 236, 0, 0, 0, 237, 0, 0, 0, 0, 0, 238, 0, 0, 0, 239, 0, 0, 0, 0, 0, 0, 240, 0, 0,
    0, 0, 0, 0, 241, 0, 0, 242, 0, 0, 0, 243, 0, 244, 0, 0, 245, 0, 0, 246, 0, 0, 247, 0, 0, 248, 0, 0, 249, 0, 250, 0,
    0, 0, 0, 0, 0, 0, 0, 251, 0, 0, 0, 0, 0, 0, 0, 0, 252, 0, 0, 0, 0, 0, 253, 0, 0, 0, 0, 0, 0, 254, 255, 0,
    0, 0, 0, 0, 0, 0, 256, 0, 0, 0, 0, 0, 0, 0, 0, 0, 257, 258, 259, 260, 0, 0, 0, 0, 0, 261, 0, 262, 0, 0, 0, 0,
    0, 263, 0, 0, 0, 0, 264, 0, 0, 0, 0, 265, 0, 266, 0, 0, 267, 0, 0, 0, 0, 268, 0, 0, 0, 0, 269, 0, 0, 0, 0, 0,
    0, 0, 270, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 271, 272, 0, 273, 0, 274, 0,
    275, 0, 276, 0, 277, 0, 0, 0, 278, 0, 0, 279, 0, 0, 280, 0, 0, 281, 0, 0, 282, 0, 0, 0, 0, 0, 283, 0, 0, 0, 0, 284,
    0, 0, 0, 0, 285, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 286, 0, 0, 0, 287, 288, 0, 0, 0, 0, 0, 0, 0, 0, 0, 289, 0,
    0, 0, 290, 0, 0, 0, 0, 0, 0, 0, 291, 292, 293, 0, 0, 0, 0, 294, 0, 0, 295, 0, 0, 0, 0, 0, 0, 0, 0, 296, 0, 297,
    0, 298, 0, 0, 0, 0, 0, 0, 0, 0, 0, 299, 0, 0, 0, 0, 300, 0, 0, 0, 0, 301, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 302, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 304, 0, 0, 0, 0, 0, 0,
    0, 0, 305, 0, 0, 0, 306, 0, 0, 307, 0, 0, 308, 0, 0, 0, 0, 0, 0, 0, 309, 310, 0, 0, 0, 0, 0, 311, 0, 0, 0, 0,
    312, 0, 0, 0, 0, 0, 0, 0, 0, 0, 313, 0, 0, 0, 0, 0, 0, 0, 314, 0, 0, 0, 0, 0, 315, 0, 0, 0, 0, 0, 0, 0,
    316, 317, 0, 0, 0, 0, 0, 0, 318, 0, 0, 0, 0, 0, 0, 319, 0, 0, 0, 0, 0, 0, 0, 320, 0, 0, 321, 322, 0, 0, 0, 0,
    0, 0, 323, 0, 0, 324, 0, 0, 0, 0, 0, 0, 0, 0, 0, 325, 0, 0, 0, 0, 0, 0, 0, 0, 326, 327, 0, 0, 0, 0, 0, 0,
    328, 0, 0, 0, 329, 0, 0, 0, 330, 331, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 332, 0, 0, 0, 0, 0, 0, 0, 0, 333, 0, 0,
    0, 0, 0, 0, 0, 334, 0, 0, 0, 0, 0, 335, 0, 0, 0, 0, 336, 0, 0, 0, 0, 0, 337, 0, 0, 0, 0, 0, 0, 0, 338, 339,
    0, 0, 0, 0, 0, 340, 0, 0, 0, 0, 0, 0, 0, 341, 0, 0, 0, 342, 343, 0, 0, 0, 344, 0, 0, 0, 345, 0, 0, 0, 346, 0,
    0, 0, 0, 0, 347, 0, 0, 0, 0, 0, 0, 348, 0, 0, 0, 0, 0, 0, 0, 0, 0, 349, 0, 0, 0, 0, 350, 0, 0, 351, 0, 352,
    0, 353, 0, 0, 0, 0, 0, 354, 0, 0, 355, 0, 356, 0, 0, 0, 0, 0, 0, 0, 0, 0, 357, 0, 0, 0, 0, 0, 0, 358, 0, 0,
    359, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 360, 0, 361, 0, 0, 0, 0, 0, 362, 0, 0, 0, 0, 363, 364, 0, 0, 0, 365, 0,
    366, 0, 0, 367, 0, 368, 0, 369, 370, 371, 0, 0, 0, 372, 373, 0, 0, 374, 0, 0, 375, 0, 0, 376, 0, 0, 0, 0, 377, 0, 0, 0,
    0, 0, 0, 378, 0, 0, 0, 0, 0, 379, 380, 0, 0, 0, 0, 0, 0, 381, 0, 0, 0, 0, 0, 382, 383, 0, 0, 0, 0, 0, 0, 384,
    0, 0, 0, 0, 0, 385, 386, 0, 0, 387, 0, 0, 0, 388, 389, 0, 0, 0, 0, 390, 391, 0, 0, 0, 0, 392, 393, 0, 0, 0, 0, 394,
    0, 0, 0, 0, 395, 0, 0, 0, 0, 396, 397, 0, 0, 0, 398, 399, 400, 0, 401, 0, 402, 0, 403, 0, 404, 405, 406, 407, 408, 0, 409, 0,
    410, 411, 412, 413, 0, 414, 0, 415, 416, 0, 417, 0, 418, 0, 419, 0, 420, 0, 421, 0, 422, 0, 423, 424, 425, 0, 426, 0, 427, 428, 0, 429,
    430, 0, 431, 0, 432, 0, 433, 0, 434, 0, 435, 436, 437, 0, 438, 0, 439, 0, 440, 0, 441, 0, 442, 443, 444, 0, 445, 0, 446, 0, 447, 0,
    448, 0, 449, 0, 450, 451, 452, 0, 453, 0, 454, 0, 455, 0, 0, 0, 0, 0, 0, 0, 456, 457, 0, 0, 458, 0, 0, 459, 460, 0, 461, 462,
    0, 0, 0, 463, 464, 0, 465, 466, 467, 0, 0, 0, 0, 468, 0, 469, 0, 470, 0, 471, 0, 472, 473, 0, 474, 475, 476, 0, 477, 0, 478, 0,
    479, 480, 481, 0, 482, 0, 483, 0, 484, 0, 485, 0, 486, 0, 487, 0, 488, 0, 489, 490, 491, 0, 492, 0, 493, 0, 494, 0, 495, 0, 496, 0,
    497, 0, 498, 0, 499, 0, 500, 0, 501, 0, 502, 503, 504, 0, 0, 0, 0, 0, 0, 505, 506, 0, 0, 0, 507, 0, 0, 508, 509, 510, 0, 0,
    0, 0, 0, 0, 0, 511, 0, 0, 0, 0, 0, 0, 512, 0, 0, 0, 0, 0, 513, 514, 0, 0, 0, 0, 0, 0, 0, 515, 0, 0, 0, 0,
    0, 0, 0, 0, 516, 0, 0, 0, 0, 517, 0, 518, 0, 0, 0, 0, 0, 0, 0, 519, 0, 0, 0, 0, 0, 0, 0, 0, 520, 0, 0, 0,
    0, 0, 0, 0, 0, 521, 522, 0, 0, 0, 0, 0, 0, 0, 523, 0, 0, 0, 0, 0, 0, 0, 524, 0, 0, 0, 0, 0, 0, 0, 525, 0,
    0, 0, 0, 0, 0, 0, 0, 526, 0, 0, 0, 0, 0, 0, 0, 0, 527, 0, 528, 0, 0, 0, 0, 0, 0, 529, 0, 0, 0, 0, 0, 0,
    0, 530, 531, 0, 0, 0, 0, 0, 0, 0, 0, 532, 0, 0, 0, 0, 0, 0, 0, 0, 533, 0, 0, 0, 0, 0, 0, 0, 534, 0, 0, 0,
    0, 0, 0, 0, 0, 535, 536, 0, 0, 0, 0, 0, 0, 0, 537, 0, 0, 0, 0, 0, 0, 0, 0, 538, 0, 0, 0, 0, 0, 0, 0, 0,
    539, 0, 0, 0, 0, 0, 0, 540, 0, 0, 0, 0, 0, 0, 0, 541, 542, 0, 0, 0, 0, 0, 0, 0, 543, 0, 0, 0, 0, 0, 0, 0,
    0, 544, 0, 0, 0, 0, 0, 0, 0, 545, 0, 0, 0, 0, 0, 0, 0, 0, 546, 0, 0, 0, 0, 0, 0, 0, 0, 547, 0, 0, 0, 0,
    0, 0, 0, 0, 548, 0, 0, 0, 0, 0, 0, 0, 549, 0, 0, 0, 0, 0, 0, 0, 550, 0, 0, 0, 0, 0, 0, 0, 0, 551, 0, 0,
    0, 0, 0, 0, 552, 0, 0, 0, 0, 0, 0, 553, 0, 0, 0, 0, 0, 0, 0, 554, 0, 0, 0, 0, 0, 0, 555, 0, 0, 0, 0, 0,
    0, 0, 556, 0, 0, 557, 0, 0, 0, 0, 0, 558, 559, 0, 0, 560, 0, 0, 0, 0, 561, 0, 0, 0, 0, 0, 0, 0, 562, 563, 564, 0,
    565, 0, 566, 0, 567, 0, 568, 0, 569, 0, 570, 0, 571, 572, 573, 0, 574, 0, 575, 0, 576, 0, 577, 0, 578, 0, 579, 0, 580, 0, 581, 0,
    582, 0, 583, 0, 584, 0, 585, 0, 586, 0, 587, 0, 588, 0, 589, 0, 0, 0, 0, 0, 0, 590, 0, 591, 0, 592, 593, 0, 0, 0, 0, 0,
    594, 0, 0, 0, 0, 0, 0, 0, 595, 0, 0, 0, 0, 0, 0, 0, 0, 596, 0, 0, 0, 0, 0, 597, 0, 0, 598, 599, 0, 600, 601, 0,
    0, 0, 602, 0, 603, 604, 0, 605, 606, 0, 607, 0, 608, 0, 609, 0, 0, 610, 0, 611, 0, 612, 0, 613, 0, 0, 614, 615, 0, 616, 0, 0,
    617, 618, 0, 0, 619, 0, 0, 620, 0, 0, 621, 622, 0, 623, 0, 0, 0, 0, 0, 624, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 625, 0, 0, 626, 627, 0, 628, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 629, 0, 0, 630, 0, 631, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 632, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 633, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 634, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 635, 0, 0, 636, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 637, 0, 0, 638, 0, 0, 0, 0, 0, 0, 639, 0,
    0, 0, 640, 0, 0, 0, 0, 0, 641, 0, 0, 642, 0, 0, 0, 0, 0, 0, 643, 0, 0, 0, 0, 644, 0, 0, 0, 0, 645, 0, 0, 0,
    646, 0, 647, 648, 0, 0, 649, 0, 650, 651, 0, 0, 0, 652, 0, 0, 0, 0, 653, 0, 0, 654, 0, 0, 0, 0, 0, 655, 0, 0, 0, 0,
    0, 656, 0, 0, 657, 658, 0, 0, 0, 659, 0, 0, 0, 660, 0, 0, 0, 661, 0, 0, 0, 662, 0, 0, 0, 0, 663, 0, 0, 0, 0, 0,
    0, 0, 664, 0, 0, 0, 0, 665, 0, 0, 0, 0, 0, 666, 0, 0, 0, 667, 0, 0, 0, 668, 0, 0, 0, 0, 0, 669, 0, 0, 0, 670,
    0, 0, 0, 0, 0, 671, 0, 0, 0, 672, 673, 0, 674, 0, 0, 0, 675, 676, 0, 0, 0, 677, 0, 0, 678, 679, 0, 0, 680, 0, 0, 681,
    0, 682, 0, 0, 683, 0, 684, 0, 0, 0, 685, 0, 0, 686, 0, 0, 687, 0, 0, 0, 0, 688, 0, 0, 0, 0, 0, 0, 0, 689, 0, 0,
    690, 0, 0, 0, 0, 691, 0, 0, 0, 692, 0, 693, 0, 0, 0, 694, 0, 0, 0, 695, 0, 0, 0, 0, 696, 697, 0, 0, 698, 0, 699, 0,
    0, 700, 0, 0, 701, 0, 0, 0, 0, 0, 0, 702, 0, 0, 703, 0, 0, 0, 0, 0, 0, 0, 0, 0, 704, 0, 0, 0, 0, 0, 0, 0,
    705, 0, 0, 0, 0, 0, 0, 0, 706, 0, 0, 0, 0, 0, 0, 0, 707, 0, 0, 0, 0, 0, 0, 0, 708, 0, 709, 0, 0, 0, 0, 710,
    0, 711, 0, 0, 0, 712, 0, 0, 0, 0, 713, 0, 0, 0, 0, 0, 0, 714, 0, 0, 0, 0, 0, 715, 0, 0, 0, 0, 0, 0, 716, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 717, 0, 0, 0, 0, 718, 0, 0, 719, 0, 0, 0, 0, 0, 0, 0, 720, 0, 0, 0, 0, 0,
    721, 0, 0, 0, 0, 0, 0, 0, 0, 722, 0, 0, 0, 723, 724, 0, 0, 0, 0, 725, 726, 0, 0, 0, 727, 0, 0, 0, 0, 728, 0, 0,
    0, 729, 0, 0, 0, 0, 730, 0, 0, 0, 731, 0, 0, 0, 0, 0, 0, 0, 0, 0, 732, 0, 0, 0, 0, 0, 0, 0, 0, 0, 733, 0,
    0, 0, 0, 0, 0, 734, 0, 0, 0, 0, 735, 0, 0, 0, 736, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 737, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 738, 739, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 740, 0,
    0, 0, 741, 0, 0, 0, 0, 742, 0, 743, 0, 0, 0, 0, 744, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 745, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 746, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    747, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 748, 0, 0, 0, 0, 749, 0, 750, 0, 0, 0, 0,
    751, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 752, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 753, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 754, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 755, 756, 0, 0, 0, 0, 0, 0, 757, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 758, 0, 0, 0, 0, 759, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 760, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 761, 0, 0, 0, 0, 0, 0, 0, 762, 0,
    0, 0, 0, 0, 0, 0, 0, 763, 0, 0, 0, 0, 0, 0, 0, 764, 0, 0, 0, 0, 0, 0, 0, 0, 765, 0, 0, 0, 0, 0, 766, 0,
    0, 0, 0, 0, 0, 767, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 768, 0, 0, 769, 0, 0, 0, 0, 770, 0, 0, 0, 0, 0, 771, 0,
    0, 0, 0, 0, 772, 0, 0, 0, 0, 773, 774, 0, 0, 0, 775, 0, 0, 0, 0, 0, 776, 0, 777, 0, 0, 778, 779, 780, 0, 0, 0, 781,
    0, 0, 782, 0, 783, 0, 0, 784, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 785, 0, 0, 0, 0, 0, 0, 0, 786, 0,
    0, 0, 0, 0, 0, 787, 0, 0, 0, 0, 0, 0, 788, 0, 0, 789, 0, 790, 791, 0, 0, 0, 0, 0, 0, 792, 0, 0, 0, 0, 0, 0,
    0, 793, 0, 0, 0, 0, 0, 0, 0, 794, 0, 0, 0, 0, 0, 0, 795, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 796, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 797, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 798, 0, 0, 0, 0, 0, 0, 799, 0, 800,
    0, 0, 0, 0, 0, 0, 801, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 802, 0, 0, 0, 0, 0, 0, 0, 0, 0, 803, 0, 0, 804,
    0, 0, 805, 0, 0, 0, 806, 0, 0, 0, 807, 0, 0, 0, 808, 0, 0, 0, 809, 0, 0, 810, 0, 0, 0, 811, 0, 0, 0, 0, 0, 0,
    812, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 813, 0, 0, 0, 814, 0, 0, 815, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 816, 0, 0, 0, 0, 0, 0, 817, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 818, 819,
};
void recomp_unit_0202_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B2C030u;
        entry_id = (entry_delta < 16252u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0202[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B2C030;
    case 2u: goto L_08B2C044;
    case 3u: goto L_08B2C094;
    case 4u: goto L_08B2C0A8;
    case 5u: goto L_08B2C0B0;
    case 6u: goto L_08B2C0B8;
    case 7u: goto L_08B2C0C4;
    case 8u: goto L_08B2C110;
    case 9u: goto L_08B2C120;
    case 10u: goto L_08B2C154;
    case 11u: goto L_08B2C15C;
    case 12u: goto L_08B2C164;
    case 13u: goto L_08B2C16C;
    case 14u: goto L_08B2C174;
    case 15u: goto L_08B2C178;
    case 16u: goto L_08B2C180;
    case 17u: goto L_08B2C18C;
    case 18u: goto L_08B2C194;
    case 19u: goto L_08B2C1B0;
    case 20u: goto L_08B2C1CC;
    case 21u: goto L_08B2C1D0;
    case 22u: goto L_08B2C1D4;
    case 23u: goto L_08B2C1D8;
    case 24u: goto L_08B2C1E0;
    case 25u: goto L_08B2C1F0;
    case 26u: goto L_08B2C20C;
    case 27u: goto L_08B2C22C;
    case 28u: goto L_08B2C250;
    case 29u: goto L_08B2C264;
    case 30u: goto L_08B2C26C;
    case 31u: goto L_08B2C27C;
    case 32u: goto L_08B2C294;
    case 33u: goto L_08B2C2A4;
    case 34u: goto L_08B2C2B8;
    case 35u: goto L_08B2C2C4;
    case 36u: goto L_08B2C2CC;
    case 37u: goto L_08B2C2D8;
    case 38u: goto L_08B2C2E0;
    case 39u: goto L_08B2C2E8;
    case 40u: goto L_08B2C2EC;
    case 41u: goto L_08B2C2F0;
    case 42u: goto L_08B2C2F8;
    case 43u: goto L_08B2C31C;
    case 44u: goto L_08B2C320;
    case 45u: goto L_08B2C340;
    case 46u: goto L_08B2C358;
    case 47u: goto L_08B2C368;
    case 48u: goto L_08B2C370;
    case 49u: goto L_08B2C37C;
    case 50u: goto L_08B2C388;
    case 51u: goto L_08B2C390;
    case 52u: goto L_08B2C3A0;
    case 53u: goto L_08B2C3A8;
    case 54u: goto L_08B2C3B0;
    case 55u: goto L_08B2C3C0;
    case 56u: goto L_08B2C3C8;
    case 57u: goto L_08B2C3E8;
    case 58u: goto L_08B2C3EC;
    case 59u: goto L_08B2C3F0;
    case 60u: goto L_08B2C3F4;
    case 61u: goto L_08B2C3F8;
    case 62u: goto L_08B2C400;
    case 63u: goto L_08B2C408;
    case 64u: goto L_08B2C40C;
    case 65u: goto L_08B2C414;
    case 66u: goto L_08B2C41C;
    case 67u: goto L_08B2C424;
    case 68u: goto L_08B2C42C;
    case 69u: goto L_08B2C434;
    case 70u: goto L_08B2C43C;
    case 71u: goto L_08B2C440;
    case 72u: goto L_08B2C450;
    case 73u: goto L_08B2C470;
    case 74u: goto L_08B2C488;
    case 75u: goto L_08B2C48C;
    case 76u: goto L_08B2C4A0;
    case 77u: goto L_08B2C4B0;
    case 78u: goto L_08B2C4BC;
    case 79u: goto L_08B2C4C4;
    case 80u: goto L_08B2C4E4;
    case 81u: goto L_08B2C4F4;
    case 82u: goto L_08B2C4F8;
    case 83u: goto L_08B2C50C;
    case 84u: goto L_08B2C520;
    case 85u: goto L_08B2C52C;
    case 86u: goto L_08B2C548;
    case 87u: goto L_08B2C550;
    case 88u: goto L_08B2C558;
    case 89u: goto L_08B2C588;
    case 90u: goto L_08B2C5A4;
    case 91u: goto L_08B2C5AC;
    case 92u: goto L_08B2C5D0;
    case 93u: goto L_08B2C5F4;
    case 94u: goto L_08B2C688;
    case 95u: goto L_08B2C6B4;
    case 96u: goto L_08B2C6B8;
    case 97u: goto L_08B2C7B0;
    case 98u: goto L_08B2C7B4;
    case 99u: goto L_08B2C7DC;
    case 100u: goto L_08B2C814;
    case 101u: goto L_08B2C828;
    case 102u: goto L_08B2C844;
    case 103u: goto L_08B2C848;
    case 104u: goto L_08B2C850;
    case 105u: goto L_08B2C870;
    case 106u: goto L_08B2C878;
    case 107u: goto L_08B2C8A8;
    case 108u: goto L_08B2C8E8;
    case 109u: goto L_08B2C968;
    case 110u: goto L_08B2C974;
    case 111u: goto L_08B2C97C;
    case 112u: goto L_08B2C988;
    case 113u: goto L_08B2C994;
    case 114u: goto L_08B2C9A8;
    case 115u: goto L_08B2C9B4;
    case 116u: goto L_08B2C9C4;
    case 117u: goto L_08B2C9D0;
    case 118u: goto L_08B2C9DC;
    case 119u: goto L_08B2C9E0;
    case 120u: goto L_08B2C9F0;
    case 121u: goto L_08B2CA00;
    case 122u: goto L_08B2CA10;
    case 123u: goto L_08B2CA1C;
    case 124u: goto L_08B2CA28;
    case 125u: goto L_08B2CA38;
    case 126u: goto L_08B2CA48;
    case 127u: goto L_08B2CA58;
    case 128u: goto L_08B2CA68;
    case 129u: goto L_08B2CA74;
    case 130u: goto L_08B2CA7C;
    case 131u: goto L_08B2CA80;
    case 132u: goto L_08B2CA88;
    case 133u: goto L_08B2CA90;
    case 134u: goto L_08B2CA9C;
    case 135u: goto L_08B2CAA4;
    case 136u: goto L_08B2CAA8;
    case 137u: goto L_08B2CAAC;
    case 138u: goto L_08B2CAB8;
    case 139u: goto L_08B2CACC;
    case 140u: goto L_08B2CAD8;
    case 141u: goto L_08B2CAE0;
    case 142u: goto L_08B2CAEC;
    case 143u: goto L_08B2CAF4;
    case 144u: goto L_08B2CB00;
    case 145u: goto L_08B2CB10;
    case 146u: goto L_08B2CB24;
    case 147u: goto L_08B2CB34;
    case 148u: goto L_08B2CB44;
    case 149u: goto L_08B2CB4C;
    case 150u: goto L_08B2CB54;
    case 151u: goto L_08B2CB60;
    case 152u: goto L_08B2CB68;
    case 153u: goto L_08B2CB74;
    case 154u: goto L_08B2CB8C;
    case 155u: goto L_08B2CB94;
    case 156u: goto L_08B2CB9C;
    case 157u: goto L_08B2CBAC;
    case 158u: goto L_08B2CBB4;
    case 159u: goto L_08B2CBC4;
    case 160u: goto L_08B2CBD0;
    case 161u: goto L_08B2CBE0;
    case 162u: goto L_08B2CBE8;
    case 163u: goto L_08B2CBF8;
    case 164u: goto L_08B2CC04;
    case 165u: goto L_08B2CC1C;
    case 166u: goto L_08B2CC20;
    case 167u: goto L_08B2CC34;
    case 168u: goto L_08B2CC38;
    case 169u: goto L_08B2CC3C;
    case 170u: goto L_08B2CC4C;
    case 171u: goto L_08B2CC54;
    case 172u: goto L_08B2CC60;
    case 173u: goto L_08B2CC64;
    case 174u: goto L_08B2CC70;
    case 175u: goto L_08B2CC74;
    case 176u: goto L_08B2CCA0;
    case 177u: goto L_08B2CCA4;
    case 178u: goto L_08B2CCB4;
    case 179u: goto L_08B2CCC4;
    case 180u: goto L_08B2CCDC;
    case 181u: goto L_08B2CD04;
    case 182u: goto L_08B2CD10;
    case 183u: goto L_08B2CD18;
    case 184u: goto L_08B2CD1C;
    case 185u: goto L_08B2CD2C;
    case 186u: goto L_08B2CD3C;
    case 187u: goto L_08B2CD4C;
    case 188u: goto L_08B2CD5C;
    case 189u: goto L_08B2CD6C;
    case 190u: goto L_08B2CD7C;
    case 191u: goto L_08B2CD8C;
    case 192u: goto L_08B2CD9C;
    case 193u: goto L_08B2CDB0;
    case 194u: goto L_08B2CDC0;
    case 195u: goto L_08B2CDD8;
    case 196u: goto L_08B2CDF0;
    case 197u: goto L_08B2CE04;
    case 198u: goto L_08B2CE24;
    case 199u: goto L_08B2CE2C;
    case 200u: goto L_08B2CE34;
    case 201u: goto L_08B2CE40;
    case 202u: goto L_08B2CE4C;
    case 203u: goto L_08B2CE58;
    case 204u: goto L_08B2CE5C;
    case 205u: goto L_08B2CE64;
    case 206u: goto L_08B2CE68;
    case 207u: goto L_08B2CE80;
    case 208u: goto L_08B2CE84;
    case 209u: goto L_08B2CE8C;
    case 210u: goto L_08B2CE94;
    case 211u: goto L_08B2CE9C;
    case 212u: goto L_08B2CEA8;
    case 213u: goto L_08B2CEBC;
    case 214u: goto L_08B2CED8;
    case 215u: goto L_08B2CEEC;
    case 216u: goto L_08B2CF04;
    case 217u: goto L_08B2CF18;
    case 218u: goto L_08B2CF30;
    case 219u: goto L_08B2CF44;
    case 220u: goto L_08B2CF50;
    case 221u: goto L_08B2CF5C;
    case 222u: goto L_08B2CF68;
    case 223u: goto L_08B2CF74;
    case 224u: goto L_08B2CF80;
    case 225u: goto L_08B2CF9C;
    case 226u: goto L_08B2CFC0;
    case 227u: goto L_08B2CFE8;
    case 228u: goto L_08B2D014;
    case 229u: goto L_08B2D02C;
    case 230u: goto L_08B2D03C;
    case 231u: goto L_08B2D064;
    case 232u: goto L_08B2D074;
    case 233u: goto L_08B2D09C;
    case 234u: goto L_08B2D0B0;
    case 235u: goto L_08B2D0C8;
    case 236u: goto L_08B2D0D0;
    case 237u: goto L_08B2D0E0;
    case 238u: goto L_08B2D0F8;
    case 239u: goto L_08B2D108;
    case 240u: goto L_08B2D124;
    case 241u: goto L_08B2D140;
    case 242u: goto L_08B2D14C;
    case 243u: goto L_08B2D15C;
    case 244u: goto L_08B2D164;
    case 245u: goto L_08B2D170;
    case 246u: goto L_08B2D17C;
    case 247u: goto L_08B2D188;
    case 248u: goto L_08B2D194;
    case 249u: goto L_08B2D1A0;
    case 250u: goto L_08B2D1A8;
    case 251u: goto L_08B2D1CC;
    case 252u: goto L_08B2D1F0;
    case 253u: goto L_08B2D208;
    case 254u: goto L_08B2D224;
    case 255u: goto L_08B2D228;
    case 256u: goto L_08B2D248;
    case 257u: goto L_08B2D270;
    case 258u: goto L_08B2D274;
    case 259u: goto L_08B2D278;
    case 260u: goto L_08B2D27C;
    case 261u: goto L_08B2D294;
    case 262u: goto L_08B2D29C;
    case 263u: goto L_08B2D2B4;
    case 264u: goto L_08B2D2C8;
    case 265u: goto L_08B2D2DC;
    case 266u: goto L_08B2D2E4;
    case 267u: goto L_08B2D2F0;
    case 268u: goto L_08B2D304;
    case 269u: goto L_08B2D318;
    case 270u: goto L_08B2D338;
    case 271u: goto L_08B2D394;
    case 272u: goto L_08B2D398;
    case 273u: goto L_08B2D3A0;
    case 274u: goto L_08B2D3A8;
    case 275u: goto L_08B2D3B0;
    case 276u: goto L_08B2D3B8;
    case 277u: goto L_08B2D3C0;
    case 278u: goto L_08B2D3D0;
    case 279u: goto L_08B2D3DC;
    case 280u: goto L_08B2D3E8;
    case 281u: goto L_08B2D3F4;
    case 282u: goto L_08B2D400;
    case 283u: goto L_08B2D418;
    case 284u: goto L_08B2D42C;
    case 285u: goto L_08B2D440;
    case 286u: goto L_08B2D46C;
    case 287u: goto L_08B2D47C;
    case 288u: goto L_08B2D480;
    case 289u: goto L_08B2D4A8;
    case 290u: goto L_08B2D4B8;
    case 291u: goto L_08B2D4D8;
    case 292u: goto L_08B2D4DC;
    case 293u: goto L_08B2D4E0;
    case 294u: goto L_08B2D4F4;
    case 295u: goto L_08B2D500;
    case 296u: goto L_08B2D524;
    case 297u: goto L_08B2D52C;
    case 298u: goto L_08B2D534;
    case 299u: goto L_08B2D55C;
    case 300u: goto L_08B2D570;
    case 301u: goto L_08B2D584;
    case 302u: goto L_08B2D5B4;
    case 303u: goto L_08B2D5E0;
    case 304u: goto L_08B2D614;
    case 305u: goto L_08B2D638;
    case 306u: goto L_08B2D648;
    case 307u: goto L_08B2D654;
    case 308u: goto L_08B2D660;
    case 309u: goto L_08B2D680;
    case 310u: goto L_08B2D684;
    case 311u: goto L_08B2D69C;
    case 312u: goto L_08B2D6B0;
    case 313u: goto L_08B2D6D8;
    case 314u: goto L_08B2D6F8;
    case 315u: goto L_08B2D710;
    case 316u: goto L_08B2D730;
    case 317u: goto L_08B2D734;
    case 318u: goto L_08B2D750;
    case 319u: goto L_08B2D76C;
    case 320u: goto L_08B2D78C;
    case 321u: goto L_08B2D798;
    case 322u: goto L_08B2D79C;
    case 323u: goto L_08B2D7B8;
    case 324u: goto L_08B2D7C4;
    case 325u: goto L_08B2D7EC;
    case 326u: goto L_08B2D810;
    case 327u: goto L_08B2D814;
    case 328u: goto L_08B2D830;
    case 329u: goto L_08B2D840;
    case 330u: goto L_08B2D850;
    case 331u: goto L_08B2D854;
    case 332u: goto L_08B2D880;
    case 333u: goto L_08B2D8A4;
    case 334u: goto L_08B2D8C4;
    case 335u: goto L_08B2D8DC;
    case 336u: goto L_08B2D8F0;
    case 337u: goto L_08B2D908;
    case 338u: goto L_08B2D928;
    case 339u: goto L_08B2D92C;
    case 340u: goto L_08B2D944;
    case 341u: goto L_08B2D964;
    case 342u: goto L_08B2D974;
    case 343u: goto L_08B2D978;
    case 344u: goto L_08B2D988;
    case 345u: goto L_08B2D998;
    case 346u: goto L_08B2D9A8;
    case 347u: goto L_08B2D9C0;
    case 348u: goto L_08B2D9DC;
    case 349u: goto L_08B2DA04;
    case 350u: goto L_08B2DA18;
    case 351u: goto L_08B2DA24;
    case 352u: goto L_08B2DA2C;
    case 353u: goto L_08B2DA34;
    case 354u: goto L_08B2DA4C;
    case 355u: goto L_08B2DA58;
    case 356u: goto L_08B2DA60;
    case 357u: goto L_08B2DA88;
    case 358u: goto L_08B2DAA4;
    case 359u: goto L_08B2DAB0;
    case 360u: goto L_08B2DAE0;
    case 361u: goto L_08B2DAE8;
    case 362u: goto L_08B2DB00;
    case 363u: goto L_08B2DB14;
    case 364u: goto L_08B2DB18;
    case 365u: goto L_08B2DB28;
    case 366u: goto L_08B2DB30;
    case 367u: goto L_08B2DB3C;
    case 368u: goto L_08B2DB44;
    case 369u: goto L_08B2DB4C;
    case 370u: goto L_08B2DB50;
    case 371u: goto L_08B2DB54;
    case 372u: goto L_08B2DB64;
    case 373u: goto L_08B2DB68;
    case 374u: goto L_08B2DB74;
    case 375u: goto L_08B2DB80;
    case 376u: goto L_08B2DB8C;
    case 377u: goto L_08B2DBA0;
    case 378u: goto L_08B2DBBC;
    case 379u: goto L_08B2DBD4;
    case 380u: goto L_08B2DBD8;
    case 381u: goto L_08B2DBF4;
    case 382u: goto L_08B2DC0C;
    case 383u: goto L_08B2DC10;
    case 384u: goto L_08B2DC2C;
    case 385u: goto L_08B2DC44;
    case 386u: goto L_08B2DC48;
    case 387u: goto L_08B2DC54;
    case 388u: goto L_08B2DC64;
    case 389u: goto L_08B2DC68;
    case 390u: goto L_08B2DC7C;
    case 391u: goto L_08B2DC80;
    case 392u: goto L_08B2DC94;
    case 393u: goto L_08B2DC98;
    case 394u: goto L_08B2DCAC;
    case 395u: goto L_08B2DCC0;
    case 396u: goto L_08B2DCD4;
    case 397u: goto L_08B2DCD8;
    case 398u: goto L_08B2DCE8;
    case 399u: goto L_08B2DCEC;
    case 400u: goto L_08B2DCF0;
    case 401u: goto L_08B2DCF8;
    case 402u: goto L_08B2DD00;
    case 403u: goto L_08B2DD08;
    case 404u: goto L_08B2DD10;
    case 405u: goto L_08B2DD14;
    case 406u: goto L_08B2DD18;
    case 407u: goto L_08B2DD1C;
    case 408u: goto L_08B2DD20;
    case 409u: goto L_08B2DD28;
    case 410u: goto L_08B2DD30;
    case 411u: goto L_08B2DD34;
    case 412u: goto L_08B2DD38;
    case 413u: goto L_08B2DD3C;
    case 414u: goto L_08B2DD44;
    case 415u: goto L_08B2DD4C;
    case 416u: goto L_08B2DD50;
    case 417u: goto L_08B2DD58;
    case 418u: goto L_08B2DD60;
    case 419u: goto L_08B2DD68;
    case 420u: goto L_08B2DD70;
    case 421u: goto L_08B2DD78;
    case 422u: goto L_08B2DD80;
    case 423u: goto L_08B2DD88;
    case 424u: goto L_08B2DD8C;
    case 425u: goto L_08B2DD90;
    case 426u: goto L_08B2DD98;
    case 427u: goto L_08B2DDA0;
    case 428u: goto L_08B2DDA4;
    case 429u: goto L_08B2DDAC;
    case 430u: goto L_08B2DDB0;
    case 431u: goto L_08B2DDB8;
    case 432u: goto L_08B2DDC0;
    case 433u: goto L_08B2DDC8;
    case 434u: goto L_08B2DDD0;
    case 435u: goto L_08B2DDD8;
    case 436u: goto L_08B2DDDC;
    case 437u: goto L_08B2DDE0;
    case 438u: goto L_08B2DDE8;
    case 439u: goto L_08B2DDF0;
    case 440u: goto L_08B2DDF8;
    case 441u: goto L_08B2DE00;
    case 442u: goto L_08B2DE08;
    case 443u: goto L_08B2DE0C;
    case 444u: goto L_08B2DE10;
    case 445u: goto L_08B2DE18;
    case 446u: goto L_08B2DE20;
    case 447u: goto L_08B2DE28;
    case 448u: goto L_08B2DE30;
    case 449u: goto L_08B2DE38;
    case 450u: goto L_08B2DE40;
    case 451u: goto L_08B2DE44;
    case 452u: goto L_08B2DE48;
    case 453u: goto L_08B2DE50;
    case 454u: goto L_08B2DE58;
    case 455u: goto L_08B2DE60;
    case 456u: goto L_08B2DE80;
    case 457u: goto L_08B2DE84;
    case 458u: goto L_08B2DE90;
    case 459u: goto L_08B2DE9C;
    case 460u: goto L_08B2DEA0;
    case 461u: goto L_08B2DEA8;
    case 462u: goto L_08B2DEAC;
    case 463u: goto L_08B2DEBC;
    case 464u: goto L_08B2DEC0;
    case 465u: goto L_08B2DEC8;
    case 466u: goto L_08B2DECC;
    case 467u: goto L_08B2DED0;
    case 468u: goto L_08B2DEE4;
    case 469u: goto L_08B2DEEC;
    case 470u: goto L_08B2DEF4;
    case 471u: goto L_08B2DEFC;
    case 472u: goto L_08B2DF04;
    case 473u: goto L_08B2DF08;
    case 474u: goto L_08B2DF10;
    case 475u: goto L_08B2DF14;
    case 476u: goto L_08B2DF18;
    case 477u: goto L_08B2DF20;
    case 478u: goto L_08B2DF28;
    case 479u: goto L_08B2DF30;
    case 480u: goto L_08B2DF34;
    case 481u: goto L_08B2DF38;
    case 482u: goto L_08B2DF40;
    case 483u: goto L_08B2DF48;
    case 484u: goto L_08B2DF50;
    case 485u: goto L_08B2DF58;
    case 486u: goto L_08B2DF60;
    case 487u: goto L_08B2DF68;
    case 488u: goto L_08B2DF70;
    case 489u: goto L_08B2DF78;
    case 490u: goto L_08B2DF7C;
    case 491u: goto L_08B2DF80;
    case 492u: goto L_08B2DF88;
    case 493u: goto L_08B2DF90;
    case 494u: goto L_08B2DF98;
    case 495u: goto L_08B2DFA0;
    case 496u: goto L_08B2DFA8;
    case 497u: goto L_08B2DFB0;
    case 498u: goto L_08B2DFB8;
    case 499u: goto L_08B2DFC0;
    case 500u: goto L_08B2DFC8;
    case 501u: goto L_08B2DFD0;
    case 502u: goto L_08B2DFD8;
    case 503u: goto L_08B2DFDC;
    case 504u: goto L_08B2DFE0;
    case 505u: goto L_08B2DFFC;
    case 506u: goto L_08B2E000;
    case 507u: goto L_08B2E010;
    case 508u: goto L_08B2E01C;
    case 509u: goto L_08B2E020;
    case 510u: goto L_08B2E024;
    case 511u: goto L_08B2E044;
    case 512u: goto L_08B2E060;
    case 513u: goto L_08B2E078;
    case 514u: goto L_08B2E07C;
    case 515u: goto L_08B2E09C;
    case 516u: goto L_08B2E0C0;
    case 517u: goto L_08B2E0D4;
    case 518u: goto L_08B2E0DC;
    case 519u: goto L_08B2E0FC;
    case 520u: goto L_08B2E120;
    case 521u: goto L_08B2E144;
    case 522u: goto L_08B2E148;
    case 523u: goto L_08B2E168;
    case 524u: goto L_08B2E188;
    case 525u: goto L_08B2E1A8;
    case 526u: goto L_08B2E1CC;
    case 527u: goto L_08B2E1F0;
    case 528u: goto L_08B2E1F8;
    case 529u: goto L_08B2E214;
    case 530u: goto L_08B2E234;
    case 531u: goto L_08B2E238;
    case 532u: goto L_08B2E25C;
    case 533u: goto L_08B2E280;
    case 534u: goto L_08B2E2A0;
    case 535u: goto L_08B2E2C4;
    case 536u: goto L_08B2E2C8;
    case 537u: goto L_08B2E2E8;
    case 538u: goto L_08B2E30C;
    case 539u: goto L_08B2E330;
    case 540u: goto L_08B2E34C;
    case 541u: goto L_08B2E36C;
    case 542u: goto L_08B2E370;
    case 543u: goto L_08B2E390;
    case 544u: goto L_08B2E3B4;
    case 545u: goto L_08B2E3D4;
    case 546u: goto L_08B2E3F8;
    case 547u: goto L_08B2E41C;
    case 548u: goto L_08B2E440;
    case 549u: goto L_08B2E460;
    case 550u: goto L_08B2E480;
    case 551u: goto L_08B2E4A4;
    case 552u: goto L_08B2E4C0;
    case 553u: goto L_08B2E4DC;
    case 554u: goto L_08B2E4FC;
    case 555u: goto L_08B2E518;
    case 556u: goto L_08B2E538;
    case 557u: goto L_08B2E544;
    case 558u: goto L_08B2E55C;
    case 559u: goto L_08B2E560;
    case 560u: goto L_08B2E56C;
    case 561u: goto L_08B2E580;
    case 562u: goto L_08B2E5A0;
    case 563u: goto L_08B2E5A4;
    case 564u: goto L_08B2E5A8;
    case 565u: goto L_08B2E5B0;
    case 566u: goto L_08B2E5B8;
    case 567u: goto L_08B2E5C0;
    case 568u: goto L_08B2E5C8;
    case 569u: goto L_08B2E5D0;
    case 570u: goto L_08B2E5D8;
    case 571u: goto L_08B2E5E0;
    case 572u: goto L_08B2E5E4;
    case 573u: goto L_08B2E5E8;
    case 574u: goto L_08B2E5F0;
    case 575u: goto L_08B2E5F8;
    case 576u: goto L_08B2E600;
    case 577u: goto L_08B2E608;
    case 578u: goto L_08B2E610;
    case 579u: goto L_08B2E618;
    case 580u: goto L_08B2E620;
    case 581u: goto L_08B2E628;
    case 582u: goto L_08B2E630;
    case 583u: goto L_08B2E638;
    case 584u: goto L_08B2E640;
    case 585u: goto L_08B2E648;
    case 586u: goto L_08B2E650;
    case 587u: goto L_08B2E658;
    case 588u: goto L_08B2E660;
    case 589u: goto L_08B2E668;
    case 590u: goto L_08B2E684;
    case 591u: goto L_08B2E68C;
    case 592u: goto L_08B2E694;
    case 593u: goto L_08B2E698;
    case 594u: goto L_08B2E6B0;
    case 595u: goto L_08B2E6D0;
    case 596u: goto L_08B2E6F4;
    case 597u: goto L_08B2E70C;
    case 598u: goto L_08B2E718;
    case 599u: goto L_08B2E71C;
    case 600u: goto L_08B2E724;
    case 601u: goto L_08B2E728;
    case 602u: goto L_08B2E738;
    case 603u: goto L_08B2E740;
    case 604u: goto L_08B2E744;
    case 605u: goto L_08B2E74C;
    case 606u: goto L_08B2E750;
    case 607u: goto L_08B2E758;
    case 608u: goto L_08B2E760;
    case 609u: goto L_08B2E768;
    case 610u: goto L_08B2E774;
    case 611u: goto L_08B2E77C;
    case 612u: goto L_08B2E784;
    case 613u: goto L_08B2E78C;
    case 614u: goto L_08B2E798;
    case 615u: goto L_08B2E79C;
    case 616u: goto L_08B2E7A4;
    case 617u: goto L_08B2E7B0;
    case 618u: goto L_08B2E7B4;
    case 619u: goto L_08B2E7C0;
    case 620u: goto L_08B2E7CC;
    case 621u: goto L_08B2E7D8;
    case 622u: goto L_08B2E7DC;
    case 623u: goto L_08B2E7E4;
    case 624u: goto L_08B2E7FC;
    case 625u: goto L_08B2E848;
    case 626u: goto L_08B2E854;
    case 627u: goto L_08B2E858;
    case 628u: goto L_08B2E860;
    case 629u: goto L_08B2E88C;
    case 630u: goto L_08B2E898;
    case 631u: goto L_08B2E8A0;
    case 632u: goto L_08B2E984;
    case 633u: goto L_08B2E9F4;
    case 634u: goto L_08B2EAF0;
    case 635u: goto L_08B2EB48;
    case 636u: goto L_08B2EB54;
    case 637u: goto L_08B2EB80;
    case 638u: goto L_08B2EB8C;
    case 639u: goto L_08B2EBA8;
    case 640u: goto L_08B2EBB8;
    case 641u: goto L_08B2EBD0;
    case 642u: goto L_08B2EBDC;
    case 643u: goto L_08B2EBF8;
    case 644u: goto L_08B2EC0C;
    case 645u: goto L_08B2EC20;
    case 646u: goto L_08B2EC30;
    case 647u: goto L_08B2EC38;
    case 648u: goto L_08B2EC3C;
    case 649u: goto L_08B2EC48;
    case 650u: goto L_08B2EC50;
    case 651u: goto L_08B2EC54;
    case 652u: goto L_08B2EC64;
    case 653u: goto L_08B2EC78;
    case 654u: goto L_08B2EC84;
    case 655u: goto L_08B2EC9C;
    case 656u: goto L_08B2ECB4;
    case 657u: goto L_08B2ECC0;
    case 658u: goto L_08B2ECC4;
    case 659u: goto L_08B2ECD4;
    case 660u: goto L_08B2ECE4;
    case 661u: goto L_08B2ECF4;
    case 662u: goto L_08B2ED04;
    case 663u: goto L_08B2ED18;
    case 664u: goto L_08B2ED38;
    case 665u: goto L_08B2ED4C;
    case 666u: goto L_08B2ED64;
    case 667u: goto L_08B2ED74;
    case 668u: goto L_08B2ED84;
    case 669u: goto L_08B2ED9C;
    case 670u: goto L_08B2EDAC;
    case 671u: goto L_08B2EDC4;
    case 672u: goto L_08B2EDD4;
    case 673u: goto L_08B2EDD8;
    case 674u: goto L_08B2EDE0;
    case 675u: goto L_08B2EDF0;
    case 676u: goto L_08B2EDF4;
    case 677u: goto L_08B2EE04;
    case 678u: goto L_08B2EE10;
    case 679u: goto L_08B2EE14;
    case 680u: goto L_08B2EE20;
    case 681u: goto L_08B2EE2C;
    case 682u: goto L_08B2EE34;
    case 683u: goto L_08B2EE40;
    case 684u: goto L_08B2EE48;
    case 685u: goto L_08B2EE58;
    case 686u: goto L_08B2EE64;
    case 687u: goto L_08B2EE70;
    case 688u: goto L_08B2EE84;
    case 689u: goto L_08B2EEA4;
    case 690u: goto L_08B2EEB0;
    case 691u: goto L_08B2EEC4;
    case 692u: goto L_08B2EED4;
    case 693u: goto L_08B2EEDC;
    case 694u: goto L_08B2EEEC;
    case 695u: goto L_08B2EEFC;
    case 696u: goto L_08B2EF10;
    case 697u: goto L_08B2EF14;
    case 698u: goto L_08B2EF20;
    case 699u: goto L_08B2EF28;
    case 700u: goto L_08B2EF34;
    case 701u: goto L_08B2EF40;
    case 702u: goto L_08B2EF5C;
    case 703u: goto L_08B2EF68;
    case 704u: goto L_08B2EF90;
    case 705u: goto L_08B2EFB0;
    case 706u: goto L_08B2EFD0;
    case 707u: goto L_08B2EFF0;
    case 708u: goto L_08B2F010;
    case 709u: goto L_08B2F018;
    case 710u: goto L_08B2F02C;
    case 711u: goto L_08B2F034;
    case 712u: goto L_08B2F044;
    case 713u: goto L_08B2F058;
    case 714u: goto L_08B2F074;
    case 715u: goto L_08B2F08C;
    case 716u: goto L_08B2F0A8;
    case 717u: goto L_08B2F0D8;
    case 718u: goto L_08B2F0EC;
    case 719u: goto L_08B2F0F8;
    case 720u: goto L_08B2F118;
    case 721u: goto L_08B2F130;
    case 722u: goto L_08B2F154;
    case 723u: goto L_08B2F164;
    case 724u: goto L_08B2F168;
    case 725u: goto L_08B2F17C;
    case 726u: goto L_08B2F180;
    case 727u: goto L_08B2F190;
    case 728u: goto L_08B2F1A4;
    case 729u: goto L_08B2F1B4;
    case 730u: goto L_08B2F1C8;
    case 731u: goto L_08B2F1D8;
    case 732u: goto L_08B2F200;
    case 733u: goto L_08B2F228;
    case 734u: goto L_08B2F244;
    case 735u: goto L_08B2F258;
    case 736u: goto L_08B2F268;
    case 737u: goto L_08B2F29C;
    case 738u: goto L_08B2F340;
    case 739u: goto L_08B2F344;
    case 740u: goto L_08B2F428;
    case 741u: goto L_08B2F438;
    case 742u: goto L_08B2F44C;
    case 743u: goto L_08B2F454;
    case 744u: goto L_08B2F468;
    case 745u: goto L_08B2F4F0;
    case 746u: goto L_08B2F528;
    case 747u: goto L_08B2F630;
    case 748u: goto L_08B2F680;
    case 749u: goto L_08B2F694;
    case 750u: goto L_08B2F69C;
    case 751u: goto L_08B2F6B0;
    case 752u: goto L_08B2F710;
    case 753u: goto L_08B2F7B4;
    case 754u: goto L_08B2F7E0;
    case 755u: goto L_08B2F838;
    case 756u: goto L_08B2F83C;
    case 757u: goto L_08B2F858;
    case 758u: goto L_08B2F888;
    case 759u: goto L_08B2F89C;
    case 760u: goto L_08B2F8D4;
    case 761u: goto L_08B2F908;
    case 762u: goto L_08B2F928;
    case 763u: goto L_08B2F94C;
    case 764u: goto L_08B2F96C;
    case 765u: goto L_08B2F990;
    case 766u: goto L_08B2F9A8;
    case 767u: goto L_08B2F9C4;
    case 768u: goto L_08B2F9F0;
    case 769u: goto L_08B2F9FC;
    case 770u: goto L_08B2FA10;
    case 771u: goto L_08B2FA28;
    case 772u: goto L_08B2FA40;
    case 773u: goto L_08B2FA54;
    case 774u: goto L_08B2FA58;
    case 775u: goto L_08B2FA68;
    case 776u: goto L_08B2FA80;
    case 777u: goto L_08B2FA88;
    case 778u: goto L_08B2FA94;
    case 779u: goto L_08B2FA98;
    case 780u: goto L_08B2FA9C;
    case 781u: goto L_08B2FAAC;
    case 782u: goto L_08B2FAB8;
    case 783u: goto L_08B2FAC0;
    case 784u: goto L_08B2FACC;
    case 785u: goto L_08B2FB08;
    case 786u: goto L_08B2FB28;
    case 787u: goto L_08B2FB44;
    case 788u: goto L_08B2FB60;
    case 789u: goto L_08B2FB6C;
    case 790u: goto L_08B2FB74;
    case 791u: goto L_08B2FB78;
    case 792u: goto L_08B2FB94;
    case 793u: goto L_08B2FBB4;
    case 794u: goto L_08B2FBD4;
    case 795u: goto L_08B2FBF0;
    case 796u: goto L_08B2FC68;
    case 797u: goto L_08B2FCDC;
    case 798u: goto L_08B2FD08;
    case 799u: goto L_08B2FD24;
    case 800u: goto L_08B2FD2C;
    case 801u: goto L_08B2FD48;
    case 802u: goto L_08B2FDF8;
    case 803u: goto L_08B2FE20;
    case 804u: goto L_08B2FE2C;
    case 805u: goto L_08B2FE38;
    case 806u: goto L_08B2FE48;
    case 807u: goto L_08B2FE58;
    case 808u: goto L_08B2FE68;
    case 809u: goto L_08B2FE78;
    case 810u: goto L_08B2FE84;
    case 811u: goto L_08B2FE94;
    case 812u: goto L_08B2FEB0;
    case 813u: goto L_08B2FEE8;
    case 814u: goto L_08B2FEF8;
    case 815u: goto L_08B2FF04;
    case 816u: goto L_08B2FF38;
    case 817u: goto L_08B2FF54;
    case 818u: goto L_08B2FFA4;
    case 819u: goto L_08B2FFA8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B2C030:
    rt.unsupported(0x08B2C034u, 0x08ABC260u, "control flow in delay slot"); return;
L_08B2C044:
    rt.unsupported(0x08B2C048u, 0x08ABC4DCu, "control flow in delay slot"); return;
L_08B2C094:
    rt.unsupported(0x08B2C098u, 0x08ABC694u, "control flow in delay slot"); return;
L_08B2C0A8:
    rt.unsupported(0x08B2C0A8u, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B2C0B0:
    rt.unsupported(0x08B2C0B4u, 0x52205349u, "control flow in delay slot"); return;
L_08B2C0B8:
    rt.unsupported(0x08B2C0B8u, 0x49454345u, "cop2/vfpu not lowered yet"); return;
L_08B2C0C4:
    rt.unsupported(0x08B2C0C4u, 0x7373654Du, "unknown not lowered yet"); return;
L_08B2C110:
    rt.unsupported(0x08B2C110u, 0x7373654Du, "unknown not lowered yet"); return;
L_08B2C120:
    ctx.execute_vfpu_vcmp_ct<105u, 99u, 1u, 8u>();
    rt.unsupported(0x08B2C124u, 0x706D4965u, "unknown not lowered yet"); return;
L_08B2C154:
    rt.unsupported(0x08B2C158u, 0x5241434Eu, "control flow in delay slot"); return;
L_08B2C15C:
    rt.unsupported(0x08B2C160u, 0x00005349u, "control flow in delay slot"); return;
L_08B2C164:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B2C168u, 0x49484556u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 28u, 0x08B3D6B4u>(ctx, &aot_mem); return;
    }
    goto L_08B2C16C;
L_08B2C16C:
    rt.unsupported(0x08B2C170u, 0x54414548u, "control flow in delay slot"); return;
L_08B2C174:
    rt.unsupported(0x08B2C178u, 0x5F47534Du, "control flow in delay slot"); return;
L_08B2C178:
    rt.unsupported(0x08B2C17Cu, 0x5F544553u, "control flow in delay slot"); return;
L_08B2C180:
    rt.unsupported(0x08B2C180u, 0x49484556u, "cop2/vfpu not lowered yet"); return;
L_08B2C18C:
    rt.unsupported(0x08B2C18Cu, 0x4E4F4954u, "unknown not lowered yet"); return;
L_08B2C194:
    rt.unsupported(0x08B2C194u, 0x49484556u, "cop2/vfpu not lowered yet"); return;
L_08B2C1B0:
    rt.unsupported(0x08B2C1B0u, 0x6E617254u, "vfpu3 not lowered yet"); return;
L_08B2C1CC:
    // nop
    goto L_08B2C1D0;
L_08B2C1D0:
    (void)(0u & 0u);
    goto L_08B2C1D4;
L_08B2C1D4:
    rt.unsupported(0x08B2C1D4u, 0x0064252Fu, "special? not lowered yet"); return;
L_08B2C1D8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<115u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<37u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<37u, 1u>(vfpu_d); }
    ctx.gpr[14] = (0u | 0u);
    goto L_08B2C1E0;
L_08B2C1E0:
    ctx.gpr[26] = (ctx.gpr[9] + static_cast<std::uint32_t>(25637));
    rt.unsupported(0x08B2C1E4u, 0x00643230u, "special? not lowered yet"); return;
L_08B2C1F0:
    rt.unsupported(0x08B2C1F0u, 0x202E2E2Eu, "unknown not lowered yet"); return;
L_08B2C20C:
    rt.unsupported(0x08B2C20Cu, 0x202E2E2Eu, "unknown not lowered yet"); return;
L_08B2C22C:
    rt.unsupported(0x08B2C22Cu, 0x202E2E2Eu, "unknown not lowered yet"); return;
L_08B2C250:
    rt.unsupported(0x08B2C250u, 0x202E2E2Eu, "unknown not lowered yet"); return;
L_08B2C264:
    if (ctx.gpr[10] != ctx.gpr[17]) {
    rt.unsupported(0x08B2C268u, 0x20545345u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 29u, 0x08B3D7B0u>(ctx, &aot_mem); return;
    }
    goto L_08B2C26C;
L_08B2C26C:
    rt.unsupported(0x08B2C26Cu, 0x444E4148u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B2C270u, 0x2053454Cu, "unknown not lowered yet"); return;
L_08B2C27C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<85u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<109u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<99u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    ctx.gpr[26] = (ctx.gpr[17] ^ 28001u);
    rt.unsupported(0x08B2C288u, 0x74696157u, "unknown not lowered yet"); return;
L_08B2C294:
    rt.unsupported(0x08B2C294u, 0x20444D55u, "unknown not lowered yet"); return;
L_08B2C2A4:
    rt.unsupported(0x08B2C2A4u, 0x63736964u, "vfpu0 not lowered yet"); return;
L_08B2C2B8:
    rt.unsupported(0x08B2C2B8u, 0x7830657Au, "unknown not lowered yet"); return;
L_08B2C2C4:
    if (ctx.gpr[27] == ctx.gpr[4]) {
    rt.unsupported(0x08B2C2C8u, 0x61657274u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 39u, 0x08B4781Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2C2CC;
L_08B2C2CC:
    ctx.execute_vfpu_vscl_ct<109u, 69u, 118u, 1u>();
    ctx.execute_vfpu_vcmp_ct<116u, 70u, 1u, 14u>();
    ctx.gpr[12] = (0u + 0u);
    goto L_08B2C2D8;
L_08B2C2D8:
    if (ctx.gpr[27] == ctx.gpr[4]) {
    rt.unsupported(0x08B2C2DCu, 0x61657274u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 40u, 0x08B47830u>(ctx, &aot_mem); return;
    }
    goto L_08B2C2E0;
L_08B2C2E0:
    ctx.execute_vfpu_vminmax(109u, 83u, 101u, 1u, false);
    (void)(0u + 0u);
    goto L_08B2C2E8;
L_08B2C2E8:
    if (ctx.gpr[27] == ctx.gpr[4]) {
    rt.unsupported(0x08B2C2ECu, 0x61657274u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 41u, 0x08B47840u>(ctx, &aot_mem); return;
    }
    goto L_08B2C2F0;
L_08B2C2EC:
    rt.unsupported(0x08B2C2ECu, 0x61657274u, "vfpu0 not lowered yet"); return;
L_08B2C2F0:
    rt.unsupported(0x08B2C2F0u, 0x7268546Du, "unknown not lowered yet"); return;
L_08B2C2F8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<85u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<109u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<99u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    ctx.gpr[26] = (ctx.gpr[17] ^ 28001u);
    rt.unsupported(0x08B2C304u, 0x75716341u, "unknown not lowered yet"); return;
L_08B2C31C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<85u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<109u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<99u, 1u>(vfpu_d); }
    goto L_08B2C320;
L_08B2C320:
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    ctx.gpr[26] = (ctx.gpr[17] ^ 28001u);
    ctx.execute_vfpu_vscl_ct<82u, 101u, 108u, 1u>();
    rt.unsupported(0x08B2C32Cu, 0x4C657361u, "unknown not lowered yet"); return;
L_08B2C340:
    rt.unsupported(0x08B2C340u, 0x202E2E2Eu, "unknown not lowered yet"); return;
L_08B2C358:
    ctx.execute_vfpu_vscl_ct<100u, 32u, 114u, 1u>();
    rt.unsupported(0x08B2C35Cu, 0x73657571u, "unknown not lowered yet"); return;
L_08B2C368:
    if (ctx.gpr[25] != 0u) {
    rt.unsupported(0x08B2C36Cu, 0x49544941u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 478u, 0x08B36C14u>(ctx, &aot_mem); return;
    }
    goto L_08B2C370;
L_08B2C370:
    rt.unsupported(0x08B2C370u, 0x203A474Eu, "unknown not lowered yet"); return;
L_08B2C37C:
    rt.unsupported(0x08B2C37Cu, 0x63736964u, "vfpu0 not lowered yet"); return;
L_08B2C388:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B2C38Cu, 0x44525355u, "unsupported CFC1 control register"); return;
    goto L_08B2C390;
L_08B2C390:
    rt.unsupported(0x08B2C390u, 0x412F5249u, "unknown not lowered yet"); return;
L_08B2C3A0:
    if (ctx.gpr[18] == ctx.gpr[3]) {
    ctx.gpr[25] = (ctx.gpr[18] | 23105u);
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 1u, 0x08B380B8u>(ctx, &aot_mem); return;
    }
    goto L_08B2C3A8;
L_08B2C3A8:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B2C3ACu, 0x00000033u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 603u, 0x08B37C90u>(ctx, &aot_mem); return;
    }
    goto L_08B2C3B0;
L_08B2C3B0:
    rt.unsupported(0x08B2C3B0u, 0x43202A2Au, "unknown not lowered yet"); return;
L_08B2C3C0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[11]) < 9512 ? 1u : 0u);
    if (0u == 0u) (void)(0u);
    goto L_08B2C3C8;
L_08B2C3C8:
    rt.unsupported(0x08B2C3C8u, 0x202E2E2Eu, "unknown not lowered yet"); return;
L_08B2C3E8:
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[3]) > static_cast<std::int32_t>(ctx.gpr[14]) ? ctx.gpr[3] : ctx.gpr[14]);
    goto L_08B2C3EC;
L_08B2C3EC:
    rt.unsupported(0x08B2C3ECu, 0x00627573u, "special? not lowered yet"); return;
L_08B2C3F0:
    ctx.execute_vfpu_vscl_ct<108u, 111u, 119u, 1u>();
    goto L_08B2C3F4;
L_08B2C3F4:
    rt.unsupported(0x08B2C3F4u, 0x00000072u, "special? not lowered yet"); return;
L_08B2C3F8:
    ctx.execute_vfpu_vscl_ct<117u, 112u, 112u, 1u>();
    rt.unsupported(0x08B2C3FCu, 0x00000072u, "special? not lowered yet"); return;
L_08B2C400:
    rt.unsupported(0x08B2C400u, 0x72616863u, "unknown not lowered yet"); return;
L_08B2C408:
    rt.unsupported(0x08B2C408u, 0x00706572u, "special? not lowered yet"); return;
L_08B2C40C:
    ctx.execute_vfpu_vscl_ct<98u, 121u, 116u, 1u>();
    // nop
    goto L_08B2C414;
L_08B2C414:
    ctx.execute_vfpu_vminmax(102u, 111u, 114u, 1u, false);
    ctx.gpr[14] = (0u + 0u);
    goto L_08B2C41C;
L_08B2C41C:
    rt.unsupported(0x08B2C41Cu, 0x706D7564u, "unknown not lowered yet"); return;
L_08B2C424:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<105u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<102u, 1u>(vfpu_d); }
    // nop
    goto L_08B2C42C;
L_08B2C42C:
    rt.unsupported(0x08B2C42Cu, 0x6E696667u, "vfpu3 not lowered yet"); return;
L_08B2C434:
    rt.unsupported(0x08B2C434u, 0x62757367u, "vfpu0 not lowered yet"); return;
L_08B2C43C:
    // nop
    goto L_08B2C440;
L_08B2C440:
    rt.unsupported(0x08B2C440u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B2C450:
    rt.unsupported(0x08B2C450u, 0x62616E75u, "vfpu0 not lowered yet"); return;
L_08B2C470:
    rt.unsupported(0x08B2C470u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B2C488:
    rt.unsupported(0x08B2C488u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B2C48C:
    rt.unsupported(0x08B2C48Cu, 0x2064696Cu, "unknown not lowered yet"); return;
L_08B2C4A0:
    ctx.execute_vfpu_vhdp(109u, 97u, 108u, 1u);
    ctx.execute_vfpu_vscl_ct<111u, 114u, 109u, 1u>();
    rt.unsupported(0x08B2C4A8u, 0x61702064u, "vfpu0 not lowered yet"); return;
L_08B2C4B0:
    ctx.execute_vfpu_vscl_ct<110u, 32u, 40u, 1u>();
    rt.unsupported(0x08B2C4B4u, 0x2073646Eu, "unknown not lowered yet"); return;
L_08B2C4BC:
    ctx.gpr[5] = (ctx.gpr[25] + static_cast<std::uint32_t>(24608));
    rt.unsupported(0x08B2C4C0u, 0x00000029u, "special? not lowered yet"); return;
L_08B2C4C4:
    ctx.execute_vfpu_vhdp(109u, 97u, 108u, 1u);
    ctx.execute_vfpu_vscl_ct<111u, 114u, 109u, 1u>();
    rt.unsupported(0x08B2C4CCu, 0x61702064u, "vfpu0 not lowered yet"); return;
L_08B2C4E4:
    rt.unsupported(0x08B2C4E4u, 0x61626E75u, "vfpu0 not lowered yet"); return;
L_08B2C4F4:
    rt.unsupported(0x08B2C4F4u, 0x00006E72u, "special? not lowered yet"); return;
L_08B2C4F8:
    rt.unsupported(0x08B2C4F8u, 0x206F6F74u, "unknown not lowered yet"); return;
L_08B2C50C:
    rt.unsupported(0x08B2C50Cu, 0x69666E75u, "unknown not lowered yet"); return;
L_08B2C520:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[25]) < 9310 ? 1u : 0u);
    if (static_cast<std::int32_t>(ctx.gpr[25]) <= 0) {
    ctx.gpr[5] = (0u | 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 637u, 0x08B37E24u>(ctx, &aot_mem); return;
    }
    goto L_08B2C52C;
L_08B2C52C:
    rt.unsupported(0x08B2C52Cu, 0x69727473u, "unknown not lowered yet"); return;
L_08B2C548:
    ctx.gpr[16] = (ctx.gpr[1] & 12380u);
    // nop
    goto L_08B2C550;
L_08B2C550:
    rt.unsupported(0x08B2C550u, 0x23202B2Du, "unknown not lowered yet"); return;
L_08B2C558:
    rt.unsupported(0x08B2C558u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B2C588:
    rt.unsupported(0x08B2C588u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B2C5A4:
    rt.unsupported(0x08B2C5A4u, 0x69727473u, "unknown not lowered yet"); return;
L_08B2C5AC:
    rt.unsupported(0x08B2C5ACu, 0x7373696Du, "unknown not lowered yet"); return;
L_08B2C5D0:
    ctx.execute_vfpu_compare3(111u, 98u, 115u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<108u, 101u, 116u, 1u>();
    rt.unsupported(0x08B2C5D8u, 0x74706F20u, "unknown not lowered yet"); return;
L_08B2C5F4:
    rt.unsupported(0x08B2C5F4u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B2C688:
    rt.unsupported(0x08B2C68Cu, 0x08ACCA38u, "control flow in delay slot"); return;
L_08B2C6B4:
    rt.unsupported(0x08B2C6B8u, 0x08ACCA38u, "control flow in delay slot"); return;
L_08B2C6B8:
    rt.unsupported(0x08B2C6BCu, 0x08ACCA38u, "control flow in delay slot"); return;
L_08B2C7B0:
    rt.unsupported(0x08B2C7B4u, 0x08ACCCE4u, "control flow in delay slot"); return;
L_08B2C7B4:
    rt.unsupported(0x08B2C7B8u, 0x08ACCCE4u, "control flow in delay slot"); return;
L_08B2C7DC:
    rt.unsupported(0x08B2C7E0u, 0x08ACCCE4u, "control flow in delay slot"); return;
L_08B2C814:
    rt.unsupported(0x08B2C818u, 0x08ACCCE4u, "control flow in delay slot"); return;
L_08B2C828:
    rt.unsupported(0x08B2C82Cu, 0x08ACCCE4u, "control flow in delay slot"); return;
L_08B2C844:
    rt.unsupported(0x08B2C848u, 0x50706F43u, "control flow in delay slot"); return;
L_08B2C848:
    if (ctx.gpr[3] == ctx.gpr[16]) {
    rt.unsupported(0x08B2C84Cu, 0x75737275u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 2u, 0x08B48558u>(ctx, &aot_mem); return;
    }
    goto L_08B2C850;
L_08B2C850:
    rt.unsupported(0x08B2C850u, 0x74207469u, "unknown not lowered yet"); return;
L_08B2C870:
    if (ctx.gpr[3] == ctx.gpr[16]) {
    rt.unsupported(0x08B2C874u, 0x75737275u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 3u, 0x08B48580u>(ctx, &aot_mem); return;
    }
    goto L_08B2C878;
L_08B2C878:
    rt.unsupported(0x08B2C878u, 0x70207469u, "unknown not lowered yet"); return;
L_08B2C8A8:
    ctx.execute_vfpu_vscl_ct<85u, 110u, 100u, 1u>();
    ctx.execute_vfpu_vscl_ct<102u, 105u, 110u, 1u>();
    rt.unsupported(0x08B2C8B0u, 0x72632064u, "unknown not lowered yet"); return;
L_08B2C8E8:
    rt.unsupported(0x08B2C8ECu, 0x08ACD550u, "control flow in delay slot"); return;
L_08B2C968:
    rt.unsupported(0x08B2C968u, 0x74736F48u, "unknown not lowered yet"); return;
L_08B2C974:
    if (ctx.gpr[3] == ctx.gpr[7]) {
    rt.unsupported(0x08B2C978u, 0x746E6972u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 15u, 0x08B45288u>(ctx, &aot_mem); return;
    }
    goto L_08B2C97C;
L_08B2C97C:
    rt.unsupported(0x08B2C97Cu, 0x4F6C6C41u, "unknown not lowered yet"); return;
L_08B2C988:
    rt.unsupported(0x08B2C988u, 0x76726553u, "unknown not lowered yet"); return;
L_08B2C994:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<115u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<65u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<73u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2C998u, 0x43636F68u, "unknown not lowered yet"); return;
L_08B2C9A8:
    ctx.execute_vfpu_vscl_ct<73u, 115u, 83u, 1u>();
    rt.unsupported(0x08B2C9ACu, 0x72657672u, "unknown not lowered yet"); return;
L_08B2C9B4:
    rt.unsupported(0x08B2C9B4u, 0x67726154u, "vfpu1 not lowered yet"); return;
L_08B2C9C4:
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    ctx.execute_vfpu_vscl_ct<84u, 105u, 109u, 1u>();
    rt.unsupported(0x08B2C9CCu, 0x00007055u, "special? not lowered yet"); return;
L_08B2C9D0:
    rt.unsupported(0x08B2C9D0u, 0x47746547u, "cop1? not lowered yet"); return;
L_08B2C9DC:
    ctx.gpr[14] = (0u & 0u);
    goto L_08B2C9E0;
L_08B2C9E0:
    rt.unsupported(0x08B2C9E0u, 0x61647055u, "vfpu0 not lowered yet"); return;
L_08B2C9F0:
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    ctx.execute_vfpu_vscl_ct<84u, 105u, 109u, 1u>();
    rt.unsupported(0x08B2C9F8u, 0x756E694Du, "unknown not lowered yet"); return;
L_08B2CA00:
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    ctx.execute_vfpu_vscl_ct<84u, 105u, 109u, 1u>();
    ctx.execute_vfpu_compare3(83u, 101u, 99u, 1u, 6u);
    rt.unsupported(0x08B2CA0Cu, 0x0073646Eu, "special? not lowered yet"); return;
L_08B2CA10:
    rt.unsupported(0x08B2CA10u, 0x47746553u, "cop1? not lowered yet"); return;
L_08B2CA1C:
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    ctx.execute_vfpu_vscl_ct<84u, 121u, 112u, 1u>();
    // nop
    goto L_08B2CA28;
L_08B2CA28:
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    rt.unsupported(0x08B2CA2Cu, 0x61636F4Cu, "vfpu0 not lowered yet"); return;
L_08B2CA38:
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    rt.unsupported(0x08B2CA3Cu, 0x726F6353u, "unknown not lowered yet"); return;
L_08B2CA48:
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    ctx.execute_vfpu_vscl_ct<84u, 105u, 109u, 1u>();
    rt.unsupported(0x08B2CA50u, 0x696D694Cu, "unknown not lowered yet"); return;
L_08B2CA58:
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    rt.unsupported(0x08B2CA5Cu, 0x70616C45u, "unknown not lowered yet"); return;
L_08B2CA68:
    ctx.execute_vfpu_vscl_ct<73u, 115u, 84u, 1u>();
    rt.unsupported(0x08B2CA6Cu, 0x61476D61u, "vfpu0 not lowered yet"); return;
L_08B2CA74:
    if (ctx.gpr[3] == ctx.gpr[5]) {
    rt.unsupported(0x08B2CA78u, 0x7265776Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 82u, 0x08B497CCu>(ctx, &aot_mem); return;
    }
    goto L_08B2CA7C;
L_08B2CA7C:
    rt.unsupported(0x08B2CA7Cu, 0x00737075u, "special? not lowered yet"); return;
L_08B2CA80:
    rt.unsupported(0x08B2CA84u, 0x50656361u, "control flow in delay slot"); return;
L_08B2CA88:
    rt.unsupported(0x08B2CA88u, 0x7265776Fu, "unknown not lowered yet"); return;
L_08B2CA90:
    ctx.execute_vfpu_vscl_ct<82u, 97u, 99u, 1u>();
    ctx.execute_vfpu_vscl_ct<82u, 101u, 118u, 1u>();
    rt.unsupported(0x08B2CA98u, 0x00657372u, "special? not lowered yet"); return;
L_08B2CA9C:
    ctx.execute_vfpu_vscl_ct<82u, 97u, 99u, 1u>();
    jump_target = 0u;
    ctx.gpr[12] = (0x08B2CAA8u);
    ctx.execute_vfpu_vscl_ct<82u, 97u, 99u, 1u>();
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B2CAA8u) goto L_08B2CAA8;
    return;
L_08B2CAA4:
    ctx.execute_vfpu_vscl_ct<82u, 97u, 99u, 1u>();
    goto L_08B2CAA8;
L_08B2CAA8:
    ctx.gpr[12] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 5u));
    goto L_08B2CAAC;
L_08B2CAAC:
    rt.unsupported(0x08B2CAACu, 0x6B6E6154u, "unknown not lowered yet"); return;
L_08B2CAB8:
    rt.unsupported(0x08B2CAB8u, 0x75466F4Eu, "unknown not lowered yet"); return;
L_08B2CACC:
    ctx.execute_vfpu_vminmax(84u, 101u, 97u, 1u, false);
    ctx.execute_vfpu_compare3(67u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B2CAD4u, 0x00007275u, "special? not lowered yet"); return;
L_08B2CAD8:
    ctx.execute_vfpu_compare3(67u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B2CADCu, 0x00007275u, "special? not lowered yet"); return;
L_08B2CAE0:
    ctx.execute_vfpu_vminmax(84u, 101u, 97u, 1u, false);
    ctx.execute_vfpu_vscl_ct<78u, 97u, 109u, 1u>();
    // nop
    goto L_08B2CAEC;
L_08B2CAEC:
    rt.unsupported(0x08B2CAECu, 0x47646E45u, "cop1? not lowered yet"); return;
L_08B2CAF4:
    rt.unsupported(0x08B2CAF4u, 0x72617453u, "unknown not lowered yet"); return;
L_08B2CB00:
    ctx.execute_vfpu_vscl_ct<68u, 101u, 102u, 1u>();
    rt.unsupported(0x08B2CB04u, 0x6E69646Eu, "vfpu3 not lowered yet"); return;
L_08B2CB10:
    rt.unsupported(0x08B2CB10u, 0x776F6853u, "unknown not lowered yet"); return;
L_08B2CB24:
    rt.unsupported(0x08B2CB24u, 0x4D74654Eu, "unknown not lowered yet"); return;
L_08B2CB34:
    rt.unsupported(0x08B2CB34u, 0x4D74654Eu, "unknown not lowered yet"); return;
L_08B2CB44:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<97u, 99u, 107u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 21u, 0x08B46080u>(ctx, &aot_mem); return;
    }
    goto L_08B2CB4C;
L_08B2CB4C:
    rt.unsupported(0x08B2CB4Cu, 0x736F4C74u, "unknown not lowered yet"); return;
L_08B2CB54:
    rt.unsupported(0x08B2CB54u, 0x746C754Du, "unknown not lowered yet"); return;
L_08B2CB60:
    rt.unsupported(0x08B2CB60u, 0x74696157u, "unknown not lowered yet"); return;
L_08B2CB68:
    rt.unsupported(0x08B2CB68u, 0x74696157u, "unknown not lowered yet"); return;
L_08B2CB74:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<105u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<70u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2CB78u, 0x756F7247u, "unknown not lowered yet"); return;
L_08B2CB8C:
    if (ctx.gpr[27] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<99u, 101u, 110u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 95u, 0x08B4A09Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2CB94;
L_08B2CB94:
    rt.unsupported(0x08B2CB94u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B2CB9C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<82u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2CBA0u, 0x61507265u, "vfpu0 not lowered yet"); return;
L_08B2CBAC:
    rt.unsupported(0x08B2CBACu, 0x7574536Eu, "unknown not lowered yet"); return;
L_08B2CBB4:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<82u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2CBB8u, 0x61507265u, "vfpu0 not lowered yet"); return;
L_08B2CBC4:
    rt.unsupported(0x08B2CBC4u, 0x7574536Eu, "unknown not lowered yet"); return;
L_08B2CBD0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<82u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2CBD4u, 0x75487265u, "unknown not lowered yet"); return;
L_08B2CBE0:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<97u, 117u, 115u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 22u, 0x08B46130u>(ctx, &aot_mem); return;
    }
    goto L_08B2CBE8;
L_08B2CBE8:
    ctx.execute_vfpu_vscl_ct<83u, 99u, 114u, 1u>();
    ctx.execute_vfpu_vscl_ct<101u, 110u, 83u, 1u>();
    rt.unsupported(0x08B2CBF0u, 0x7463656Cu, "unknown not lowered yet"); return;
L_08B2CBF8:
    rt.unsupported(0x08B2CBF8u, 0x776F6853u, "unknown not lowered yet"); return;
L_08B2CC04:
    rt.unsupported(0x08B2CC04u, 0x45746547u, "cop1? not lowered yet"); return;
L_08B2CC1C:
    rt.unsupported(0x08B2CC1Cu, 0x00007372u, "special? not lowered yet"); return;
L_08B2CC20:
    ctx.execute_vfpu_vminmax(84u, 101u, 97u, 1u, false);
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    rt.unsupported(0x08B2CC28u, 0x72657645u, "unknown not lowered yet"); return;
L_08B2CC34:
    if (ctx.gpr[3] == ctx.gpr[19]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 9u, 0x08B45158u>(ctx, &aot_mem); return;
    }
    goto L_08B2CC3C;
L_08B2CC38:
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
    goto L_08B2CC3C;
L_08B2CC3C:
    rt.unsupported(0x08B2CC3Cu, 0x746E4572u, "unknown not lowered yet"); return;
L_08B2CC4C:
    if (ctx.gpr[27] == ctx.gpr[5]) {
    rt.unsupported(0x08B2CC50u, 0x72657075u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 90u, 0x08B499A4u>(ctx, &aot_mem); return;
    }
    goto L_08B2CC54;
L_08B2CC54:
    rt.unsupported(0x08B2CC54u, 0x6B617242u, "unknown not lowered yet"); return;
L_08B2CC60:
    // nop
    goto L_08B2CC64;
L_08B2CC64:
    rt.unsupported(0x08B2CC64u, 0x636E7953u, "vfpu0 not lowered yet"); return;
L_08B2CC70:
    // nop
    goto L_08B2CC74;
L_08B2CC74:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.execute_vfpu_vcmp_ct<32u, 80u, 1u, 10u>();
    rt.unsupported(0x08B2CC7Cu, 0x72657961u, "unknown not lowered yet"); return;
L_08B2CCA0:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    goto L_08B2CCA4;
L_08B2CCA4:
    rt.unsupported(0x08B2CCA4u, 0x7543202Au, "unknown not lowered yet"); return;
L_08B2CCB4:
    ctx.execute_vfpu_vscl_ct<84u, 105u, 109u, 1u>();
    rt.unsupported(0x08B2CCB8u, 0x74754F20u, "unknown not lowered yet"); return;
L_08B2CCC4:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<83u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2CCC8u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2CCDC:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.execute_vfpu_vscl_ct<42u, 32u, 80u, 1u>();
    rt.unsupported(0x08B2CCE4u, 0x20737265u, "unknown not lowered yet"); return;
L_08B2CD04:
    rt.unsupported(0x08B2CD04u, 0x72656550u, "unknown not lowered yet"); return;
L_08B2CD10:
    ctx.execute_vfpu_compare3(95u, 95u, 109u, 1u, 6u);
    ctx.gpr[12] = (0u & 0u);
    goto L_08B2CD18;
L_08B2CD18:
    (void)(0u < 0u ? 1u : 0u);
    goto L_08B2CD1C;
L_08B2CD1C:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B2CD28u, 0x54454D41u, "control flow in delay slot"); return;
L_08B2CD2C:
    ctx.gpr[19] = (static_cast<std::int32_t>(ctx.gpr[18]) < 21061 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[1] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 1u : 0u);
    goto L_08B2CD3C;
L_08B2CD3C:
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    rt.unsupported(0x08B2CD40u, 0x70795420u, "unknown not lowered yet"); return;
L_08B2CD4C:
    rt.unsupported(0x08B2CD4Cu, 0x61636F4Cu, "vfpu0 not lowered yet"); return;
L_08B2CD5C:
    rt.unsupported(0x08B2CD5Cu, 0x726F6353u, "unknown not lowered yet"); return;
L_08B2CD6C:
    ctx.execute_vfpu_vscl_ct<84u, 105u, 109u, 1u>();
    rt.unsupported(0x08B2CD70u, 0x696D694Cu, "unknown not lowered yet"); return;
L_08B2CD7C:
    ctx.execute_vfpu_vminmax(84u, 101u, 97u, 1u, false);
    ctx.execute_vfpu_vminmax(32u, 71u, 97u, 1u, false);
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(14949));
    ctx.gpr[1] = (0u & 0u);
    goto L_08B2CD8C;
L_08B2CD8C:
    ctx.execute_vfpu_vscl_ct<80u, 111u, 119u, 1u>();
    rt.unsupported(0x08B2CD90u, 0x20707572u, "unknown not lowered yet"); return;
L_08B2CD9C:
    ctx.execute_vfpu_vscl_ct<82u, 97u, 99u, 1u>();
    ctx.execute_vfpu_vscl_ct<80u, 111u, 119u, 1u>();
    ctx.gpr[16] = (ctx.gpr[19] ^ 30066u);
    // nop
    (void)(ctx.pc = 0x09909424u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B2CDB0:
    ctx.execute_vfpu_vscl_ct<82u, 97u, 99u, 1u>();
    rt.unsupported(0x08B2CDB4u, 0x76655220u, "unknown not lowered yet"); return;
L_08B2CDC0:
    rt.unsupported(0x08B2CDC0u, 0x69626D41u, "unknown not lowered yet"); return;
L_08B2CDD8:
    rt.unsupported(0x08B2CDD8u, 0x69626D41u, "unknown not lowered yet"); return;
L_08B2CDF0:
    rt.unsupported(0x08B2CDF0u, 0x70696B53u, "unknown not lowered yet"); return;
L_08B2CE04:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[1] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 1u : 0u);
    goto L_08B2CE24;
L_08B2CE24:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B2CE28u, 0x44414552u, "unsupported CFC1 control register"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 15u, 0x08B41B5Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2CE2C;
L_08B2CE2C:
    rt.unsupported(0x08B2CE30u, 0x53545543u, "control flow in delay slot"); return;
L_08B2CE34:
    rt.unsupported(0x08B2CE34u, 0x454E4543u, "cop1? not lowered yet"); return;
L_08B2CE40:
    rt.unsupported(0x08B2CE40u, 0x43534944u, "unknown not lowered yet"); return;
L_08B2CE4C:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B2CE50u, 0x44525355u, "unsupported CFC1 control register"); return;
    jump_target = ctx.gpr[1];
    ctx.gpr[10] = (0x08B2CE5Cu);
    rt.unsupported(0x08B2CE58u, 0x72746E65u, "unknown not lowered yet"); return;
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B2CE5Cu) goto L_08B2CE5C;
    return;
L_08B2CE58:
    rt.unsupported(0x08B2CE58u, 0x72746E65u, "unknown not lowered yet"); return;
L_08B2CE5C:
    ctx.gpr[19] = (ctx.gpr[19] < static_cast<std::uint32_t>(25961) ? 1u : 0u);
    ctx.gpr[12] = (ctx.gpr[3] & ctx.gpr[20]);
    goto L_08B2CE64;
L_08B2CE64:
    rt.unsupported(0x08B2CE64u, 0x00000072u, "special? not lowered yet"); return;
L_08B2CE68:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B2CE6Cu, 0x74206465u, "unknown not lowered yet"); return;
L_08B2CE80:
    rt.unsupported(0x08B2CE80u, 0x00736569u, "special? not lowered yet"); return;
L_08B2CE84:
    ctx.execute_vfpu_vminmax(99u, 111u, 109u, 1u, false);
    ctx.execute_vfpu_vscl_ct<105u, 116u, 116u, 1u>();
    goto L_08B2CE8C;
L_08B2CE8C:
    ctx.execute_vfpu_vscl_ct<100u, 45u, 114u, 1u>();
    rt.unsupported(0x08B2CE90u, 0x00000076u, "special? not lowered yet"); return;
L_08B2CE94:
    rt.unsupported(0x08B2CE94u, 0x4E524157u, "unknown not lowered yet"); return;
L_08B2CE9C:
    rt.unsupported(0x08B2CE9Cu, 0x44564420u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B2CEA0u, 0x20534920u, "unknown not lowered yet"); return;
L_08B2CEA8:
    rt.unsupported(0x08B2CEA8u, 0x4420464Fu, "cop1? not lowered yet"); return;
L_08B2CEBC:
    rt.unsupported(0x08B2CEBCu, 0x69642021u, "unknown not lowered yet"); return;
L_08B2CED8:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 122u, 1u>();
    rt.unsupported(0x08B2CEDCu, 0x20666F20u, "unknown not lowered yet"); return;
L_08B2CEEC:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 122u, 1u>();
    rt.unsupported(0x08B2CEF0u, 0x20666F20u, "unknown not lowered yet"); return;
L_08B2CF04:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 122u, 1u>();
    rt.unsupported(0x08B2CF08u, 0x20666F20u, "unknown not lowered yet"); return;
L_08B2CF18:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 122u, 1u>();
    rt.unsupported(0x08B2CF1Cu, 0x20666F20u, "unknown not lowered yet"); return;
L_08B2CF30:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 122u, 1u>();
    rt.unsupported(0x08B2CF34u, 0x20666F20u, "unknown not lowered yet"); return;
L_08B2CF44:
    rt.unsupported(0x08B2CF44u, 0x45454353u, "cop1? not lowered yet"); return;
L_08B2CF50:
    rt.unsupported(0x08B2CF50u, 0x45454353u, "cop1? not lowered yet"); return;
L_08B2CF5C:
    rt.unsupported(0x08B2CF5Cu, 0x45454353u, "cop1? not lowered yet"); return;
L_08B2CF68:
    rt.unsupported(0x08B2CF68u, 0x45454353u, "cop1? not lowered yet"); return;
L_08B2CF74:
    rt.unsupported(0x08B2CF74u, 0x45454353u, "cop1? not lowered yet"); return;
L_08B2CF80:
    rt.unsupported(0x08B2CF80u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B2CF9C:
    rt.unsupported(0x08B2CF9Cu, 0x74696E49u, "unknown not lowered yet"); return;
L_08B2CFC0:
    rt.unsupported(0x08B2CFC0u, 0x6E696552u, "vfpu3 not lowered yet"); return;
L_08B2CFE8:
    rt.unsupported(0x08B2CFE8u, 0x6E696552u, "vfpu3 not lowered yet"); return;
L_08B2D014:
    rt.unsupported(0x08B2D014u, 0x21212121u, "unknown not lowered yet"); return;
L_08B2D02C:
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    goto L_08B2D03C;
L_08B2D03C:
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.execute_vfpu_vcmp_ct<77u, 117u, 1u, 0u>();
    ctx.execute_vfpu_vcmp_ct<105u, 112u, 1u, 4u>();
    rt.unsupported(0x08B2D050u, 0x72657961u, "unknown not lowered yet"); return;
L_08B2D064:
    rt.unsupported(0x08B2D064u, 0x73614820u, "unknown not lowered yet"); return;
L_08B2D074:
    ctx.execute_vfpu_compare3(65u, 100u, 104u, 1u, 6u);
    rt.unsupported(0x08B2D078u, 0x6E6F4363u, "vfpu3 not lowered yet"); return;
L_08B2D09C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D0A0u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2D0B0:
    rt.unsupported(0x08B2D0B0u, 0x75746553u, "unknown not lowered yet"); return;
L_08B2D0C8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D0CCu, 0x00306373u, "special? not lowered yet"); return;
L_08B2D0D0:
    rt.unsupported(0x08B2D0D0u, 0x75746553u, "unknown not lowered yet"); return;
L_08B2D0E0:
    rt.unsupported(0x08B2D0E0u, 0x75746553u, "unknown not lowered yet"); return;
L_08B2D0F8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D0FCu, 0x72637320u, "unknown not lowered yet"); return;
L_08B2D108:
    rt.unsupported(0x08B2D108u, 0x69736F50u, "unknown not lowered yet"); return;
L_08B2D124:
    rt.unsupported(0x08B2D124u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B2D140:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D144u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2D14C:
    rt.unsupported(0x08B2D14Cu, 0x72617453u, "unknown not lowered yet"); return;
L_08B2D15C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D160u, 0x00316373u, "special? not lowered yet"); return;
L_08B2D164:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D168u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2D170:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<32u, 115u, 99u, 1u>();
    rt.unsupported(0x08B2D178u, 0x0000656Eu, "special? not lowered yet"); return;
L_08B2D17C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D180u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2D188:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D18Cu, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2D194:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D198u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2D1A0:
    rt.unsupported(0x08B2D1A0u, 0x79616C70u, "unknown not lowered yet"); return;
L_08B2D1A8:
    ctx.execute_vfpu_compare3(65u, 100u, 104u, 1u, 6u);
    ctx.execute_vfpu_compare3(99u, 32u, 67u, 1u, 6u);
    rt.unsupported(0x08B2D1B0u, 0x63656E6Eu, "vfpu0 not lowered yet"); return;
L_08B2D1CC:
    rt.unsupported(0x08B2D1CCu, 0x206D754Eu, "unknown not lowered yet"); return;
L_08B2D1F0:
    rt.unsupported(0x08B2D1F0u, 0x72656854u, "unknown not lowered yet"); return;
L_08B2D208:
    rt.unsupported(0x08B2D208u, 0x20656E6Fu, "unknown not lowered yet"); return;
L_08B2D224:
    rt.unsupported(0x08B2D224u, 0x746C754Du, "unknown not lowered yet"); return;
L_08B2D228:
    ctx.execute_vfpu_vminmax(105u, 71u, 97u, 1u, false);
    ctx.execute_vfpu_compare3(101u, 32u, 110u, 1u, 6u);
    rt.unsupported(0x08B2D230u, 0x706F2074u, "unknown not lowered yet"); return;
L_08B2D248:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B2D24Cu, 0x754D202Au, "unknown not lowered yet"); return;
L_08B2D270:
    if (ctx.gpr[2] != ctx.gpr[12]) {
    rt.unsupported(0x08B2D274u, 0x41472049u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 94u, 0x08B427A8u>(ctx, &aot_mem); return;
    }
    goto L_08B2D278;
L_08B2D274:
    rt.unsupported(0x08B2D274u, 0x41472049u, "unknown not lowered yet"); return;
L_08B2D278:
    rt.unsupported(0x08B2D278u, 0x0000454Du, "special? not lowered yet"); return;
L_08B2D27C:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B2D280u, 0x74206465u, "unknown not lowered yet"); return;
L_08B2D294:
    ctx.gpr[14] = (ctx.gpr[17] < static_cast<std::uint32_t>(11891) ? 1u : 0u);
    if (0u == 0u) (void)(0u);
    goto L_08B2D29C;
L_08B2D29C:
    rt.unsupported(0x08B2D29Cu, 0x746C754Du, "unknown not lowered yet"); return;
L_08B2D2B4:
    rt.unsupported(0x08B2D2B4u, 0x202E2E2Eu, "unknown not lowered yet"); return;
L_08B2D2C8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D2CCu, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2D2DC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D2E0u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2D2E4:
    rt.unsupported(0x08B2D2E4u, 0x67617473u, "vfpu1 not lowered yet"); return;
L_08B2D2F0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D2F4u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2D304:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D308u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2D318:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D31Cu, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2D338:
    rt.unsupported(0x08B2D338u, 0x72614343u, "unknown not lowered yet"); return;
L_08B2D394:
    rt.unsupported(0x08B2D394u, 0x00000A79u, "special? not lowered yet"); return;
L_08B2D398:
    rt.unsupported(0x08B2D398u, 0x41454843u, "unknown not lowered yet"); return;
L_08B2D3A0:
    rt.unsupported(0x08B2D3A0u, 0x41454843u, "unknown not lowered yet"); return;
L_08B2D3A8:
    rt.unsupported(0x08B2D3A8u, 0x41454843u, "unknown not lowered yet"); return;
L_08B2D3B0:
    rt.unsupported(0x08B2D3B0u, 0x41454843u, "unknown not lowered yet"); return;
L_08B2D3B8:
    rt.unsupported(0x08B2D3B8u, 0x41454843u, "unknown not lowered yet"); return;
L_08B2D3C0:
    rt.unsupported(0x08B2D3C0u, 0x61656863u, "vfpu0 not lowered yet"); return;
L_08B2D3D0:
    rt.unsupported(0x08B2D3D0u, 0x61656863u, "vfpu0 not lowered yet"); return;
L_08B2D3DC:
    rt.unsupported(0x08B2D3DCu, 0x61656863u, "vfpu0 not lowered yet"); return;
L_08B2D3E8:
    rt.unsupported(0x08B2D3E8u, 0x61656863u, "vfpu0 not lowered yet"); return;
L_08B2D3F4:
    rt.unsupported(0x08B2D3F4u, 0x61656863u, "vfpu0 not lowered yet"); return;
L_08B2D400:
    rt.unsupported(0x08B2D400u, 0x61656863u, "vfpu0 not lowered yet"); return;
L_08B2D418:
    ctx.execute_vfpu_vscl_ct<99u, 77u, 112u, 1u>();
    rt.unsupported(0x08B2D41Cu, 0x616C5067u, "vfpu0 not lowered yet"); return;
L_08B2D42C:
    rt.unsupported(0x08B2D42Cu, 0x444F4D4Bu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B2D430u, 0x4449562Fu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B2D434u, 0x4F434F45u, "unknown not lowered yet"); return;
L_08B2D440:
    rt.unsupported(0x08B2D440u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D46C:
    rt.unsupported(0x08B2D46Cu, 0x444F4D4Bu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B2D470u, 0x45504D2Fu, "cop1? not lowered yet"); return;
L_08B2D47C:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(0u)) * static_cast<std::int64_t>(static_cast<std::int32_t>(0u)); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    goto L_08B2D480;
L_08B2D480:
    rt.unsupported(0x08B2D480u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D4A8:
    ctx.gpr[4] = (ctx.gpr[26] < static_cast<std::uint32_t>(20301) ? 1u : 0u);
    rt.unsupported(0x08B2D4ACu, 0x4745504Du, "cop1? not lowered yet"); return;
L_08B2D4B8:
    rt.unsupported(0x08B2D4B8u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D4D8:
    rt.unsupported(0x08B2D4D8u, 0x000A7872u, "special? not lowered yet"); return;
L_08B2D4DC:
    rt.unsupported(0x08B2D4DCu, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D4E0:
    rt.unsupported(0x08B2D4E0u, 0x7265206Cu, "unknown not lowered yet"); return;
L_08B2D4F4:
    rt.unsupported(0x08B2D4F4u, 0x20292874u, "unknown not lowered yet"); return;
L_08B2D500:
    rt.unsupported(0x08B2D500u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D524:
    if (ctx.gpr[27] == ctx.gpr[13]) {
    rt.unsupported(0x08B2D528u, 0x20657A69u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 26u, 0x08B46A5Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2D52C;
L_08B2D52C:
    rt.unsupported(0x08B2D52Cu, 0x78257830u, "unknown not lowered yet"); return;
L_08B2D534:
    rt.unsupported(0x08B2D534u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D55C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<110u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D560u, 0x20642520u, "unknown not lowered yet"); return;
L_08B2D570:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<110u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D574u, 0x20642520u, "unknown not lowered yet"); return;
L_08B2D584:
    rt.unsupported(0x08B2D584u, 0x4F525245u, "unknown not lowered yet"); return;
L_08B2D5B4:
    rt.unsupported(0x08B2D5B4u, 0x4F525245u, "unknown not lowered yet"); return;
L_08B2D5E0:
    rt.unsupported(0x08B2D5E0u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D614:
    rt.unsupported(0x08B2D614u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D638:
    rt.unsupported(0x08B2D638u, 0x4F4D454Du, "unknown not lowered yet"); return;
L_08B2D648:
    ctx.execute_vfpu_vscl_ct<99u, 77u, 112u, 1u>();
    rt.unsupported(0x08B2D64Cu, 0x616C5067u, "vfpu0 not lowered yet"); return;
L_08B2D654:
    rt.unsupported(0x08B2D654u, 0x7568533Au, "unknown not lowered yet"); return;
L_08B2D660:
    rt.unsupported(0x08B2D660u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D680:
    if (0u == 0u) (void)(0u);
    goto L_08B2D684;
L_08B2D684:
    rt.unsupported(0x08B2D684u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D69C:
    rt.unsupported(0x08B2D69Cu, 0x74537972u, "unknown not lowered yet"); return;
L_08B2D6B0:
    rt.unsupported(0x08B2D6B0u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D6D8:
    rt.unsupported(0x08B2D6D8u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D6F8:
    ctx.execute_vfpu_vscl_ct<99u, 77u, 112u, 1u>();
    rt.unsupported(0x08B2D6FCu, 0x616C5067u, "vfpu0 not lowered yet"); return;
L_08B2D710:
    rt.unsupported(0x08B2D710u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D730:
    rt.unsupported(0x08B2D730u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D734:
    rt.unsupported(0x08B2D734u, 0x7265206Cu, "unknown not lowered yet"); return;
L_08B2D750:
    rt.unsupported(0x08B2D750u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D76C:
    rt.unsupported(0x08B2D76Cu, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D78C:
    rt.unsupported(0x08B2D78Cu, 0x2029286Du, "unknown not lowered yet"); return;
L_08B2D798:
    rt.unsupported(0x08B2D798u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D79C:
    rt.unsupported(0x08B2D79Cu, 0x7265206Cu, "unknown not lowered yet"); return;
L_08B2D7B8:
    rt.unsupported(0x08B2D7B8u, 0x2029286Du, "unknown not lowered yet"); return;
L_08B2D7C4:
    rt.unsupported(0x08B2D7C4u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D7EC:
    rt.unsupported(0x08B2D7ECu, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D810:
    ctx.gpr[15] = (0u | ctx.gpr[10]);
    goto L_08B2D814;
L_08B2D814:
    rt.unsupported(0x08B2D814u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D830:
    rt.unsupported(0x08B2D830u, 0x7A695373u, "unknown not lowered yet"); return;
L_08B2D840:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<110u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D844u, 0x20642520u, "unknown not lowered yet"); return;
L_08B2D850:
    ctx.gpr[1] = (0u ^ 0u);
    goto L_08B2D854;
L_08B2D854:
    rt.unsupported(0x08B2D854u, 0x4F525245u, "unknown not lowered yet"); return;
L_08B2D880:
    rt.unsupported(0x08B2D880u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D8A4:
    rt.unsupported(0x08B2D8A4u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D8C4:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<110u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2D8C8u, 0x20642520u, "unknown not lowered yet"); return;
L_08B2D8DC:
    rt.unsupported(0x08B2D8DCu, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D8F0:
    ctx.execute_vfpu_vscl_ct<32u, 116u, 104u, 1u>();
    rt.unsupported(0x08B2D8F4u, 0x756F7320u, "unknown not lowered yet"); return;
L_08B2D908:
    rt.unsupported(0x08B2D908u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D928:
    rt.unsupported(0x08B2D928u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D92C:
    rt.unsupported(0x08B2D92Cu, 0x7265206Cu, "unknown not lowered yet"); return;
L_08B2D944:
    rt.unsupported(0x08B2D944u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D964:
    rt.unsupported(0x08B2D964u, 0x4745504Du, "cop1? not lowered yet"); return;
L_08B2D974:
    (void)(0u & 0u);
    goto L_08B2D978;
L_08B2D978:
    rt.unsupported(0x08B2D978u, 0x4745504Du, "cop1? not lowered yet"); return;
L_08B2D988:
    rt.unsupported(0x08B2D988u, 0x4745504Du, "cop1? not lowered yet"); return;
L_08B2D998:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    if (ctx.gpr[1] == 0u) {
    rt.unsupported(0x08B2D9A4u, 0x4D79616Cu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 5u, 0x08B3824Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2D9A8;
L_08B2D9A8:
    ctx.execute_vfpu_vscl_ct<111u, 118u, 105u, 1u>();
    rt.unsupported(0x08B2D9ACu, 0x73252820u, "unknown not lowered yet"); return;
L_08B2D9C0:
    rt.unsupported(0x08B2D9C0u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2D9DC:
    rt.unsupported(0x08B2D9DCu, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2DA04:
    rt.unsupported(0x08B2DA04u, 0x726F6261u, "unknown not lowered yet"); return;
L_08B2DA18:
    rt.unsupported(0x08B2DA18u, 0x4745504Du, "cop1? not lowered yet"); return;
L_08B2DA24:
    rt.unsupported(0x08B2DA24u, 0x4C424150u, "unknown not lowered yet"); return;
L_08B2DA2C:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B2DA30u, 0x00000072u, "special? not lowered yet"); return;
L_08B2DA34:
    rt.unsupported(0x08B2DA34u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2DA4C:
    ctx.execute_vfpu_vscl_ct<97u, 99u, 68u, 1u>();
    ctx.execute_vfpu_vscl_ct<99u, 111u, 100u, 1u>();
    (void)(ctx.gpr[1] & 10536u);
    goto L_08B2DA58;
L_08B2DA58:
    // nop
    (void)(ctx.pc = 0x09E095E0u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B2DA60:
    rt.unsupported(0x08B2DA60u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2DA88:
    rt.unsupported(0x08B2DA88u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2DAA4:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[9]) < 8309 ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[11] + static_cast<std::uint32_t>(12320));
    rt.unsupported(0x08B2DAACu, 0x00000A78u, "special? not lowered yet"); return;
L_08B2DAB0:
    rt.unsupported(0x08B2DAB0u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B2DAE0:
    ctx.execute_vfpu_vcmp_ct<117u, 108u, 1u, 14u>();
    // nop
    goto L_08B2DAE8;
L_08B2DAE8:
    rt.unsupported(0x08B2DAE8u, 0x61655743u, "vfpu0 not lowered yet"); return;
L_08B2DB00:
    rt.unsupported(0x08B2DB00u, 0x6E6F7246u, "vfpu3 not lowered yet"); return;
L_08B2DB14:
    // nop
    goto L_08B2DB18;
L_08B2DB18:
    ctx.gpr[1] = (ctx.gpr[27] & 29799u);
    rt.unsupported(0x08B2DB1Cu, 0x7561705Fu, "unknown not lowered yet"); return;
L_08B2DB28:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
    // nop
    goto L_08B2DB30;
L_08B2DB30:
    rt.unsupported(0x08B2DB30u, 0x62756F64u, "vfpu0 not lowered yet"); return;
L_08B2DB3C:
    rt.unsupported(0x08B2DB3Cu, 0x68616A6Bu, "unknown not lowered yet"); return;
L_08B2DB44:
    ctx.execute_vfpu_vscl_ct<114u, 105u, 115u, 1u>();
    // nop
    goto L_08B2DB4C;
L_08B2DB4C:
    rt.unsupported(0x08B2DB4Cu, 0x7370696Cu, "unknown not lowered yet"); return;
L_08B2DB50:
    rt.unsupported(0x08B2DB50u, 0x00363031u, "special? not lowered yet"); return;
L_08B2DB54:
    rt.unsupported(0x08B2DB54u, 0x69646172u, "unknown not lowered yet"); return;
L_08B2DB64:
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[24]) ? ctx.gpr[3] : ctx.gpr[24]);
    goto L_08B2DB68;
L_08B2DB68:
    rt.unsupported(0x08B2DB68u, 0x73616C66u, "unknown not lowered yet"); return;
L_08B2DB74:
    ctx.execute_vfpu_vscl_ct<108u, 105u, 98u, 1u>();
    rt.unsupported(0x08B2DB78u, 0x6A797472u, "unknown not lowered yet"); return;
L_08B2DB80:
    ctx.execute_vfpu_vscl_ct<108u, 105u, 98u, 1u>();
    ctx.execute_vfpu_vhdp(114u, 116u, 121u, 1u);
    rt.unsupported(0x08B2DB88u, 0x00656572u, "special? not lowered yet"); return;
L_08B2DB8C:
    rt.unsupported(0x08B2DB8Cu, 0x635F6566u, "vfpu0 not lowered yet"); return;
L_08B2DBA0:
    rt.unsupported(0x08B2DBA0u, 0x615F6566u, "vfpu0 not lowered yet"); return;
L_08B2DBBC:
    rt.unsupported(0x08B2DBBCu, 0x615F6566u, "vfpu0 not lowered yet"); return;
L_08B2DBD4:
    rt.unsupported(0x08B2DBD4u, 0x00317475u, "special? not lowered yet"); return;
L_08B2DBD8:
    rt.unsupported(0x08B2DBD8u, 0x615F6566u, "vfpu0 not lowered yet"); return;
L_08B2DBF4:
    rt.unsupported(0x08B2DBF4u, 0x615F6566u, "vfpu0 not lowered yet"); return;
L_08B2DC0C:
    rt.unsupported(0x08B2DC0Cu, 0x00327475u, "special? not lowered yet"); return;
L_08B2DC10:
    rt.unsupported(0x08B2DC10u, 0x615F6566u, "vfpu0 not lowered yet"); return;
L_08B2DC2C:
    rt.unsupported(0x08B2DC2Cu, 0x615F6566u, "vfpu0 not lowered yet"); return;
L_08B2DC44:
    rt.unsupported(0x08B2DC44u, 0x00337475u, "special? not lowered yet"); return;
L_08B2DC48:
    rt.unsupported(0x08B2DC48u, 0x615F6566u, "vfpu0 not lowered yet"); return;
L_08B2DC54:
    rt.unsupported(0x08B2DC54u, 0x746F6F66u, "unknown not lowered yet"); return;
L_08B2DC64:
    rt.unsupported(0x08B2DC64u, 0x615F6566u, "vfpu0 not lowered yet"); return;
L_08B2DC68:
    rt.unsupported(0x08B2DC68u, 0x776F7272u, "unknown not lowered yet"); return;
L_08B2DC7C:
    rt.unsupported(0x08B2DC7Cu, 0x00347475u, "special? not lowered yet"); return;
L_08B2DC80:
    rt.unsupported(0x08B2DC80u, 0x615F6566u, "vfpu0 not lowered yet"); return;
L_08B2DC94:
    rt.unsupported(0x08B2DC94u, 0x00007468u, "special? not lowered yet"); return;
L_08B2DC98:
    ctx.gpr[1] = (ctx.gpr[27] & 29799u);
    rt.unsupported(0x08B2DC9Cu, 0x7561705Fu, "unknown not lowered yet"); return;
L_08B2DCAC:
    ctx.gpr[1] = (ctx.gpr[27] & 29799u);
    rt.unsupported(0x08B2DCB0u, 0x7561705Fu, "unknown not lowered yet"); return;
L_08B2DCC0:
    ctx.gpr[1] = (ctx.gpr[27] & 29799u);
    rt.unsupported(0x08B2DCC4u, 0x7561705Fu, "unknown not lowered yet"); return;
L_08B2DCD4:
    ctx.gpr[1] = (ctx.gpr[27] & 29799u);
    goto L_08B2DCD8;
L_08B2DCD8:
    rt.unsupported(0x08B2DCD8u, 0x7561705Fu, "unknown not lowered yet"); return;
L_08B2DCE8:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B2DCECu, 0x63726963u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 105u, 0x08B4AE74u>(ctx, &aot_mem); return;
    }
    goto L_08B2DCF0;
L_08B2DCEC:
    rt.unsupported(0x08B2DCECu, 0x63726963u, "vfpu0 not lowered yet"); return;
L_08B2DCF0:
    if (ctx.gpr[2] == ctx.gpr[31]) {
    ctx.lo = 0u;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 34u, 0x08B472A4u>(ctx, &aot_mem); return;
    }
    goto L_08B2DCF8;
L_08B2DCF8:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B2DCFCu, 0x736F7263u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 106u, 0x08B4AE84u>(ctx, &aot_mem); return;
    }
    goto L_08B2DD00;
L_08B2DD00:
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 17u, 0x08B45AD0u>(ctx, &aot_mem); return;
    }
    goto L_08B2DD08;
L_08B2DD08:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B2DD0Cu, 0x6E776F64u, "vfpu3 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 107u, 0x08B4AE94u>(ctx, &aot_mem); return;
    }
    goto L_08B2DD10;
L_08B2DD10:
    if (ctx.gpr[2] == ctx.gpr[19]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 26u, 0x08B41E90u>(ctx, &aot_mem); return;
    }
    goto L_08B2DD18;
L_08B2DD14:
    // nop
    goto L_08B2DD18;
L_08B2DD18:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    ctx.execute_vfpu_vscl_ct<104u, 111u, 109u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 109u, 0x08B4AEA4u>(ctx, &aot_mem); return;
    }
    goto L_08B2DD20;
L_08B2DD1C:
    ctx.execute_vfpu_vscl_ct<104u, 111u, 109u, 1u>();
    goto L_08B2DD20;
L_08B2DD20:
    if (ctx.gpr[2] == ctx.gpr[19]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 27u, 0x08B41EA0u>(ctx, &aot_mem); return;
    }
    goto L_08B2DD28;
L_08B2DD28:
    rt.unsupported(0x08B2DD2Cu, 0x53505F4Cu, "control flow in delay slot"); return;
L_08B2DD30:
    (void)(ctx.hi);
    goto L_08B2DD34;
L_08B2DD34:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B2DD38u, 0x7466656Cu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 111u, 0x08B4AEC0u>(ctx, &aot_mem); return;
    }
    goto L_08B2DD3C;
L_08B2DD38:
    rt.unsupported(0x08B2DD38u, 0x7466656Cu, "unknown not lowered yet"); return;
L_08B2DD3C:
    if (ctx.gpr[2] == ctx.gpr[19]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 29u, 0x08B41EBCu>(ctx, &aot_mem); return;
    }
    goto L_08B2DD44;
L_08B2DD44:
    rt.unsupported(0x08B2DD48u, 0x53505F52u, "control flow in delay slot"); return;
L_08B2DD4C:
    (void)(ctx.hi);
    goto L_08B2DD50;
L_08B2DD50:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B2DD54u, 0x68676972u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 113u, 0x08B4AEDCu>(ctx, &aot_mem); return;
    }
    goto L_08B2DD58;
L_08B2DD58:
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 18u, 0x08B45B2Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DD60;
L_08B2DD60:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    ctx.execute_vfpu_vscl_ct<115u, 101u, 108u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 114u, 0x08B4AEECu>(ctx, &aot_mem); return;
    }
    goto L_08B2DD68;
L_08B2DD68:
    if (ctx.gpr[2] == ctx.gpr[31]) {
    ctx.lo = 0u;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 115u, 0x08B4AEF8u>(ctx, &aot_mem); return;
    }
    goto L_08B2DD70;
L_08B2DD70:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B2DD74u, 0x61757173u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 116u, 0x08B4AEFCu>(ctx, &aot_mem); return;
    }
    goto L_08B2DD78;
L_08B2DD78:
    if (ctx.gpr[2] == ctx.gpr[31]) {
    ctx.lo = 0u;
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 35u, 0x08B47344u>(ctx, &aot_mem); return;
    }
    goto L_08B2DD80;
L_08B2DD80:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B2DD84u, 0x72617473u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 117u, 0x08B4AF0Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DD88;
L_08B2DD88:
    if (ctx.gpr[26] == ctx.gpr[16]) {
    (void)(ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0208_entry, 208u, 19u, 0x08B45B5Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DD90;
L_08B2DD8C:
    (void)(ctx.hi);
    goto L_08B2DD90;
L_08B2DD90:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B2DD94u, 0x61697274u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 118u, 0x08B4AF1Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DD98;
L_08B2DD98:
    ctx.execute_vfpu_vscl_ct<110u, 103u, 108u, 1u>();
    if (ctx.gpr[2] == ctx.gpr[19]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 32u, 0x08B41F1Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DDA4;
L_08B2DDA0:
    // nop
    goto L_08B2DDA4;
L_08B2DDA4:
    rt.unsupported(0x08B2DDA8u, 0x505F7075u, "control flow in delay slot"); return;
L_08B2DDAC:
    ctx.lo = 0u;
    goto L_08B2DDB0;
L_08B2DDB0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B2DDB4u, 0x0050414Du, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 78u, 0x08B3F2CCu>(ctx, &aot_mem); return;
    }
    goto L_08B2DDB8;
L_08B2DDB8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.gpr[9] >> 9u);
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 79u, 0x08B3F2D4u>(ctx, &aot_mem); return;
    }
    goto L_08B2DDC0;
L_08B2DDC0:
    rt.unsupported(0x08B2DDC4u, 0x00414F4Cu, "control flow in delay slot"); return;
L_08B2DDC8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.lo = ctx.gpr[2];
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 81u, 0x08B3F2E4u>(ctx, &aot_mem); return;
    }
    goto L_08B2DDD0;
L_08B2DDD0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[14]) >> 29u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 82u, 0x08B3F2ECu>(ctx, &aot_mem); return;
    }
    goto L_08B2DDD8;
L_08B2DDD8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B2DDDCu, 0x00445541u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 83u, 0x08B3F2F4u>(ctx, &aot_mem); return;
    }
    goto L_08B2DDE0;
L_08B2DDDC:
    rt.unsupported(0x08B2DDDCu, 0x00445541u, "special? not lowered yet"); return;
L_08B2DDE0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[19] << (ctx.gpr[2] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 84u, 0x08B3F2FCu>(ctx, &aot_mem); return;
    }
    goto L_08B2DDE8;
L_08B2DDE8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B2DDECu, 0x0000504Du, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 85u, 0x08B3F304u>(ctx, &aot_mem); return;
    }
    goto L_08B2DDF0;
L_08B2DDF0:
    rt.unsupported(0x08B2DDF0u, 0x4F434F4Eu, "unknown not lowered yet"); return;
L_08B2DDF8:
    rt.unsupported(0x08B2DDF8u, 0x4F435257u, "unknown not lowered yet"); return;
L_08B2DE00:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.lo = ctx.gpr[2];
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 86u, 0x08B3F31Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DE08;
L_08B2DE08:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[8] = (ctx.gpr[3] >> 5u);
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 87u, 0x08B3F324u>(ctx, &aot_mem); return;
    }
    goto L_08B2DE10;
L_08B2DE0C:
    ctx.gpr[8] = (ctx.gpr[3] >> 5u);
    goto L_08B2DE10;
L_08B2DE10:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[8] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 88u, 0x08B3F32Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DE18;
L_08B2DE18:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[15]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 89u, 0x08B3F334u>(ctx, &aot_mem); return;
    }
    goto L_08B2DE20;
L_08B2DE20:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.lo = ctx.gpr[2];
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 90u, 0x08B3F33Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DE28;
L_08B2DE28:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B2DE2Cu, 0x0056414Eu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 91u, 0x08B3F344u>(ctx, &aot_mem); return;
    }
    goto L_08B2DE30;
L_08B2DE30:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B2DE34u, 0x00324154u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 92u, 0x08B3F34Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DE38;
L_08B2DE38:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B2DE3Cu, 0x00314154u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 93u, 0x08B3F354u>(ctx, &aot_mem); return;
    }
    goto L_08B2DE40;
L_08B2DE40:
    rt.unsupported(0x08B2DE44u, 0x0032454Cu, "control flow in delay slot"); return;
L_08B2DE44:
    rt.unsupported(0x08B2DE44u, 0x0032454Cu, "syscall not lowered yet"); return;
L_08B2DE48:
    rt.unsupported(0x08B2DE4Cu, 0x0031454Cu, "control flow in delay slot"); return;
L_08B2DE50:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[1]) >> 1u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 96u, 0x08B3F36Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DE58;
L_08B2DE58:
    rt.unsupported(0x08B2DE58u, 0x4E414843u, "unknown not lowered yet"); return;
L_08B2DE60:
    ctx.execute_vfpu_compare3(117u, 110u, 108u, 1u, 6u);
    rt.unsupported(0x08B2DE64u, 0x6E696461u, "vfpu3 not lowered yet"); return;
L_08B2DE80:
    rt.unsupported(0x08B2DE80u, 0x45455246u, "cop1? not lowered yet"); return;
L_08B2DE84:
    rt.unsupported(0x08B2DE84u, 0x20474E49u, "unknown not lowered yet"); return;
L_08B2DE90:
    rt.unsupported(0x08B2DE90u, 0x43414220u, "unknown not lowered yet"); return;
L_08B2DE9C:
    // nop
    goto L_08B2DEA0;
L_08B2DEA0:
    rt.unsupported(0x08B2DEA0u, 0x6E6F7266u, "vfpu3 not lowered yet"); return;
L_08B2DEA8:
    rt.unsupported(0x08B2DEA8u, 0x00000031u, "special? not lowered yet"); return;
L_08B2DEAC:
    rt.unsupported(0x08B2DEACu, 0x6E6F7266u, "vfpu3 not lowered yet"); return;
L_08B2DEBC:
    rt.unsupported(0x08B2DEBCu, 0x00000A79u, "special? not lowered yet"); return;
L_08B2DEC0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 97u, 0x08B3F3DCu>(ctx, &aot_mem); return;
    }
    goto L_08B2DEC8;
L_08B2DEC8:
    if (ctx.gpr[26] == ctx.gpr[4]) {
    rt.unsupported(0x08B2DECCu, 0x0042545Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 98u, 0x08B3F3E4u>(ctx, &aot_mem); return;
    }
    goto L_08B2DED0;
L_08B2DECC:
    rt.unsupported(0x08B2DECCu, 0x0042545Fu, "special? not lowered yet"); return;
L_08B2DED0:
    rt.unsupported(0x08B2DED0u, 0x4C414D53u, "unknown not lowered yet"); return;
L_08B2DEE4:
    rt.unsupported(0x08B2DEE4u, 0x203D2053u, "unknown not lowered yet"); return;
L_08B2DEEC:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[14]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 4u, 0x08B403FCu>(ctx, &aot_mem); return;
    }
    goto L_08B2DEF4;
L_08B2DEF4:
    if (ctx.gpr[2] == ctx.gpr[31]) {
    rt.memory().memory_barrier();
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 103u, 0x08B3F430u>(ctx, &aot_mem); return;
    }
    goto L_08B2DEFC;
L_08B2DEFC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<76u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<37u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<83u, 1u>(vfpu_d); }
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 99u, 0x08B3F418u>(ctx, &aot_mem); return;
    }
    goto L_08B2DF04;
L_08B2DF04:
    // nop
    goto L_08B2DF08;
L_08B2DF08:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.lo = 0u;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 100u, 0x08B3F424u>(ctx, &aot_mem); return;
    }
    goto L_08B2DF10;
L_08B2DF10:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.gpr[19] << (ctx.gpr[2] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 102u, 0x08B3F42Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DF18;
L_08B2DF14:
    ctx.gpr[10] = (ctx.gpr[19] << (ctx.gpr[2] & 31u));
    goto L_08B2DF18;
L_08B2DF18:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.memory().memory_barrier();
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 104u, 0x08B3F434u>(ctx, &aot_mem); return;
    }
    goto L_08B2DF20;
L_08B2DF20:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[16] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 105u, 0x08B3F43Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DF28;
L_08B2DF28:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[17] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 106u, 0x08B3F444u>(ctx, &aot_mem); return;
    }
    goto L_08B2DF30;
L_08B2DF30:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[18] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 107u, 0x08B3F44Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DF38;
L_08B2DF34:
    ctx.gpr[9] = (ctx.gpr[18] >> (ctx.gpr[1] & 31u));
    goto L_08B2DF38;
L_08B2DF38:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[19] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 108u, 0x08B3F454u>(ctx, &aot_mem); return;
    }
    goto L_08B2DF40;
L_08B2DF40:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[20] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 109u, 0x08B3F45Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DF48;
L_08B2DF48:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[21] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 110u, 0x08B3F464u>(ctx, &aot_mem); return;
    }
    goto L_08B2DF50;
L_08B2DF50:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[22] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 111u, 0x08B3F46Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DF58;
L_08B2DF58:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[23] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 112u, 0x08B3F474u>(ctx, &aot_mem); return;
    }
    goto L_08B2DF60;
L_08B2DF60:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[24] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 113u, 0x08B3F47Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DF68;
L_08B2DF68:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[25] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 114u, 0x08B3F484u>(ctx, &aot_mem); return;
    }
    goto L_08B2DF70;
L_08B2DF70:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.memory().memory_barrier();
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 115u, 0x08B3F48Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DF78;
L_08B2DF78:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B2DF7Cu, 0x0000414Eu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 116u, 0x08B3F494u>(ctx, &aot_mem); return;
    }
    goto L_08B2DF80;
L_08B2DF7C:
    rt.unsupported(0x08B2DF7Cu, 0x0000414Eu, "special? not lowered yet"); return;
L_08B2DF80:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 25u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 117u, 0x08B3F49Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2DF88;
L_08B2DF88:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 25u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 118u, 0x08B3F4A4u>(ctx, &aot_mem); return;
    }
    goto L_08B2DF90;
L_08B2DF90:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[8] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 119u, 0x08B3F4ACu>(ctx, &aot_mem); return;
    }
    goto L_08B2DF98;
L_08B2DF98:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[8] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 120u, 0x08B3F4B4u>(ctx, &aot_mem); return;
    }
    goto L_08B2DFA0;
L_08B2DFA0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.memory().memory_barrier();
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 121u, 0x08B3F4BCu>(ctx, &aot_mem); return;
    }
    goto L_08B2DFA8;
L_08B2DFA8:
    rt.unsupported(0x08B2DFACu, 0x00434E49u, "control flow in delay slot"); return;
L_08B2DFB0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (0u << (0u & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 123u, 0x08B3F4CCu>(ctx, &aot_mem); return;
    }
    goto L_08B2DFB8;
L_08B2DFB8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B2DFBCu, 0x00005341u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 124u, 0x08B3F4D4u>(ctx, &aot_mem); return;
    }
    goto L_08B2DFC0;
L_08B2DFC0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::uint64_t product = static_cast<std::uint64_t>(ctx.gpr[2]) * static_cast<std::uint64_t>(ctx.gpr[19]); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 125u, 0x08B3F4DCu>(ctx, &aot_mem); return;
    }
    goto L_08B2DFC8;
L_08B2DFC8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B2DFCCu, 0x00004F4Eu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 126u, 0x08B3F4E4u>(ctx, &aot_mem); return;
    }
    goto L_08B2DFD0;
L_08B2DFD0:
    rt.unsupported(0x08B2DFD0u, 0x4D495243u, "unknown not lowered yet"); return;
L_08B2DFD8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[11]) < 9512 ? 1u : 0u);
    goto L_08B2DFDC;
L_08B2DFDC:
    // nop
    goto L_08B2DFE0;
L_08B2DFE0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2DFE4u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2DFFC:
    rt.unsupported(0x08B2DFFCu, 0x4F4C4C41u, "unknown not lowered yet"); return;
L_08B2E000:
    rt.unsupported(0x08B2E000u, 0x49544143u, "cop2/vfpu not lowered yet"); return;
L_08B2E010:
    rt.unsupported(0x08B2E010u, 0x4B434142u, "cop2/vfpu not lowered yet"); return;
L_08B2E01C:
    rt.unsupported(0x08B2E01Cu, 0x00000A69u, "special? not lowered yet"); return;
L_08B2E020:
    rt.unsupported(0x08B2E020u, 0x00647568u, "special? not lowered yet"); return;
L_08B2E024:
    rt.unsupported(0x08B2E024u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B2E044:
    rt.unsupported(0x08B2E048u, 0x08AD8A2Cu, "control flow in delay slot"); return;
L_08B2E060:
    // nop
    ctx.pc = 0x02B62B50u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B2E078:
    rt.unsupported(0x08B2E07Cu, 0x08ADA388u, "control flow in delay slot"); return;
L_08B2E07C:
    rt.unsupported(0x08B2E080u, 0x08ADA158u, "control flow in delay slot"); return;
L_08B2E09C:
    rt.unsupported(0x08B2E0A0u, 0x08ADA388u, "control flow in delay slot"); return;
L_08B2E0C0:
    rt.unsupported(0x08B2E0C4u, 0x08ADA388u, "control flow in delay slot"); return;
L_08B2E0D4:
    rt.unsupported(0x08B2E0D8u, 0x08ADA27Cu, "control flow in delay slot"); return;
L_08B2E0DC:
    rt.unsupported(0x08B2E0E0u, 0x08ADA2B0u, "control flow in delay slot"); return;
L_08B2E0FC:
    rt.unsupported(0x08B2E100u, 0x08ADA178u, "control flow in delay slot"); return;
L_08B2E120:
    rt.unsupported(0x08B2E124u, 0x08ADD2E8u, "control flow in delay slot"); return;
L_08B2E144:
    rt.unsupported(0x08B2E148u, 0x08ADD594u, "control flow in delay slot"); return;
L_08B2E148:
    rt.unsupported(0x08B2E14Cu, 0x08ADD5C0u, "control flow in delay slot"); return;
L_08B2E168:
    rt.unsupported(0x08B2E16Cu, 0x08ADD560u, "control flow in delay slot"); return;
L_08B2E188:
    rt.unsupported(0x08B2E18Cu, 0x08ADD5E4u, "control flow in delay slot"); return;
L_08B2E1A8:
    rt.unsupported(0x08B2E1ACu, 0x08ADD558u, "control flow in delay slot"); return;
L_08B2E1CC:
    rt.unsupported(0x08B2E1D0u, 0x08ADD5E4u, "control flow in delay slot"); return;
L_08B2E1F0:
    rt.unsupported(0x08B2E1F4u, 0x08ADD974u, "control flow in delay slot"); return;
L_08B2E1F8:
    rt.unsupported(0x08B2E1FCu, 0x08ADD974u, "control flow in delay slot"); return;
L_08B2E214:
    rt.unsupported(0x08B2E218u, 0x08ADD97Cu, "control flow in delay slot"); return;
L_08B2E234:
    rt.unsupported(0x08B2E238u, 0x08ADE194u, "control flow in delay slot"); return;
L_08B2E238:
    rt.unsupported(0x08B2E23Cu, 0x08ADE610u, "control flow in delay slot"); return;
L_08B2E25C:
    rt.unsupported(0x08B2E260u, 0x08ADE610u, "control flow in delay slot"); return;
L_08B2E280:
    rt.unsupported(0x08B2E284u, 0x08ADE610u, "control flow in delay slot"); return;
L_08B2E2A0:
    rt.unsupported(0x08B2E2A4u, 0x08ADE3B4u, "control flow in delay slot"); return;
L_08B2E2C4:
    rt.unsupported(0x08B2E2C8u, 0x08ADE610u, "control flow in delay slot"); return;
L_08B2E2C8:
    rt.unsupported(0x08B2E2CCu, 0x08ADE610u, "control flow in delay slot"); return;
L_08B2E2E8:
    rt.unsupported(0x08B2E2ECu, 0x08ADF0B0u, "control flow in delay slot"); return;
L_08B2E30C:
    rt.unsupported(0x08B2E310u, 0x08ADF138u, "control flow in delay slot"); return;
L_08B2E330:
    rt.unsupported(0x08B2E334u, 0x08ADF804u, "control flow in delay slot"); return;
L_08B2E34C:
    rt.unsupported(0x08B2E350u, 0x08ADF830u, "control flow in delay slot"); return;
L_08B2E36C:
    rt.unsupported(0x08B2E370u, 0x08AE1118u, "control flow in delay slot"); return;
L_08B2E370:
    rt.unsupported(0x08B2E374u, 0x08AE13C8u, "control flow in delay slot"); return;
L_08B2E390:
    rt.unsupported(0x08B2E394u, 0x08AE1F0Cu, "control flow in delay slot"); return;
L_08B2E3B4:
    rt.unsupported(0x08B2E3B8u, 0x08AE1F0Cu, "control flow in delay slot"); return;
L_08B2E3D4:
    rt.unsupported(0x08B2E3D8u, 0x08AE1F0Cu, "control flow in delay slot"); return;
L_08B2E3F8:
    rt.unsupported(0x08B2E3FCu, 0x08AE0D60u, "control flow in delay slot"); return;
L_08B2E41C:
    rt.unsupported(0x08B2E420u, 0x08AE267Cu, "control flow in delay slot"); return;
L_08B2E440:
    rt.unsupported(0x08B2E444u, 0x08AE24B0u, "control flow in delay slot"); return;
L_08B2E460:
    rt.unsupported(0x08B2E464u, 0x08AE26C0u, "control flow in delay slot"); return;
L_08B2E480:
    rt.unsupported(0x08B2E484u, 0x08AE26C0u, "control flow in delay slot"); return;
L_08B2E4A4:
    rt.unsupported(0x08B2E4A8u, 0x08AE267Cu, "control flow in delay slot"); return;
L_08B2E4C0:
    rt.unsupported(0x08B2E4C4u, 0x08AE2720u, "control flow in delay slot"); return;
L_08B2E4DC:
    rt.unsupported(0x08B2E4E0u, 0x08AE2744u, "control flow in delay slot"); return;
L_08B2E4FC:
    rt.unsupported(0x08B2E500u, 0x08AE2744u, "control flow in delay slot"); return;
L_08B2E518:
    rt.unsupported(0x08B2E51Cu, 0x08AE2744u, "control flow in delay slot"); return;
L_08B2E538:
    rt.unsupported(0x08B2E53Cu, 0x08AE2744u, "control flow in delay slot"); return;
L_08B2E544:
    rt.unsupported(0x08B2E548u, 0x08AE2720u, "control flow in delay slot"); return;
L_08B2E55C:
    // nop
    goto L_08B2E560;
L_08B2E560:
    rt.unsupported(0x08B2E560u, 0x74726170u, "unknown not lowered yet"); return;
L_08B2E56C:
    rt.unsupported(0x08B2E56Cu, 0x74726170u, "unknown not lowered yet"); return;
L_08B2E580:
    rt.unsupported(0x08B2E580u, 0x00000A79u, "special? not lowered yet"); return;
L_08B2E5A0:
    rt.unsupported(0x08B2E5A0u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B2E5A4:
    (void)(ctx.lo);
    goto L_08B2E5A8;
L_08B2E5A8:
    rt.unsupported(0x08B2E5A8u, 0x454E4F42u, "cop1? not lowered yet"); return;
L_08B2E5B0:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B2E5B4u, 0x004E4941u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 65u, 0x08B3EAC0u>(ctx, &aot_mem); return;
    }
    goto L_08B2E5B8;
L_08B2E5B8:
    rt.unsupported(0x08B2E5B8u, 0x48534143u, "cop2/vfpu not lowered yet"); return;
L_08B2E5C0:
    if (ctx.gpr[2] != ctx.gpr[14]) {
    ctx.gpr[8] = (ctx.gpr[14] >> 5u);
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 59u, 0x08B422D0u>(ctx, &aot_mem); return;
    }
    goto L_08B2E5C8;
L_08B2E5C8:
    if (static_cast<std::int32_t>(ctx.gpr[18]) <= 0) {
    { const std::uint64_t product = static_cast<std::uint64_t>(ctx.gpr[1]) * static_cast<std::uint64_t>(ctx.gpr[25]); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 103u, 0x08B42ED8u>(ctx, &aot_mem); return;
    }
    goto L_08B2E5D0;
L_08B2E5D0:
    if (ctx.gpr[2] != ctx.gpr[20]) {
    rt.unsupported(0x08B2E5D4u, 0x00545345u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 125u, 0x08B43AE0u>(ctx, &aot_mem); return;
    }
    goto L_08B2E5D8;
L_08B2E5D8:
    rt.unsupported(0x08B2E5D8u, 0x44414544u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B2E5DCu, 0x0000594Cu, "syscall not lowered yet"); return;
L_08B2E5E0:
    if (ctx.gpr[2] == ctx.gpr[14]) {
    ctx.gpr[9] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 61u, 0x08B422F4u>(ctx, &aot_mem); return;
    }
    goto L_08B2E5E8;
L_08B2E5E4:
    ctx.gpr[9] = (ctx.lo);
    goto L_08B2E5E8;
L_08B2E5E8:
    if (ctx.gpr[18] != ctx.gpr[9]) {
    rt.unsupported(0x08B2E5ECu, 0x00524D4Eu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 105u, 0x08B42EFCu>(ctx, &aot_mem); return;
    }
    goto L_08B2E5F0;
L_08B2E5F0:
    rt.unsupported(0x08B2E5F0u, 0x43454C45u, "unknown not lowered yet"); return;
L_08B2E5F8:
    rt.unsupported(0x08B2E5F8u, 0x414E4946u, "unknown not lowered yet"); return;
L_08B2E600:
    rt.unsupported(0x08B2E600u, 0x414E4946u, "unknown not lowered yet"); return;
L_08B2E608:
    if (ctx.gpr[26] == ctx.gpr[13]) {
    ctx.gpr[8] = (static_cast<std::uint32_t>(std::countl_one(ctx.gpr[2])));
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 63u, 0x08B4232Cu>(ctx, &aot_mem); return;
    }
    goto L_08B2E610;
L_08B2E610:
    rt.unsupported(0x08B2E614u, 0x004C4548u, "control flow in delay slot"); return;
L_08B2E618:
    rt.unsupported(0x08B2E618u, 0x4E44494Bu, "unknown not lowered yet"); return;
L_08B2E620:
    rt.unsupported(0x08B2E620u, 0x444E414Cu, "unsupported CFC1 control register"); return;
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> (ctx.gpr[2] & 31u)));
    goto L_08B2E628;
L_08B2E628:
    rt.unsupported(0x08B2E628u, 0x47524F4Du, "cop1? not lowered yet"); return;
L_08B2E630:
    if (ctx.gpr[18] == ctx.gpr[5]) {
    ctx.gpr[9] = (ctx.gpr[19] << (ctx.gpr[2] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 130u, 0x08B43F70u>(ctx, &aot_mem); return;
    }
    goto L_08B2E638;
L_08B2E638:
    rt.unsupported(0x08B2E638u, 0x4A465552u, "cop2/vfpu not lowered yet"); return;
L_08B2E640:
    rt.unsupported(0x08B2E640u, 0x4F594153u, "unknown not lowered yet"); return;
L_08B2E648:
    rt.unsupported(0x08B2E648u, 0x49434953u, "cop2/vfpu not lowered yet"); return;
L_08B2E650:
    rt.unsupported(0x08B2E650u, 0x4F454854u, "unknown not lowered yet"); return;
L_08B2E658:
    if (ctx.gpr[18] == ctx.gpr[20]) {
    rt.memory().memory_barrier();
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 36u, 0x08B41F80u>(ctx, &aot_mem); return;
    }
    goto L_08B2E660;
L_08B2E660:
    rt.unsupported(0x08B2E660u, 0x414E4946u, "unknown not lowered yet"); return;
L_08B2E668:
    rt.unsupported(0x08B2E668u, 0x6B6F6F6Cu, "unknown not lowered yet"); return;
L_08B2E684:
    rt.unsupported(0x08B2E684u, 0x6B636172u, "unknown not lowered yet"); return;
L_08B2E68C:
    if (static_cast<std::int32_t>(ctx.gpr[18]) <= 0) {
    rt.unsupported(0x08B2E690u, 0x46202141u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 126u, 0x08B43BB0u>(ctx, &aot_mem); return;
    }
    goto L_08B2E694;
L_08B2E694:
    rt.unsupported(0x08B2E694u, 0x444E554Fu, "unsupported CFC1 control register"); return;
    goto L_08B2E698;
L_08B2E698:
    rt.unsupported(0x08B2E698u, 0x74756320u, "unknown not lowered yet"); return;
L_08B2E6B0:
    rt.unsupported(0x08B2E6B0u, 0x20544F4Eu, "unknown not lowered yet"); return;
L_08B2E6D0:
    rt.unsupported(0x08B2E6D0u, 0x696D694Cu, "unknown not lowered yet"); return;
L_08B2E6F4:
    ctx.execute_vfpu_vscl_ct<71u, 105u, 118u, 1u>();
    rt.unsupported(0x08B2E6F8u, 0x74756320u, "unknown not lowered yet"); return;
L_08B2E70C:
    rt.unsupported(0x08B2E70Cu, 0x4D494E41u, "unknown not lowered yet"); return;
L_08B2E718:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> (0u & 31u)));
    goto L_08B2E71C;
L_08B2E71C:
    rt.unsupported(0x08B2E71Cu, 0x492E7325u, "cop2/vfpu not lowered yet"); return;
L_08B2E724:
    rt.unsupported(0x08B2E724u, 0x00006272u, "special? not lowered yet"); return;
L_08B2E728:
    rt.unsupported(0x08B2E728u, 0x442E7325u, "cop1? not lowered yet"); return;
L_08B2E738:
    rt.unsupported(0x08B2E738u, 0x616E6966u, "vfpu0 not lowered yet"); return;
L_08B2E740:
    ctx.gpr[5] = (ctx.gpr[1] ^ ctx.gpr[5]);
    goto L_08B2E744;
L_08B2E744:
    rt.unsupported(0x08B2E744u, 0x432E7325u, "unknown not lowered yet"); return;
L_08B2E74C:
    ctx.gpr[13] = (ctx.gpr[3] | ctx.gpr[4]);
    goto L_08B2E750;
L_08B2E750:
    ctx.execute_vfpu_compare3(105u, 110u, 102u, 1u, 6u);
    // nop
    goto L_08B2E758;
L_08B2E758:
    ctx.execute_vfpu_vscl_ct<109u, 111u, 100u, 1u>();
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B2E760;
L_08B2E760:
    rt.unsupported(0x08B2E760u, 0x74786574u, "unknown not lowered yet"); return;
L_08B2E768:
    ctx.execute_vfpu_compare3(117u, 110u, 99u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<109u, 112u, 114u, 1u>();
    rt.unsupported(0x08B2E770u, 0x00007373u, "special? not lowered yet"); return;
L_08B2E774:
    rt.unsupported(0x08B2E774u, 0x61747461u, "vfpu0 not lowered yet"); return;
L_08B2E77C:
    ctx.execute_vfpu_compare3(114u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B2E780u, 0x00006576u, "special? not lowered yet"); return;
L_08B2E784:
    ctx.execute_vfpu_vhdp(112u, 101u, 102u, 1u);
    ctx.gpr[12] = (ctx.gpr[3] | ctx.gpr[20]);
    goto L_08B2E78C;
L_08B2E78C:
    rt.unsupported(0x08B2E78Cu, 0x72747865u, "unknown not lowered yet"); return;
L_08B2E798:
    ctx.gpr[12] = (0u | 0u);
    goto L_08B2E79C;
L_08B2E79C:
    rt.unsupported(0x08B2E79Cu, 0x7366666Fu, "unknown not lowered yet"); return;
L_08B2E7A4:
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(26149));
    ctx.execute_vfpu_vhdp(102u, 32u, 37u, 1u);
    // nop
    goto L_08B2E7B0;
L_08B2E7B0:
    { const bool signed_ok = ctx.execute_signed_add(5u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B2E7B0u, 0x00002C20u); return; } }
    goto L_08B2E7B4;
L_08B2E7B4:
    ctx.gpr[12] = (ctx.gpr[9] + static_cast<std::uint32_t>(25637));
    rt.unsupported(0x08B2E7B8u, 0x73252C64u, "unknown not lowered yet"); return;
L_08B2E7C0:
    ctx.gpr[12] = (ctx.gpr[9] + static_cast<std::uint32_t>(25637));
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<44u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<37u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<100u, 1u>(vfpu_d); }
    // nop
    goto L_08B2E7CC;
L_08B2E7CC:
    ctx.gpr[12] = (ctx.gpr[9] + static_cast<std::uint32_t>(26149));
    ctx.execute_vfpu_vhdp(102u, 44u, 37u, 1u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[3]) > static_cast<std::int32_t>(ctx.gpr[19]) ? ctx.gpr[3] : ctx.gpr[19]);
    goto L_08B2E7D8;
L_08B2E7D8:
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B2E7DC;
L_08B2E7DC:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    ctx.gpr[15] = (0u + 0u);
    goto L_08B2E7E4;
L_08B2E7E4:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2E7E8u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2E7FC:
    rt.unsupported(0x08B2E7FCu, 0x73747543u, "unknown not lowered yet"); return;
L_08B2E848:
    rt.unsupported(0x08B2E848u, 0x72657375u, "unknown not lowered yet"); return;
L_08B2E854:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 1u));
    goto L_08B2E858;
L_08B2E858:
    rt.unsupported(0x08B2E858u, 0x6978655Fu, "unknown not lowered yet"); return;
L_08B2E860:
    rt.unsupported(0x08B2E860u, 0x6362696Cu, "vfpu0 not lowered yet"); return;
L_08B2E88C:
    rt.unsupported(0x08B2E88Cu, 0x72657355u, "unknown not lowered yet"); return;
L_08B2E898:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 1u));
    // nop
    goto L_08B2E8A0;
L_08B2E8A0:
    rt.unsupported(0x08B2E8A0u, 0x676E750Au, "vfpu1 not lowered yet"); return;
L_08B2E984:
    rt.unsupported(0x08B2E988u, 0x08AEC0D4u, "control flow in delay slot"); return;
L_08B2E9F4:
    rt.unsupported(0x08B2E9F8u, 0x08AEBF54u, "control flow in delay slot"); return;
L_08B2EAF0:
    rt.unsupported(0x08B2EAF4u, 0x08AEC5B0u, "control flow in delay slot"); return;
L_08B2EB48:
    rt.unsupported(0x08B2EB48u, 0x4A532D43u, "cop2/vfpu not lowered yet"); return;
L_08B2EB54:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 9u));
    rt.unsupported(0x08B2EB58u, 0x494A2D43u, "cop2/vfpu not lowered yet"); return;
L_08B2EB80:
    rt.unsupported(0x08B2EB80u, 0x20746F4Eu, "unknown not lowered yet"); return;
L_08B2EB8C:
    rt.unsupported(0x08B2EB8Cu, 0x73206F4Eu, "unknown not lowered yet"); return;
L_08B2EBA8:
    rt.unsupported(0x08B2EBA8u, 0x73206F4Eu, "unknown not lowered yet"); return;
L_08B2EBB8:
    ctx.execute_vfpu_vscl_ct<73u, 110u, 116u, 1u>();
    rt.unsupported(0x08B2EBBCu, 0x70757272u, "unknown not lowered yet"); return;
L_08B2EBD0:
    rt.unsupported(0x08B2EBD0u, 0x204F2F49u, "unknown not lowered yet"); return;
L_08B2EBDC:
    rt.unsupported(0x08B2EBDCu, 0x73206F4Eu, "unknown not lowered yet"); return;
L_08B2EBF8:
    rt.unsupported(0x08B2EBF8u, 0x20677241u, "unknown not lowered yet"); return;
L_08B2EC0C:
    rt.unsupported(0x08B2EC0Cu, 0x63657845u, "vfpu0 not lowered yet"); return;
L_08B2EC20:
    rt.unsupported(0x08B2EC20u, 0x20646142u, "unknown not lowered yet"); return;
L_08B2EC30:
    rt.unsupported(0x08B2EC30u, 0x63206F4Eu, "vfpu0 not lowered yet"); return;
L_08B2EC38:
    rt.unsupported(0x08B2EC38u, 0x006E6572u, "special? not lowered yet"); return;
L_08B2EC3C:
    ctx.execute_vfpu_vminmax(78u, 111u, 32u, 1u, false);
    rt.unsupported(0x08B2EC40u, 0x2065726Fu, "unknown not lowered yet"); return;
L_08B2EC48:
    ctx.execute_vfpu_vscl_ct<101u, 115u, 115u, 1u>();
    rt.unsupported(0x08B2EC4Cu, 0x00000073u, "special? not lowered yet"); return;
L_08B2EC50:
    rt.unsupported(0x08B2EC50u, 0x20746F4Eu, "unknown not lowered yet"); return;
L_08B2EC54:
    rt.unsupported(0x08B2EC54u, 0x756F6E65u, "unknown not lowered yet"); return;
L_08B2EC64:
    ctx.execute_vfpu_vminmax(80u, 101u, 114u, 1u, false);
    rt.unsupported(0x08B2EC68u, 0x69737369u, "unknown not lowered yet"); return;
L_08B2EC78:
    rt.unsupported(0x08B2EC78u, 0x20646142u, "unknown not lowered yet"); return;
L_08B2EC84:
    rt.unsupported(0x08B2EC84u, 0x636F6C42u, "vfpu0 not lowered yet"); return;
L_08B2EC9C:
    rt.unsupported(0x08B2EC9Cu, 0x69766544u, "unknown not lowered yet"); return;
L_08B2ECB4:
    ctx.execute_vfpu_vscl_ct<70u, 105u, 108u, 1u>();
    rt.unsupported(0x08B2ECB8u, 0x69786520u, "unknown not lowered yet"); return;
L_08B2ECC0:
    rt.unsupported(0x08B2ECC0u, 0x736F7243u, "unknown not lowered yet"); return;
L_08B2ECC4:
    ctx.execute_vfpu_vscl_ct<115u, 45u, 100u, 1u>();
    ctx.execute_vfpu_vscl_ct<118u, 105u, 99u, 1u>();
    rt.unsupported(0x08B2ECCCu, 0x6E696C20u, "vfpu3 not lowered yet"); return;
L_08B2ECD4:
    rt.unsupported(0x08B2ECD4u, 0x73206F4Eu, "unknown not lowered yet"); return;
L_08B2ECE4:
    rt.unsupported(0x08B2ECE4u, 0x20746F4Eu, "unknown not lowered yet"); return;
L_08B2ECF4:
    rt.unsupported(0x08B2ECF4u, 0x61207349u, "vfpu0 not lowered yet"); return;
L_08B2ED04:
    rt.unsupported(0x08B2ED04u, 0x61766E49u, "vfpu0 not lowered yet"); return;
L_08B2ED18:
    rt.unsupported(0x08B2ED18u, 0x206F6F54u, "unknown not lowered yet"); return;
L_08B2ED38:
    rt.unsupported(0x08B2ED38u, 0x206F6F54u, "unknown not lowered yet"); return;
L_08B2ED4C:
    rt.unsupported(0x08B2ED4Cu, 0x20746F4Eu, "unknown not lowered yet"); return;
L_08B2ED64:
    rt.unsupported(0x08B2ED64u, 0x74786554u, "unknown not lowered yet"); return;
L_08B2ED74:
    ctx.execute_vfpu_vscl_ct<70u, 105u, 108u, 1u>();
    ctx.execute_vfpu_compare3(32u, 116u, 111u, 1u, 6u);
    rt.unsupported(0x08B2ED7Cu, 0x72616C20u, "unknown not lowered yet"); return;
L_08B2ED84:
    rt.unsupported(0x08B2ED84u, 0x73206F4Eu, "unknown not lowered yet"); return;
L_08B2ED9C:
    ctx.execute_vfpu_vscl_ct<73u, 108u, 108u, 1u>();
    rt.unsupported(0x08B2EDA0u, 0x206C6167u, "unknown not lowered yet"); return;
L_08B2EDAC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<82u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<111u, 110u, 1u, 13u>();
    rt.unsupported(0x08B2EDB4u, 0x69662079u, "unknown not lowered yet"); return;
L_08B2EDC4:
    rt.unsupported(0x08B2EDC4u, 0x206F6F54u, "unknown not lowered yet"); return;
L_08B2EDD4:
    rt.unsupported(0x08B2EDD4u, 0x6B6F7242u, "unknown not lowered yet"); return;
L_08B2EDD8:
    rt.unsupported(0x08B2EDD8u, 0x70206E65u, "unknown not lowered yet"); return;
L_08B2EDE0:
    rt.unsupported(0x08B2EDE0u, 0x6874614Du, "unknown not lowered yet"); return;
L_08B2EDF0:
    rt.unsupported(0x08B2EDF0u, 0x75736552u, "unknown not lowered yet"); return;
L_08B2EDF4:
    rt.unsupported(0x08B2EDF4u, 0x7420746Cu, "unknown not lowered yet"); return;
L_08B2EE04:
    ctx.execute_vfpu_vminmax(78u, 111u, 32u, 1u, false);
    rt.unsupported(0x08B2EE08u, 0x61737365u, "vfpu0 not lowered yet"); return;
L_08B2EE10:
    ctx.execute_vfpu_vscl_ct<102u, 32u, 100u, 1u>();
    goto L_08B2EE14;
L_08B2EE14:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 114u, 1u>();
    rt.unsupported(0x08B2EE18u, 0x79742064u, "unknown not lowered yet"); return;
L_08B2EE20:
    rt.unsupported(0x08B2EE20u, 0x6E656449u, "vfpu3 not lowered yet"); return;
L_08B2EE2C:
    rt.unsupported(0x08B2EE2Cu, 0x766F6D65u, "unknown not lowered yet"); return;
L_08B2EE34:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<68u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2EE38u, 0x6B636F6Cu, "unknown not lowered yet"); return;
L_08B2EE40:
    ctx.execute_vfpu_vcmp_ct<111u, 32u, 1u, 14u>();
    rt.unsupported(0x08B2EE44u, 0x006B636Fu, "special? not lowered yet"); return;
L_08B2EE48:
    rt.unsupported(0x08B2EE48u, 0x20746F4Eu, "unknown not lowered yet"); return;
L_08B2EE58:
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    rt.unsupported(0x08B2EE5Cu, 0x69206D61u, "unknown not lowered yet"); return;
L_08B2EE64:
    ctx.execute_vfpu_vminmax(32u, 116u, 105u, 1u, false);
    rt.unsupported(0x08B2EE68u, 0x74756F65u, "unknown not lowered yet"); return;
L_08B2EE70:
    rt.unsupported(0x08B2EE70u, 0x73206F4Eu, "unknown not lowered yet"); return;
L_08B2EE84:
    rt.unsupported(0x08B2EE84u, 0x6863614Du, "unknown not lowered yet"); return;
L_08B2EEA4:
    rt.unsupported(0x08B2EEA4u, 0x70206F4Eu, "unknown not lowered yet"); return;
L_08B2EEB0:
    ctx.execute_vfpu_compare3(82u, 101u, 115u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<117u, 114u, 99u, 1u>();
    rt.unsupported(0x08B2EEB8u, 0x20736920u, "unknown not lowered yet"); return;
L_08B2EEC4:
    rt.unsupported(0x08B2EEC4u, 0x74726956u, "unknown not lowered yet"); return;
L_08B2EED4:
    rt.unsupported(0x08B2EED4u, 0x67207369u, "vfpu1 not lowered yet"); return;
L_08B2EEDC:
    ctx.execute_vfpu_vscl_ct<65u, 100u, 118u, 1u>();
    rt.unsupported(0x08B2EEE0u, 0x73697472u, "unknown not lowered yet"); return;
L_08B2EEEC:
    ctx.execute_vfpu_compare3(83u, 114u, 109u, 1u, 6u);
    rt.unsupported(0x08B2EEF0u, 0x20746E75u, "unknown not lowered yet"); return;
L_08B2EEFC:
    ctx.execute_vfpu_vminmax(67u, 111u, 109u, 1u, false);
    rt.unsupported(0x08B2EF00u, 0x63696E75u, "vfpu0 not lowered yet"); return;
L_08B2EF10:
    rt.unsupported(0x08B2EF10u, 0x746F7250u, "unknown not lowered yet"); return;
L_08B2EF14:
    ctx.execute_vfpu_vcmp_ct<99u, 111u, 1u, 15u>();
    rt.unsupported(0x08B2EF18u, 0x72726520u, "unknown not lowered yet"); return;
L_08B2EF20:
    rt.unsupported(0x08B2EF20u, 0x746C754Du, "unknown not lowered yet"); return;
L_08B2EF28:
    rt.unsupported(0x08B2EF28u, 0x74746120u, "unknown not lowered yet"); return;
L_08B2EF34:
    rt.unsupported(0x08B2EF34u, 0x20646142u, "unknown not lowered yet"); return;
L_08B2EF40:
    rt.unsupported(0x08B2EF40u, 0x6E6E6143u, "vfpu3 not lowered yet"); return;
L_08B2EF5C:
    rt.unsupported(0x08B2EF5Cu, 0x696C2064u, "unknown not lowered yet"); return;
L_08B2EF68:
    ctx.execute_vfpu_vscl_ct<65u, 99u, 99u, 1u>();
    rt.unsupported(0x08B2EF6Cu, 0x6E697373u, "vfpu3 not lowered yet"); return;
L_08B2EF90:
    rt.unsupported(0x08B2EF90u, 0x62696C2Eu, "vfpu0 not lowered yet"); return;
L_08B2EFB0:
    ctx.execute_vfpu_vscl_ct<65u, 116u, 116u, 1u>();
    rt.unsupported(0x08B2EFB4u, 0x6974706Du, "unknown not lowered yet"); return;
L_08B2EFD0:
    rt.unsupported(0x08B2EFD0u, 0x696C2064u, "unknown not lowered yet"); return;
L_08B2EFF0:
    rt.unsupported(0x08B2EFF0u, 0x6E6E6143u, "vfpu3 not lowered yet"); return;
L_08B2F010:
    ctx.execute_vfpu_vcmp_ct<99u, 116u, 1u, 5u>();
    rt.unsupported(0x08B2F014u, 0x00000079u, "special? not lowered yet"); return;
L_08B2F018:
    rt.unsupported(0x08B2F018u, 0x636E7546u, "vfpu0 not lowered yet"); return;
L_08B2F02C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<116u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<110u, 1u>(vfpu_d); }
    // nop
    goto L_08B2F034;
L_08B2F034:
    ctx.execute_vfpu_vminmax(78u, 111u, 32u, 1u, false);
    rt.unsupported(0x08B2F038u, 0x2065726Fu, "unknown not lowered yet"); return;
L_08B2F044:
    ctx.execute_vfpu_vscl_ct<68u, 105u, 114u, 1u>();
    rt.unsupported(0x08B2F048u, 0x726F7463u, "unknown not lowered yet"); return;
L_08B2F058:
    ctx.execute_vfpu_vscl_ct<70u, 105u, 108u, 1u>();
    rt.unsupported(0x08B2F05Cu, 0x20726F20u, "unknown not lowered yet"); return;
L_08B2F074:
    rt.unsupported(0x08B2F074u, 0x206F6F54u, "unknown not lowered yet"); return;
L_08B2F08C:
    rt.unsupported(0x08B2F08Cu, 0x62206F4Eu, "vfpu0 not lowered yet"); return;
L_08B2F0A8:
    rt.unsupported(0x08B2F0A8u, 0x72646441u, "unknown not lowered yet"); return;
L_08B2F0D8:
    rt.unsupported(0x08B2F0D8u, 0x746F7250u, "unknown not lowered yet"); return;
L_08B2F0EC:
    rt.unsupported(0x08B2F0ECu, 0x20726F66u, "unknown not lowered yet"); return;
L_08B2F0F8:
    rt.unsupported(0x08B2F0F8u, 0x6B636F53u, "unknown not lowered yet"); return;
L_08B2F118:
    rt.unsupported(0x08B2F118u, 0x746F7250u, "unknown not lowered yet"); return;
L_08B2F130:
    ctx.gpr[14] = (ctx.gpr[27] + static_cast<std::uint32_t>(24899));
    ctx.execute_vfpu_vscl_ct<116u, 32u, 115u, 1u>();
    rt.unsupported(0x08B2F138u, 0x6120646Eu, "vfpu0 not lowered yet"); return;
L_08B2F154:
    rt.unsupported(0x08B2F154u, 0x6E6E6F43u, "vfpu3 not lowered yet"); return;
L_08B2F164:
    ctx.gpr[12] = (0u | 0u);
    goto L_08B2F168;
L_08B2F168:
    rt.unsupported(0x08B2F168u, 0x72646441u, "unknown not lowered yet"); return;
L_08B2F17C:
    rt.unsupported(0x08B2F17Cu, 0x00006573u, "special? not lowered yet"); return;
L_08B2F180:
    rt.unsupported(0x08B2F180u, 0x74666F53u, "unknown not lowered yet"); return;
L_08B2F190:
    rt.unsupported(0x08B2F190u, 0x6E6E6F63u, "vfpu3 not lowered yet"); return;
L_08B2F1A4:
    // nop
    rt.unsupported(0x08B2F1ACu, 0x08AED8B8u, "control flow in delay slot"); return;
L_08B2F1B4:
    rt.unsupported(0x08B2F1B8u, 0x08AED8F4u, "control flow in delay slot"); return;
L_08B2F1C8:
    rt.unsupported(0x08B2F1CCu, 0x08AED958u, "control flow in delay slot"); return;
L_08B2F1D8:
    rt.unsupported(0x08B2F1DCu, 0x08AED9A8u, "control flow in delay slot"); return;
L_08B2F200:
    rt.unsupported(0x08B2F204u, 0x08AEDA70u, "control flow in delay slot"); return;
L_08B2F228:
    rt.unsupported(0x08B2F22Cu, 0x08AEDB38u, "control flow in delay slot"); return;
L_08B2F244:
    rt.unsupported(0x08B2F248u, 0x08AEDE1Cu, "control flow in delay slot"); return;
L_08B2F258:
    rt.unsupported(0x08B2F25Cu, 0x08AEDB88u, "control flow in delay slot"); return;
L_08B2F268:
    rt.unsupported(0x08B2F26Cu, 0x08AEDE1Cu, "control flow in delay slot"); return;
L_08B2F29C:
    rt.unsupported(0x08B2F2A0u, 0x08AEDBC4u, "control flow in delay slot"); return;
L_08B2F340:
    rt.unsupported(0x08B2F344u, 0x08AEDE1Cu, "control flow in delay slot"); return;
L_08B2F344:
    rt.unsupported(0x08B2F348u, 0x08AEDD68u, "control flow in delay slot"); return;
L_08B2F428:
    ctx.execute_vfpu_vhdp(45u, 73u, 110u, 1u);
    // nop
    jump_target = ctx.gpr[3];
    ctx.gpr[13] = (0x08B2F438u);
    rt.unsupported(0x08B2F434u, 0x004E614Eu, "special? not lowered yet"); return;
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B2F438u) goto L_08B2F438;
    return;
L_08B2F438:
    ctx.gpr[18] = (ctx.gpr[25] & 12592u);
    ctx.gpr[22] = (ctx.gpr[25] | 13620u);
    rt.unsupported(0x08B2F440u, 0x62613938u, "vfpu0 not lowered yet"); return;
L_08B2F44C:
    ctx.execute_vfpu_vcmp_ct<110u, 117u, 1u, 8u>();
    ctx.gpr[5] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B2F454;
L_08B2F454:
    ctx.gpr[18] = (ctx.gpr[25] & 12592u);
    ctx.gpr[22] = (ctx.gpr[25] | 13620u);
    rt.unsupported(0x08B2F45Cu, 0x42413938u, "unknown not lowered yet"); return;
L_08B2F468:
    rt.unsupported(0x08B2F468u, 0x20677562u, "unknown not lowered yet"); return;
L_08B2F4F0:
    rt.unsupported(0x08B2F4F4u, 0x08AEFF20u, "control flow in delay slot"); return;
L_08B2F528:
    rt.unsupported(0x08B2F52Cu, 0x08AF0A00u, "control flow in delay slot"); return;
L_08B2F630:
    rt.unsupported(0x08B2F634u, 0x08AF03D8u, "control flow in delay slot"); return;
L_08B2F680:
    ctx.gpr[18] = (ctx.gpr[25] & 12592u);
    ctx.gpr[22] = (ctx.gpr[25] | 13620u);
    rt.unsupported(0x08B2F688u, 0x62613938u, "vfpu0 not lowered yet"); return;
L_08B2F694:
    ctx.execute_vfpu_vcmp_ct<110u, 117u, 1u, 8u>();
    ctx.gpr[5] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B2F69C;
L_08B2F69C:
    ctx.gpr[18] = (ctx.gpr[25] & 12592u);
    ctx.gpr[22] = (ctx.gpr[25] | 13620u);
    rt.unsupported(0x08B2F6A4u, 0x42413938u, "unknown not lowered yet"); return;
L_08B2F6B0:
    rt.unsupported(0x08B2F6B0u, 0x20677562u, "unknown not lowered yet"); return;
L_08B2F710:
    rt.unsupported(0x08B2F714u, 0x08AF1978u, "control flow in delay slot"); return;
L_08B2F7B4:
    rt.unsupported(0x08B2F7B8u, 0x08AF1F00u, "control flow in delay slot"); return;
L_08B2F7E0:
    rt.unsupported(0x08B2F7E4u, 0x08AF1F00u, "control flow in delay slot"); return;
L_08B2F838:
    rt.unsupported(0x08B2F838u, 0x0000002Eu, "special? not lowered yet"); return;
L_08B2F83C:
    // nop
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 1u));
    rt.unsupported(0x08B2F844u, 0x494A2D43u, "cop2/vfpu not lowered yet"); return;
L_08B2F858:
    rt.unsupported(0x08B2F858u, 0x40C90FDBu, "unknown not lowered yet"); return;
L_08B2F888:
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[25]) < 17162 ? 1u : 0u);
    rt.unsupported(0x08B2F88Cu, 0x6E757220u, "vfpu3 not lowered yet"); return;
L_08B2F89C:
    ctx.execute_vfpu_vminmax(116u, 101u, 114u, 1u, false);
    rt.unsupported(0x08B2F8A0u, 0x74616E69u, "unknown not lowered yet"); return;
L_08B2F8D4:
    rt.unsupported(0x08B2F8D4u, 0x75746572u, "unknown not lowered yet"); return;
L_08B2F908:
    ctx.execute_vfpu_vscl_ct<105u, 110u, 116u, 1u>();
    ctx.execute_vfpu_vcmp_ct<110u, 97u, 1u, 2u>();
    rt.unsupported(0x08B2F910u, 0x72726520u, "unknown not lowered yet"); return;
L_08B2F928:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<107u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<114u, 1u>(vfpu_d); }
    rt.unsupported(0x08B2F92Cu, 0x726F6620u, "unknown not lowered yet"); return;
L_08B2F94C:
    rt.unsupported(0x08B2F94Cu, 0x6E69616Du, "vfpu3 not lowered yet"); return;
L_08B2F96C:
    rt.unsupported(0x08B2F96Cu, 0x75702061u, "unknown not lowered yet"); return;
L_08B2F990:
    rt.unsupported(0x08B2F990u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B2F9A8:
    rt.unsupported(0x08B2F9A8u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B2F9C4:
    ctx.execute_vfpu_vscl_ct<102u, 114u, 101u, 1u>();
    rt.unsupported(0x08B2F9C8u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B2F9F0:
    rt.unsupported(0x08B2F9F0u, 0x7265706Fu, "unknown not lowered yet"); return;
L_08B2F9FC:
    rt.unsupported(0x08B2F9FCu, 0x203A7325u, "unknown not lowered yet"); return;
L_08B2FA10:
    rt.unsupported(0x08B2FA14u, 0x08AF55ECu, "control flow in delay slot"); return;
L_08B2FA28:
    // nop
    ctx.pc = 0x02BD58A0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B2FA40:
    rt.unsupported(0x08B2FA40u, 0x6E695F65u, "vfpu3 not lowered yet"); return;
L_08B2FA54:
    // nop
    goto L_08B2FA58;
L_08B2FA58:
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FA68;
L_08B2FA68:
    // nop
    // nop
    ctx.gpr[18] = (31068u << 16u);
    (void)(ctx.gpr[3] & 25440u);
    ctx.gpr[20] = (rt.memory().aot_load_word_left(ctx.gpr[11] + static_cast<std::uint32_t>(31614), ctx.gpr[20]));
    ctx.gpr[23] = (ctx.gpr[19] & 34931u);
    goto L_08B2FA80;
L_08B2FA80:
    ctx.gpr[18] = (ctx.gpr[17] & 12850u);
    rt.unsupported(0x08B2FA84u, 0x44444446u, "unsupported CFC1 control register"); return;
    goto L_08B2FA88;
L_08B2FA88:
    rt.unsupported(0x08B2FA88u, 0x62733C00u, "vfpu0 not lowered yet"); return;
L_08B2FA94:
    if (ctx.gpr[27] != ctx.gpr[5]) {
    rt.unsupported(0x08B2FA98u, 0x4D657661u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0209_entry, 209u, 9u, 0x08B487E4u>(ctx, &aot_mem); return;
    }
    goto L_08B2FA9C;
L_08B2FA98:
    rt.unsupported(0x08B2FA98u, 0x4D657661u, "unknown not lowered yet"); return;
L_08B2FA9C:
    ctx.gpr[13] = (ctx.gpr[3] + ctx.gpr[14]);
    ctx.gpr[18] = (31068u << 16u);
    (void)(ctx.gpr[3] & 25440u);
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[11] + static_cast<std::uint32_t>(31614))))));
    goto L_08B2FAAC;
L_08B2FAAC:
    ctx.gpr[18] = (ctx.gpr[17] & 34163u);
    ctx.gpr[18] = (ctx.gpr[17] & 12850u);
    rt.unsupported(0x08B2FAB4u, 0x44444446u, "unsupported CFC1 control register"); return;
    goto L_08B2FAB8;
L_08B2FAB8:
    // nop
    // nop
    goto L_08B2FAC0;
L_08B2FAC0:
    rt.unsupported(0x08B2FAC0u, 0x0032FFF9u, "special? not lowered yet"); return;
L_08B2FACC:
    rt.unsupported(0x08B2FACCu, 0x050A0609u, "regimm? not lowered yet"); return;
L_08B2FB08:
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<51u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(-936);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08B2FB28;
L_08B2FB28:
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<51u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[14] + static_cast<std::uint32_t>(-1328);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    rt.unsupported(0x08B2FB2Cu, 0xF7DDF8D3u, "vfpu not lowered yet"); return;
L_08B2FB44:
    (void)(ctx.gpr[6] << (0u & 31u));
    jump_target = 0u;
    (void)(ctx.hi);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2FB60:
    (void)(0u << 8u);
    rt.unsupported(0x08B2FB68u, 0x0C000800u, "control flow in delay slot"); return;
L_08B2FB6C:
    { const bool branch_taken = static_cast<std::int32_t>(0u) <= 0;
    (void)(0u & 8192u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 394u, 0x08B33B70u>(ctx, &aot_mem); return;
      }
      goto L_08B2FB74;
    }
L_08B2FB74:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    goto L_08B2FB78;
L_08B2FB78:
    ctx.eat_vfpu_prefixes(); // VFPU sync/no-op consumes prefixes
    // nop
    ctx.gpr[18] = (31068u << 16u);
    (void)(ctx.gpr[3] & 25440u);
    rt.unsupported(0x08B2FB88u, 0x75747B7Eu, "unknown not lowered yet"); return;
L_08B2FB94:
    rt.unsupported(0x08B2FB94u, 0x44444446u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B2FB98u, 0x40C90FDBu, "unknown not lowered yet"); return;
L_08B2FBB4:
    rt.memory().aot_store_word_right(ctx.gpr[10] + static_cast<std::uint32_t>(-24793), ctx.gpr[11]);
    ctx.gpr[8] = (32796u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    rt.unsupported(0x08B2FBC0u, 0x40C90FDBu, "unknown not lowered yet"); return;
L_08B2FBD4:
    // PSP CACHE is a no-op in coherent host memory.
    (void)(0u << 16u);
    rt.memory().aot_store_word_right(ctx.gpr[21] + static_cast<std::uint32_t>(-11215), ctx.gpr[19]);
    ctx.gpr[10] = (42747u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    (void)(0u << 16u);
    ctx.gpr[11] = (44145u << 16u);
    goto L_08B2FBF0;
L_08B2FBF0:
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[12] = (52429u << 16u);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.gpr[11] = (2303u << 16u);
    ctx.gpr[20] = (5069u << 16u);
    ctx.gpr[9] = (4059u << 16u);
    ctx.gpr[9] = (4059u << 16u);
    ctx.gpr[9] = (4059u << 16u);
    (void)(0u << 16u);
    (void)(0u << 16u);
    // nop
    rt.unsupported(0x08B2FC1Cu, 0x40F00000u, "unknown not lowered yet"); return;
L_08B2FC68:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FCDC;
L_08B2FCDC:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FD08;
L_08B2FD08:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FD24;
L_08B2FD24:
    // nop
    // nop
    goto L_08B2FD2C;
L_08B2FD2C:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FD48;
L_08B2FD48:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FDF8;
L_08B2FDF8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FE20;
L_08B2FE20:
    // nop
    // nop
    // nop
    goto L_08B2FE2C;
L_08B2FE2C:
    // nop
    // nop
    // nop
    goto L_08B2FE38;
L_08B2FE38:
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FE48;
L_08B2FE48:
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FE58;
L_08B2FE58:
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FE68;
L_08B2FE68:
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FE78;
L_08B2FE78:
    // nop
    // nop
    // nop
    goto L_08B2FE84;
L_08B2FE84:
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FE94;
L_08B2FE94:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FEB0;
L_08B2FEB0:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FEE8;
L_08B2FEE8:
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FEF8;
L_08B2FEF8:
    // nop
    // nop
    // nop
    goto L_08B2FF04;
L_08B2FF04:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FF38;
L_08B2FF38:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FF54;
L_08B2FF54:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B2FFA4;
L_08B2FFA4:
    // nop
    goto L_08B2FFA8;
L_08B2FFA8:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x08B30000u; return;
}

void recomp_unit_0202(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0202_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_202(Runtime &runtime) {
    runtime.register_generated_unit(202u, 0x08B2C000u, 16384u, &recomp_unit_0202, &recomp_unit_0202_entry);
    runtime.register_function(0x08B2C030u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C044u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C094u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C0A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C0B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C0B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C0C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C110u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C120u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C154u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C15Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C164u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C16Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C174u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C178u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C180u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C18Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C194u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C1B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C1CCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C1D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C1D4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C1D8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C1E0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C1F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C20Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C22Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C250u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C264u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C26Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C27Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C294u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C2A4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C2B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C2C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C2CCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C2D8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C2E0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C2E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C2ECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C2F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C2F8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C31Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C320u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C340u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C358u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C368u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C370u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C37Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C388u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C390u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3C8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3ECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3F8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C400u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C408u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C40Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C414u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C41Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C424u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C42Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C434u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C43Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C440u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C450u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C470u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C488u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C48Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C4A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C4B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C4BCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C4C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C4E4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C4F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C4F8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C50Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C520u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C52Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C548u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C550u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C558u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C588u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C5A4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C5ACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C5D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C5F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C688u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C6B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C6B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C7B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C7B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C7DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C814u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C828u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C844u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C848u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C850u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C870u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C878u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C8A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C8E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C968u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C974u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C97Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C988u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C994u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C9A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C9B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C9C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C9D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C9DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C9E0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C9F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA00u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA10u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA1Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA38u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA48u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA74u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA7Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA80u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA88u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA90u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA9Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CAA4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CAA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CAACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CAB8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CACCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CAD8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CAE0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CAECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CAF4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB00u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB10u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB24u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB44u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB4Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB54u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB60u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB74u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB8Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB94u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB9Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CBACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CBB4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CBC4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CBD0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CBE0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CBE8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CBF8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC04u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC1Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC20u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC38u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC3Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC4Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC54u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC60u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC64u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC70u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC74u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CCA0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CCA4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CCB4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CCC4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CCDCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD04u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD10u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD18u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD1Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD2Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD3Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD4Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD5Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD6Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD7Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD8Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD9Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CDB0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CDC0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CDD8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CDF0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE04u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE24u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE2Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE4Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE5Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE64u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE80u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE84u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE8Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE94u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE9Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CEA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CEBCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CED8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CEECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF04u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF18u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF30u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF44u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF50u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF5Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF74u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF80u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF9Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CFC0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CFE8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D014u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D02Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D03Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D064u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D074u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D09Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D0B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D0C8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D0D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D0E0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D0F8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D108u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D124u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D140u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D14Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D15Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D164u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D170u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D17Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D188u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D194u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D1A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D1A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D1CCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D1F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D208u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D224u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D228u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D248u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D270u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D274u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D278u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D27Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D294u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D29Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D2B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D2C8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D2DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D2E4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D2F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D304u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D318u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D338u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D394u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D398u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D3A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D3A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D3B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D3B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D3C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D3D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D3DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D3E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D3F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D400u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D418u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D42Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D440u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D46Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D47Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D480u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D4A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D4B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D4D8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D4DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D4E0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D4F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D500u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D524u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D52Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D534u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D55Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D570u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D584u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D5B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D5E0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D614u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D638u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D648u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D654u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D660u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D680u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D684u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D69Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D6B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D6D8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D6F8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D710u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D730u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D734u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D750u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D76Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D78Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D798u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D79Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D7B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D7C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D7ECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D810u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D814u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D830u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D840u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D850u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D854u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D880u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D8A4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D8C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D8DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D8F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D908u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D928u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D92Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D944u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D964u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D974u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D978u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D988u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D998u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D9A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D9C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D9DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DA04u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DA18u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DA24u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DA2Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DA34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DA4Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DA58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DA60u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DA88u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DAA4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DAB0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DAE0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DAE8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB00u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB14u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB18u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB30u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB3Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB44u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB4Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB50u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB54u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB64u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB74u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB80u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB8Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DBA0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DBBCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DBD4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DBD8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DBF4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC0Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC10u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC2Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC44u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC48u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC54u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC64u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC7Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC80u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC94u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC98u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DCACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DCC0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DCD4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DCD8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DCE8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DCECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DCF0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DCF8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD00u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD08u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD10u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD14u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD18u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD1Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD20u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD30u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD38u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD3Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD44u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD4Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD50u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD60u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD70u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD78u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD80u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD88u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD8Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD90u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD98u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDA0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDA4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDB0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDB8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDC0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDC8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDD0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDD8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDDCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDE0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDE8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDF0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDF8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE00u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE08u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE0Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE10u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE18u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE20u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE30u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE38u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE44u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE48u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE50u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE60u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE80u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE84u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE90u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE9Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DEA0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DEA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DEACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DEBCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DEC0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DEC8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DECCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DED0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DEE4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DEECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DEF4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DEFCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF04u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF08u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF10u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF14u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF18u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF20u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF30u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF38u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF48u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF50u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF60u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF70u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF78u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF7Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF80u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF88u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF90u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF98u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFA0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFB0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFB8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFC0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFC8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFD0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFD8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFDCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFE0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFFCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E000u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E010u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E01Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E020u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E024u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E044u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E060u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E078u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E07Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E09Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E0C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E0D4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E0DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E0FCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E120u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E144u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E148u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E168u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E188u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E1A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E1CCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E1F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E1F8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E214u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E234u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E238u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E25Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E280u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E2A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E2C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E2C8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E2E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E30Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E330u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E34Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E36Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E370u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E390u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E3B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E3D4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E3F8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E41Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E440u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E460u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E480u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E4A4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E4C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E4DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E4FCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E518u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E538u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E544u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E55Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E560u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E56Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E580u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5A4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5C8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5D8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5E0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5E4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5F8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E600u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E608u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E610u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E618u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E620u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E628u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E630u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E638u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E640u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E648u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E650u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E658u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E660u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E668u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E684u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E68Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E694u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E698u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E6B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E6D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E6F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E70Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E718u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E71Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E724u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E728u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E738u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E740u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E744u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E74Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E750u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E758u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E760u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E768u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E774u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E77Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E784u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E78Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E798u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E79Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E7A4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E7B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E7B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E7C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E7CCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E7D8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E7DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E7E4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E7FCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E848u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E854u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E858u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E860u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E88Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E898u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E8A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E984u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E9F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EAF0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EB48u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EB54u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EB80u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EB8Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EBA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EBB8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EBD0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EBDCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EBF8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC0Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC20u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC30u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC38u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC3Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC48u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC50u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC54u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC64u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC78u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC84u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC9Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ECB4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ECC0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ECC4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ECD4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ECE4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ECF4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ED04u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ED18u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ED38u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ED4Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ED64u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ED74u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ED84u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ED9Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EDACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EDC4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EDD4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EDD8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EDE0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EDF0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EDF4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE04u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE10u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE14u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE20u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE2Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE48u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE64u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE70u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE84u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EEA4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EEB0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EEC4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EED4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EEDCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EEECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EEFCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EF10u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EF14u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EF20u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EF28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EF34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EF40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EF5Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EF68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EF90u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EFB0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EFD0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EFF0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F010u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F018u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F02Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F034u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F044u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F058u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F074u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F08Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F0A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F0D8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F0ECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F0F8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F118u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F130u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F154u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F164u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F168u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F17Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F180u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F190u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F1A4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F1B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F1C8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F1D8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F200u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F228u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F244u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F258u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F268u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F29Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F340u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F344u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F428u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F438u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F44Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F454u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F468u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F4F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F528u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F630u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F680u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F694u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F69Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F6B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F710u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F7B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F7E0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F838u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F83Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F858u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F888u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F89Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F8D4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F908u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F928u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F94Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F96Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F990u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F9A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F9C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F9F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F9FCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA10u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA54u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA80u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA88u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA94u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA98u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA9Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FAACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FAB8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FAC0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FACCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB08u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB44u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB60u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB6Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB74u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB78u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB94u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FBB4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FBD4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FBF0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FC68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FCDCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FD08u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FD24u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FD2Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FD48u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FDF8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE20u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE2Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE38u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE48u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE78u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE84u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE94u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FEB0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FEE8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FEF8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FF04u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FF38u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FF54u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FFA4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FFA8u, &recomp_unit_0202, "recomp_unit_0202");
}
} // namespace psprecomp
