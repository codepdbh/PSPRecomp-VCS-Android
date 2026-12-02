#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0211[4095] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 3, 4, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 6, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 8, 0, 0,
    0, 9, 10, 0, 0, 0, 0, 0, 0, 11, 0, 12, 0, 0, 0, 0, 0, 0, 13, 0, 14, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 17, 0, 0, 18, 0, 0, 19, 0, 0, 0, 0, 0, 0,
    0, 20, 0, 21, 0, 22, 0, 0, 0, 0, 0, 0, 0, 23, 0, 24, 0, 0, 0, 0, 0, 25, 0, 26, 0, 0, 27, 0, 28, 0, 29, 30,
    0, 0, 0, 0, 0, 0, 0, 31, 0, 32, 0, 33, 0, 0, 34, 0, 0, 0, 35, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 37, 0, 38,
    0, 39, 0, 40, 0, 41, 0, 0, 0, 0, 42, 43, 44, 0, 45, 46, 0, 0, 0, 0, 0, 0, 47, 0, 0, 0, 0, 0, 48, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 0, 0, 0, 0, 0, 0,
    0, 50, 0, 51, 0, 52, 0, 0, 0, 0, 0, 53, 0, 0, 0, 0, 0, 0, 54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 0, 0, 0, 0, 0, 60, 0, 0, 61, 0, 0,
    0, 0, 62, 63, 0, 64, 0, 65, 0, 66, 0, 67, 0, 68, 69, 0, 70, 0, 0, 71, 0, 72, 0, 0, 0, 0, 73, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 74, 0, 0, 75, 0, 0, 76, 0, 77, 0, 78, 0, 79, 0, 0, 0, 80, 0, 0, 81, 0, 82, 0, 83, 0, 0, 84,
    0, 0, 85, 0, 0, 0, 0, 0, 0, 86, 0, 0, 0, 0, 0, 87, 0, 88, 0, 89, 0, 0, 90, 0, 91, 0, 92, 0, 93, 0, 0, 0,
    94, 0, 0, 0, 0, 0, 0, 0, 95, 0, 0, 96, 0, 0, 0, 0, 97, 0, 98, 0, 99, 0, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0,
    101, 0, 102, 0, 103, 0, 104, 0, 0, 0, 0, 0, 0, 105, 0, 0, 0, 0, 106, 0, 0, 107, 0, 108, 0, 109, 0, 110, 0, 111, 0, 112,
    0, 113, 0, 114, 0, 115, 0, 116, 0, 117, 0, 0, 0, 0, 0, 0, 0, 118, 0, 119, 0, 120, 0, 121, 0, 0, 122, 0, 0, 123, 0, 124,
    0, 125, 0, 126, 0, 127, 0, 0, 128, 0, 0, 129, 0, 130, 0, 0, 131, 0, 132, 0, 0, 133, 0, 134, 135, 0, 136, 0, 0, 137, 0, 0,
    138, 0, 139, 140, 0, 141, 0, 0, 0, 0, 142, 0, 143, 0, 0, 0, 0, 0, 144, 0, 145, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 146, 0, 0, 147, 0, 0, 148, 0, 149, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 0, 0, 0, 151, 0, 0, 0,
    0, 152, 0, 0, 0, 153, 0, 0, 0, 154, 0, 155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 156, 0, 157, 0, 0, 0, 158,
    0, 159, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 0, 0, 161, 0, 162, 0, 163, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 164, 0, 165, 166, 0, 167, 0, 0, 0, 168, 0, 169, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 170, 0, 171, 172,
    0, 0, 0, 173, 174, 0, 175, 0, 176, 0, 177, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 178, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 179, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 180, 181,
    0, 0, 182, 183, 0, 184, 0, 0, 0, 0, 0, 0, 0, 0, 185, 0, 186, 0, 187, 0, 188, 0, 0, 0, 0, 0, 0, 189, 0, 190, 0, 191,
    0, 192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 193, 0, 194, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 195, 0, 0, 196, 0, 0, 0, 0, 0, 0, 0, 197, 198, 0, 0, 199, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200, 0, 0, 0, 0,
    0, 201, 0, 0, 202, 0, 203, 204, 0, 205, 0, 0, 0, 206, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 207, 0, 208, 209, 0, 210,
    0, 0, 211, 0, 212, 0, 213, 214, 0, 215, 0, 216, 0, 217, 0, 218, 219, 0, 220, 0, 221, 0, 0, 222, 0, 223, 224, 0, 225, 0, 226, 0,
    0, 227, 0, 0, 0, 228, 0, 229, 230, 0, 231, 0, 232, 0, 0, 0, 0, 0, 0, 233, 0, 0, 0, 0, 0, 234, 0, 0, 0, 0, 0, 235,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 236, 0, 0, 0, 237, 0, 238, 0, 0, 0, 0, 0, 0, 239, 0, 240, 0, 0, 0, 0,
    0, 0, 0, 241, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 242, 0, 0, 243, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    244, 0, 0, 0, 245, 0, 246, 0, 0, 0, 0, 0, 0, 247, 0, 248, 0, 0, 0, 0, 0, 0, 0, 249, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 250, 0, 0, 251, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 0, 0, 253, 0, 254, 0, 0, 255,
    0, 0, 0, 0, 0, 0, 0, 256, 0, 0, 0, 0, 257, 0, 0, 258, 0, 259, 0, 0, 260, 0, 0, 261, 0, 262, 0, 263, 0, 264, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 265, 0, 0, 0, 0, 266, 0, 267, 0, 268, 0, 269, 0, 0, 0, 270, 271, 0, 0, 0, 0, 0, 272,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 273, 0, 274, 0, 275, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 276, 0, 0, 0, 0, 0, 0, 0, 0, 0, 277, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 278, 0, 0,
    279, 0, 0, 280, 0, 0, 0, 0, 281, 0, 282, 0, 283, 284, 0, 0, 0, 0, 285, 0, 286, 0, 287, 0, 0, 0, 0, 0, 0, 288, 0, 289,
    0, 290, 291, 0, 0, 0, 0, 0, 0, 292, 0, 293, 294, 0, 295, 0, 0, 296, 0, 297, 0, 0, 298, 0, 0, 0, 0, 0, 299, 0, 0, 0,
    0, 0, 300, 0, 0, 0, 0, 0, 0, 0, 301, 302, 0, 0, 303, 304, 0, 0, 305, 0, 0, 306, 307, 0, 0, 0, 0, 308, 0, 0, 0, 309,
    0, 310, 0, 0, 0, 0, 0, 311, 0, 0, 0, 0, 312, 0, 0, 0, 0, 313, 0, 0, 0, 314, 0, 315, 0, 0, 0, 0, 0, 0, 316, 0,
    0, 0, 0, 0, 317, 0, 0, 0, 0, 318, 0, 0, 319, 0, 320, 0, 0, 0, 321, 0, 0, 0, 322, 0, 0, 0, 0, 323, 0, 0, 324, 0,
    325, 0, 0, 0, 326, 0, 0, 0, 0, 327, 0, 0, 0, 0, 328, 0, 0, 329, 0, 330, 0, 0, 0, 0, 0, 331, 0, 0, 0, 332, 0, 0,
    0, 0, 333, 0, 0, 334, 0, 335, 0, 0, 0, 336, 0, 0, 0, 0, 337, 0, 0, 0, 0, 338, 0, 0, 339, 0, 340, 0, 0, 0, 341, 0,
    0, 342, 0, 0, 0, 0, 343, 0, 344, 0, 345, 0, 0, 346, 0, 0, 0, 0, 0, 0, 347, 0, 0, 0, 348, 0, 349, 0, 0, 0, 350, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 351, 0, 0, 0, 0, 352, 0, 353, 0, 354, 0, 0, 355, 0, 0, 0, 0, 0, 0, 356, 0, 0, 0, 357,
    0, 358, 0, 0, 0, 359, 0, 0, 0, 0, 0, 0, 0, 0, 360, 0, 0, 0, 361, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 362, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 363, 0, 0, 364, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 365, 0, 0,
    0, 366, 0, 367, 0, 0, 368, 0, 369, 0, 370, 0, 371, 0, 0, 0, 0, 0, 0, 0, 372, 0, 373, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 374, 0, 375, 0, 376, 0, 0, 0, 0, 0, 377, 0, 378, 0, 0, 0, 0, 0, 379, 0, 0, 380, 0, 0, 0, 0, 0, 0,
    0, 381, 0, 382, 0, 383, 384, 0, 0, 0, 0, 385, 0, 0, 0, 0, 0, 0, 0, 386, 0, 0, 0, 387, 0, 0, 388, 389, 0, 0, 0, 390,
    0, 0, 391, 0, 392, 393, 0, 394, 0, 395, 0, 0, 396, 0, 397, 0, 398, 0, 0, 0, 0, 0, 0, 0, 0, 399, 0, 0, 0, 400, 0, 401,
    0, 0, 402, 0, 0, 0, 0, 0, 0, 0, 403, 0, 0, 404, 0, 405, 0, 406, 0, 0, 407, 0, 0, 408, 0, 409, 0, 410, 0, 411, 0, 412,
    0, 0, 0, 413, 0, 0, 0, 0, 414, 0, 0, 0, 0, 415, 0, 0, 0, 0, 0, 0, 0, 416, 0, 417, 418, 0, 419, 0, 0, 420, 0, 0,
    421, 0, 422, 423, 0, 424, 0, 0, 0, 425, 0, 426, 427, 0, 428, 0, 0, 429, 0, 430, 0, 431, 432, 0, 433, 0, 434, 0, 0, 435, 0, 436,
    437, 0, 438, 0, 0, 439, 0, 0, 440, 0, 441, 442, 0, 443, 0, 0, 0, 0, 444, 0, 445, 0, 446, 0, 447, 448, 0, 449, 0, 450, 0, 0,
    451, 0, 452, 453, 0, 454, 0, 0, 0, 0, 0, 0, 0, 0, 0, 455, 0, 0, 456, 0, 457, 0, 458, 0, 0, 0, 0, 0, 0, 459, 0, 460,
    0, 0, 461, 0, 0, 0, 0, 462, 0, 0, 0, 0, 463, 0, 0, 0, 0, 0, 464, 0, 465, 0, 0, 0, 466, 0, 0, 467, 468, 469, 0, 470,
    0, 471, 0, 0, 0, 472, 0, 0, 473, 474, 475, 0, 476, 0, 477, 0, 478, 0, 0, 0, 479, 0, 0, 480, 481, 482, 0, 483, 0, 484, 0, 0,
    0, 485, 0, 0, 0, 0, 0, 486, 0, 0, 487, 0, 0, 488, 0, 489, 0, 490, 0, 0, 0, 0, 491, 0, 0, 0, 492, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 493, 0, 494, 0,
    0, 495, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 496, 0, 497, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 498, 499, 0, 500, 0, 0, 0, 0, 0, 0, 0, 501, 0, 502, 0, 0, 0, 0, 0, 0, 0, 0, 503, 504, 0,
    505, 0, 0, 0, 0, 0, 0, 506, 0, 507, 0, 0, 508, 0, 0, 509, 0, 0, 510, 0, 511, 512, 0, 513, 0, 514, 0, 0, 0, 0, 0, 0,
    515, 0, 516, 0, 517, 0, 0, 0, 0, 0, 0, 0, 0, 518, 0, 0, 0, 0, 0, 0, 0, 519, 0, 520, 0, 521, 0, 522, 523, 0, 0, 0,
    0, 524, 0, 525, 0, 526, 0, 0, 0, 0, 0, 0, 0, 527, 0, 528, 0, 529, 530, 0, 0, 0, 0, 0, 0, 531, 0, 532, 533, 0, 534, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 535, 0, 0, 536, 0, 537, 0, 0, 0, 0, 0, 0, 538, 0, 0, 0, 0, 0, 0, 0, 0, 539, 0,
    0, 540, 0, 541, 0, 0, 0, 0, 0, 0, 0, 542, 0, 0, 0, 0, 0, 0, 0, 0, 543, 0, 544, 0, 545, 0, 546, 0, 0, 547, 0, 0,
    0, 0, 0, 0, 0, 548, 0, 0, 549, 0, 0, 0, 0, 0, 0, 0, 550, 0, 551, 0, 552, 0, 0, 0, 0, 0, 0, 0, 0, 553, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 554, 0, 555, 0, 0, 556, 0, 0, 0, 0, 0, 0, 557, 0, 0, 0, 0,
    0, 0, 0, 0, 558, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 559, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 560, 0,
    561, 0, 0, 0, 562, 0, 563, 0, 564, 0, 0, 565, 566, 0, 0, 567, 0, 0, 0, 568, 0, 0, 569, 570, 571, 0, 0, 0, 0, 0, 0, 0,
    0, 572, 0, 0, 573, 0, 0, 0, 0, 0, 0, 0, 0, 574, 0, 0, 0, 575, 0, 576, 0, 577, 0, 0, 0, 0, 0, 0, 578, 0, 0, 0,
    0, 0, 0, 0, 0, 579, 0, 0, 0, 0, 0, 0, 0, 0, 0, 580, 0, 0, 0, 0, 581, 0, 582, 0, 0, 0, 583, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 584, 0, 0, 0, 0, 585, 0, 586, 0, 0, 587, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    588, 0, 0, 0, 0, 589, 0, 590, 0, 0, 0, 591, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 592, 0, 0, 593, 0, 594, 0,
    595, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 596, 0, 0, 0, 0, 597, 0, 598, 0, 0, 599, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 600, 0, 0, 0, 0, 601, 0, 602, 0, 0, 603, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 604, 0,
    0, 0, 0, 605, 0, 606, 0, 0, 0, 607, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 608, 0, 0, 609, 0, 610, 0, 611, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 612, 0, 0, 0, 0, 613, 0, 614, 0, 0, 0, 615, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 616, 0, 0, 0, 0, 617, 0, 618, 0, 0, 0, 619, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 620, 0,
    0, 0, 621, 0, 622, 0, 0, 623, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 624, 0, 625, 0, 626, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    627, 0, 0, 0, 0, 628, 0, 629, 0, 0, 0, 630, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 631, 0, 0, 0, 0, 632, 0, 633, 0,
    0, 634, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 635, 0, 0, 0, 0, 636, 0, 637, 0, 0, 0, 638, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 639, 0, 0, 640, 0, 641, 0, 642, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 643, 0,
    0, 0, 0, 644, 0, 645, 0, 0, 646, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 647, 0, 0, 0, 0, 648, 0, 649, 0, 0, 650,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 651, 0, 0, 0, 0, 652, 0, 653, 0, 0, 0, 654, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 655, 0, 0, 656, 0, 657, 0, 658, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 659, 0, 0,
    0, 0, 660, 0, 661, 0, 0, 0, 662, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 663, 0, 0, 0, 0, 664, 0, 665, 0, 0, 0,
    666, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 667, 0, 0, 0, 668, 0, 669, 0, 0, 670, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 671, 672, 0, 0, 0, 0, 0, 0, 0, 0, 673, 0, 0, 0, 0, 674, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 675, 0,
    0, 0, 0, 0, 0, 0, 676, 0, 0, 677, 0, 0, 0, 0, 0, 678, 0, 0, 0, 679, 0, 0, 680, 0, 681, 0, 0, 682, 0, 0, 0, 0,
    0, 0, 683, 0, 0, 684, 0, 0, 0, 685, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 686, 0,
    687, 0, 0, 688, 0, 0, 0, 0, 689, 0, 0, 690, 0, 0, 0, 691, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 692, 0, 693, 0, 0, 0, 694, 0, 0, 0, 695, 0, 0, 696, 0, 0, 0, 0, 697, 0, 0, 0, 0, 0, 0, 0, 0, 698, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 699, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 700, 0, 0, 701, 0, 702, 0, 0, 703, 0, 0, 704, 0, 0, 705, 0, 0, 0, 706, 0, 0, 0,
    707, 0, 0, 708, 0, 0, 0, 709, 0, 0, 0, 710, 0, 0, 0, 0, 0, 0, 0, 0, 0, 711, 0, 0, 0, 0, 0, 0, 712, 0, 0, 0,
    713, 0, 714, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 715, 0, 0, 0, 0, 0, 0, 716, 0, 717, 0, 0, 0,
    0, 0, 718, 0, 719, 720, 0, 0, 0, 0, 721, 0, 0, 0, 0, 0, 0, 0, 722, 0, 0, 723, 0, 0, 724, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 725, 0, 0, 0, 0, 726, 0, 0, 0, 0, 0, 0, 727, 0, 0, 0, 728, 0, 729, 0, 0, 730, 731, 0,
    0, 0, 0, 0, 732, 0, 0, 0, 0, 0, 0, 0, 733, 0, 0, 734, 0, 0, 735, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 736, 0, 0, 0, 0, 737, 0, 0, 0, 0, 0, 0, 738, 0, 0, 0, 739, 0, 740, 0, 0, 741, 742, 0, 0, 0, 0, 0, 743, 0,
    0, 0, 0, 0, 0, 0, 744, 0, 0, 745, 0, 0, 0, 746, 0, 0, 0, 747, 0, 0, 0, 748, 0, 0, 0, 0, 0, 749, 750, 0, 0, 751,
    0, 752, 753, 0, 0, 0, 0, 0, 754, 0, 0, 0, 0, 0, 0, 0, 755, 0, 0, 756, 0, 0, 0, 757, 0, 0, 0, 758, 0, 0, 0, 759,
    0, 0, 760, 761, 0, 0, 762, 0, 763, 764, 0, 0, 0, 0, 0, 765, 0, 0, 0, 0, 0, 766, 0, 0, 767, 0, 0, 0, 0, 0, 0, 768,
    0, 769, 0, 770, 771, 0, 0, 0, 772, 0, 0, 0, 0, 0, 0, 0, 773, 0, 0, 774, 0, 0, 775, 0, 0, 0, 776, 0, 0, 0, 777, 0,
    0, 778, 0, 0, 0, 779, 0, 0, 0, 780, 0, 0, 0, 781, 782, 0, 0, 783, 0, 784, 0, 0, 0, 785, 786, 0, 0, 0, 0, 0, 787, 0,
    0, 0, 0, 0, 0, 0, 788, 0, 0, 0, 789, 0, 0, 790, 0, 0, 791, 0, 0, 0, 792, 0, 0, 0, 793, 0, 0, 0, 0, 0, 794, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 795, 0, 796, 0, 797, 0, 0, 0, 0, 0, 0, 798, 0, 799,
    0, 0, 0, 0, 0, 800, 0, 801, 802, 0, 0, 0, 0, 0, 803, 0, 0, 0, 0, 0, 0, 804, 0, 0, 0, 0, 0, 805, 0, 806, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 807, 0, 0,
    0, 0, 0, 0, 808, 0, 809, 0, 0, 0, 0, 0, 810, 0, 811, 812, 0, 0, 0, 0, 813, 0, 0, 0, 0, 0, 0, 814, 0, 0, 0, 815,
    0, 0, 816, 0, 0, 0, 817, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 818, 0, 0, 0, 0, 0, 0,
    819, 0, 820, 0, 0, 0, 0, 0, 821, 0, 822, 823, 0, 0, 0, 0, 824, 0, 0, 0, 0, 0, 0, 0, 825, 0, 0, 826, 0, 0, 827, 0,
    0, 0, 828, 0, 0, 0, 829, 0, 0, 0, 830, 0, 0, 831, 0, 0, 0, 832, 0, 0, 0, 833, 0, 0, 834, 0, 0, 0, 835, 0, 0, 0,
    836, 0, 0, 837, 0, 0, 0, 838, 839, 0, 0, 0, 840, 0, 841, 842, 0, 0, 0, 0, 0, 843, 0, 0, 0, 0, 0, 0, 0, 0, 844, 0,
    0, 845, 0, 0, 846, 0, 0, 0, 847, 0, 0, 0, 848, 0, 0, 0, 849, 0, 0, 0, 850, 0, 0, 851, 0, 852, 0, 0, 853, 0, 854, 855,
    0, 0, 0, 0, 0, 856, 0, 0, 0, 0, 0, 0, 0, 0, 857, 0, 0, 858, 0, 0, 859, 0, 0, 0, 860, 0, 0, 0, 861, 0, 0, 0,
    0, 862, 0, 0, 0, 0, 863, 0, 864, 0, 0, 0, 865, 0, 866, 867, 0, 0, 0, 0, 0, 868, 0, 0, 0, 0, 0, 0, 0, 0, 869, 0,
    0, 870, 0, 0, 871, 0, 0, 0, 872, 0, 0, 0, 873, 0, 0, 0, 0, 874, 0, 0, 0, 0, 875, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    876, 0, 0, 877, 0, 878, 0, 879, 0, 0, 0, 880, 0, 881, 0, 0, 0, 882, 883, 0, 0, 0, 0, 0, 884, 0, 0, 0, 0, 0, 885, 0,
    0, 886, 0, 0, 0, 0, 0, 0, 0, 0, 0, 887, 0, 0, 0, 888, 0, 0, 889, 0, 0, 0, 0, 890, 0, 0, 891, 0, 892, 0, 0, 893,
    0, 0, 0, 894, 0, 0, 0, 0, 895, 0, 896, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 897, 0, 0, 0, 0, 0, 898, 0,
    0, 0, 0, 0, 0, 0, 0, 899, 0, 0, 0, 900, 0, 901, 0, 902, 0, 903, 0, 904, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    905, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 906, 0, 0, 0, 0, 907, 0, 908, 0, 0, 909, 910, 0, 0, 0, 0, 0, 911,
};
void recomp_unit_0211_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B50000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0211[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B50000;
    case 2u: goto L_08B5006C;
    case 3u: goto L_08B50074;
    case 4u: goto L_08B50078;
    case 5u: goto L_08B500B0;
    case 6u: goto L_08B500B8;
    case 7u: goto L_08B500D8;
    case 8u: goto L_08B500F4;
    case 9u: goto L_08B50104;
    case 10u: goto L_08B50108;
    case 11u: goto L_08B50124;
    case 12u: goto L_08B5012C;
    case 13u: goto L_08B50148;
    case 14u: goto L_08B50150;
    case 15u: goto L_08B50158;
    case 16u: goto L_08B501B0;
    case 17u: goto L_08B501CC;
    case 18u: goto L_08B501D8;
    case 19u: goto L_08B501E4;
    case 20u: goto L_08B50204;
    case 21u: goto L_08B5020C;
    case 22u: goto L_08B50214;
    case 23u: goto L_08B50234;
    case 24u: goto L_08B5023C;
    case 25u: goto L_08B50254;
    case 26u: goto L_08B5025C;
    case 27u: goto L_08B50268;
    case 28u: goto L_08B50270;
    case 29u: goto L_08B50278;
    case 30u: goto L_08B5027C;
    case 31u: goto L_08B5029C;
    case 32u: goto L_08B502A4;
    case 33u: goto L_08B502AC;
    case 34u: goto L_08B502B8;
    case 35u: goto L_08B502C8;
    case 36u: goto L_08B502D4;
    case 37u: goto L_08B502F4;
    case 38u: goto L_08B502FC;
    case 39u: goto L_08B50304;
    case 40u: goto L_08B5030C;
    case 41u: goto L_08B50314;
    case 42u: goto L_08B50328;
    case 43u: goto L_08B5032C;
    case 44u: goto L_08B50330;
    case 45u: goto L_08B50338;
    case 46u: goto L_08B5033C;
    case 47u: goto L_08B50358;
    case 48u: goto L_08B50370;
    case 49u: goto L_08B503E0;
    case 50u: goto L_08B50404;
    case 51u: goto L_08B5040C;
    case 52u: goto L_08B50414;
    case 53u: goto L_08B5042C;
    case 54u: goto L_08B50448;
    case 55u: goto L_08B50480;
    case 56u: goto L_08B504B8;
    case 57u: goto L_08B504F0;
    case 58u: goto L_08B50528;
    case 59u: goto L_08B50544;
    case 60u: goto L_08B50568;
    case 61u: goto L_08B50574;
    case 62u: goto L_08B50588;
    case 63u: goto L_08B5058C;
    case 64u: goto L_08B50594;
    case 65u: goto L_08B5059C;
    case 66u: goto L_08B505A4;
    case 67u: goto L_08B505AC;
    case 68u: goto L_08B505B4;
    case 69u: goto L_08B505B8;
    case 70u: goto L_08B505C0;
    case 71u: goto L_08B505CC;
    case 72u: goto L_08B505D4;
    case 73u: goto L_08B505E8;
    case 74u: goto L_08B50614;
    case 75u: goto L_08B50620;
    case 76u: goto L_08B5062C;
    case 77u: goto L_08B50634;
    case 78u: goto L_08B5063C;
    case 79u: goto L_08B50644;
    case 80u: goto L_08B50654;
    case 81u: goto L_08B50660;
    case 82u: goto L_08B50668;
    case 83u: goto L_08B50670;
    case 84u: goto L_08B5067C;
    case 85u: goto L_08B50688;
    case 86u: goto L_08B506A4;
    case 87u: goto L_08B506BC;
    case 88u: goto L_08B506C4;
    case 89u: goto L_08B506CC;
    case 90u: goto L_08B506D8;
    case 91u: goto L_08B506E0;
    case 92u: goto L_08B506E8;
    case 93u: goto L_08B506F0;
    case 94u: goto L_08B50700;
    case 95u: goto L_08B50720;
    case 96u: goto L_08B5072C;
    case 97u: goto L_08B50740;
    case 98u: goto L_08B50748;
    case 99u: goto L_08B50750;
    case 100u: goto L_08B50770;
    case 101u: goto L_08B50780;
    case 102u: goto L_08B50788;
    case 103u: goto L_08B50790;
    case 104u: goto L_08B50798;
    case 105u: goto L_08B507B4;
    case 106u: goto L_08B507C8;
    case 107u: goto L_08B507D4;
    case 108u: goto L_08B507DC;
    case 109u: goto L_08B507E4;
    case 110u: goto L_08B507EC;
    case 111u: goto L_08B507F4;
    case 112u: goto L_08B507FC;
    case 113u: goto L_08B50804;
    case 114u: goto L_08B5080C;
    case 115u: goto L_08B50814;
    case 116u: goto L_08B5081C;
    case 117u: goto L_08B50824;
    case 118u: goto L_08B50844;
    case 119u: goto L_08B5084C;
    case 120u: goto L_08B50854;
    case 121u: goto L_08B5085C;
    case 122u: goto L_08B50868;
    case 123u: goto L_08B50874;
    case 124u: goto L_08B5087C;
    case 125u: goto L_08B50884;
    case 126u: goto L_08B5088C;
    case 127u: goto L_08B50894;
    case 128u: goto L_08B508A0;
    case 129u: goto L_08B508AC;
    case 130u: goto L_08B508B4;
    case 131u: goto L_08B508C0;
    case 132u: goto L_08B508C8;
    case 133u: goto L_08B508D4;
    case 134u: goto L_08B508DC;
    case 135u: goto L_08B508E0;
    case 136u: goto L_08B508E8;
    case 137u: goto L_08B508F4;
    case 138u: goto L_08B50900;
    case 139u: goto L_08B50908;
    case 140u: goto L_08B5090C;
    case 141u: goto L_08B50914;
    case 142u: goto L_08B50928;
    case 143u: goto L_08B50930;
    case 144u: goto L_08B50948;
    case 145u: goto L_08B50950;
    case 146u: goto L_08B50998;
    case 147u: goto L_08B509A4;
    case 148u: goto L_08B509B0;
    case 149u: goto L_08B509B8;
    case 150u: goto L_08B509D8;
    case 151u: goto L_08B509F0;
    case 152u: goto L_08B50A04;
    case 153u: goto L_08B50A14;
    case 154u: goto L_08B50A24;
    case 155u: goto L_08B50A2C;
    case 156u: goto L_08B50A64;
    case 157u: goto L_08B50A6C;
    case 158u: goto L_08B50A7C;
    case 159u: goto L_08B50A84;
    case 160u: goto L_08B50AB8;
    case 161u: goto L_08B50AC4;
    case 162u: goto L_08B50ACC;
    case 163u: goto L_08B50AD4;
    case 164u: goto L_08B50B0C;
    case 165u: goto L_08B50B14;
    case 166u: goto L_08B50B18;
    case 167u: goto L_08B50B20;
    case 168u: goto L_08B50B30;
    case 169u: goto L_08B50B38;
    case 170u: goto L_08B50B70;
    case 171u: goto L_08B50B78;
    case 172u: goto L_08B50B7C;
    case 173u: goto L_08B50B8C;
    case 174u: goto L_08B50B90;
    case 175u: goto L_08B50B98;
    case 176u: goto L_08B50BA0;
    case 177u: goto L_08B50BA8;
    case 178u: goto L_08B50BE0;
    case 179u: goto L_08B50C34;
    case 180u: goto L_08B50C78;
    case 181u: goto L_08B50C7C;
    case 182u: goto L_08B50C88;
    case 183u: goto L_08B50C8C;
    case 184u: goto L_08B50C94;
    case 185u: goto L_08B50CB8;
    case 186u: goto L_08B50CC0;
    case 187u: goto L_08B50CC8;
    case 188u: goto L_08B50CD0;
    case 189u: goto L_08B50CEC;
    case 190u: goto L_08B50CF4;
    case 191u: goto L_08B50CFC;
    case 192u: goto L_08B50D04;
    case 193u: goto L_08B50D40;
    case 194u: goto L_08B50D48;
    case 195u: goto L_08B50D84;
    case 196u: goto L_08B50D90;
    case 197u: goto L_08B50DB0;
    case 198u: goto L_08B50DB4;
    case 199u: goto L_08B50DC0;
    case 200u: goto L_08B50DEC;
    case 201u: goto L_08B50E04;
    case 202u: goto L_08B50E10;
    case 203u: goto L_08B50E18;
    case 204u: goto L_08B50E1C;
    case 205u: goto L_08B50E24;
    case 206u: goto L_08B50E34;
    case 207u: goto L_08B50E68;
    case 208u: goto L_08B50E70;
    case 209u: goto L_08B50E74;
    case 210u: goto L_08B50E7C;
    case 211u: goto L_08B50E88;
    case 212u: goto L_08B50E90;
    case 213u: goto L_08B50E98;
    case 214u: goto L_08B50E9C;
    case 215u: goto L_08B50EA4;
    case 216u: goto L_08B50EAC;
    case 217u: goto L_08B50EB4;
    case 218u: goto L_08B50EBC;
    case 219u: goto L_08B50EC0;
    case 220u: goto L_08B50EC8;
    case 221u: goto L_08B50ED0;
    case 222u: goto L_08B50EDC;
    case 223u: goto L_08B50EE4;
    case 224u: goto L_08B50EE8;
    case 225u: goto L_08B50EF0;
    case 226u: goto L_08B50EF8;
    case 227u: goto L_08B50F04;
    case 228u: goto L_08B50F14;
    case 229u: goto L_08B50F1C;
    case 230u: goto L_08B50F20;
    case 231u: goto L_08B50F28;
    case 232u: goto L_08B50F30;
    case 233u: goto L_08B50F4C;
    case 234u: goto L_08B50F64;
    case 235u: goto L_08B50F7C;
    case 236u: goto L_08B50FB0;
    case 237u: goto L_08B50FC0;
    case 238u: goto L_08B50FC8;
    case 239u: goto L_08B50FE4;
    case 240u: goto L_08B50FEC;
    case 241u: goto L_08B5100C;
    case 242u: goto L_08B51040;
    case 243u: goto L_08B5104C;
    case 244u: goto L_08B51080;
    case 245u: goto L_08B51090;
    case 246u: goto L_08B51098;
    case 247u: goto L_08B510B4;
    case 248u: goto L_08B510BC;
    case 249u: goto L_08B510DC;
    case 250u: goto L_08B51110;
    case 251u: goto L_08B5111C;
    case 252u: goto L_08B5115C;
    case 253u: goto L_08B51168;
    case 254u: goto L_08B51170;
    case 255u: goto L_08B5117C;
    case 256u: goto L_08B5119C;
    case 257u: goto L_08B511B0;
    case 258u: goto L_08B511BC;
    case 259u: goto L_08B511C4;
    case 260u: goto L_08B511D0;
    case 261u: goto L_08B511DC;
    case 262u: goto L_08B511E4;
    case 263u: goto L_08B511EC;
    case 264u: goto L_08B511F4;
    case 265u: goto L_08B51224;
    case 266u: goto L_08B51238;
    case 267u: goto L_08B51240;
    case 268u: goto L_08B51248;
    case 269u: goto L_08B51250;
    case 270u: goto L_08B51260;
    case 271u: goto L_08B51264;
    case 272u: goto L_08B5127C;
    case 273u: goto L_08B512E4;
    case 274u: goto L_08B512EC;
    case 275u: goto L_08B512F4;
    case 276u: goto L_08B51320;
    case 277u: goto L_08B51348;
    case 278u: goto L_08B51374;
    case 279u: goto L_08B51380;
    case 280u: goto L_08B5138C;
    case 281u: goto L_08B513A0;
    case 282u: goto L_08B513A8;
    case 283u: goto L_08B513B0;
    case 284u: goto L_08B513B4;
    case 285u: goto L_08B513C8;
    case 286u: goto L_08B513D0;
    case 287u: goto L_08B513D8;
    case 288u: goto L_08B513F4;
    case 289u: goto L_08B513FC;
    case 290u: goto L_08B51404;
    case 291u: goto L_08B51408;
    case 292u: goto L_08B51424;
    case 293u: goto L_08B5142C;
    case 294u: goto L_08B51430;
    case 295u: goto L_08B51438;
    case 296u: goto L_08B51444;
    case 297u: goto L_08B5144C;
    case 298u: goto L_08B51458;
    case 299u: goto L_08B51470;
    case 300u: goto L_08B51488;
    case 301u: goto L_08B514A8;
    case 302u: goto L_08B514AC;
    case 303u: goto L_08B514B8;
    case 304u: goto L_08B514BC;
    case 305u: goto L_08B514C8;
    case 306u: goto L_08B514D4;
    case 307u: goto L_08B514D8;
    case 308u: goto L_08B514EC;
    case 309u: goto L_08B514FC;
    case 310u: goto L_08B51504;
    case 311u: goto L_08B5151C;
    case 312u: goto L_08B51530;
    case 313u: goto L_08B51544;
    case 314u: goto L_08B51554;
    case 315u: goto L_08B5155C;
    case 316u: goto L_08B51578;
    case 317u: goto L_08B51590;
    case 318u: goto L_08B515A4;
    case 319u: goto L_08B515B0;
    case 320u: goto L_08B515B8;
    case 321u: goto L_08B515C8;
    case 322u: goto L_08B515D8;
    case 323u: goto L_08B515EC;
    case 324u: goto L_08B515F8;
    case 325u: goto L_08B51600;
    case 326u: goto L_08B51610;
    case 327u: goto L_08B51624;
    case 328u: goto L_08B51638;
    case 329u: goto L_08B51644;
    case 330u: goto L_08B5164C;
    case 331u: goto L_08B51664;
    case 332u: goto L_08B51674;
    case 333u: goto L_08B51688;
    case 334u: goto L_08B51694;
    case 335u: goto L_08B5169C;
    case 336u: goto L_08B516AC;
    case 337u: goto L_08B516C0;
    case 338u: goto L_08B516D4;
    case 339u: goto L_08B516E0;
    case 340u: goto L_08B516E8;
    case 341u: goto L_08B516F8;
    case 342u: goto L_08B51704;
    case 343u: goto L_08B51718;
    case 344u: goto L_08B51720;
    case 345u: goto L_08B51728;
    case 346u: goto L_08B51734;
    case 347u: goto L_08B51750;
    case 348u: goto L_08B51760;
    case 349u: goto L_08B51768;
    case 350u: goto L_08B51778;
    case 351u: goto L_08B517A0;
    case 352u: goto L_08B517B4;
    case 353u: goto L_08B517BC;
    case 354u: goto L_08B517C4;
    case 355u: goto L_08B517D0;
    case 356u: goto L_08B517EC;
    case 357u: goto L_08B517FC;
    case 358u: goto L_08B51804;
    case 359u: goto L_08B51814;
    case 360u: goto L_08B51838;
    case 361u: goto L_08B51848;
    case 362u: goto L_08B51888;
    case 363u: goto L_08B518B8;
    case 364u: goto L_08B518C4;
    case 365u: goto L_08B518F4;
    case 366u: goto L_08B51904;
    case 367u: goto L_08B5190C;
    case 368u: goto L_08B51918;
    case 369u: goto L_08B51920;
    case 370u: goto L_08B51928;
    case 371u: goto L_08B51930;
    case 372u: goto L_08B51950;
    case 373u: goto L_08B51958;
    case 374u: goto L_08B51990;
    case 375u: goto L_08B51998;
    case 376u: goto L_08B519A0;
    case 377u: goto L_08B519B8;
    case 378u: goto L_08B519C0;
    case 379u: goto L_08B519D8;
    case 380u: goto L_08B519E4;
    case 381u: goto L_08B51A04;
    case 382u: goto L_08B51A0C;
    case 383u: goto L_08B51A14;
    case 384u: goto L_08B51A18;
    case 385u: goto L_08B51A2C;
    case 386u: goto L_08B51A4C;
    case 387u: goto L_08B51A5C;
    case 388u: goto L_08B51A68;
    case 389u: goto L_08B51A6C;
    case 390u: goto L_08B51A7C;
    case 391u: goto L_08B51A88;
    case 392u: goto L_08B51A90;
    case 393u: goto L_08B51A94;
    case 394u: goto L_08B51A9C;
    case 395u: goto L_08B51AA4;
    case 396u: goto L_08B51AB0;
    case 397u: goto L_08B51AB8;
    case 398u: goto L_08B51AC0;
    case 399u: goto L_08B51AE4;
    case 400u: goto L_08B51AF4;
    case 401u: goto L_08B51AFC;
    case 402u: goto L_08B51B08;
    case 403u: goto L_08B51B28;
    case 404u: goto L_08B51B34;
    case 405u: goto L_08B51B3C;
    case 406u: goto L_08B51B44;
    case 407u: goto L_08B51B50;
    case 408u: goto L_08B51B5C;
    case 409u: goto L_08B51B64;
    case 410u: goto L_08B51B6C;
    case 411u: goto L_08B51B74;
    case 412u: goto L_08B51B7C;
    case 413u: goto L_08B51B8C;
    case 414u: goto L_08B51BA0;
    case 415u: goto L_08B51BB4;
    case 416u: goto L_08B51BD4;
    case 417u: goto L_08B51BDC;
    case 418u: goto L_08B51BE0;
    case 419u: goto L_08B51BE8;
    case 420u: goto L_08B51BF4;
    case 421u: goto L_08B51C00;
    case 422u: goto L_08B51C08;
    case 423u: goto L_08B51C0C;
    case 424u: goto L_08B51C14;
    case 425u: goto L_08B51C24;
    case 426u: goto L_08B51C2C;
    case 427u: goto L_08B51C30;
    case 428u: goto L_08B51C38;
    case 429u: goto L_08B51C44;
    case 430u: goto L_08B51C4C;
    case 431u: goto L_08B51C54;
    case 432u: goto L_08B51C58;
    case 433u: goto L_08B51C60;
    case 434u: goto L_08B51C68;
    case 435u: goto L_08B51C74;
    case 436u: goto L_08B51C7C;
    case 437u: goto L_08B51C80;
    case 438u: goto L_08B51C88;
    case 439u: goto L_08B51C94;
    case 440u: goto L_08B51CA0;
    case 441u: goto L_08B51CA8;
    case 442u: goto L_08B51CAC;
    case 443u: goto L_08B51CB4;
    case 444u: goto L_08B51CC8;
    case 445u: goto L_08B51CD0;
    case 446u: goto L_08B51CD8;
    case 447u: goto L_08B51CE0;
    case 448u: goto L_08B51CE4;
    case 449u: goto L_08B51CEC;
    case 450u: goto L_08B51CF4;
    case 451u: goto L_08B51D00;
    case 452u: goto L_08B51D08;
    case 453u: goto L_08B51D0C;
    case 454u: goto L_08B51D14;
    case 455u: goto L_08B51D3C;
    case 456u: goto L_08B51D48;
    case 457u: goto L_08B51D50;
    case 458u: goto L_08B51D58;
    case 459u: goto L_08B51D74;
    case 460u: goto L_08B51D7C;
    case 461u: goto L_08B51D88;
    case 462u: goto L_08B51D9C;
    case 463u: goto L_08B51DB0;
    case 464u: goto L_08B51DC8;
    case 465u: goto L_08B51DD0;
    case 466u: goto L_08B51DE0;
    case 467u: goto L_08B51DEC;
    case 468u: goto L_08B51DF0;
    case 469u: goto L_08B51DF4;
    case 470u: goto L_08B51DFC;
    case 471u: goto L_08B51E04;
    case 472u: goto L_08B51E14;
    case 473u: goto L_08B51E20;
    case 474u: goto L_08B51E24;
    case 475u: goto L_08B51E28;
    case 476u: goto L_08B51E30;
    case 477u: goto L_08B51E38;
    case 478u: goto L_08B51E40;
    case 479u: goto L_08B51E50;
    case 480u: goto L_08B51E5C;
    case 481u: goto L_08B51E60;
    case 482u: goto L_08B51E64;
    case 483u: goto L_08B51E6C;
    case 484u: goto L_08B51E74;
    case 485u: goto L_08B51E84;
    case 486u: goto L_08B51E9C;
    case 487u: goto L_08B51EA8;
    case 488u: goto L_08B51EB4;
    case 489u: goto L_08B51EBC;
    case 490u: goto L_08B51EC4;
    case 491u: goto L_08B51ED8;
    case 492u: goto L_08B51EE8;
    case 493u: goto L_08B51F70;
    case 494u: goto L_08B51F78;
    case 495u: goto L_08B51F84;
    case 496u: goto L_08B51FCC;
    case 497u: goto L_08B51FD4;
    case 498u: goto L_08B5201C;
    case 499u: goto L_08B52020;
    case 500u: goto L_08B52028;
    case 501u: goto L_08B52048;
    case 502u: goto L_08B52050;
    case 503u: goto L_08B52074;
    case 504u: goto L_08B52078;
    case 505u: goto L_08B52080;
    case 506u: goto L_08B5209C;
    case 507u: goto L_08B520A4;
    case 508u: goto L_08B520B0;
    case 509u: goto L_08B520BC;
    case 510u: goto L_08B520C8;
    case 511u: goto L_08B520D0;
    case 512u: goto L_08B520D4;
    case 513u: goto L_08B520DC;
    case 514u: goto L_08B520E4;
    case 515u: goto L_08B52100;
    case 516u: goto L_08B52108;
    case 517u: goto L_08B52110;
    case 518u: goto L_08B52134;
    case 519u: goto L_08B52154;
    case 520u: goto L_08B5215C;
    case 521u: goto L_08B52164;
    case 522u: goto L_08B5216C;
    case 523u: goto L_08B52170;
    case 524u: goto L_08B52184;
    case 525u: goto L_08B5218C;
    case 526u: goto L_08B52194;
    case 527u: goto L_08B521B4;
    case 528u: goto L_08B521BC;
    case 529u: goto L_08B521C4;
    case 530u: goto L_08B521C8;
    case 531u: goto L_08B521E4;
    case 532u: goto L_08B521EC;
    case 533u: goto L_08B521F0;
    case 534u: goto L_08B521F8;
    case 535u: goto L_08B52224;
    case 536u: goto L_08B52230;
    case 537u: goto L_08B52238;
    case 538u: goto L_08B52254;
    case 539u: goto L_08B52278;
    case 540u: goto L_08B52284;
    case 541u: goto L_08B5228C;
    case 542u: goto L_08B522AC;
    case 543u: goto L_08B522D0;
    case 544u: goto L_08B522D8;
    case 545u: goto L_08B522E0;
    case 546u: goto L_08B522E8;
    case 547u: goto L_08B522F4;
    case 548u: goto L_08B52314;
    case 549u: goto L_08B52320;
    case 550u: goto L_08B52340;
    case 551u: goto L_08B52348;
    case 552u: goto L_08B52350;
    case 553u: goto L_08B52374;
    case 554u: goto L_08B523BC;
    case 555u: goto L_08B523C4;
    case 556u: goto L_08B523D0;
    case 557u: goto L_08B523EC;
    case 558u: goto L_08B52410;
    case 559u: goto L_08B52440;
    case 560u: goto L_08B52478;
    case 561u: goto L_08B52480;
    case 562u: goto L_08B52490;
    case 563u: goto L_08B52498;
    case 564u: goto L_08B524A0;
    case 565u: goto L_08B524AC;
    case 566u: goto L_08B524B0;
    case 567u: goto L_08B524BC;
    case 568u: goto L_08B524CC;
    case 569u: goto L_08B524D8;
    case 570u: goto L_08B524DC;
    case 571u: goto L_08B524E0;
    case 572u: goto L_08B52504;
    case 573u: goto L_08B52510;
    case 574u: goto L_08B52534;
    case 575u: goto L_08B52544;
    case 576u: goto L_08B5254C;
    case 577u: goto L_08B52554;
    case 578u: goto L_08B52570;
    case 579u: goto L_08B52594;
    case 580u: goto L_08B525BC;
    case 581u: goto L_08B525D0;
    case 582u: goto L_08B525D8;
    case 583u: goto L_08B525E8;
    case 584u: goto L_08B52618;
    case 585u: goto L_08B5262C;
    case 586u: goto L_08B52634;
    case 587u: goto L_08B52640;
    case 588u: goto L_08B52680;
    case 589u: goto L_08B52694;
    case 590u: goto L_08B5269C;
    case 591u: goto L_08B526AC;
    case 592u: goto L_08B526E4;
    case 593u: goto L_08B526F0;
    case 594u: goto L_08B526F8;
    case 595u: goto L_08B52700;
    case 596u: goto L_08B52734;
    case 597u: goto L_08B52748;
    case 598u: goto L_08B52750;
    case 599u: goto L_08B5275C;
    case 600u: goto L_08B52790;
    case 601u: goto L_08B527A4;
    case 602u: goto L_08B527AC;
    case 603u: goto L_08B527B8;
    case 604u: goto L_08B527F8;
    case 605u: goto L_08B5280C;
    case 606u: goto L_08B52814;
    case 607u: goto L_08B52824;
    case 608u: goto L_08B5285C;
    case 609u: goto L_08B52868;
    case 610u: goto L_08B52870;
    case 611u: goto L_08B52878;
    case 612u: goto L_08B528B0;
    case 613u: goto L_08B528C4;
    case 614u: goto L_08B528CC;
    case 615u: goto L_08B528DC;
    case 616u: goto L_08B52910;
    case 617u: goto L_08B52924;
    case 618u: goto L_08B5292C;
    case 619u: goto L_08B5293C;
    case 620u: goto L_08B52978;
    case 621u: goto L_08B52988;
    case 622u: goto L_08B52990;
    case 623u: goto L_08B5299C;
    case 624u: goto L_08B529C8;
    case 625u: goto L_08B529D0;
    case 626u: goto L_08B529D8;
    case 627u: goto L_08B52A00;
    case 628u: goto L_08B52A14;
    case 629u: goto L_08B52A1C;
    case 630u: goto L_08B52A2C;
    case 631u: goto L_08B52A5C;
    case 632u: goto L_08B52A70;
    case 633u: goto L_08B52A78;
    case 634u: goto L_08B52A84;
    case 635u: goto L_08B52AC4;
    case 636u: goto L_08B52AD8;
    case 637u: goto L_08B52AE0;
    case 638u: goto L_08B52AF0;
    case 639u: goto L_08B52B28;
    case 640u: goto L_08B52B34;
    case 641u: goto L_08B52B3C;
    case 642u: goto L_08B52B44;
    case 643u: goto L_08B52B78;
    case 644u: goto L_08B52B8C;
    case 645u: goto L_08B52B94;
    case 646u: goto L_08B52BA0;
    case 647u: goto L_08B52BD4;
    case 648u: goto L_08B52BE8;
    case 649u: goto L_08B52BF0;
    case 650u: goto L_08B52BFC;
    case 651u: goto L_08B52C3C;
    case 652u: goto L_08B52C50;
    case 653u: goto L_08B52C58;
    case 654u: goto L_08B52C68;
    case 655u: goto L_08B52CA0;
    case 656u: goto L_08B52CAC;
    case 657u: goto L_08B52CB4;
    case 658u: goto L_08B52CBC;
    case 659u: goto L_08B52CF4;
    case 660u: goto L_08B52D08;
    case 661u: goto L_08B52D10;
    case 662u: goto L_08B52D20;
    case 663u: goto L_08B52D54;
    case 664u: goto L_08B52D68;
    case 665u: goto L_08B52D70;
    case 666u: goto L_08B52D80;
    case 667u: goto L_08B52DBC;
    case 668u: goto L_08B52DCC;
    case 669u: goto L_08B52DD4;
    case 670u: goto L_08B52DE0;
    case 671u: goto L_08B52E0C;
    case 672u: goto L_08B52E10;
    case 673u: goto L_08B52E34;
    case 674u: goto L_08B52E48;
    case 675u: goto L_08B52E78;
    case 676u: goto L_08B52E98;
    case 677u: goto L_08B52EA4;
    case 678u: goto L_08B52EBC;
    case 679u: goto L_08B52ECC;
    case 680u: goto L_08B52ED8;
    case 681u: goto L_08B52EE0;
    case 682u: goto L_08B52EEC;
    case 683u: goto L_08B52F08;
    case 684u: goto L_08B52F14;
    case 685u: goto L_08B52F24;
    case 686u: goto L_08B52F78;
    case 687u: goto L_08B52F80;
    case 688u: goto L_08B52F8C;
    case 689u: goto L_08B52FA0;
    case 690u: goto L_08B52FAC;
    case 691u: goto L_08B52FBC;
    case 692u: goto L_08B53004;
    case 693u: goto L_08B5300C;
    case 694u: goto L_08B5301C;
    case 695u: goto L_08B5302C;
    case 696u: goto L_08B53038;
    case 697u: goto L_08B5304C;
    case 698u: goto L_08B53070;
    case 699u: goto L_08B530A8;
    case 700u: goto L_08B53128;
    case 701u: goto L_08B53134;
    case 702u: goto L_08B5313C;
    case 703u: goto L_08B53148;
    case 704u: goto L_08B53154;
    case 705u: goto L_08B53160;
    case 706u: goto L_08B53170;
    case 707u: goto L_08B53180;
    case 708u: goto L_08B5318C;
    case 709u: goto L_08B5319C;
    case 710u: goto L_08B531AC;
    case 711u: goto L_08B531D4;
    case 712u: goto L_08B531F0;
    case 713u: goto L_08B53200;
    case 714u: goto L_08B53208;
    case 715u: goto L_08B5324C;
    case 716u: goto L_08B53268;
    case 717u: goto L_08B53270;
    case 718u: goto L_08B53288;
    case 719u: goto L_08B53290;
    case 720u: goto L_08B53294;
    case 721u: goto L_08B532A8;
    case 722u: goto L_08B532C8;
    case 723u: goto L_08B532D4;
    case 724u: goto L_08B532E0;
    case 725u: goto L_08B53320;
    case 726u: goto L_08B53334;
    case 727u: goto L_08B53350;
    case 728u: goto L_08B53360;
    case 729u: goto L_08B53368;
    case 730u: goto L_08B53374;
    case 731u: goto L_08B53378;
    case 732u: goto L_08B53390;
    case 733u: goto L_08B533B0;
    case 734u: goto L_08B533BC;
    case 735u: goto L_08B533C8;
    case 736u: goto L_08B53408;
    case 737u: goto L_08B5341C;
    case 738u: goto L_08B53438;
    case 739u: goto L_08B53448;
    case 740u: goto L_08B53450;
    case 741u: goto L_08B5345C;
    case 742u: goto L_08B53460;
    case 743u: goto L_08B53478;
    case 744u: goto L_08B53498;
    case 745u: goto L_08B534A4;
    case 746u: goto L_08B534B4;
    case 747u: goto L_08B534C4;
    case 748u: goto L_08B534D4;
    case 749u: goto L_08B534EC;
    case 750u: goto L_08B534F0;
    case 751u: goto L_08B534FC;
    case 752u: goto L_08B53504;
    case 753u: goto L_08B53508;
    case 754u: goto L_08B53520;
    case 755u: goto L_08B53540;
    case 756u: goto L_08B5354C;
    case 757u: goto L_08B5355C;
    case 758u: goto L_08B5356C;
    case 759u: goto L_08B5357C;
    case 760u: goto L_08B53588;
    case 761u: goto L_08B5358C;
    case 762u: goto L_08B53598;
    case 763u: goto L_08B535A0;
    case 764u: goto L_08B535A4;
    case 765u: goto L_08B535BC;
    case 766u: goto L_08B535D4;
    case 767u: goto L_08B535E0;
    case 768u: goto L_08B535FC;
    case 769u: goto L_08B53604;
    case 770u: goto L_08B5360C;
    case 771u: goto L_08B53610;
    case 772u: goto L_08B53620;
    case 773u: goto L_08B53640;
    case 774u: goto L_08B5364C;
    case 775u: goto L_08B53658;
    case 776u: goto L_08B53668;
    case 777u: goto L_08B53678;
    case 778u: goto L_08B53684;
    case 779u: goto L_08B53694;
    case 780u: goto L_08B536A4;
    case 781u: goto L_08B536B4;
    case 782u: goto L_08B536B8;
    case 783u: goto L_08B536C4;
    case 784u: goto L_08B536CC;
    case 785u: goto L_08B536DC;
    case 786u: goto L_08B536E0;
    case 787u: goto L_08B536F8;
    case 788u: goto L_08B53718;
    case 789u: goto L_08B53728;
    case 790u: goto L_08B53734;
    case 791u: goto L_08B53740;
    case 792u: goto L_08B53750;
    case 793u: goto L_08B53760;
    case 794u: goto L_08B53778;
    case 795u: goto L_08B537C8;
    case 796u: goto L_08B537D0;
    case 797u: goto L_08B537D8;
    case 798u: goto L_08B537F4;
    case 799u: goto L_08B537FC;
    case 800u: goto L_08B53814;
    case 801u: goto L_08B5381C;
    case 802u: goto L_08B53820;
    case 803u: goto L_08B53838;
    case 804u: goto L_08B53854;
    case 805u: goto L_08B5386C;
    case 806u: goto L_08B53874;
    case 807u: goto L_08B538F4;
    case 808u: goto L_08B53910;
    case 809u: goto L_08B53918;
    case 810u: goto L_08B53930;
    case 811u: goto L_08B53938;
    case 812u: goto L_08B5393C;
    case 813u: goto L_08B53950;
    case 814u: goto L_08B5396C;
    case 815u: goto L_08B5397C;
    case 816u: goto L_08B53988;
    case 817u: goto L_08B53998;
    case 818u: goto L_08B539E4;
    case 819u: goto L_08B53A00;
    case 820u: goto L_08B53A08;
    case 821u: goto L_08B53A20;
    case 822u: goto L_08B53A28;
    case 823u: goto L_08B53A2C;
    case 824u: goto L_08B53A40;
    case 825u: goto L_08B53A60;
    case 826u: goto L_08B53A6C;
    case 827u: goto L_08B53A78;
    case 828u: goto L_08B53A88;
    case 829u: goto L_08B53A98;
    case 830u: goto L_08B53AA8;
    case 831u: goto L_08B53AB4;
    case 832u: goto L_08B53AC4;
    case 833u: goto L_08B53AD4;
    case 834u: goto L_08B53AE0;
    case 835u: goto L_08B53AF0;
    case 836u: goto L_08B53B00;
    case 837u: goto L_08B53B0C;
    case 838u: goto L_08B53B1C;
    case 839u: goto L_08B53B20;
    case 840u: goto L_08B53B30;
    case 841u: goto L_08B53B38;
    case 842u: goto L_08B53B3C;
    case 843u: goto L_08B53B54;
    case 844u: goto L_08B53B78;
    case 845u: goto L_08B53B84;
    case 846u: goto L_08B53B90;
    case 847u: goto L_08B53BA0;
    case 848u: goto L_08B53BB0;
    case 849u: goto L_08B53BC0;
    case 850u: goto L_08B53BD0;
    case 851u: goto L_08B53BDC;
    case 852u: goto L_08B53BE4;
    case 853u: goto L_08B53BF0;
    case 854u: goto L_08B53BF8;
    case 855u: goto L_08B53BFC;
    case 856u: goto L_08B53C14;
    case 857u: goto L_08B53C38;
    case 858u: goto L_08B53C44;
    case 859u: goto L_08B53C50;
    case 860u: goto L_08B53C60;
    case 861u: goto L_08B53C70;
    case 862u: goto L_08B53C84;
    case 863u: goto L_08B53C98;
    case 864u: goto L_08B53CA0;
    case 865u: goto L_08B53CB0;
    case 866u: goto L_08B53CB8;
    case 867u: goto L_08B53CBC;
    case 868u: goto L_08B53CD4;
    case 869u: goto L_08B53CF8;
    case 870u: goto L_08B53D04;
    case 871u: goto L_08B53D10;
    case 872u: goto L_08B53D20;
    case 873u: goto L_08B53D30;
    case 874u: goto L_08B53D44;
    case 875u: goto L_08B53D58;
    case 876u: goto L_08B53D80;
    case 877u: goto L_08B53D8C;
    case 878u: goto L_08B53D94;
    case 879u: goto L_08B53D9C;
    case 880u: goto L_08B53DAC;
    case 881u: goto L_08B53DB4;
    case 882u: goto L_08B53DC4;
    case 883u: goto L_08B53DC8;
    case 884u: goto L_08B53DE0;
    case 885u: goto L_08B53DF8;
    case 886u: goto L_08B53E04;
    case 887u: goto L_08B53E2C;
    case 888u: goto L_08B53E3C;
    case 889u: goto L_08B53E48;
    case 890u: goto L_08B53E5C;
    case 891u: goto L_08B53E68;
    case 892u: goto L_08B53E70;
    case 893u: goto L_08B53E7C;
    case 894u: goto L_08B53E8C;
    case 895u: goto L_08B53EA0;
    case 896u: goto L_08B53EA8;
    case 897u: goto L_08B53EE0;
    case 898u: goto L_08B53EF8;
    case 899u: goto L_08B53F1C;
    case 900u: goto L_08B53F2C;
    case 901u: goto L_08B53F34;
    case 902u: goto L_08B53F3C;
    case 903u: goto L_08B53F44;
    case 904u: goto L_08B53F4C;
    case 905u: goto L_08B53F80;
    case 906u: goto L_08B53FB4;
    case 907u: goto L_08B53FC8;
    case 908u: goto L_08B53FD0;
    case 909u: goto L_08B53FDC;
    case 910u: goto L_08B53FE0;
    case 911u: goto L_08B53FF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B50000:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<66u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmov_ct<66u, 98u, 1u, 0u, false>();
    { float vfpu_value[4]{1.0f, 1.0f, 1.0f, 1.0f};
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<2u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (20078u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 27432u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[5] = (17530u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[31] = (0x08B5006Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 287u, 0x08891DD4u>(ctx, &aot_mem) && ctx.pc == 0x08B5006Cu) goto L_08B5006C;
    return;
L_08B5006C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B50078;
      }
      goto L_08B50074;
    }
L_08B50074:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    goto L_08B50078;
L_08B50078:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[2] = (50298u << 16u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 1u);
    ctx.gpr[31] = (0x08B500B0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 287u, 0x08891DD4u>(ctx, &aot_mem) && ctx.pc == 0x08B500B0u) goto L_08B500B0;
    return;
L_08B500B0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B50108;
      }
      goto L_08B500B8;
    }
L_08B500B8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
        goto L_08B500D8;
    }
    goto L_08B500D8;
L_08B500D8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
        goto L_08B500F4;
    }
    goto L_08B500F4;
L_08B500F4:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B50108;
      }
      goto L_08B50104;
    }
L_08B50104:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    goto L_08B50108;
L_08B50108:
    ctx.gpr[4] = (20078u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 27432u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[12])) && ctx.fpr[20] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B50150;
      }
      goto L_08B50124;
    }
L_08B50124:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B50148;
      }
      goto L_08B5012C;
    }
L_08B5012C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B50148u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B50148u) goto L_08B50148;
    return;
L_08B50148:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5027C;
      }
      goto L_08B50150;
    }
L_08B50150:
    ctx.gpr[31] = (0x08B50158u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 227u, 0x08AD0EC4u>(ctx, &aot_mem) && ctx.pc == 0x08B50158u) goto L_08B50158;
    return;
L_08B50158:
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (17008u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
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
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08B501B0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 577u, 0x08A66A54u>(ctx, &aot_mem) && ctx.pc == 0x08B501B0u) goto L_08B501B0;
    return;
L_08B501B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 48u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B501CCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B501CCu) goto L_08B501CC;
    return;
L_08B501CC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 195 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 227u);
      if (branch_taken) {
          goto L_08B5020C;
      }
      goto L_08B501D8;
    }
L_08B501D8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 194 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5023C;
      }
      goto L_08B501E4;
    }
L_08B501E4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5488)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08B50204u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5488), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 530u, 0x08B0E49Cu>(ctx, &aot_mem) && ctx.pc == 0x08B50204u) goto L_08B50204;
    return;
L_08B50204:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5023C;
      }
      goto L_08B5020C;
    }
L_08B5020C:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B5023C;
      }
      goto L_08B50214;
    }
L_08B50214:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5484)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08B50234u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5484), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 527u, 0x08B0E46Cu>(ctx, &aot_mem) && ctx.pc == 0x08B50234u) goto L_08B50234;
    return;
L_08B50234:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5023C;
      }
      goto L_08B5023C;
    }
L_08B5023C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] | 32u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B50270;
      }
      goto L_08B50254;
    }
L_08B50254:
    ctx.gpr[31] = (0x08B5025Cu);
    ctx.gpr[4] = (0u | 408u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5025Cu) goto L_08B5025C;
    return;
L_08B5025C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B50270;
      }
      goto L_08B50268;
    }
L_08B50268:
    ctx.gpr[31] = (0x08B50270u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 682u, 0x089F7950u>(ctx, &aot_mem) && ctx.pc == 0x08B50270u) goto L_08B50270;
    return;
L_08B50270:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B5027C;
      }
      goto L_08B50278;
    }
L_08B50278:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B5027C;
L_08B5027C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(308)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(312)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(316)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(320)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(324)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(328)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(336));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5029C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B502A4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B502AC:
    ctx.gpr[2] = (2229u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(684));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B502B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B502C8u);
    // nop
    goto L_08B502AC;
L_08B502C8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B502D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B502F4u);
    ctx.gpr[18] = (0u | 0u);
    goto L_08B502AC;
L_08B502F4:
    if (ctx.gpr[2] == ctx.gpr[16]) {
    ctx.gpr[18] = (0u | 1u);
        goto L_08B5033C;
    }
    goto L_08B502FC;
L_08B502FC:
    ctx.gpr[31] = (0x08B50304u);
    ctx.gpr[17] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 547u, 0x08AC5D30u>(ctx, &aot_mem) && ctx.pc == 0x08B50304u) goto L_08B50304;
    return;
L_08B50304:
    if (ctx.gpr[2] == ctx.gpr[16]) {
    ctx.gpr[17] = (0u | 1u);
        goto L_08B5032C;
    }
    goto L_08B5030C;
L_08B5030C:
    ctx.gpr[31] = (0x08B50314u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 147u, 0x089809C0u>(ctx, &aot_mem) && ctx.pc == 0x08B50314u) goto L_08B50314;
    return;
L_08B50314:
    ctx.gpr[4] = (ctx.gpr[2] ^ ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08B50330;
      }
      goto L_08B50328;
    }
L_08B50328:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B5032C;
L_08B5032C:
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    goto L_08B50330;
L_08B50330:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5033C;
      }
      goto L_08B50338;
    }
L_08B50338:
    ctx.gpr[18] = (0u | 1u);
    goto L_08B5033C;
L_08B5033C:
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
L_08B50358:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B50370u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 556u, 0x08AC5DB4u>(ctx, &aot_mem) && ctx.pc == 0x08B50370u) goto L_08B50370;
    return;
L_08B50370:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-29024));
    ctx.gpr[5] = (0u | 80u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 20u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(184), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 300u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(188), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 72u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5616)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(204), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(216), 0u);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(200), ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5612)));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(220), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08B503E0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08B503E0u) goto L_08B503E0;
    return;
L_08B503E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(224));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5620)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(244), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(240), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5040C;
      }
      goto L_08B50404;
    }
L_08B50404:
    ctx.gpr[31] = (0x08B5040Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B5040Cu) goto L_08B5040C;
    return;
L_08B5040C:
    ctx.gpr[31] = (0x08B50414u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 783u, 0x089C745Cu>(ctx, &aot_mem) && ctx.pc == 0x08B50414u) goto L_08B50414;
    return;
L_08B50414:
    ctx.gpr[4] = (ctx.gpr[2] ^ 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(248), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(252), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(253), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08B5042Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B50BE0;
L_08B5042C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5608), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08B50448u);
    ctx.gpr[8] = (0u | 200u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08B50448u) goto L_08B50448;
    return;
L_08B50448:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(224), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(225), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(226), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (0u | 249u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(227), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (0u | 232u);
    ctx.gpr[7] = (0u | 91u);
    ctx.gpr[31] = (0x08B50480u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08B50480u) goto L_08B50480;
    return;
L_08B50480:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(228), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(229), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(230), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (0u | 32u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(231), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[7] = (0u | 32u);
    ctx.gpr[31] = (0x08B504B8u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08B504B8u) goto L_08B504B8;
    return;
L_08B504B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(232), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(233), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(234), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(235), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08B504F0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08B504F0u) goto L_08B504F0;
    return;
L_08B504F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(236), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(237), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(238), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(239), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B50528:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B505D4;
      }
      goto L_08B50544;
    }
L_08B50544:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-29024));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5608), 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B50568u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 230u, 0x08861824u>(ctx, &aot_mem) && ctx.pc == 0x08B50568u) goto L_08B50568;
    return;
L_08B50568:
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(204));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B505B8;
      }
      goto L_08B50574;
    }
L_08B50574:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B50594;
      }
      goto L_08B50588;
    }
L_08B50588:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    goto L_08B5058C;
L_08B5058C:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08B5058C;
      }
      goto L_08B50594;
    }
L_08B50594:
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
        goto L_08B505B8;
    }
    goto L_08B5059C;
L_08B5059C:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
        goto L_08B505B8;
    }
    goto L_08B505A4;
L_08B505A4:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
        goto L_08B505B8;
    }
    goto L_08B505AC;
L_08B505AC:
    ctx.gpr[31] = (0x08B505B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B505B4u) goto L_08B505B4;
    return;
L_08B505B4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B505B8;
L_08B505B8:
    ctx.gpr[31] = (0x08B505C0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 570u, 0x08AC5EC8u>(ctx, &aot_mem) && ctx.pc == 0x08B505C0u) goto L_08B505C0;
    return;
L_08B505C0:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B505D4;
      }
      goto L_08B505CC;
    }
L_08B505CC:
    ctx.gpr[31] = (0x08B505D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B505D4u) goto L_08B505D4;
    return;
L_08B505D4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B505E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(252)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B50620;
      }
      goto L_08B50614;
    }
L_08B50614:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B50620u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 600u, 0x08AC6124u>(ctx, &aot_mem) && ctx.pc == 0x08B50620u) goto L_08B50620;
    return;
L_08B50620:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B50634;
      }
      goto L_08B5062C;
    }
L_08B5062C:
    ctx.gpr[31] = (0x08B50634u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B50634u) goto L_08B50634;
    return;
L_08B50634:
    ctx.gpr[31] = (0x08B5063Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 783u, 0x089C745Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5063Cu) goto L_08B5063C;
    return;
L_08B5063C:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08B50688;
      }
      goto L_08B50644;
    }
L_08B50644:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[18] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08B50668;
      }
      goto L_08B50654;
    }
L_08B50654:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[19]);
    ctx.gpr[31] = (0x08B50660u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08B50660u) goto L_08B50660;
    return;
L_08B50660:
    ctx.gpr[31] = (0x08B50668u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5624));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08B50668u) goto L_08B50668;
    return;
L_08B50668:
    ctx.gpr[31] = (0x08B50670u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 601u, 0x0882E950u>(ctx, &aot_mem) && ctx.pc == 0x08B50670u) goto L_08B50670;
    return;
L_08B50670:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B50688;
      }
      goto L_08B5067C;
    }
L_08B5067C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08B50688u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 600u, 0x08AC6124u>(ctx, &aot_mem) && ctx.pc == 0x08B50688u) goto L_08B50688;
    return;
L_08B50688:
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
L_08B506A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B506C4;
      }
      goto L_08B506BC;
    }
L_08B506BC:
    ctx.gpr[31] = (0x08B506C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B506C4u) goto L_08B506C4;
    return;
L_08B506C4:
    ctx.gpr[31] = (0x08B506CCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 783u, 0x089C745Cu>(ctx, &aot_mem) && ctx.pc == 0x08B506CCu) goto L_08B506CC;
    return;
L_08B506CC:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B506F0;
      }
      goto L_08B506D8;
    }
L_08B506D8:
    ctx.gpr[31] = (0x08B506E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 669u, 0x08AC6680u>(ctx, &aot_mem) && ctx.pc == 0x08B506E0u) goto L_08B506E0;
    return;
L_08B506E0:
    ctx.gpr[31] = (0x08B506E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B518F4;
L_08B506E8:
    ctx.gpr[31] = (0x08B506F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B51EE8;
L_08B506F0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B50700:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08B50720u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B50720u) goto L_08B50720;
    return;
L_08B50720:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5072C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B50740u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 689u, 0x08AC684Cu>(ctx, &aot_mem) && ctx.pc == 0x08B50740u) goto L_08B50740;
    return;
L_08B50740:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
        goto L_08B50750;
    }
    goto L_08B50748;
L_08B50748:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B50770;
      }
      goto L_08B50750;
    }
L_08B50750:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(184), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(188), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), ctx.gpr[5]);
    ctx.gpr[2] = (0u | 1u);
    goto L_08B50770;
L_08B50770:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B50780:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B50788:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B50790:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B50798:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B507B4u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 669u, 0x08AC6680u>(ctx, &aot_mem) && ctx.pc == 0x08B507B4u) goto L_08B507B4;
    return;
L_08B507B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[18] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08B507DC;
      }
      goto L_08B507C8;
    }
L_08B507C8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[18]);
    ctx.gpr[31] = (0x08B507D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08B507D4u) goto L_08B507D4;
    return;
L_08B507D4:
    ctx.gpr[31] = (0x08B507DCu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5624));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08B507DCu) goto L_08B507DC;
    return;
L_08B507DC:
    ctx.gpr[31] = (0x08B507E4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 613u, 0x0882E9C4u>(ctx, &aot_mem) && ctx.pc == 0x08B507E4u) goto L_08B507E4;
    return;
L_08B507E4:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B5080C;
      }
      goto L_08B507EC;
    }
L_08B507EC:
    ctx.gpr[31] = (0x08B507F4u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(253), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 443u, 0x08AABF1Cu>(ctx, &aot_mem) && ctx.pc == 0x08B507F4u) goto L_08B507F4;
    return;
L_08B507F4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B50804;
      }
      goto L_08B507FC;
    }
L_08B507FC:
    ctx.gpr[31] = (0x08B50804u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 629u, 0x08A06720u>(ctx, &aot_mem) && ctx.pc == 0x08B50804u) goto L_08B50804;
    return;
L_08B50804:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B50930;
      }
      goto L_08B5080C;
    }
L_08B5080C:
    ctx.gpr[31] = (0x08B50814u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B518F4;
L_08B50814:
    ctx.gpr[31] = (0x08B5081Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B51BB4;
L_08B5081C:
    ctx.gpr[31] = (0x08B50824u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B51E84;
L_08B50824:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[6] = (0u | 20u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B508B4;
      }
      goto L_08B50844;
    }
L_08B50844:
    ctx.gpr[31] = (0x08B5084Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 647u, 0x08AC6550u>(ctx, &aot_mem) && ctx.pc == 0x08B5084Cu) goto L_08B5084C;
    return;
L_08B5084C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B508B4;
      }
      goto L_08B50854;
    }
L_08B50854:
    ctx.gpr[31] = (0x08B5085Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B51DB0;
L_08B5085C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(252)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B50928;
      }
      goto L_08B50868;
    }
L_08B50868:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(244), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08B50874u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B5127C;
L_08B50874:
    ctx.gpr[31] = (0x08B5087Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B5111C;
L_08B5087C:
    ctx.gpr[31] = (0x08B50884u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B52440;
L_08B50884:
    ctx.gpr[31] = (0x08B5088Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B51918;
L_08B5088C:
    ctx.gpr[31] = (0x08B50894u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B51928;
L_08B50894:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B508A0u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08B51A2C;
L_08B508A0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(244)));
    ctx.gpr[31] = (0x08B508ACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B50DEC;
L_08B508AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B50928;
      }
      goto L_08B508B4;
    }
L_08B508B4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(253)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B50928;
      }
      goto L_08B508C0;
    }
L_08B508C0:
    ctx.gpr[31] = (0x08B508C8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 435u, 0x08AABE88u>(ctx, &aot_mem) && ctx.pc == 0x08B508C8u) goto L_08B508C8;
    return;
L_08B508C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
      if (branch_taken) {
          goto L_08B508E0;
      }
      goto L_08B508D4;
    }
L_08B508D4:
    ctx.gpr[31] = (0x08B508DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B508DCu) goto L_08B508DC;
    return;
L_08B508DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B508E0;
L_08B508E0:
    ctx.gpr[31] = (0x08B508E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 750u, 0x089C72F4u>(ctx, &aot_mem) && ctx.pc == 0x08B508E8u) goto L_08B508E8;
    return;
L_08B508E8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B508F4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 695u, 0x08A06B2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B508F4u) goto L_08B508F4;
    return;
L_08B508F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
      if (branch_taken) {
          goto L_08B5090C;
      }
      goto L_08B50900;
    }
L_08B50900:
    ctx.gpr[31] = (0x08B50908u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B50908u) goto L_08B50908;
    return;
L_08B50908:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B5090C;
L_08B5090C:
    ctx.gpr[31] = (0x08B50914u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 750u, 0x089C72F4u>(ctx, &aot_mem) && ctx.pc == 0x08B50914u) goto L_08B50914;
    return;
L_08B50914:
    ctx.gpr[5] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B50928u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 627u, 0x08A066F4u>(ctx, &aot_mem) && ctx.pc == 0x08B50928u) goto L_08B50928;
    return;
L_08B50928:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(253), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B50930;
L_08B50930:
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
L_08B50948:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B50950:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (0u | 20u);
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
          goto L_08B509A4;
      }
      goto L_08B50998;
    }
L_08B50998:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B509B0;
      }
      goto L_08B509A4;
    }
L_08B509A4:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[7]);
    goto L_08B509B0;
L_08B509B0:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08B50A14;
      }
      goto L_08B509B8;
    }
L_08B509B8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] << 4u);
    ctx.gpr[6] = (ctx.gpr[17] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[31] = (0x08B509D8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B509D8u) goto L_08B509D8;
    return;
L_08B509D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08B50A14;
      }
      goto L_08B509F0;
    }
L_08B509F0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B50A04u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B50A04u) goto L_08B50A04;
    return;
L_08B50A04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08B50A14;
L_08B50A14:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B50A6C;
      }
      goto L_08B50A24;
    }
L_08B50A24:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(20));
        goto L_08B50A64;
    }
    goto L_08B50A2C;
L_08B50A2C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(20));
    goto L_08B50A64;
L_08B50A64:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08B50A24;
      }
      goto L_08B50A6C;
    }
L_08B50A6C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08B50AC4;
      }
      goto L_08B50A7C;
    }
L_08B50A7C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B50AB8;
      }
      goto L_08B50A84;
    }
L_08B50A84:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    goto L_08B50AB8;
L_08B50AB8:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(20));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B50B18;
      }
      goto L_08B50AC4;
    }
L_08B50AC4:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B50B14;
      }
      goto L_08B50ACC;
    }
L_08B50ACC:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
        goto L_08B50B0C;
    }
    goto L_08B50AD4;
L_08B50AD4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    goto L_08B50B0C;
L_08B50B0C:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08B50ACC;
      }
      goto L_08B50B14;
    }
L_08B50B14:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08B50B18;
L_08B50B18:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B50B7C;
      }
      goto L_08B50B20;
    }
L_08B50B20:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B50B7C;
      }
      goto L_08B50B30;
    }
L_08B50B30:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
        goto L_08B50B70;
    }
    goto L_08B50B38;
L_08B50B38:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(16), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    goto L_08B50B70;
L_08B50B70:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08B50B30;
      }
      goto L_08B50B78;
    }
L_08B50B78:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08B50B7C;
L_08B50B7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B50B98;
      }
      goto L_08B50B8C;
    }
L_08B50B8C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    goto L_08B50B90;
L_08B50B90:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08B50B90;
      }
      goto L_08B50B98;
    }
L_08B50B98:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B50BA8;
      }
      goto L_08B50BA0;
    }
L_08B50BA0:
    ctx.gpr[31] = (0x08B50BA8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B50BA8u) goto L_08B50BA8;
    return;
L_08B50BA8:
    ctx.gpr[4] = (ctx.gpr[17] << 4u);
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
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
L_08B50BE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] - ctx.gpr[5]);
    ctx.gpr[7] = (0u | 20u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (ctx.lo);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B50C7C;
      }
      goto L_08B50C34;
    }
L_08B50C34:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(16), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) > 0;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08B50C34;
      }
      goto L_08B50C78;
    }
L_08B50C78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    goto L_08B50C7C;
L_08B50C7C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B50C94;
      }
      goto L_08B50C88;
    }
L_08B50C88:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    goto L_08B50C8C;
L_08B50C8C:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08B50C8C;
      }
      goto L_08B50C94;
    }
L_08B50C94:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), ctx.gpr[17]);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[18] = (0u | 12u);
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[21] = (ctx.gpr[16] + static_cast<std::uint32_t>(204));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(23));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    ctx.gpr[19] = (0u | 0u);
    goto L_08B50CB8;
L_08B50CB8:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B50CD0;
    }
    goto L_08B50CC0;
L_08B50CC0:
    ctx.gpr[31] = (0x08B50CC8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B50CC8u) goto L_08B50CC8;
    return;
L_08B50CC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B50CD0;
L_08B50CD0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[17] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B50DC0;
      }
      goto L_08B50CEC;
    }
L_08B50CEC:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(200)));
        goto L_08B50D04;
    }
    goto L_08B50CF4;
L_08B50CF4:
    ctx.gpr[31] = (0x08B50CFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B50CFCu) goto L_08B50CFC;
    return;
L_08B50CFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(200)));
    goto L_08B50D04;
L_08B50D04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[17])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.lo);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B50D90;
      }
      goto L_08B50D40;
    }
L_08B50D40:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
        goto L_08B50D84;
    }
    goto L_08B50D48;
L_08B50D48:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    goto L_08B50D84;
L_08B50D84:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
      if (branch_taken) {
          goto L_08B50DB4;
      }
      goto L_08B50D90;
    }
L_08B50D90:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (ctx.gpr[22] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08B50DB0u);
    ctx.gpr[9] = (0u | 1u);
    goto L_08B50950;
L_08B50DB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_08B50DB4;
L_08B50DB4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B50CB8;
      }
      goto L_08B50DC0;
    }
L_08B50DC0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B50DEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B50E24;
      }
      goto L_08B50E04;
    }
L_08B50E04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
        goto L_08B50E1C;
    }
    goto L_08B50E10;
L_08B50E10:
    ctx.gpr[31] = (0x08B50E18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B50E18u) goto L_08B50E18;
    return;
L_08B50E18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_08B50E1C;
L_08B50E1C:
    ctx.gpr[31] = (0x08B50E24u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(204));
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 512u, 0x088B6B44u>(ctx, &aot_mem) && ctx.pc == 0x08B50E24u) goto L_08B50E24;
    return;
L_08B50E24:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B50E34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[19] = (ctx.gpr[5] & 255u);
    ctx.gpr[18] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08B50E74;
      }
      goto L_08B50E68;
    }
L_08B50E68:
    ctx.gpr[31] = (0x08B50E70u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B50E70u) goto L_08B50E70;
    return;
L_08B50E70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B50E74;
L_08B50E74:
    ctx.gpr[31] = (0x08B50E7Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 783u, 0x089C745Cu>(ctx, &aot_mem) && ctx.pc == 0x08B50E7Cu) goto L_08B50E7C;
    return;
L_08B50E7C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(248), ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
      if (branch_taken) {
          goto L_08B50EAC;
      }
      goto L_08B50E88;
    }
L_08B50E88:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B50E9C;
      }
      goto L_08B50E90;
    }
L_08B50E90:
    ctx.gpr[31] = (0x08B50E98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B50E98u) goto L_08B50E98;
    return;
L_08B50E98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B50E9C;
L_08B50E9C:
    ctx.gpr[31] = (0x08B50EA4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 784u, 0x089C7464u>(ctx, &aot_mem) && ctx.pc == 0x08B50EA4u) goto L_08B50EA4;
    return;
L_08B50EA4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(252), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B50EF0;
      }
      goto L_08B50EAC;
    }
L_08B50EAC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B50EC0;
      }
      goto L_08B50EB4;
    }
L_08B50EB4:
    ctx.gpr[31] = (0x08B50EBCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B50EBCu) goto L_08B50EBC;
    return;
L_08B50EBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B50EC0;
L_08B50EC0:
    ctx.gpr[31] = (0x08B50EC8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 783u, 0x089C745Cu>(ctx, &aot_mem) && ctx.pc == 0x08B50EC8u) goto L_08B50EC8;
    return;
L_08B50EC8:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B50EF0;
      }
      goto L_08B50ED0;
    }
L_08B50ED0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B50EE8;
      }
      goto L_08B50EDC;
    }
L_08B50EDC:
    ctx.gpr[31] = (0x08B50EE4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B50EE4u) goto L_08B50EE4;
    return;
L_08B50EE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B50EE8;
L_08B50EE8:
    ctx.gpr[31] = (0x08B50EF0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 784u, 0x089C7464u>(ctx, &aot_mem) && ctx.pc == 0x08B50EF0u) goto L_08B50EF0;
    return;
L_08B50EF0:
    ctx.gpr[31] = (0x08B50EF8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B50BE0;
L_08B50EF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5644));
      if (branch_taken) {
          goto L_08B50F20;
      }
      goto L_08B50F04;
    }
L_08B50F04:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B50F14u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08B50F14u) goto L_08B50F14;
    return;
L_08B50F14:
    ctx.gpr[31] = (0x08B50F1Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5624));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08B50F1Cu) goto L_08B50F1C;
    return;
L_08B50F1C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5644));
    goto L_08B50F20;
L_08B50F20:
    ctx.gpr[31] = (0x08B50F28u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 592u, 0x0882E880u>(ctx, &aot_mem) && ctx.pc == 0x08B50F28u) goto L_08B50F28;
    return;
L_08B50F28:
    ctx.gpr[31] = (0x08B50F30u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 709u, 0x08AE2818u>(ctx, &aot_mem) && ctx.pc == 0x08B50F30u) goto L_08B50F30;
    return;
L_08B50F30:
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
L_08B50F4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B50F64u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 629u, 0x08A06720u>(ctx, &aot_mem) && ctx.pc == 0x08B50F64u) goto L_08B50F64;
    return;
L_08B50F64:
    ctx.gpr[4] = (0u | 20u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(256), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B50F7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (0u | 20u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[8]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[8] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B51040;
      }
      goto L_08B50FB0;
    }
L_08B50FB0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[10] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[9] = (0u | 0u);
    goto L_08B50FC0;
L_08B50FC0:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[9]);
      if (branch_taken) {
          goto L_08B5100C;
      }
      goto L_08B50FC8;
    }
L_08B50FC8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B50FE4u);
    ctx.gpr[4] = (ctx.gpr[10] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B50FE4u) goto L_08B50FE4;
    return;
L_08B50FE4:
    ctx.gpr[31] = (0x08B50FECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B50FECu) goto L_08B50FEC;
    return;
L_08B50FEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(204)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (0u | 20u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[9]);
    goto L_08B5100C;
L_08B5100C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[8] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08B50FC0;
      }
      goto L_08B51040;
    }
L_08B51040:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5104C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (0u | 20u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[8]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[8] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B51110;
      }
      goto L_08B51080;
    }
L_08B51080:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[10] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[9] = (0u | 0u);
    goto L_08B51090;
L_08B51090:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[9]);
      if (branch_taken) {
          goto L_08B510DC;
      }
      goto L_08B51098;
    }
L_08B51098:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B510B4u);
    ctx.gpr[4] = (ctx.gpr[10] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B510B4u) goto L_08B510B4;
    return;
L_08B510B4:
    ctx.gpr[31] = (0x08B510BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B510BCu) goto L_08B510BC;
    return;
L_08B510BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(204)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (0u | 20u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[9]);
    goto L_08B510DC;
L_08B510DC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[8] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08B51090;
      }
      goto L_08B51110;
    }
L_08B51110:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5111C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 20u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[18]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[17]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
      if (branch_taken) {
          goto L_08B5117C;
      }
      goto L_08B5115C;
    }
L_08B5115C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B51168u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B51168u) goto L_08B51168;
    return;
L_08B51168:
    ctx.gpr[31] = (0x08B51170u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B51170u) goto L_08B51170;
    return;
L_08B51170:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
    goto L_08B5117C;
L_08B5117C:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B5119Cu);
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B51888;
L_08B5119C:
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B511C4;
      }
      goto L_08B511B0;
    }
L_08B511B0:
    ctx.gpr[5] = (ctx.gpr[18] - ctx.gpr[4]);
    ctx.gpr[31] = (0x08B511BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B50F7C;
L_08B511BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B511DC;
      }
      goto L_08B511C4;
    }
L_08B511C4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B511DC;
      }
      goto L_08B511D0;
    }
L_08B511D0:
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[18]);
    ctx.gpr[31] = (0x08B511DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B5104C;
L_08B511DC:
    ctx.gpr[31] = (0x08B511E4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B511E4u) goto L_08B511E4;
    return;
L_08B511E4:
    ctx.gpr[31] = (0x08B511ECu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 11u, 0x0898C05Cu>(ctx, &aot_mem) && ctx.pc == 0x08B511ECu) goto L_08B511EC;
    return;
L_08B511EC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51238;
      }
      goto L_08B511F4;
    }
L_08B511F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[17]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(216), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51264;
      }
      goto L_08B51224;
    }
L_08B51224:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[17]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(216), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B51264;
      }
      goto L_08B51238;
    }
L_08B51238:
    ctx.gpr[31] = (0x08B51240u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B51240u) goto L_08B51240;
    return;
L_08B51240:
    ctx.gpr[31] = (0x08B51248u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 1u, 0x0898C004u>(ctx, &aot_mem) && ctx.pc == 0x08B51248u) goto L_08B51248;
    return;
L_08B51248:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51264;
      }
      goto L_08B51250;
    }
L_08B51250:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(216), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B51264;
      }
      goto L_08B51260;
    }
L_08B51260:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(216), 0u);
    goto L_08B51264;
L_08B51264:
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
L_08B5127C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-240));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(204)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[20]);
    ctx.gpr[20] = (0u | 20u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[30]);
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(216)));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[30] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.fpr[20] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08B512F4;
      }
      goto L_08B512E4;
    }
L_08B512E4:
    ctx.gpr[31] = (0x08B512ECu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B512ECu) goto L_08B512EC;
    return;
L_08B512EC:
    ctx.gpr[31] = (0x08B512F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B512F4u) goto L_08B512F4;
    return;
L_08B512F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (ctx.gpr[30] << 4u);
    ctx.gpr[6] = (ctx.gpr[30] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B51320u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[5]);
    goto L_08B51888;
L_08B51320:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[16]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08B51848;
      }
      goto L_08B51348;
    }
L_08B51348:
    ctx.gpr[4] = (17948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[23] = (0u | 12u);
    ctx.gpr[4] = (16000u << 16u);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (0u | 0u);
    goto L_08B51374;
L_08B51374:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(216)));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B517A0;
      }
      goto L_08B51380;
    }
L_08B51380:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08B517A0;
      }
      goto L_08B5138C;
    }
L_08B5138C:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B513B4;
      }
      goto L_08B513A0;
    }
L_08B513A0:
    ctx.gpr[31] = (0x08B513A8u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B513A8u) goto L_08B513A8;
    return;
L_08B513A8:
    ctx.gpr[31] = (0x08B513B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B513B0u) goto L_08B513B0;
    return;
L_08B513B0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    goto L_08B513B4;
L_08B513B4:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[19]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B513D8;
    }
    goto L_08B513C8;
L_08B513C8:
    ctx.gpr[31] = (0x08B513D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B513D0u) goto L_08B513D0;
    return;
L_08B513D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B513D8;
L_08B513D8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[23]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[16] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B51408;
      }
      goto L_08B513F4;
    }
L_08B513F4:
    ctx.gpr[31] = (0x08B513FCu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B513FCu) goto L_08B513FC;
    return;
L_08B513FC:
    ctx.gpr[31] = (0x08B51404u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B51404u) goto L_08B51404;
    return;
L_08B51404:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_08B51408;
L_08B51408:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B51430;
      }
      goto L_08B51424;
    }
L_08B51424:
    ctx.gpr[31] = (0x08B5142Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B5142Cu) goto L_08B5142C;
    return;
L_08B5142C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_08B51430;
L_08B51430:
    ctx.gpr[31] = (0x08B51438u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 440u, 0x088B6698u>(ctx, &aot_mem) && ctx.pc == 0x08B51438u) goto L_08B51438;
    return;
L_08B51438:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B51444u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x08B51444u) goto L_08B51444;
    return;
L_08B51444:
    ctx.gpr[31] = (0x08B5144Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 127u, 0x08B0CB28u>(ctx, &aot_mem) && ctx.pc == 0x08B5144Cu) goto L_08B5144C;
    return;
L_08B5144C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B51458u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 317u, 0x08AFDCB8u>(ctx, &aot_mem) && ctx.pc == 0x08B51458u) goto L_08B51458;
    return;
L_08B51458:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08B51470u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x08B51470u) goto L_08B51470;
    return;
L_08B51470:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B51488u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 121u, 0x08B0CA40u>(ctx, &aot_mem) && ctx.pc == 0x08B51488u) goto L_08B51488;
    return;
L_08B51488:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(192)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < 12 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B514AC;
      }
      goto L_08B514A8;
    }
L_08B514A8:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(12));
    goto L_08B514AC;
L_08B514AC:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[6]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B514BC;
      }
      goto L_08B514B8;
    }
L_08B514B8:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    goto L_08B514BC;
L_08B514BC:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51704;
      }
      goto L_08B514C8;
    }
L_08B514C8:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[8]) < 25 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(220)));
      if (branch_taken) {
          goto L_08B514D8;
      }
      goto L_08B514D4;
    }
L_08B514D4:
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    goto L_08B514D8;
L_08B514D8:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[18] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08B5151C;
      }
      goto L_08B514EC;
    }
L_08B514EC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[8]);
    ctx.gpr[31] = (0x08B514FCu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B514FCu) goto L_08B514FC;
    return;
L_08B514FC:
    ctx.gpr[31] = (0x08B51504u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B51504u) goto L_08B51504;
    return;
L_08B51504:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    goto L_08B5151C;
L_08B5151C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B51624;
      }
      goto L_08B51530;
    }
L_08B51530:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[18] < ctx.gpr[6] ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
        goto L_08B51578;
    }
    goto L_08B51544;
L_08B51544:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[8]);
    ctx.gpr[31] = (0x08B51554u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B51554u) goto L_08B51554;
    return;
L_08B51554:
    ctx.gpr[31] = (0x08B5155Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B5155Cu) goto L_08B5155C;
    return;
L_08B5155C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
    goto L_08B51578;
L_08B51578:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B515D8;
      }
      goto L_08B51590;
    }
L_08B51590:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08B515C8;
    }
    goto L_08B515A4;
L_08B515A4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B515B0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B515B0u) goto L_08B515B0;
    return;
L_08B515B0:
    ctx.gpr[31] = (0x08B515B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B515B8u) goto L_08B515B8;
    return;
L_08B515B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B515C8;
L_08B515C8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B51704;
      }
      goto L_08B515D8;
    }
L_08B515D8:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
        goto L_08B51610;
    }
    goto L_08B515EC;
L_08B515EC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B515F8u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B515F8u) goto L_08B515F8;
    return;
L_08B515F8:
    ctx.gpr[31] = (0x08B51600u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B51600u) goto L_08B51600;
    return;
L_08B51600:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    goto L_08B51610;
L_08B51610:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B51704;
      }
      goto L_08B51624;
    }
L_08B51624:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[18] < ctx.gpr[6] ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
        goto L_08B51664;
    }
    goto L_08B51638;
L_08B51638:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B51644u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B51644u) goto L_08B51644;
    return;
L_08B51644:
    ctx.gpr[31] = (0x08B5164Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B5164Cu) goto L_08B5164C;
    return;
L_08B5164C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    goto L_08B51664;
L_08B51664:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B516C0;
      }
      goto L_08B51674;
    }
L_08B51674:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
        goto L_08B516AC;
    }
    goto L_08B51688;
L_08B51688:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B51694u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B51694u) goto L_08B51694;
    return;
L_08B51694:
    ctx.gpr[31] = (0x08B5169Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B5169Cu) goto L_08B5169C;
    return;
L_08B5169C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    goto L_08B516AC;
L_08B516AC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B51704;
      }
      goto L_08B516C0;
    }
L_08B516C0:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08B516F8;
    }
    goto L_08B516D4;
L_08B516D4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B516E0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B516E0u) goto L_08B516E0;
    return;
L_08B516E0:
    ctx.gpr[31] = (0x08B516E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B516E8u) goto L_08B516E8;
    return;
L_08B516E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B516F8;
L_08B516F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    goto L_08B51704;
L_08B51704:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[18] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B51734;
      }
      goto L_08B51718;
    }
L_08B51718:
    ctx.gpr[31] = (0x08B51720u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B51720u) goto L_08B51720;
    return;
L_08B51720:
    ctx.gpr[31] = (0x08B51728u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B51728u) goto L_08B51728;
    return;
L_08B51728:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    goto L_08B51734;
L_08B51734:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[18] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B51778;
      }
      goto L_08B51750;
    }
L_08B51750:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B51760u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B51760u) goto L_08B51760;
    return;
L_08B51760:
    ctx.gpr[31] = (0x08B51768u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B51768u) goto L_08B51768;
    return;
L_08B51768:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    goto L_08B51778;
L_08B51778:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[16]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51838;
      }
      goto L_08B517A0;
    }
L_08B517A0:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B517D0;
      }
      goto L_08B517B4;
    }
L_08B517B4:
    ctx.gpr[31] = (0x08B517BCu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B517BCu) goto L_08B517BC;
    return;
L_08B517BC:
    ctx.gpr[31] = (0x08B517C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B517C4u) goto L_08B517C4;
    return;
L_08B517C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[16]);
    goto L_08B517D0;
L_08B517D0:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B51814;
      }
      goto L_08B517EC;
    }
L_08B517EC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B517FCu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B517FCu) goto L_08B517FC;
    return;
L_08B517FC:
    ctx.gpr[31] = (0x08B51804u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B51804u) goto L_08B51804;
    return;
L_08B51804:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    goto L_08B51814;
L_08B51814:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[16]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    goto L_08B51838;
L_08B51838:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08B51374;
      }
      goto L_08B51848;
    }
L_08B51848:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(184)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B51888:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(204)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(216)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[5] = (ctx.lo);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08B518C4;
      }
      goto L_08B518B8;
    }
L_08B518B8:
    ctx.gpr[5] = (20352u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    goto L_08B518C4;
L_08B518C4:
    ctx.fpr[0] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(200)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(196)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    jump_target = ctx.gpr[31];
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B518F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B51904u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(240)));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x08B51904u) goto L_08B51904;
    return;
L_08B51904:
    ctx.gpr[31] = (0x08B5190Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 97u, 0x08B0C8F0u>(ctx, &aot_mem) && ctx.pc == 0x08B5190Cu) goto L_08B5190C;
    return;
L_08B5190C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B51918:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51920;
      }
      goto L_08B51920;
    }
L_08B51920:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B51928:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B51930:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 20u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B51958;
      }
      goto L_08B51950;
    }
L_08B51950:
    ctx.gpr[31] = (0x08B51958u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B51958u) goto L_08B51958;
    return;
L_08B51958:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[17]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[2] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B51A14;
      }
      goto L_08B51990;
    }
L_08B51990:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    ctx.gpr[4] = (0u | 0u);
    goto L_08B51998;
L_08B51998:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B519D8;
      }
      goto L_08B519A0;
    }
L_08B519A0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B519B8u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B519B8u) goto L_08B519B8;
    return;
L_08B519B8:
    ctx.gpr[31] = (0x08B519C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B519C0u) goto L_08B519C0;
    return;
L_08B519C0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[4]);
    goto L_08B519D8;
L_08B519D8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08B51A0C;
      }
      goto L_08B519E4;
    }
L_08B519E4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[17]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[2] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08B51998;
      }
      goto L_08B51A04;
    }
L_08B51A04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51A14;
      }
      goto L_08B51A0C;
    }
L_08B51A0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51A18;
      }
      goto L_08B51A14;
    }
L_08B51A14:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B51A18;
L_08B51A18:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B51A2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B51A4Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B51A4Cu) goto L_08B51A4C;
    return;
L_08B51A4C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B51A6C;
      }
      goto L_08B51A5C;
    }
L_08B51A5C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B51A6C;
      }
      goto L_08B51A68;
    }
L_08B51A68:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B51A6C;
L_08B51A6C:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51BA0;
      }
      goto L_08B51A7C;
    }
L_08B51A7C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B51A94;
      }
      goto L_08B51A88;
    }
L_08B51A88:
    ctx.gpr[31] = (0x08B51A90u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B51A90u) goto L_08B51A90;
    return;
L_08B51A90:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_08B51A94;
L_08B51A94:
    ctx.gpr[31] = (0x08B51A9Cu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 472u, 0x088B6860u>(ctx, &aot_mem) && ctx.pc == 0x08B51A9Cu) goto L_08B51A9C;
    return;
L_08B51A9C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51BA0;
      }
      goto L_08B51AA4;
    }
L_08B51AA4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
        goto L_08B51AC0;
    }
    goto L_08B51AB0;
L_08B51AB0:
    ctx.gpr[31] = (0x08B51AB8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B51AB8u) goto L_08B51AB8;
    return;
L_08B51AB8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    goto L_08B51AC0;
L_08B51AC0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (ctx.gpr[4] << 4u);
      if (branch_taken) {
          goto L_08B51B08;
      }
      goto L_08B51AE4;
    }
L_08B51AE4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B51AF4u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B51AF4u) goto L_08B51AF4;
    return;
L_08B51AF4:
    ctx.gpr[31] = (0x08B51AFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B51AFCu) goto L_08B51AFC;
    return;
L_08B51AFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[4] << 4u);
    goto L_08B51B08;
L_08B51B08:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B51B28u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 556u, 0x088B6ED4u>(ctx, &aot_mem) && ctx.pc == 0x08B51B28u) goto L_08B51B28;
    return;
L_08B51B28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B51B3C;
      }
      goto L_08B51B34;
    }
L_08B51B34:
    ctx.gpr[31] = (0x08B51B3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B51B3Cu) goto L_08B51B3C;
    return;
L_08B51B3C:
    ctx.gpr[31] = (0x08B51B44u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 783u, 0x089C745Cu>(ctx, &aot_mem) && ctx.pc == 0x08B51B44u) goto L_08B51B44;
    return;
L_08B51B44:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B51BA0;
      }
      goto L_08B51B50;
    }
L_08B51B50:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B51B6C;
      }
      goto L_08B51B5C;
    }
L_08B51B5C:
    ctx.gpr[31] = (0x08B51B64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B51B64u) goto L_08B51B64;
    return;
L_08B51B64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B51B6C;
L_08B51B6C:
    ctx.gpr[31] = (0x08B51B74u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 277u, 0x088B5BCCu>(ctx, &aot_mem) && ctx.pc == 0x08B51B74u) goto L_08B51B74;
    return;
L_08B51B74:
    ctx.gpr[31] = (0x08B51B7Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 435u, 0x08AABE88u>(ctx, &aot_mem) && ctx.pc == 0x08B51B7Cu) goto L_08B51B7C;
    return;
L_08B51B7C:
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B51B8Cu);
    ctx.gpr[5] = (0u | 111u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 695u, 0x08A06B2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B51B8Cu) goto L_08B51B8C;
    return;
L_08B51B8C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 111u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B51BA0u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 627u, 0x08A066F4u>(ctx, &aot_mem) && ctx.pc == 0x08B51BA0u) goto L_08B51BA0;
    return;
L_08B51BA0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B51BB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B51BE0;
      }
      goto L_08B51BD4;
    }
L_08B51BD4:
    ctx.gpr[31] = (0x08B51BDCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B51BDCu) goto L_08B51BDC;
    return;
L_08B51BDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B51BE0;
L_08B51BE0:
    ctx.gpr[31] = (0x08B51BE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 783u, 0x089C745Cu>(ctx, &aot_mem) && ctx.pc == 0x08B51BE8u) goto L_08B51BE8;
    return;
L_08B51BE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(248)));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B51D9C;
      }
      goto L_08B51BF4;
    }
L_08B51BF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B51C0C;
      }
      goto L_08B51C00;
    }
L_08B51C00:
    ctx.gpr[31] = (0x08B51C08u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B51C08u) goto L_08B51C08;
    return;
L_08B51C08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B51C0C;
L_08B51C0C:
    ctx.gpr[31] = (0x08B51C14u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 783u, 0x089C745Cu>(ctx, &aot_mem) && ctx.pc == 0x08B51C14u) goto L_08B51C14;
    return;
L_08B51C14:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(248), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B51C30;
      }
      goto L_08B51C24;
    }
L_08B51C24:
    ctx.gpr[31] = (0x08B51C2Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B51C2Cu) goto L_08B51C2C;
    return;
L_08B51C2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B51C30;
L_08B51C30:
    ctx.gpr[31] = (0x08B51C38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 783u, 0x089C745Cu>(ctx, &aot_mem) && ctx.pc == 0x08B51C38u) goto L_08B51C38;
    return;
L_08B51C38:
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
      if (branch_taken) {
          goto L_08B51CD0;
      }
      goto L_08B51C44;
    }
L_08B51C44:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
      if (branch_taken) {
          goto L_08B51C58;
      }
      goto L_08B51C4C;
    }
L_08B51C4C:
    ctx.gpr[31] = (0x08B51C54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B51C54u) goto L_08B51C54;
    return;
L_08B51C54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_08B51C58;
L_08B51C58:
    ctx.gpr[31] = (0x08B51C60u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 277u, 0x088B5BCCu>(ctx, &aot_mem) && ctx.pc == 0x08B51C60u) goto L_08B51C60;
    return;
L_08B51C60:
    ctx.gpr[31] = (0x08B51C68u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 435u, 0x08AABE88u>(ctx, &aot_mem) && ctx.pc == 0x08B51C68u) goto L_08B51C68;
    return;
L_08B51C68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B51C80;
      }
      goto L_08B51C74;
    }
L_08B51C74:
    ctx.gpr[31] = (0x08B51C7Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B51C7Cu) goto L_08B51C7C;
    return;
L_08B51C7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B51C80;
L_08B51C80:
    ctx.gpr[31] = (0x08B51C88u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 750u, 0x089C72F4u>(ctx, &aot_mem) && ctx.pc == 0x08B51C88u) goto L_08B51C88;
    return;
L_08B51C88:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B51C94u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 695u, 0x08A06B2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B51C94u) goto L_08B51C94;
    return;
L_08B51C94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
      if (branch_taken) {
          goto L_08B51CAC;
      }
      goto L_08B51CA0;
    }
L_08B51CA0:
    ctx.gpr[31] = (0x08B51CA8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B51CA8u) goto L_08B51CA8;
    return;
L_08B51CA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08B51CAC;
L_08B51CAC:
    ctx.gpr[31] = (0x08B51CB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 750u, 0x089C72F4u>(ctx, &aot_mem) && ctx.pc == 0x08B51CB4u) goto L_08B51CB4;
    return;
L_08B51CB4:
    ctx.gpr[5] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B51CC8u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 627u, 0x08A066F4u>(ctx, &aot_mem) && ctx.pc == 0x08B51CC8u) goto L_08B51CC8;
    return;
L_08B51CC8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51D9C;
      }
      goto L_08B51CD0;
    }
L_08B51CD0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B51CE4;
      }
      goto L_08B51CD8;
    }
L_08B51CD8:
    ctx.gpr[31] = (0x08B51CE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B51CE0u) goto L_08B51CE0;
    return;
L_08B51CE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_08B51CE4;
L_08B51CE4:
    ctx.gpr[31] = (0x08B51CECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 472u, 0x088B6860u>(ctx, &aot_mem) && ctx.pc == 0x08B51CECu) goto L_08B51CEC;
    return;
L_08B51CEC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51D9C;
      }
      goto L_08B51CF4;
    }
L_08B51CF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
      if (branch_taken) {
          goto L_08B51D0C;
      }
      goto L_08B51D00;
    }
L_08B51D00:
    ctx.gpr[31] = (0x08B51D08u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B51D08u) goto L_08B51D08;
    return;
L_08B51D08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_08B51D0C;
L_08B51D0C:
    ctx.gpr[31] = (0x08B51D14u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 277u, 0x088B5BCCu>(ctx, &aot_mem) && ctx.pc == 0x08B51D14u) goto L_08B51D14;
    return;
L_08B51D14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[6] = (0u | 20u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51D74;
      }
      goto L_08B51D3C;
    }
L_08B51D3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
        goto L_08B51D58;
    }
    goto L_08B51D48;
L_08B51D48:
    ctx.gpr[31] = (0x08B51D50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B51D50u) goto L_08B51D50;
    return;
L_08B51D50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    goto L_08B51D58;
L_08B51D58:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08B51D74u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 556u, 0x088B6ED4u>(ctx, &aot_mem) && ctx.pc == 0x08B51D74u) goto L_08B51D74;
    return;
L_08B51D74:
    ctx.gpr[31] = (0x08B51D7Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 435u, 0x08AABE88u>(ctx, &aot_mem) && ctx.pc == 0x08B51D7Cu) goto L_08B51D7C;
    return;
L_08B51D7C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B51D88u);
    ctx.gpr[5] = (0u | 111u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 695u, 0x08A06B2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B51D88u) goto L_08B51D88;
    return;
L_08B51D88:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 111u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B51D9Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 627u, 0x08A066F4u>(ctx, &aot_mem) && ctx.pc == 0x08B51D9Cu) goto L_08B51D9C;
    return;
L_08B51D9C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B51DB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(252)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B51E38;
      }
      goto L_08B51DC8;
    }
L_08B51DC8:
    ctx.gpr[31] = (0x08B51DD0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B51DD0u) goto L_08B51DD0;
    return;
L_08B51DD0:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(40))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B51DF0;
      }
      goto L_08B51DE0;
    }
L_08B51DE0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(90))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08B51DF4;
      }
      goto L_08B51DEC;
    }
L_08B51DEC:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B51DF0;
L_08B51DF0:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08B51DF4;
L_08B51DF4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B51E30;
      }
      goto L_08B51DFC;
    }
L_08B51DFC:
    ctx.gpr[31] = (0x08B51E04u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B51E04u) goto L_08B51E04;
    return;
L_08B51E04:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(44))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B51E24;
      }
      goto L_08B51E14;
    }
L_08B51E14:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(94))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08B51E28;
      }
      goto L_08B51E20;
    }
L_08B51E20:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B51E24;
L_08B51E24:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08B51E28;
L_08B51E28:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51E74;
      }
      goto L_08B51E30;
    }
L_08B51E30:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(252), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B51E74;
      }
      goto L_08B51E38;
    }
L_08B51E38:
    ctx.gpr[31] = (0x08B51E40u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B51E40u) goto L_08B51E40;
    return;
L_08B51E40:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B51E60;
      }
      goto L_08B51E50;
    }
L_08B51E50:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08B51E64;
      }
      goto L_08B51E5C;
    }
L_08B51E5C:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B51E60;
L_08B51E60:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08B51E64;
L_08B51E64:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B51E74;
      }
      goto L_08B51E6C;
    }
L_08B51E6C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(252), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B51E74;
L_08B51E74:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B51E84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(256)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08B51EA8;
      }
      goto L_08B51E9C;
    }
L_08B51E9C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(256), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B51ED8;
      }
      goto L_08B51EA8;
    }
L_08B51EA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
      if (branch_taken) {
          goto L_08B51EBC;
      }
      goto L_08B51EB4;
    }
L_08B51EB4:
    ctx.gpr[31] = (0x08B51EBCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08B51EBCu) goto L_08B51EBC;
    return;
L_08B51EBC:
    ctx.gpr[31] = (0x08B51EC4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 750u, 0x089C72F4u>(ctx, &aot_mem) && ctx.pc == 0x08B51EC4u) goto L_08B51EC4;
    return;
L_08B51EC4:
    ctx.gpr[5] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B51ED8u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 627u, 0x08A066F4u>(ctx, &aot_mem) && ctx.pc == 0x08B51ED8u) goto L_08B51ED8;
    return;
L_08B51ED8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B51EE8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-256));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(188)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 255u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(184)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[19]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[18]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B51F70u);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x08B51F70u) goto L_08B51F70;
    return;
L_08B51F70:
    ctx.gpr[31] = (0x08B51F78u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 647u, 0x08AC6550u>(ctx, &aot_mem) && ctx.pc == 0x08B51F78u) goto L_08B51F78;
    return;
L_08B51F78:
    ctx.gpr[23] = (0u | 20u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(200), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08B51FD4;
      }
      goto L_08B51F84;
    }
L_08B51F84:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(76));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(25)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(26)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(27)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[31] = (0x08B51FCCu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 130u, 0x08B0CB58u>(ctx, &aot_mem) && ctx.pc == 0x08B51FCCu) goto L_08B51FCC;
    return;
L_08B51FCC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(252)));
      if (branch_taken) {
          goto L_08B52020;
      }
      goto L_08B51FD4;
    }
L_08B51FD4:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(72));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(33)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(34)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(35)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(31), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[31] = (0x08B5201Cu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 130u, 0x08B0CB58u>(ctx, &aot_mem) && ctx.pc == 0x08B5201Cu) goto L_08B5201C;
    return;
L_08B5201C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(252)));
    goto L_08B52020;
L_08B52020:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B52050;
      }
      goto L_08B52028;
    }
L_08B52028:
    ctx.gpr[4] = (0u | 64u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x08B52048u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 135u, 0x08B0CBC0u>(ctx, &aot_mem) && ctx.pc == 0x08B52048u) goto L_08B52048;
    return;
L_08B52048:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B52078;
      }
      goto L_08B52050;
    }
L_08B52050:
    ctx.gpr[17] = (0u | 64u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(41), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[4] = (0u | 32u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[31] = (0x08B52074u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 135u, 0x08B0CBC0u>(ctx, &aot_mem) && ctx.pc == 0x08B52074u) goto L_08B52074;
    return;
L_08B52074:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(200), static_cast<std::uint8_t>(ctx.gpr[17]));
    goto L_08B52078;
L_08B52078:
    ctx.gpr[31] = (0x08B52080u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x08B52080u) goto L_08B52080;
    return;
L_08B52080:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[23]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B52108;
      }
      goto L_08B5209C;
    }
L_08B5209C:
    ctx.gpr[31] = (0x08B520A4u);
    ctx.gpr[4] = (0u | 18u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x08B520A4u) goto L_08B520A4;
    return;
L_08B520A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08B520DC;
    }
    goto L_08B520B0;
L_08B520B0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08B520BCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B520BCu) goto L_08B520BC;
    return;
L_08B520BC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B520D4;
      }
      goto L_08B520C8;
    }
L_08B520C8:
    ctx.gpr[31] = (0x08B520D0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08B520D0u) goto L_08B520D0;
    return;
L_08B520D0:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08B520D4;
L_08B520D4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08B520DC;
L_08B520DC:
    ctx.gpr[31] = (0x08B520E4u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5672));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08B520E4u) goto L_08B520E4;
    return;
L_08B520E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(188)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(184)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B52100u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 55u, 0x08B0C590u>(ctx, &aot_mem) && ctx.pc == 0x08B52100u) goto L_08B52100;
    return;
L_08B52100:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B52410;
      }
      goto L_08B52108;
    }
L_08B52108:
    ctx.gpr[31] = (0x08B52110u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x08B52110u) goto L_08B52110;
    return;
L_08B52110:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[19] = (ctx.gpr[19] - ctx.gpr[17]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[19]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[23]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B52410;
      }
      goto L_08B52134;
    }
L_08B52134:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[19]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[23]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(224));
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[4]);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[22] = (ctx.lo);
    ctx.gpr[22] = (ctx.gpr[18] < ctx.gpr[22] ? 1u : 0u);
    goto L_08B52154;
L_08B52154:
    { const bool branch_taken = ctx.gpr[22] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B52170;
      }
      goto L_08B5215C;
    }
L_08B5215C:
    ctx.gpr[31] = (0x08B52164u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52164u) goto L_08B52164;
    return;
L_08B52164:
    ctx.gpr[31] = (0x08B5216Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B5216Cu) goto L_08B5216C;
    return;
L_08B5216C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_08B52170;
L_08B52170:
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[19]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B52194;
    }
    goto L_08B52184;
L_08B52184:
    ctx.gpr[31] = (0x08B5218Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B5218Cu) goto L_08B5218C;
    return;
L_08B5218C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B52194;
L_08B52194:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (0u | 12u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[17] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B521C8;
      }
      goto L_08B521B4;
    }
L_08B521B4:
    ctx.gpr[31] = (0x08B521BCu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B521BCu) goto L_08B521BC;
    return;
L_08B521BC:
    ctx.gpr[31] = (0x08B521C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B521C4u) goto L_08B521C4;
    return;
L_08B521C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_08B521C8;
L_08B521C8:
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[17]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B521F0;
      }
      goto L_08B521E4;
    }
L_08B521E4:
    ctx.gpr[31] = (0x08B521ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08B521ECu) goto L_08B521EC;
    return;
L_08B521EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_08B521F0;
L_08B521F0:
    ctx.gpr[31] = (0x08B521F8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 440u, 0x088B6698u>(ctx, &aot_mem) && ctx.pc == 0x08B521F8u) goto L_08B521F8;
    return;
L_08B521F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[23]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(184)));
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[17] = (ctx.lo);
    ctx.gpr[17] = (ctx.gpr[18] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08B52254;
      }
      goto L_08B52224;
    }
L_08B52224:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B52230u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52230u) goto L_08B52230;
    return;
L_08B52230:
    ctx.gpr[31] = (0x08B52238u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52238u) goto L_08B52238;
    return;
L_08B52238:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[23]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    ctx.gpr[17] = (ctx.lo);
    ctx.gpr[17] = (ctx.gpr[18] < ctx.gpr[17] ? 1u : 0u);
    goto L_08B52254;
L_08B52254:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(188)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[21] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08B522AC;
      }
      goto L_08B52278;
    }
L_08B52278:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B52284u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52284u) goto L_08B52284;
    return;
L_08B52284:
    ctx.gpr[31] = (0x08B5228Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B5228Cu) goto L_08B5228C;
    return;
L_08B5228C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[23]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.gpr[17] = (ctx.lo);
    ctx.gpr[17] = (ctx.gpr[18] < ctx.gpr[17] ? 1u : 0u);
    goto L_08B522AC;
L_08B522AC:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B522E8;
      }
      goto L_08B522D0;
    }
L_08B522D0:
    ctx.gpr[31] = (0x08B522D8u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B522D8u) goto L_08B522D8;
    return;
L_08B522D8:
    ctx.gpr[31] = (0x08B522E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B522E0u) goto L_08B522E0;
    return;
L_08B522E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    goto L_08B522E8;
L_08B522E8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B52314;
      }
      goto L_08B522F4;
    }
L_08B522F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(232)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(233)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(234)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(235)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B52314;
L_08B52314:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B52340;
      }
      goto L_08B52320;
    }
L_08B52320:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(228)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(229)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(230)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(231)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B52340;
L_08B52340:
    ctx.gpr[31] = (0x08B52348u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B51930;
L_08B52348:
    if (ctx.gpr[2] != ctx.gpr[18]) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
        goto L_08B52374;
    }
    goto L_08B52350;
L_08B52350:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(236)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(237)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(238)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(239)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    goto L_08B52374;
L_08B52374:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(49)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(50)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(51)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(45), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(47), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B523BCu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x08B523BCu) goto L_08B523BC;
    return;
L_08B523BC:
    ctx.gpr[31] = (0x08B523C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 127u, 0x08B0CB28u>(ctx, &aot_mem) && ctx.pc == 0x08B523C4u) goto L_08B523C4;
    return;
L_08B523C4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B523D0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 317u, 0x08AFDCB8u>(ctx, &aot_mem) && ctx.pc == 0x08B523D0u) goto L_08B523D0;
    return;
L_08B523D0:
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08B523ECu);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 55u, 0x08B0C590u>(ctx, &aot_mem) && ctx.pc == 0x08B523ECu) goto L_08B523EC;
    return;
L_08B523EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[17]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[23]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[22] = (ctx.lo);
    ctx.gpr[22] = (ctx.gpr[18] < ctx.gpr[22] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08B52154;
      }
      goto L_08B52410;
    }
L_08B52410:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(236)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(248)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B52440:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(204)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B52498;
      }
      goto L_08B52478;
    }
L_08B52478:
    ctx.gpr[31] = (0x08B52480u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B52480u) goto L_08B52480;
    return;
L_08B52480:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08B524A0;
      }
      goto L_08B52490;
    }
L_08B52490:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B524B0;
      }
      goto L_08B52498;
    }
L_08B52498:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B52E34;
      }
      goto L_08B524A0;
    }
L_08B524A0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(64))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B524B0;
      }
      goto L_08B524AC;
    }
L_08B524AC:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B524B0;
L_08B524B0:
    ctx.gpr[17] = (ctx.gpr[17] & 255u);
    ctx.gpr[31] = (0x08B524BCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B524BCu) goto L_08B524BC;
    return;
L_08B524BC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08B524DC;
      }
      goto L_08B524CC;
    }
L_08B524CC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(60))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
        goto L_08B524E0;
    }
    goto L_08B524D8;
L_08B524D8:
    ctx.gpr[5] = (0u | 1u);
    goto L_08B524DC;
L_08B524DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    goto L_08B524E0;
L_08B524E0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08B52E34;
      }
      goto L_08B52504;
    }
L_08B52504:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    if (ctx.gpr[4] != ctx.gpr[6]) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
        goto L_08B52E10;
    }
    goto L_08B52510;
L_08B52510:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (0u | 20u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[8]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B52554;
      }
      goto L_08B52534;
    }
L_08B52534:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(96), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B52544u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52544u) goto L_08B52544;
    return;
L_08B52544:
    ctx.gpr[31] = (0x08B5254Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B5254Cu) goto L_08B5254C;
    return;
L_08B5254C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    goto L_08B52554;
L_08B52554:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[7] = (ctx.gpr[4] << 4u);
    ctx.gpr[8] = (ctx.gpr[4] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B529C8;
      }
      goto L_08B52570;
    }
L_08B52570:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[9] = (0u | 20u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[8]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[7]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[9]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B529C8;
      }
      goto L_08B52594;
    }
L_08B52594:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (0u | 20u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[8]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_08B525E8;
    }
    goto L_08B525BC;
L_08B525BC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B525D0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B525D0u) goto L_08B525D0;
    return;
L_08B525D0:
    ctx.gpr[31] = (0x08B525D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B525D8u) goto L_08B525D8;
    return;
L_08B525D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_08B525E8;
L_08B525E8:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[9] = (0u | 20u);
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[8]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[9]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[8] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[4] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B52640;
      }
      goto L_08B52618;
    }
L_08B52618:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B5262Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B5262Cu) goto L_08B5262C;
    return;
L_08B5262C:
    ctx.gpr[31] = (0x08B52634u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52634u) goto L_08B52634;
    return;
L_08B52634:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    goto L_08B52640;
L_08B52640:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (ctx.gpr[4] << 4u);
    ctx.gpr[9] = (ctx.gpr[4] << 2u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (0u | 20u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[8]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[8] = (ctx.gpr[5] << 4u);
      if (branch_taken) {
          goto L_08B526AC;
      }
      goto L_08B52680;
    }
L_08B52680:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B52694u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52694u) goto L_08B52694;
    return;
L_08B52694:
    ctx.gpr[31] = (0x08B5269Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B5269Cu) goto L_08B5269C;
    return;
L_08B5269C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[8] = (ctx.gpr[5] << 4u);
    goto L_08B526AC;
L_08B526AC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_08B52700;
    }
    goto L_08B526E4;
L_08B526E4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B526F0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B526F0u) goto L_08B526F0;
    return;
L_08B526F0:
    ctx.gpr[31] = (0x08B526F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B526F8u) goto L_08B526F8;
    return;
L_08B526F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_08B52700;
L_08B52700:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B5275C;
      }
      goto L_08B52734;
    }
L_08B52734:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[6]);
    ctx.gpr[31] = (0x08B52748u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52748u) goto L_08B52748;
    return;
L_08B52748:
    ctx.gpr[31] = (0x08B52750u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52750u) goto L_08B52750;
    return;
L_08B52750:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    goto L_08B5275C;
L_08B5275C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[9] = (0u | 20u);
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[8]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[9]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[8] = (ctx.gpr[6] << 4u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[4] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B527B8;
      }
      goto L_08B52790;
    }
L_08B52790:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[6]);
    ctx.gpr[31] = (0x08B527A4u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B527A4u) goto L_08B527A4;
    return;
L_08B527A4:
    ctx.gpr[31] = (0x08B527ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B527ACu) goto L_08B527AC;
    return;
L_08B527AC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    goto L_08B527B8;
L_08B527B8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (ctx.gpr[4] << 4u);
    ctx.gpr[9] = (ctx.gpr[4] << 2u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (0u | 20u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[8]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[8] = (ctx.gpr[6] << 4u);
      if (branch_taken) {
          goto L_08B52824;
      }
      goto L_08B527F8;
    }
L_08B527F8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[6]);
    ctx.gpr[31] = (0x08B5280Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B5280Cu) goto L_08B5280C;
    return;
L_08B5280C:
    ctx.gpr[31] = (0x08B52814u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52814u) goto L_08B52814;
    return;
L_08B52814:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[8] = (ctx.gpr[6] << 4u);
    goto L_08B52824;
L_08B52824:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_08B52878;
    }
    goto L_08B5285C;
L_08B5285C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B52868u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52868u) goto L_08B52868;
    return;
L_08B52868:
    ctx.gpr[31] = (0x08B52870u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52870u) goto L_08B52870;
    return;
L_08B52870:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_08B52878;
L_08B52878:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_08B528DC;
    }
    goto L_08B528B0;
L_08B528B0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B528C4u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B528C4u) goto L_08B528C4;
    return;
L_08B528C4:
    ctx.gpr[31] = (0x08B528CCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B528CCu) goto L_08B528CC;
    return;
L_08B528CC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_08B528DC;
L_08B528DC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[8] = (0u | 20u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[7]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[8]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_08B5293C;
    }
    goto L_08B52910;
L_08B52910:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08B52924u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52924u) goto L_08B52924;
    return;
L_08B52924:
    ctx.gpr[31] = (0x08B5292Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B5292Cu) goto L_08B5292C;
    return;
L_08B5292C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_08B5293C;
L_08B5293C:
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
      if (branch_taken) {
          goto L_08B5299C;
      }
      goto L_08B52978;
    }
L_08B52978:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B52988u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52988u) goto L_08B52988;
    return;
L_08B52988:
    ctx.gpr[31] = (0x08B52990u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52990u) goto L_08B52990;
    return;
L_08B52990:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    goto L_08B5299C;
L_08B5299C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(216), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(244), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B52E34;
      }
      goto L_08B529C8;
    }
L_08B529C8:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B52E0C;
      }
      goto L_08B529D0;
    }
L_08B529D0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B52E0C;
      }
      goto L_08B529D8;
    }
L_08B529D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (0u | 20u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[8]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_08B52A2C;
    }
    goto L_08B52A00;
L_08B52A00:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B52A14u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52A14u) goto L_08B52A14;
    return;
L_08B52A14:
    ctx.gpr[31] = (0x08B52A1Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52A1Cu) goto L_08B52A1C;
    return;
L_08B52A1C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_08B52A2C;
L_08B52A2C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[9] = (0u | 20u);
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[8]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[9]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[8] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[4] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B52A84;
      }
      goto L_08B52A5C;
    }
L_08B52A5C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B52A70u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52A70u) goto L_08B52A70;
    return;
L_08B52A70:
    ctx.gpr[31] = (0x08B52A78u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52A78u) goto L_08B52A78;
    return;
L_08B52A78:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    goto L_08B52A84;
L_08B52A84:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (ctx.gpr[4] << 4u);
    ctx.gpr[9] = (ctx.gpr[4] << 2u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (0u | 20u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[8]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[8] = (ctx.gpr[5] << 4u);
      if (branch_taken) {
          goto L_08B52AF0;
      }
      goto L_08B52AC4;
    }
L_08B52AC4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B52AD8u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52AD8u) goto L_08B52AD8;
    return;
L_08B52AD8:
    ctx.gpr[31] = (0x08B52AE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52AE0u) goto L_08B52AE0;
    return;
L_08B52AE0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[8] = (ctx.gpr[5] << 4u);
    goto L_08B52AF0;
L_08B52AF0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_08B52B44;
    }
    goto L_08B52B28;
L_08B52B28:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B52B34u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52B34u) goto L_08B52B34;
    return;
L_08B52B34:
    ctx.gpr[31] = (0x08B52B3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52B3Cu) goto L_08B52B3C;
    return;
L_08B52B3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_08B52B44;
L_08B52B44:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B52BA0;
      }
      goto L_08B52B78;
    }
L_08B52B78:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    ctx.gpr[31] = (0x08B52B8Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52B8Cu) goto L_08B52B8C;
    return;
L_08B52B8C:
    ctx.gpr[31] = (0x08B52B94u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52B94u) goto L_08B52B94;
    return;
L_08B52B94:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    goto L_08B52BA0;
L_08B52BA0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[9] = (0u | 20u);
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[8]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[9]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[8] = (ctx.gpr[6] << 4u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[4] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B52BFC;
      }
      goto L_08B52BD4;
    }
L_08B52BD4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[31] = (0x08B52BE8u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52BE8u) goto L_08B52BE8;
    return;
L_08B52BE8:
    ctx.gpr[31] = (0x08B52BF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52BF0u) goto L_08B52BF0;
    return;
L_08B52BF0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    goto L_08B52BFC;
L_08B52BFC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (ctx.gpr[4] << 4u);
    ctx.gpr[9] = (ctx.gpr[4] << 2u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (0u | 20u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[8]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[8] = (ctx.gpr[6] << 4u);
      if (branch_taken) {
          goto L_08B52C68;
      }
      goto L_08B52C3C;
    }
L_08B52C3C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[31] = (0x08B52C50u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52C50u) goto L_08B52C50;
    return;
L_08B52C50:
    ctx.gpr[31] = (0x08B52C58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52C58u) goto L_08B52C58;
    return;
L_08B52C58:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[8] = (ctx.gpr[6] << 4u);
    goto L_08B52C68;
L_08B52C68:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_08B52CBC;
    }
    goto L_08B52CA0;
L_08B52CA0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B52CACu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52CACu) goto L_08B52CAC;
    return;
L_08B52CAC:
    ctx.gpr[31] = (0x08B52CB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52CB4u) goto L_08B52CB4;
    return;
L_08B52CB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_08B52CBC;
L_08B52CBC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_08B52D20;
    }
    goto L_08B52CF4;
L_08B52CF4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B52D08u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52D08u) goto L_08B52D08;
    return;
L_08B52D08:
    ctx.gpr[31] = (0x08B52D10u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52D10u) goto L_08B52D10;
    return;
L_08B52D10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_08B52D20;
L_08B52D20:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[8] = (0u | 20u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[7]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[8]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_08B52D80;
    }
    goto L_08B52D54;
L_08B52D54:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08B52D68u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52D68u) goto L_08B52D68;
    return;
L_08B52D68:
    ctx.gpr[31] = (0x08B52D70u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52D70u) goto L_08B52D70;
    return;
L_08B52D70:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_08B52D80;
L_08B52D80:
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
      if (branch_taken) {
          goto L_08B52DE0;
      }
      goto L_08B52DBC;
    }
L_08B52DBC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B52DCCu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5656));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08B52DCCu) goto L_08B52DCC;
    return;
L_08B52DCC:
    ctx.gpr[31] = (0x08B52DD4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B52DD4u) goto L_08B52DD4;
    return;
L_08B52DD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    goto L_08B52DE0;
L_08B52DE0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(216), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(244), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B52E34;
      }
      goto L_08B52E0C;
    }
L_08B52E0C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    goto L_08B52E10;
L_08B52E10:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.gpr[8] = (0u | 20u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[8]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B52504;
      }
      goto L_08B52E34;
    }
L_08B52E34:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B52E48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B52E78u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B52E78u) goto L_08B52E78;
    return;
L_08B52E78:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B52E98u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x08B52E98u) goto L_08B52E98;
    return;
L_08B52E98:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B52EA4u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B52EA4u) goto L_08B52EA4;
    return;
L_08B52EA4:
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08B52EBCu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 195u, 0x08A31098u>(ctx, &aot_mem) && ctx.pc == 0x08B52EBCu) goto L_08B52EBC;
    return;
L_08B52EBC:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B52ECCu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 281u, 0x08B1129Cu>(ctx, &aot_mem) && ctx.pc == 0x08B52ECCu) goto L_08B52ECC;
    return;
L_08B52ECC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B52ED8u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08B52ED8u) goto L_08B52ED8;
    return;
L_08B52ED8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5300C;
      }
      goto L_08B52EE0;
    }
L_08B52EE0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B52EECu);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B52EECu) goto L_08B52EEC;
    return;
L_08B52EEC:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (20224u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
        goto L_08B52F14;
    }
    goto L_08B52F08;
L_08B52F08:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B52F24;
      }
      goto L_08B52F14;
    }
L_08B52F14:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_08B52F24;
L_08B52F24:
    ctx.gpr[5] = (ctx.gpr[4] >> 24u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] >> 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] >> 8u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(132), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(133), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(134), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(135), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B52F78u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08B52F78u) goto L_08B52F78;
    return;
L_08B52F78:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53004;
      }
      goto L_08B52F80;
    }
L_08B52F80:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B52F8Cu);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B52F8Cu) goto L_08B52F8C;
    return;
L_08B52F8C:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
        goto L_08B52FAC;
    }
    goto L_08B52FA0;
L_08B52FA0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B52FBC;
      }
      goto L_08B52FAC;
    }
L_08B52FAC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_08B52FBC;
L_08B52FBC:
    ctx.gpr[5] = (ctx.gpr[4] >> 24u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] >> 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(45), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] >> 8u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(47), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(136), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(137), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(138), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(139), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B53004;
L_08B53004:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53128;
      }
      goto L_08B5300C;
    }
L_08B5300C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5302C;
      }
      goto L_08B5301C;
    }
L_08B5301C:
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B5302C;
L_08B5302C:
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B53038u);
    ctx.gpr[20] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(353)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08B53038u) goto L_08B53038;
    return;
L_08B53038:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[20]) >> 31u));
    ctx.gpr[31] = (0x08B5304Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5304Cu) goto L_08B5304C;
    return;
L_08B5304C:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B53070u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 820u, 0x08AA3348u>(ctx, &aot_mem) && ctx.pc == 0x08B53070u) goto L_08B53070;
    return;
L_08B53070:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(49)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(50)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(51)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B530A8u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 830u, 0x08AA3404u>(ctx, &aot_mem) && ctx.pc == 0x08B530A8u) goto L_08B530A8;
    return;
L_08B530A8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(49)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(57), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(50)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(58), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(51)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(59), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(132), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(133), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(134), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(135), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(136), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(137), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(138), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(139), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B53128;
L_08B53128:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B53134u);
    ctx.gpr[5] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08B53134u) goto L_08B53134;
    return;
L_08B53134:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08B531AC;
      }
      goto L_08B5313C;
    }
L_08B5313C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B53148u);
    ctx.gpr[5] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08B53148u) goto L_08B53148;
    return;
L_08B53148:
    ctx.gpr[16] = (0u < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B531AC;
      }
      goto L_08B53154;
    }
L_08B53154:
    ctx.gpr[5] = (ctx.gpr[16] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(112)));
      if (branch_taken) {
          goto L_08B53170;
      }
      goto L_08B53160;
    }
L_08B53160:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(340)));
    ctx.gpr[5] = (ctx.gpr[5] | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(340), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B53180;
      }
      goto L_08B53170;
    }
L_08B53170:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(340)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(340), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B53180;
L_08B53180:
    ctx.gpr[4] = (ctx.gpr[16] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(104)));
      if (branch_taken) {
          goto L_08B5319C;
      }
      goto L_08B5318C;
    }
L_08B5318C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(340)));
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(340), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B531AC;
      }
      goto L_08B5319C;
    }
L_08B5319C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(340)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(340), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B531AC;
L_08B531AC:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B531D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B531F0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B531F0u) goto L_08B531F0;
    return;
L_08B531F0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B53200u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B53200u) goto L_08B53200;
    return;
L_08B53200:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53290;
      }
      goto L_08B53208;
    }
L_08B53208:
    ctx.gpr[4] = (0u | 11u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9979)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[4]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(23), ctx.gpr[4]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(26), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B53270;
      }
      goto L_08B5324C;
    }
L_08B5324C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    ctx.gpr[31] = (0x08B53268u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 867u, 0x08A376ACu>(ctx, &aot_mem) && ctx.pc == 0x08B53268u) goto L_08B53268;
    return;
L_08B53268:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53288;
      }
      goto L_08B53270;
    }
L_08B53270:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[6]));
    ctx.gpr[31] = (0x08B53288u);
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[6]));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B53288u) goto L_08B53288;
    return;
L_08B53288:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B53294;
      }
      goto L_08B53290;
    }
L_08B53290:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B53294;
L_08B53294:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B532A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B532C8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B532C8u) goto L_08B532C8;
    return;
L_08B532C8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53368;
      }
      goto L_08B532D4;
    }
L_08B532D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53368;
      }
      goto L_08B532E0;
    }
L_08B532E0:
    ctx.gpr[4] = (0u | 11u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9992)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[4]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(23), ctx.gpr[4]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(26), ctx.gpr[4]);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B53320u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B53320u) goto L_08B53320;
    return;
L_08B53320:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B53350;
      }
      goto L_08B53334;
    }
L_08B53334:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    ctx.gpr[31] = (0x08B53350u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 609u, 0x08A3FDE4u>(ctx, &aot_mem) && ctx.pc == 0x08B53350u) goto L_08B53350;
    return;
L_08B53350:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B53360u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B53360u) goto L_08B53360;
    return;
L_08B53360:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B53378;
      }
      goto L_08B53368;
    }
L_08B53368:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B53374u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B53374u) goto L_08B53374;
    return;
L_08B53374:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B53378;
L_08B53378:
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
L_08B53390:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B533B0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B533B0u) goto L_08B533B0;
    return;
L_08B533B0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53450;
      }
      goto L_08B533BC;
    }
L_08B533BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53450;
      }
      goto L_08B533C8;
    }
L_08B533C8:
    ctx.gpr[4] = (0u | 11u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9993)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[4]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(23), ctx.gpr[4]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(26), ctx.gpr[4]);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B53408u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B53408u) goto L_08B53408;
    return;
L_08B53408:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B53438;
      }
      goto L_08B5341C;
    }
L_08B5341C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    ctx.gpr[31] = (0x08B53438u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 614u, 0x08A3FE40u>(ctx, &aot_mem) && ctx.pc == 0x08B53438u) goto L_08B53438;
    return;
L_08B53438:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B53448u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B53448u) goto L_08B53448;
    return;
L_08B53448:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B53460;
      }
      goto L_08B53450;
    }
L_08B53450:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5345Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B5345Cu) goto L_08B5345C;
    return;
L_08B5345C:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B53460;
L_08B53460:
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
L_08B53478:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B53498u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53498u) goto L_08B53498;
    return;
L_08B53498:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53504;
      }
      goto L_08B534A4;
    }
L_08B534A4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
        goto L_08B534D4;
    }
    goto L_08B534B4;
L_08B534B4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B534C4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B534C4u) goto L_08B534C4;
    return;
L_08B534C4:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    goto L_08B534D4;
L_08B534D4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(204))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B534F0;
      }
      goto L_08B534EC;
    }
L_08B534EC:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B534F0;
L_08B534F0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B534FCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B534FCu) goto L_08B534FC;
    return;
L_08B534FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B53508;
      }
      goto L_08B53504;
    }
L_08B53504:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B53508;
L_08B53508:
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
L_08B53520:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B53540u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53540u) goto L_08B53540;
    return;
L_08B53540:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B535A0;
      }
      goto L_08B5354C;
    }
L_08B5354C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
        goto L_08B5357C;
    }
    goto L_08B5355C;
L_08B5355C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B5356Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B5356Cu) goto L_08B5356C;
    return;
L_08B5356C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    goto L_08B5357C;
L_08B5357C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(206))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B5358C;
      }
      goto L_08B53588;
    }
L_08B53588:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B5358C;
L_08B5358C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B53598u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B53598u) goto L_08B53598;
    return;
L_08B53598:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B535A4;
      }
      goto L_08B535A0;
    }
L_08B535A0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B535A4;
L_08B535A4:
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
L_08B535BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B535D4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B535D4u) goto L_08B535D4;
    return;
L_08B535D4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53604;
      }
      goto L_08B535E0;
    }
L_08B535E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B535FCu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 313u, 0x08931AD0u>(ctx, &aot_mem) && ctx.pc == 0x08B535FCu) goto L_08B535FC;
    return;
L_08B535FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B53610;
      }
      goto L_08B53604;
    }
L_08B53604:
    ctx.gpr[31] = (0x08B5360Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 424u, 0x08806DA8u>(ctx, &aot_mem) && ctx.pc == 0x08B5360Cu) goto L_08B5360C;
    return;
L_08B5360C:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B53610;
L_08B53610:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B53620:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B53640u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53640u) goto L_08B53640;
    return;
L_08B53640:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B536CC;
      }
      goto L_08B5364C;
    }
L_08B5364C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
        goto L_08B53678;
    }
    goto L_08B53658;
L_08B53658:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B53668u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B53668u) goto L_08B53668;
    return;
L_08B53668:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    goto L_08B53678;
L_08B53678:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(456)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
        goto L_08B536A4;
    }
    goto L_08B53684;
L_08B53684:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(17));
    ctx.gpr[31] = (0x08B53694u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B53694u) goto L_08B53694;
    return;
L_08B53694:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(17)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    goto L_08B536A4;
L_08B536A4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(194)));
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B536B8;
      }
      goto L_08B536B4;
    }
L_08B536B4:
    ctx.fpr[20] = std::bit_cast<float>(0u);
    goto L_08B536B8;
L_08B536B8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B536C4u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B536C4u) goto L_08B536C4;
    return;
L_08B536C4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B536E0;
      }
      goto L_08B536CC;
    }
L_08B536CC:
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08B536DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B536DCu) goto L_08B536DC;
    return;
L_08B536DC:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B536E0;
L_08B536E0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B536F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B53718u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53718u) goto L_08B53718;
    return;
L_08B53718:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B53728u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B53728u) goto L_08B53728;
    return;
L_08B53728:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5381C;
      }
      goto L_08B53734;
    }
L_08B53734:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
        goto L_08B53760;
    }
    goto L_08B53740;
L_08B53740:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(34));
    ctx.gpr[31] = (0x08B53750u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B53750u) goto L_08B53750;
    return;
L_08B53750:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(34)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    goto L_08B53760;
L_08B53760:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(456)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B537D0;
      }
      goto L_08B53778;
    }
L_08B53778:
    ctx.gpr[4] = (0u | 15u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9988)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[4]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(23), ctx.gpr[4]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(26), ctx.gpr[4]);
    ctx.gpr[1] = (std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(27), ctx.gpr[1]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(30), ctx.gpr[1]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B537D8;
      }
      goto L_08B537C8;
    }
L_08B537C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B537FC;
      }
      goto L_08B537D0;
    }
L_08B537D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B53820;
      }
      goto L_08B537D8;
    }
L_08B537D8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[31] = (0x08B537F4u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 918u, 0x08A37B38u>(ctx, &aot_mem) && ctx.pc == 0x08B537F4u) goto L_08B537F4;
    return;
L_08B537F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53814;
      }
      goto L_08B537FC;
    }
L_08B537FC:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[6]));
    ctx.gpr[31] = (0x08B53814u);
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[6]));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B53814u) goto L_08B53814;
    return;
L_08B53814:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B53820;
      }
      goto L_08B5381C;
    }
L_08B5381C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B53820;
L_08B53820:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B53838:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B53854u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53854u) goto L_08B53854;
    return;
L_08B53854:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B5386Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x08B5386Cu) goto L_08B5386C;
    return;
L_08B5386C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53938;
      }
      goto L_08B53874;
    }
L_08B53874:
    ctx.gpr[4] = (0u | 23u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9986)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(43));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(35), ctx.gpr[7]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(38), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(39), ctx.gpr[7]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(42), ctx.gpr[7]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    rt.memory().aot_store_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[7]);
    rt.memory().aot_store_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    rt.memory().aot_store_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[4]);
    rt.memory().aot_store_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    rt.memory().aot_store_word_left(ctx.gpr[6] + static_cast<std::uint32_t>(3), ctx.gpr[4]);
    rt.memory().aot_store_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B53918;
      }
      goto L_08B538F4;
    }
L_08B538F4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(35), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(38), ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(56), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(56))))));
    ctx.gpr[31] = (0x08B53910u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 931u, 0x08A37C04u>(ctx, &aot_mem) && ctx.pc == 0x08B53910u) goto L_08B53910;
    return;
L_08B53910:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53930;
      }
      goto L_08B53918;
    }
L_08B53918:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(35), ctx.gpr[6]));
    ctx.gpr[31] = (0x08B53930u);
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(38), ctx.gpr[6]));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B53930u) goto L_08B53930;
    return;
L_08B53930:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5393C;
      }
      goto L_08B53938;
    }
L_08B53938:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B5393C;
L_08B5393C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B53950:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B5396Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5396Cu) goto L_08B5396C;
    return;
L_08B5396C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5397Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5397Cu) goto L_08B5397C;
    return;
L_08B5397C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B53988u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B53988u) goto L_08B53988;
    return;
L_08B53988:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53A28;
      }
      goto L_08B53998;
    }
L_08B53998:
    ctx.gpr[5] = (0u | 15u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9987)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[5]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(23), ctx.gpr[5]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(26), ctx.gpr[5]);
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(27), ctx.gpr[4]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(30), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B53A08;
      }
      goto L_08B539E4;
    }
L_08B539E4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[31] = (0x08B53A00u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 955u, 0x08A37DA4u>(ctx, &aot_mem) && ctx.pc == 0x08B53A00u) goto L_08B53A00;
    return;
L_08B53A00:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53A20;
      }
      goto L_08B53A08;
    }
L_08B53A08:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[6]));
    ctx.gpr[31] = (0x08B53A20u);
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[6]));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B53A20u) goto L_08B53A20;
    return;
L_08B53A20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B53A2C;
      }
      goto L_08B53A28;
    }
L_08B53A28:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B53A2C;
L_08B53A2C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B53A40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B53A60u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53A60u) goto L_08B53A60;
    return;
L_08B53A60:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53B38;
      }
      goto L_08B53A6C;
    }
L_08B53A6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
        goto L_08B53A98;
    }
    goto L_08B53A78;
L_08B53A78:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B53A88u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B53A88u) goto L_08B53A88;
    return;
L_08B53A88:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    goto L_08B53A98;
L_08B53A98:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(205))))));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B53B20;
      }
      goto L_08B53AA8;
    }
L_08B53AA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
        goto L_08B53AD4;
    }
    goto L_08B53AB4;
L_08B53AB4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(17));
    ctx.gpr[31] = (0x08B53AC4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B53AC4u) goto L_08B53AC4;
    return;
L_08B53AC4:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(17)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    goto L_08B53AD4;
L_08B53AD4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(206))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B53B20;
      }
      goto L_08B53AE0;
    }
L_08B53AE0:
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08B53B0C;
      }
      goto L_08B53AF0;
    }
L_08B53AF0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(18));
    ctx.gpr[31] = (0x08B53B00u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B53B00u) goto L_08B53B00;
    return;
L_08B53B00:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(18)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B53B0C;
L_08B53B0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(206))))));
    ctx.gpr[31] = (0x08B53B1Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x08B53B1Cu) goto L_08B53B1C;
    return;
L_08B53B1C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08B53B20;
L_08B53B20:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B53B30u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B53B30u) goto L_08B53B30;
    return;
L_08B53B30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B53B3C;
      }
      goto L_08B53B38;
    }
L_08B53B38:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B53B3C;
L_08B53B3C:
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
L_08B53B54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B53B78u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53B78u) goto L_08B53B78;
    return;
L_08B53B78:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53BF8;
      }
      goto L_08B53B84;
    }
L_08B53B84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
        goto L_08B53BB0;
    }
    goto L_08B53B90;
L_08B53B90:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B53BA0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B53BA0u) goto L_08B53BA0;
    return;
L_08B53BA0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    goto L_08B53BB0;
L_08B53BB0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(205))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B53BE4;
      }
      goto L_08B53BC0;
    }
L_08B53BC0:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08B53BD0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 91u, 0x08ADC5E4u>(ctx, &aot_mem) && ctx.pc == 0x08B53BD0u) goto L_08B53BD0;
    return;
L_08B53BD0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B53BDCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08B53BDCu) goto L_08B53BDC;
    return;
L_08B53BDC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53BF0;
      }
      goto L_08B53BE4;
    }
L_08B53BE4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5824));
    ctx.gpr[31] = (0x08B53BF0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08B53BF0u) goto L_08B53BF0;
    return;
L_08B53BF0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B53BFC;
      }
      goto L_08B53BF8;
    }
L_08B53BF8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B53BFC;
L_08B53BFC:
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
L_08B53C14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B53C38u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53C38u) goto L_08B53C38;
    return;
L_08B53C38:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53CB8;
      }
      goto L_08B53C44;
    }
L_08B53C44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
        goto L_08B53C70;
    }
    goto L_08B53C50;
L_08B53C50:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B53C60u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B53C60u) goto L_08B53C60;
    return;
L_08B53C60:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    goto L_08B53C70;
L_08B53C70:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(204))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53CA0;
      }
      goto L_08B53C84;
    }
L_08B53C84:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B53C98u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B53C98u) goto L_08B53C98;
    return;
L_08B53C98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53CB0;
      }
      goto L_08B53CA0;
    }
L_08B53CA0:
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08B53CB0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B53CB0u) goto L_08B53CB0;
    return;
L_08B53CB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B53CBC;
      }
      goto L_08B53CB8;
    }
L_08B53CB8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B53CBC;
L_08B53CBC:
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
L_08B53CD4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B53CF8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53CF8u) goto L_08B53CF8;
    return;
L_08B53CF8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53DB4;
      }
      goto L_08B53D04;
    }
L_08B53D04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
        goto L_08B53D30;
    }
    goto L_08B53D10;
L_08B53D10:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B53D20u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B53D20u) goto L_08B53D20;
    return;
L_08B53D20:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    goto L_08B53D30;
L_08B53D30:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(204))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53D9C;
      }
      goto L_08B53D44;
    }
L_08B53D44:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x08B53D58u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 226u, 0x08ADCC6Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53D58u) goto L_08B53D58;
    return;
L_08B53D58:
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
          goto L_08B53D8C;
      }
      goto L_08B53D80;
    }
L_08B53D80:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08B53D8C;
L_08B53D8C:
    ctx.gpr[31] = (0x08B53D94u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B53D94u) goto L_08B53D94;
    return;
L_08B53D94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53DAC;
      }
      goto L_08B53D9C;
    }
L_08B53D9C:
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08B53DACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B53DACu) goto L_08B53DAC;
    return;
L_08B53DAC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B53DC8;
      }
      goto L_08B53DB4;
    }
L_08B53DB4:
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08B53DC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B53DC4u) goto L_08B53DC4;
    return;
L_08B53DC4:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08B53DC8;
L_08B53DC8:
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
L_08B53DE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B53DF8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53DF8u) goto L_08B53DF8;
    return;
L_08B53DF8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53EE0;
      }
      goto L_08B53E04;
    }
L_08B53E04:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53EA8;
      }
      goto L_08B53E2C;
    }
L_08B53E2C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53E48;
      }
      goto L_08B53E3C;
    }
L_08B53E3C:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B53E48u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 123u, 0x089AC99Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53E48u) goto L_08B53E48;
    return;
L_08B53E48:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53EA0;
      }
      goto L_08B53E5C;
    }
L_08B53E5C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B53E68u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53E68u) goto L_08B53E68;
    return;
L_08B53E68:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53E8C;
      }
      goto L_08B53E70;
    }
L_08B53E70:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B53E7Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53E7Cu) goto L_08B53E7C;
    return;
L_08B53E7C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B53E8Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 123u, 0x089AC99Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53E8Cu) goto L_08B53E8C;
    return;
L_08B53E8C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B53E5C;
      }
      goto L_08B53EA0;
    }
L_08B53EA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53EE0;
      }
      goto L_08B53EA8;
    }
L_08B53EA8:
    ctx.gpr[5] = (0u | 11u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9976)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(3), ctx.gpr[5]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(6), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(7), ctx.gpr[5]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(10), ctx.gpr[5]);
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(6), ctx.gpr[6]));
    ctx.gpr[31] = (0x08B53EE0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B53EE0u) goto L_08B53EE0;
    return;
L_08B53EE0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B53EF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B53F1Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B53F1Cu) goto L_08B53F1C;
    return;
L_08B53F1C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B53F2Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08B53F2Cu) goto L_08B53F2C;
    return;
L_08B53F2C:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B53F44;
      }
      goto L_08B53F34;
    }
L_08B53F34:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B53F4C;
      }
      goto L_08B53F3C;
    }
L_08B53F3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53FDC;
      }
      goto L_08B53F44;
    }
L_08B53F44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B53FE0;
      }
      goto L_08B53F4C;
    }
L_08B53F4C:
    ctx.gpr[5] = (0u | 12u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9977)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[5]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(23), ctx.gpr[5]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(26), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B53F80u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08B53F80u) goto L_08B53F80;
    return;
L_08B53F80:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[5]));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B53FD0;
      }
      goto L_08B53FB4;
    }
L_08B53FB4:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B53FC8u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 818u, 0x08A373D4u>(ctx, &aot_mem) && ctx.pc == 0x08B53FC8u) goto L_08B53FC8;
    return;
L_08B53FC8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B53FDC;
      }
      goto L_08B53FD0;
    }
L_08B53FD0:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B53FDCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B53FDCu) goto L_08B53FDC;
    return;
L_08B53FDC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B53FE0;
L_08B53FE0:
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
L_08B53FF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.pc = 0x08B54000u; return;
}

void recomp_unit_0211(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0211_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_211(Runtime &runtime) {
    runtime.register_generated_unit(211u, 0x08B50000u, 16384u, &recomp_unit_0211, &recomp_unit_0211_entry);
    runtime.register_function(0x08B50000u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5006Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50074u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50078u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B500B0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B500B8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B500D8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B500F4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50104u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50108u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50124u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5012Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50148u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50150u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50158u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B501B0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B501CCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B501D8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B501E4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50204u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5020Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50214u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50234u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5023Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50254u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5025Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50268u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50270u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50278u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5027Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5029Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B502A4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B502ACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B502B8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B502C8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B502D4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B502F4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B502FCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50304u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5030Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50314u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50328u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5032Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50330u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50338u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5033Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50358u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50370u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B503E0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50404u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5040Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50414u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5042Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50448u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50480u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B504B8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B504F0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50528u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50544u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50568u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50574u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50588u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5058Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50594u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5059Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B505A4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B505ACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B505B4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B505B8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B505C0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B505CCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B505D4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B505E8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50614u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50620u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5062Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50634u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5063Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50644u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50654u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50660u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50668u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50670u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5067Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50688u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B506A4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B506BCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B506C4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B506CCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B506D8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B506E0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B506E8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B506F0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50700u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50720u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5072Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50740u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50748u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50750u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50770u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50780u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50788u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50790u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50798u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B507B4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B507C8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B507D4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B507DCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B507E4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B507ECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B507F4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B507FCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50804u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5080Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50814u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5081Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50824u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50844u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5084Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50854u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5085Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50868u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50874u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5087Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50884u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5088Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50894u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B508A0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B508ACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B508B4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B508C0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B508C8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B508D4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B508DCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B508E0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B508E8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B508F4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50900u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50908u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5090Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50914u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50928u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50930u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50948u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50950u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50998u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B509A4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B509B0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B509B8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B509D8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B509F0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50A04u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50A14u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50A24u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50A2Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50A64u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50A6Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50A7Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50A84u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50AB8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50AC4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50ACCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50AD4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50B0Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50B14u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50B18u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50B20u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50B30u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50B38u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50B70u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50B78u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50B7Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50B8Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50B90u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50B98u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50BA0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50BA8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50BE0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50C34u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50C78u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50C7Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50C88u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50C8Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50C94u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50CB8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50CC0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50CC8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50CD0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50CECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50CF4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50CFCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50D04u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50D40u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50D48u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50D84u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50D90u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50DB0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50DB4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50DC0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50DECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50E04u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50E10u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50E18u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50E1Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50E24u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50E34u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50E68u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50E70u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50E74u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50E7Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50E88u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50E90u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50E98u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50E9Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50EA4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50EACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50EB4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50EBCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50EC0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50EC8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50ED0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50EDCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50EE4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50EE8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50EF0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50EF8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50F04u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50F14u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50F1Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50F20u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50F28u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50F30u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50F4Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50F64u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50F7Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50FB0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50FC0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50FC8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50FE4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B50FECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5100Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51040u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5104Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51080u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51090u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51098u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B510B4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B510BCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B510DCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51110u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5111Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5115Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51168u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51170u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5117Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5119Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B511B0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B511BCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B511C4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B511D0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B511DCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B511E4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B511ECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B511F4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51224u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51238u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51240u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51248u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51250u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51260u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51264u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5127Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B512E4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B512ECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B512F4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51320u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51348u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51374u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51380u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5138Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B513A0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B513A8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B513B0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B513B4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B513C8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B513D0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B513D8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B513F4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B513FCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51404u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51408u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51424u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5142Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51430u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51438u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51444u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5144Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51458u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51470u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51488u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B514A8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B514ACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B514B8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B514BCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B514C8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B514D4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B514D8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B514ECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B514FCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51504u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5151Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51530u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51544u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51554u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5155Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51578u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51590u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B515A4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B515B0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B515B8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B515C8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B515D8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B515ECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B515F8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51600u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51610u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51624u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51638u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51644u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5164Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51664u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51674u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51688u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51694u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5169Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B516ACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B516C0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B516D4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B516E0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B516E8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B516F8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51704u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51718u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51720u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51728u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51734u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51750u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51760u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51768u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51778u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B517A0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B517B4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B517BCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B517C4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B517D0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B517ECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B517FCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51804u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51814u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51838u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51848u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51888u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B518B8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B518C4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B518F4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51904u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5190Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51918u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51920u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51928u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51930u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51950u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51958u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51990u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51998u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B519A0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B519B8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B519C0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B519D8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B519E4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51A04u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51A0Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51A14u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51A18u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51A2Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51A4Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51A5Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51A68u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51A6Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51A7Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51A88u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51A90u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51A94u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51A9Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51AA4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51AB0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51AB8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51AC0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51AE4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51AF4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51AFCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51B08u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51B28u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51B34u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51B3Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51B44u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51B50u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51B5Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51B64u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51B6Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51B74u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51B7Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51B8Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51BA0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51BB4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51BD4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51BDCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51BE0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51BE8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51BF4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C00u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C08u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C0Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C14u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C24u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C2Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C30u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C38u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C44u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C4Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C54u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C58u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C60u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C68u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C74u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C7Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C80u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C88u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51C94u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51CA0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51CA8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51CACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51CB4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51CC8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51CD0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51CD8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51CE0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51CE4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51CECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51CF4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51D00u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51D08u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51D0Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51D14u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51D3Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51D48u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51D50u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51D58u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51D74u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51D7Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51D88u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51D9Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51DB0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51DC8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51DD0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51DE0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51DECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51DF0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51DF4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51DFCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E04u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E14u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E20u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E24u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E28u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E30u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E38u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E40u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E50u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E5Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E60u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E64u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E6Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E74u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E84u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51E9Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51EA8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51EB4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51EBCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51EC4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51ED8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51EE8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51F70u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51F78u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51F84u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51FCCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B51FD4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5201Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52020u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52028u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52048u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52050u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52074u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52078u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52080u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5209Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B520A4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B520B0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B520BCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B520C8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B520D0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B520D4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B520DCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B520E4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52100u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52108u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52110u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52134u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52154u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5215Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52164u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5216Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52170u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52184u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5218Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52194u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B521B4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B521BCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B521C4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B521C8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B521E4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B521ECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B521F0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B521F8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52224u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52230u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52238u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52254u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52278u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52284u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5228Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B522ACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B522D0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B522D8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B522E0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B522E8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B522F4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52314u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52320u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52340u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52348u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52350u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52374u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B523BCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B523C4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B523D0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B523ECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52410u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52440u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52478u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52480u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52490u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52498u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B524A0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B524ACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B524B0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B524BCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B524CCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B524D8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B524DCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B524E0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52504u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52510u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52534u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52544u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5254Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52554u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52570u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52594u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B525BCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B525D0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B525D8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B525E8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52618u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5262Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52634u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52640u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52680u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52694u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5269Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B526ACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B526E4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B526F0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B526F8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52700u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52734u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52748u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52750u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5275Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52790u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B527A4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B527ACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B527B8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B527F8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5280Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52814u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52824u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5285Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52868u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52870u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52878u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B528B0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B528C4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B528CCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B528DCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52910u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52924u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5292Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5293Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52978u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52988u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52990u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5299Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B529C8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B529D0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B529D8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52A00u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52A14u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52A1Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52A2Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52A5Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52A70u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52A78u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52A84u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52AC4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52AD8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52AE0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52AF0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52B28u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52B34u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52B3Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52B44u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52B78u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52B8Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52B94u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52BA0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52BD4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52BE8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52BF0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52BFCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52C3Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52C50u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52C58u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52C68u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52CA0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52CACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52CB4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52CBCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52CF4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52D08u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52D10u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52D20u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52D54u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52D68u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52D70u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52D80u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52DBCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52DCCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52DD4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52DE0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52E0Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52E10u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52E34u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52E48u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52E78u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52E98u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52EA4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52EBCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52ECCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52ED8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52EE0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52EECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52F08u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52F14u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52F24u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52F78u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52F80u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52F8Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52FA0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52FACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B52FBCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53004u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5300Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5301Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5302Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53038u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5304Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53070u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B530A8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53128u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53134u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5313Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53148u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53154u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53160u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53170u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53180u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5318Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5319Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B531ACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B531D4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B531F0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53200u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53208u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5324Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53268u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53270u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53288u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53290u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53294u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B532A8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B532C8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B532D4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B532E0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53320u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53334u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53350u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53360u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53368u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53374u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53378u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53390u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B533B0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B533BCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B533C8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53408u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5341Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53438u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53448u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53450u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5345Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53460u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53478u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53498u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B534A4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B534B4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B534C4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B534D4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B534ECu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B534F0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B534FCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53504u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53508u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53520u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53540u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5354Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5355Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5356Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5357Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53588u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5358Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53598u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B535A0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B535A4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B535BCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B535D4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B535E0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B535FCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53604u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5360Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53610u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53620u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53640u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5364Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53658u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53668u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53678u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53684u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53694u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B536A4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B536B4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B536B8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B536C4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B536CCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B536DCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B536E0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B536F8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53718u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53728u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53734u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53740u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53750u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53760u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53778u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B537C8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B537D0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B537D8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B537F4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B537FCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53814u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5381Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53820u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53838u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53854u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5386Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53874u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B538F4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53910u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53918u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53930u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53938u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5393Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53950u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5396Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B5397Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53988u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53998u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B539E4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53A00u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53A08u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53A20u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53A28u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53A2Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53A40u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53A60u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53A6Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53A78u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53A88u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53A98u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53AA8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53AB4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53AC4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53AD4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53AE0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53AF0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53B00u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53B0Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53B1Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53B20u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53B30u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53B38u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53B3Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53B54u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53B78u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53B84u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53B90u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53BA0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53BB0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53BC0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53BD0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53BDCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53BE4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53BF0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53BF8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53BFCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53C14u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53C38u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53C44u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53C50u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53C60u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53C70u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53C84u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53C98u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53CA0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53CB0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53CB8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53CBCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53CD4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53CF8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53D04u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53D10u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53D20u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53D30u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53D44u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53D58u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53D80u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53D8Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53D94u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53D9Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53DACu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53DB4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53DC4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53DC8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53DE0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53DF8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53E04u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53E2Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53E3Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53E48u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53E5Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53E68u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53E70u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53E7Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53E8Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53EA0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53EA8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53EE0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53EF8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53F1Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53F2Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53F34u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53F3Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53F44u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53F4Cu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53F80u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53FB4u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53FC8u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53FD0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53FDCu, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53FE0u, &recomp_unit_0211, "recomp_unit_0211");
    runtime.register_function(0x08B53FF8u, &recomp_unit_0211, "recomp_unit_0211");
}
} // namespace psprecomp
