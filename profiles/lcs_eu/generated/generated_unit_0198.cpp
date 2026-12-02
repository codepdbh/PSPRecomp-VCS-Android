#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0198[3980] = {
    1, 0, 0, 0, 0, 0, 0, 2, 0, 3, 0, 0, 4, 0, 0, 5, 0, 6, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 10, 0, 11, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 13, 0, 0, 14, 0, 0, 15, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 17, 0, 18, 0, 0, 19, 0, 0, 0, 0, 20, 0, 21,
    0, 0, 22, 0, 0, 23, 0, 0, 0, 24, 0, 0, 25, 0, 0, 0, 0, 0, 0, 26, 0, 0, 27, 0, 0, 0, 0, 0, 0, 28, 29, 0,
    0, 0, 0, 0, 0, 30, 0, 0, 31, 0, 0, 0, 0, 32, 0, 33, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 35, 0,
    0, 36, 0, 0, 0, 0, 0, 37, 0, 0, 38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 0, 0, 0, 42, 0, 43, 0, 0, 0, 0, 0, 0, 44, 0, 0, 45, 0, 0, 0, 46,
    0, 47, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0, 49, 0, 50, 51, 0, 52, 0, 53, 0, 54, 0, 55, 0, 56, 0, 0, 0, 0, 57,
    0, 58, 59, 60, 0, 61, 62, 63, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 67, 0, 0, 0, 0, 0, 0, 0, 0, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 0, 0,
    0, 0, 0, 0, 70, 0, 71, 0, 0, 0, 0, 72, 0, 0, 0, 0, 73, 0, 0, 0, 74, 0, 0, 0, 0, 75, 0, 0, 0, 76, 0, 0,
    77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 78, 0, 0, 79, 0, 0, 0, 0, 0, 0, 0, 80, 0, 0, 0, 0, 0,
    0, 0, 0, 81, 0, 82, 0, 0, 0, 83, 0, 0, 84, 0, 0, 0, 85, 0, 0, 86, 0, 0, 87, 0, 88, 0, 89, 90, 0, 0, 91, 0,
    0, 92, 0, 0, 0, 0, 93, 0, 0, 0, 94, 0, 95, 0, 0, 96, 0, 97, 0, 98, 0, 99, 0, 0, 100, 0, 101, 0, 102, 0, 0, 0,
    0, 0, 103, 104, 0, 0, 105, 0, 106, 0, 0, 107, 0, 108, 0, 0, 0, 109, 0, 0, 110, 0, 0, 111, 0, 0, 112, 0, 0, 113, 0, 0,
    114, 0, 115, 0, 0, 116, 0, 117, 0, 0, 118, 0, 0, 119, 0, 0, 120, 0, 121, 0, 0, 122, 0, 0, 123, 0, 0, 124, 0, 125, 0, 126,
    0, 0, 0, 127, 0, 128, 0, 0, 129, 0, 130, 0, 0, 131, 0, 132, 0, 0, 133, 0, 134, 0, 135, 136, 0, 0, 137, 0, 0, 0, 138, 0,
    0, 139, 0, 0, 0, 140, 0, 0, 141, 0, 0, 142, 0, 0, 143, 0, 0, 144, 145, 0, 0, 146, 0, 147, 0, 0, 148, 0, 0, 149, 0, 150,
    0, 0, 151, 0, 0, 152, 0, 153, 0, 154, 0, 0, 155, 0, 156, 0, 0, 157, 0, 158, 0, 0, 0, 159, 0, 160, 0, 0, 161, 0, 162, 0,
    0, 0, 163, 0, 164, 0, 165, 166, 0, 167, 0, 0, 0, 168, 0, 169, 0, 0, 170, 0, 171, 0, 0, 172, 0, 173, 0, 0, 174, 0, 175, 0,
    176, 177, 0, 178, 0, 179, 0, 180, 0, 0, 181, 0, 182, 0, 183, 184, 0, 185, 0, 186, 0, 187, 0, 188, 0, 189, 190, 0, 191, 0, 0, 192,
    0, 193, 0, 194, 0, 195, 0, 0, 0, 196, 0, 197, 0, 0, 198, 0, 199, 0, 200, 201, 0, 202, 0, 203, 0, 0, 204, 0, 205, 0, 206, 0,
    0, 207, 0, 208, 0, 209, 0, 0, 210, 0, 211, 212, 213, 214, 0, 215, 0, 216, 0, 0, 0, 217, 0, 0, 218, 0, 219, 0, 220, 221, 222, 0,
    0, 223, 0, 224, 0, 0, 225, 0, 0, 226, 227, 0, 228, 0, 0, 229, 0, 0, 230, 0, 231, 0, 232, 0, 233, 0, 0, 234, 0, 235, 0, 236,
    0, 237, 0, 238, 239, 0, 240, 0, 0, 0, 241, 0, 242, 243, 0, 244, 0, 0, 0, 0, 0, 0, 245, 0, 246, 0, 0, 247, 0, 248, 0, 249,
    0, 0, 0, 250, 0, 251, 0, 252, 0, 253, 0, 254, 0, 0, 255, 0, 256, 0, 0, 0, 257, 0, 258, 259, 0, 260, 0, 0, 0, 0, 0, 0,
    261, 0, 262, 0, 0, 0, 0, 0, 263, 0, 264, 0, 0, 265, 0, 266, 0, 267, 0, 0, 268, 0, 269, 0, 270, 0, 271, 0, 0, 0, 272, 0,
    273, 0, 0, 0, 0, 0, 0, 274, 0, 275, 0, 0, 276, 0, 277, 0, 278, 0, 0, 0, 279, 0, 280, 0, 281, 0, 0, 0, 0, 0, 0, 282,
    0, 283, 0, 284, 0, 285, 0, 0, 286, 0, 287, 0, 0, 0, 0, 0, 0, 288, 0, 289, 0, 0, 0, 0, 0, 290, 0, 291, 0, 0, 0, 0,
    0, 292, 0, 293, 0, 0, 0, 294, 0, 0, 295, 0, 296, 0, 0, 0, 0, 0, 0, 297, 0, 298, 0, 0, 0, 299, 0, 0, 300, 0, 301, 0,
    0, 0, 302, 0, 0, 303, 0, 304, 0, 0, 305, 0, 0, 0, 306, 0, 307, 0, 0, 308, 0, 0, 309, 310, 0, 311, 0, 0, 312, 0, 0, 313,
    0, 314, 0, 315, 0, 316, 0, 0, 317, 0, 318, 0, 319, 0, 320, 0, 321, 322, 0, 323, 0, 0, 0, 324, 0, 325, 326, 0, 327, 0, 0, 0,
    0, 0, 0, 328, 0, 329, 0, 0, 330, 0, 331, 0, 332, 0, 0, 0, 333, 0, 334, 0, 335, 0, 336, 0, 337, 0, 0, 338, 0, 339, 0, 0,
    0, 340, 0, 341, 342, 0, 343, 0, 0, 0, 0, 0, 344, 0, 345, 0, 0, 0, 0, 0, 0, 346, 0, 347, 0, 0, 0, 0, 0, 0, 348, 0,
    349, 0, 0, 0, 0, 0, 0, 350, 0, 351, 0, 0, 0, 0, 0, 352, 0, 353, 0, 0, 0, 0, 0, 354, 0, 355, 0, 0, 0, 356, 0, 0,
    357, 0, 358, 0, 0, 359, 0, 360, 0, 361, 0, 0, 362, 0, 363, 0, 364, 0, 365, 0, 0, 0, 366, 0, 367, 0, 0, 368, 0, 369, 0, 370,
    0, 0, 0, 371, 0, 372, 0, 373, 0, 0, 0, 0, 0, 0, 374, 0, 375, 0, 376, 0, 377, 0, 0, 378, 0, 379, 0, 0, 0, 380, 0, 0,
    381, 0, 382, 0, 0, 0, 0, 0, 0, 383, 0, 384, 0, 0, 385, 0, 386, 0, 387, 0, 0, 388, 0, 389, 0, 390, 0, 391, 0, 0, 0, 0,
    392, 0, 0, 0, 0, 393, 0, 0, 0, 0, 394, 0, 0, 0, 0, 395, 0, 0, 0, 0, 396, 0, 397, 0, 0, 398, 0, 0, 0, 0, 399, 0,
    0, 0, 0, 400, 0, 0, 0, 0, 401, 0, 0, 0, 0, 402, 0, 0, 0, 0, 403, 0, 0, 0, 0, 404, 0, 0, 0, 0, 405, 0, 0, 0,
    0, 406, 0, 0, 0, 0, 407, 0, 0, 408, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 409, 0, 410, 411, 0, 412, 0, 0, 413, 0, 0, 414, 0, 0, 0,
    0, 0, 415, 0, 416, 0, 417, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 418, 419, 0, 420, 421, 422, 423, 0, 424, 0, 0, 425, 0, 0, 0, 0, 426, 0, 0, 0, 0, 0, 0, 427, 0, 428, 429, 430, 0, 431,
    0, 432, 0, 433, 0, 434, 0, 435, 0, 436, 0, 437, 0, 438, 0, 439, 0, 440, 0, 441, 0, 442, 0, 443, 0, 444, 0, 445, 446, 0, 447, 0,
    448, 0, 449, 0, 450, 0, 451, 0, 452, 0, 453, 0, 454, 0, 455, 0, 456, 0, 457, 0, 458, 0, 459, 0, 460, 0, 461, 0, 0, 0, 0, 462,
    0, 463, 0, 464, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 465, 0, 0, 0, 0, 0, 0, 466, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 467, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 468, 0, 0, 0, 469, 0, 0, 0, 0, 0, 470, 0, 0, 0,
    0, 471, 0, 0, 0, 472, 0, 473, 0, 474, 0, 475, 0, 476, 0, 0, 477, 0, 478, 0, 0, 0, 479, 0, 480, 0, 481, 0, 0, 482, 0, 0,
    483, 0, 484, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 485, 0, 486, 0, 0, 0, 487, 0, 0, 0, 0, 0, 0, 0, 0, 488, 0,
    0, 0, 0, 0, 0, 489, 0, 0, 0, 0, 0, 490, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 491, 0, 0, 0, 0, 0, 492, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 493, 0, 0, 494, 0, 0, 0, 0, 0, 0, 0, 0, 495, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    496, 0, 0, 0, 0, 0, 0, 0, 497, 0, 0, 0, 0, 0, 0, 0, 0, 0, 498, 0, 0, 0, 0, 499, 0, 0, 0, 0, 0, 0, 500, 0,
    0, 0, 0, 0, 0, 501, 0, 0, 0, 0, 0, 0, 502, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 503,
    0, 0, 504, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 505, 0, 0, 0, 0, 0, 506, 507, 0, 0, 508, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 509, 0, 0, 510, 0, 0, 0, 0, 0, 511, 0, 0, 0, 512, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 513, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 514, 0, 515, 0, 0, 0, 0, 0, 0, 0, 0, 516, 0, 0, 0,
    0, 0, 0, 517, 0, 0, 0, 0, 0, 0, 0, 518, 0, 0, 0, 0, 519, 0, 0, 0, 0, 0, 0, 520, 0, 0, 0, 0, 0, 521, 0, 0,
    0, 0, 0, 522, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 523, 0, 524, 0, 0, 0, 525, 0, 526, 0, 0, 527, 0,
    0, 528, 0, 0, 0, 0, 529, 0, 0, 530, 0, 531, 0, 532, 0, 0, 0, 533, 0, 0, 0, 534, 0, 535, 0, 0, 0, 536, 0, 0, 537, 0,
    0, 0, 0, 0, 538, 0, 0, 0, 0, 0, 539, 0, 0, 0, 0, 0, 540, 0, 0, 0, 0, 0, 0, 0, 541, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 542, 0, 0, 0, 543, 0, 0, 0, 0, 0, 0, 0, 0, 0, 544, 545, 0, 0, 0, 546, 547, 0, 0, 0,
    548, 0, 0, 549, 0, 0, 550, 551, 0, 0, 0, 0, 0, 552, 0, 0, 0, 553, 0, 0, 0, 0, 0, 554, 0, 0, 0, 0, 0, 0, 555, 0,
    556, 0, 0, 0, 0, 0, 0, 0, 0, 557, 0, 0, 0, 558, 0, 0, 0, 0, 0, 0, 559, 0, 0, 0, 0, 560, 0, 0, 0, 0, 0, 561,
    0, 0, 0, 562, 0, 0, 0, 0, 0, 0, 0, 563, 0, 0, 564, 0, 0, 565, 0, 0, 0, 566, 0, 0, 567, 0, 0, 0, 0, 0, 568, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 569, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 570, 0, 0, 0, 0, 0, 0, 0, 571, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 572, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 573, 0, 0, 574, 0, 0, 0, 0, 0, 575, 0, 576, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 577, 0, 0, 0, 0, 0, 0, 578, 0, 579, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 580, 0, 0, 0,
    0, 0, 0, 581, 0, 582, 0, 0, 0, 0, 0, 0, 583, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 584, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 585, 0, 0, 0, 586, 0, 0, 0, 0, 0, 0, 0, 0, 0, 587, 0, 0, 0, 0, 588, 0, 0, 0, 0, 0,
    589, 0, 0, 0, 0, 0, 0, 0, 0, 590, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 591, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 592, 593, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 594, 595, 596, 0, 597, 0, 598, 0, 0, 599, 0, 600, 0, 0, 601, 0, 0,
    0, 0, 602, 0, 603, 0, 604, 0, 605, 0, 0, 0, 0, 0, 606, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 607, 0,
    608, 0, 609, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 610, 0, 0, 0, 0, 0, 0, 0, 611, 0, 0, 0, 0, 0, 0, 612, 0, 0,
    613, 0, 614, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    615, 0, 616, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 617, 0, 618, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 619, 0, 620, 0, 621, 0, 622, 0, 623, 0, 624, 0, 625, 0,
    0, 0, 0, 0, 626, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 627, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 628, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 629, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 630, 0, 631, 0,
    0, 0, 632, 0, 0, 0, 0, 0, 0, 0, 0, 0, 633, 0, 0, 0, 634, 0, 0, 0, 635, 0, 0, 636, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 637, 0, 0, 0, 0, 0, 0,
    0, 638, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 639, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 640, 0, 0, 0, 0, 0, 641, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 642, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 643, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    644, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 645, 646, 0, 0, 0, 0, 0, 0, 0, 647, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 648, 0, 649, 0, 650, 0,
    0, 0, 0, 0, 0, 0, 651, 652, 0, 653, 0, 0, 0, 0, 0, 0, 0, 0, 0, 654, 0, 0, 0, 655, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 656, 0, 0, 0, 0, 0, 0, 657, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 658, 659, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 660, 0,
    0, 661, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 662, 0, 0, 0, 0, 0, 0, 0, 663, 0,
    0, 0, 0, 664, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 665, 0, 0, 0, 0, 0, 0, 0, 666, 0, 0, 0, 667, 0, 668, 0, 0, 0,
    0, 669, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 670, 671, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 672,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 673, 674, 0, 675, 0, 0, 676, 677, 678, 679, 680, 0, 681, 0, 0, 0, 0, 0, 0,
    682, 0, 0, 0, 683, 0, 684, 685, 0, 686, 687, 688, 0, 689, 0, 0, 0, 690, 0, 691, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 692, 693,
    0, 694, 0, 695, 0, 696, 0, 0, 0, 0, 0, 0, 0, 0, 697, 0, 0, 0, 0, 0, 0, 698, 0, 0, 699, 0, 0, 0, 0, 0, 700, 0,
    0, 0, 0, 0, 0, 0, 0, 701, 0, 0, 0, 0, 0, 0, 702, 703, 0, 0, 704, 0, 705, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 706, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 707, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 708, 0, 0, 709, 0, 710, 0, 0, 711, 0, 0, 712, 0, 713, 714, 0, 715, 0, 0, 0, 716, 0, 0, 717, 0, 0, 718, 0,
    0, 719, 0, 0, 720, 0, 0, 721, 0, 0, 722, 0, 723, 0, 0, 724, 0, 0, 725, 726, 0, 727, 0, 0, 0, 728, 0, 729, 0, 0, 730, 0,
    731, 0, 0, 732, 733, 0, 0, 734, 0, 0, 0, 735, 0, 736, 737, 0, 0, 738, 0, 739, 0, 0, 0, 740, 0, 741, 0, 0, 742, 0, 743, 0,
    0, 0, 744, 745, 0, 746, 0, 0, 747, 0, 748, 0, 749, 750, 0, 751, 0, 0, 752, 0, 0, 0, 753, 0, 0, 0, 0, 754, 0, 0, 755, 0,
    0, 0, 756, 0, 757, 0, 0, 758, 759, 0, 760, 0, 0, 761, 0, 0, 0, 762, 0, 0, 0, 0, 763, 0, 764, 0, 765, 0, 0, 0, 0, 0,
    766, 0, 0, 0, 0, 0, 767, 0, 0, 0, 768, 0, 0, 0, 0, 769, 0, 0, 0, 0, 770, 0, 0, 0, 771, 0, 772, 0, 0, 773, 0, 0,
    0, 0, 774, 0, 0, 0, 775, 0, 0, 776, 777, 0, 778, 0, 779, 0, 0, 780, 0, 781, 782, 0, 783, 0, 784, 785, 0, 786, 0, 0, 787, 0,
    788, 0, 0, 0, 0, 789, 0, 0, 0, 0, 0, 0, 790, 0, 791, 0, 0, 0, 792, 0, 793, 0, 0, 0, 794, 0, 0, 0, 0, 0, 795, 796,
    0, 0, 797, 0, 798, 799, 0, 0, 0, 0, 0, 0, 800, 0, 801, 0, 0, 0, 0, 802, 803, 0, 804, 0, 805, 0, 0, 806, 0, 0, 0, 807,
    0, 808, 0, 0, 809, 0, 0, 0, 0, 810, 811, 0, 0, 812, 0, 813, 0, 0, 814, 0, 0, 0, 0, 815, 0, 816, 0, 817, 0, 0, 0, 0,
    0, 818, 0, 0, 0, 0, 0, 819, 0, 0, 0, 820, 0, 0, 0, 821, 0, 0, 822, 823, 0, 824, 0, 0, 825, 0, 826, 0, 0, 827, 0, 0,
    0, 828, 0, 0, 0, 0, 0, 829, 0, 0, 830, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 831, 832, 0, 0, 0, 0,
    0, 0, 0, 833, 0, 0, 0, 0, 0, 0, 834, 0, 0, 0, 0, 0, 0, 0, 0, 0, 835, 0, 0, 0, 0, 0, 0, 0, 836, 0, 0, 0,
    0, 0, 0, 837, 0, 0, 0, 0, 0, 838, 0, 839, 0, 840, 0, 841, 0, 842, 0, 843, 844, 845, 0, 846, 0, 847, 0, 848, 0, 849, 0, 850,
    0, 851, 0, 852, 853, 854, 855, 856, 0, 857, 0, 858,
};
void recomp_unit_0198_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B1C1B0u;
        entry_id = (entry_delta < 15920u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0198[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B1C1B0;
    case 2u: goto L_08B1C1CC;
    case 3u: goto L_08B1C1D4;
    case 4u: goto L_08B1C1E0;
    case 5u: goto L_08B1C1EC;
    case 6u: goto L_08B1C1F4;
    case 7u: goto L_08B1C200;
    case 8u: goto L_08B1C23C;
    case 9u: goto L_08B1C268;
    case 10u: goto L_08B1C270;
    case 11u: goto L_08B1C278;
    case 12u: goto L_08B1C288;
    case 13u: goto L_08B1C2B8;
    case 14u: goto L_08B1C2C4;
    case 15u: goto L_08B1C2D0;
    case 16u: goto L_08B1C2E4;
    case 17u: goto L_08B1C2FC;
    case 18u: goto L_08B1C304;
    case 19u: goto L_08B1C310;
    case 20u: goto L_08B1C324;
    case 21u: goto L_08B1C32C;
    case 22u: goto L_08B1C338;
    case 23u: goto L_08B1C344;
    case 24u: goto L_08B1C354;
    case 25u: goto L_08B1C360;
    case 26u: goto L_08B1C37C;
    case 27u: goto L_08B1C388;
    case 28u: goto L_08B1C3A4;
    case 29u: goto L_08B1C3A8;
    case 30u: goto L_08B1C3C4;
    case 31u: goto L_08B1C3D0;
    case 32u: goto L_08B1C3E4;
    case 33u: goto L_08B1C3EC;
    case 34u: goto L_08B1C410;
    case 35u: goto L_08B1C428;
    case 36u: goto L_08B1C434;
    case 37u: goto L_08B1C44C;
    case 38u: goto L_08B1C458;
    case 39u: goto L_08B1C480;
    case 40u: goto L_08B1C4A8;
    case 41u: goto L_08B1C4D0;
    case 42u: goto L_08B1C4EC;
    case 43u: goto L_08B1C4F4;
    case 44u: goto L_08B1C510;
    case 45u: goto L_08B1C51C;
    case 46u: goto L_08B1C52C;
    case 47u: goto L_08B1C534;
    case 48u: goto L_08B1C550;
    case 49u: goto L_08B1C564;
    case 50u: goto L_08B1C56C;
    case 51u: goto L_08B1C570;
    case 52u: goto L_08B1C578;
    case 53u: goto L_08B1C580;
    case 54u: goto L_08B1C588;
    case 55u: goto L_08B1C590;
    case 56u: goto L_08B1C598;
    case 57u: goto L_08B1C5AC;
    case 58u: goto L_08B1C5B4;
    case 59u: goto L_08B1C5B8;
    case 60u: goto L_08B1C5BC;
    case 61u: goto L_08B1C5C4;
    case 62u: goto L_08B1C5C8;
    case 63u: goto L_08B1C5CC;
    case 64u: goto L_08B1C5D0;
    case 65u: goto L_08B1C5F8;
    case 66u: goto L_08B1C620;
    case 67u: goto L_08B1C648;
    case 68u: goto L_08B1C66C;
    case 69u: goto L_08B1C69C;
    case 70u: goto L_08B1C6C0;
    case 71u: goto L_08B1C6C8;
    case 72u: goto L_08B1C6DC;
    case 73u: goto L_08B1C6F0;
    case 74u: goto L_08B1C700;
    case 75u: goto L_08B1C714;
    case 76u: goto L_08B1C724;
    case 77u: goto L_08B1C730;
    case 78u: goto L_08B1C76C;
    case 79u: goto L_08B1C778;
    case 80u: goto L_08B1C798;
    case 81u: goto L_08B1C7BC;
    case 82u: goto L_08B1C7C4;
    case 83u: goto L_08B1C7D4;
    case 84u: goto L_08B1C7E0;
    case 85u: goto L_08B1C7F0;
    case 86u: goto L_08B1C7FC;
    case 87u: goto L_08B1C808;
    case 88u: goto L_08B1C810;
    case 89u: goto L_08B1C818;
    case 90u: goto L_08B1C81C;
    case 91u: goto L_08B1C828;
    case 92u: goto L_08B1C834;
    case 93u: goto L_08B1C848;
    case 94u: goto L_08B1C858;
    case 95u: goto L_08B1C860;
    case 96u: goto L_08B1C86C;
    case 97u: goto L_08B1C874;
    case 98u: goto L_08B1C87C;
    case 99u: goto L_08B1C884;
    case 100u: goto L_08B1C890;
    case 101u: goto L_08B1C898;
    case 102u: goto L_08B1C8A0;
    case 103u: goto L_08B1C8B8;
    case 104u: goto L_08B1C8BC;
    case 105u: goto L_08B1C8C8;
    case 106u: goto L_08B1C8D0;
    case 107u: goto L_08B1C8DC;
    case 108u: goto L_08B1C8E4;
    case 109u: goto L_08B1C8F4;
    case 110u: goto L_08B1C900;
    case 111u: goto L_08B1C90C;
    case 112u: goto L_08B1C918;
    case 113u: goto L_08B1C924;
    case 114u: goto L_08B1C930;
    case 115u: goto L_08B1C938;
    case 116u: goto L_08B1C944;
    case 117u: goto L_08B1C94C;
    case 118u: goto L_08B1C958;
    case 119u: goto L_08B1C964;
    case 120u: goto L_08B1C970;
    case 121u: goto L_08B1C978;
    case 122u: goto L_08B1C984;
    case 123u: goto L_08B1C990;
    case 124u: goto L_08B1C99C;
    case 125u: goto L_08B1C9A4;
    case 126u: goto L_08B1C9AC;
    case 127u: goto L_08B1C9BC;
    case 128u: goto L_08B1C9C4;
    case 129u: goto L_08B1C9D0;
    case 130u: goto L_08B1C9D8;
    case 131u: goto L_08B1C9E4;
    case 132u: goto L_08B1C9EC;
    case 133u: goto L_08B1C9F8;
    case 134u: goto L_08B1CA00;
    case 135u: goto L_08B1CA08;
    case 136u: goto L_08B1CA0C;
    case 137u: goto L_08B1CA18;
    case 138u: goto L_08B1CA28;
    case 139u: goto L_08B1CA34;
    case 140u: goto L_08B1CA44;
    case 141u: goto L_08B1CA50;
    case 142u: goto L_08B1CA5C;
    case 143u: goto L_08B1CA68;
    case 144u: goto L_08B1CA74;
    case 145u: goto L_08B1CA78;
    case 146u: goto L_08B1CA84;
    case 147u: goto L_08B1CA8C;
    case 148u: goto L_08B1CA98;
    case 149u: goto L_08B1CAA4;
    case 150u: goto L_08B1CAAC;
    case 151u: goto L_08B1CAB8;
    case 152u: goto L_08B1CAC4;
    case 153u: goto L_08B1CACC;
    case 154u: goto L_08B1CAD4;
    case 155u: goto L_08B1CAE0;
    case 156u: goto L_08B1CAE8;
    case 157u: goto L_08B1CAF4;
    case 158u: goto L_08B1CAFC;
    case 159u: goto L_08B1CB0C;
    case 160u: goto L_08B1CB14;
    case 161u: goto L_08B1CB20;
    case 162u: goto L_08B1CB28;
    case 163u: goto L_08B1CB38;
    case 164u: goto L_08B1CB40;
    case 165u: goto L_08B1CB48;
    case 166u: goto L_08B1CB4C;
    case 167u: goto L_08B1CB54;
    case 168u: goto L_08B1CB64;
    case 169u: goto L_08B1CB6C;
    case 170u: goto L_08B1CB78;
    case 171u: goto L_08B1CB80;
    case 172u: goto L_08B1CB8C;
    case 173u: goto L_08B1CB94;
    case 174u: goto L_08B1CBA0;
    case 175u: goto L_08B1CBA8;
    case 176u: goto L_08B1CBB0;
    case 177u: goto L_08B1CBB4;
    case 178u: goto L_08B1CBBC;
    case 179u: goto L_08B1CBC4;
    case 180u: goto L_08B1CBCC;
    case 181u: goto L_08B1CBD8;
    case 182u: goto L_08B1CBE0;
    case 183u: goto L_08B1CBE8;
    case 184u: goto L_08B1CBEC;
    case 185u: goto L_08B1CBF4;
    case 186u: goto L_08B1CBFC;
    case 187u: goto L_08B1CC04;
    case 188u: goto L_08B1CC0C;
    case 189u: goto L_08B1CC14;
    case 190u: goto L_08B1CC18;
    case 191u: goto L_08B1CC20;
    case 192u: goto L_08B1CC2C;
    case 193u: goto L_08B1CC34;
    case 194u: goto L_08B1CC3C;
    case 195u: goto L_08B1CC44;
    case 196u: goto L_08B1CC54;
    case 197u: goto L_08B1CC5C;
    case 198u: goto L_08B1CC68;
    case 199u: goto L_08B1CC70;
    case 200u: goto L_08B1CC78;
    case 201u: goto L_08B1CC7C;
    case 202u: goto L_08B1CC84;
    case 203u: goto L_08B1CC8C;
    case 204u: goto L_08B1CC98;
    case 205u: goto L_08B1CCA0;
    case 206u: goto L_08B1CCA8;
    case 207u: goto L_08B1CCB4;
    case 208u: goto L_08B1CCBC;
    case 209u: goto L_08B1CCC4;
    case 210u: goto L_08B1CCD0;
    case 211u: goto L_08B1CCD8;
    case 212u: goto L_08B1CCDC;
    case 213u: goto L_08B1CCE0;
    case 214u: goto L_08B1CCE4;
    case 215u: goto L_08B1CCEC;
    case 216u: goto L_08B1CCF4;
    case 217u: goto L_08B1CD04;
    case 218u: goto L_08B1CD10;
    case 219u: goto L_08B1CD18;
    case 220u: goto L_08B1CD20;
    case 221u: goto L_08B1CD24;
    case 222u: goto L_08B1CD28;
    case 223u: goto L_08B1CD34;
    case 224u: goto L_08B1CD3C;
    case 225u: goto L_08B1CD48;
    case 226u: goto L_08B1CD54;
    case 227u: goto L_08B1CD58;
    case 228u: goto L_08B1CD60;
    case 229u: goto L_08B1CD6C;
    case 230u: goto L_08B1CD78;
    case 231u: goto L_08B1CD80;
    case 232u: goto L_08B1CD88;
    case 233u: goto L_08B1CD90;
    case 234u: goto L_08B1CD9C;
    case 235u: goto L_08B1CDA4;
    case 236u: goto L_08B1CDAC;
    case 237u: goto L_08B1CDB4;
    case 238u: goto L_08B1CDBC;
    case 239u: goto L_08B1CDC0;
    case 240u: goto L_08B1CDC8;
    case 241u: goto L_08B1CDD8;
    case 242u: goto L_08B1CDE0;
    case 243u: goto L_08B1CDE4;
    case 244u: goto L_08B1CDEC;
    case 245u: goto L_08B1CE08;
    case 246u: goto L_08B1CE10;
    case 247u: goto L_08B1CE1C;
    case 248u: goto L_08B1CE24;
    case 249u: goto L_08B1CE2C;
    case 250u: goto L_08B1CE3C;
    case 251u: goto L_08B1CE44;
    case 252u: goto L_08B1CE4C;
    case 253u: goto L_08B1CE54;
    case 254u: goto L_08B1CE5C;
    case 255u: goto L_08B1CE68;
    case 256u: goto L_08B1CE70;
    case 257u: goto L_08B1CE80;
    case 258u: goto L_08B1CE88;
    case 259u: goto L_08B1CE8C;
    case 260u: goto L_08B1CE94;
    case 261u: goto L_08B1CEB0;
    case 262u: goto L_08B1CEB8;
    case 263u: goto L_08B1CED0;
    case 264u: goto L_08B1CED8;
    case 265u: goto L_08B1CEE4;
    case 266u: goto L_08B1CEEC;
    case 267u: goto L_08B1CEF4;
    case 268u: goto L_08B1CF00;
    case 269u: goto L_08B1CF08;
    case 270u: goto L_08B1CF10;
    case 271u: goto L_08B1CF18;
    case 272u: goto L_08B1CF28;
    case 273u: goto L_08B1CF30;
    case 274u: goto L_08B1CF4C;
    case 275u: goto L_08B1CF54;
    case 276u: goto L_08B1CF60;
    case 277u: goto L_08B1CF68;
    case 278u: goto L_08B1CF70;
    case 279u: goto L_08B1CF80;
    case 280u: goto L_08B1CF88;
    case 281u: goto L_08B1CF90;
    case 282u: goto L_08B1CFAC;
    case 283u: goto L_08B1CFB4;
    case 284u: goto L_08B1CFBC;
    case 285u: goto L_08B1CFC4;
    case 286u: goto L_08B1CFD0;
    case 287u: goto L_08B1CFD8;
    case 288u: goto L_08B1CFF4;
    case 289u: goto L_08B1CFFC;
    case 290u: goto L_08B1D014;
    case 291u: goto L_08B1D01C;
    case 292u: goto L_08B1D034;
    case 293u: goto L_08B1D03C;
    case 294u: goto L_08B1D04C;
    case 295u: goto L_08B1D058;
    case 296u: goto L_08B1D060;
    case 297u: goto L_08B1D07C;
    case 298u: goto L_08B1D084;
    case 299u: goto L_08B1D094;
    case 300u: goto L_08B1D0A0;
    case 301u: goto L_08B1D0A8;
    case 302u: goto L_08B1D0B8;
    case 303u: goto L_08B1D0C4;
    case 304u: goto L_08B1D0CC;
    case 305u: goto L_08B1D0D8;
    case 306u: goto L_08B1D0E8;
    case 307u: goto L_08B1D0F0;
    case 308u: goto L_08B1D0FC;
    case 309u: goto L_08B1D108;
    case 310u: goto L_08B1D10C;
    case 311u: goto L_08B1D114;
    case 312u: goto L_08B1D120;
    case 313u: goto L_08B1D12C;
    case 314u: goto L_08B1D134;
    case 315u: goto L_08B1D13C;
    case 316u: goto L_08B1D144;
    case 317u: goto L_08B1D150;
    case 318u: goto L_08B1D158;
    case 319u: goto L_08B1D160;
    case 320u: goto L_08B1D168;
    case 321u: goto L_08B1D170;
    case 322u: goto L_08B1D174;
    case 323u: goto L_08B1D17C;
    case 324u: goto L_08B1D18C;
    case 325u: goto L_08B1D194;
    case 326u: goto L_08B1D198;
    case 327u: goto L_08B1D1A0;
    case 328u: goto L_08B1D1BC;
    case 329u: goto L_08B1D1C4;
    case 330u: goto L_08B1D1D0;
    case 331u: goto L_08B1D1D8;
    case 332u: goto L_08B1D1E0;
    case 333u: goto L_08B1D1F0;
    case 334u: goto L_08B1D1F8;
    case 335u: goto L_08B1D200;
    case 336u: goto L_08B1D208;
    case 337u: goto L_08B1D210;
    case 338u: goto L_08B1D21C;
    case 339u: goto L_08B1D224;
    case 340u: goto L_08B1D234;
    case 341u: goto L_08B1D23C;
    case 342u: goto L_08B1D240;
    case 343u: goto L_08B1D248;
    case 344u: goto L_08B1D260;
    case 345u: goto L_08B1D268;
    case 346u: goto L_08B1D284;
    case 347u: goto L_08B1D28C;
    case 348u: goto L_08B1D2A8;
    case 349u: goto L_08B1D2B0;
    case 350u: goto L_08B1D2CC;
    case 351u: goto L_08B1D2D4;
    case 352u: goto L_08B1D2EC;
    case 353u: goto L_08B1D2F4;
    case 354u: goto L_08B1D30C;
    case 355u: goto L_08B1D314;
    case 356u: goto L_08B1D324;
    case 357u: goto L_08B1D330;
    case 358u: goto L_08B1D338;
    case 359u: goto L_08B1D344;
    case 360u: goto L_08B1D34C;
    case 361u: goto L_08B1D354;
    case 362u: goto L_08B1D360;
    case 363u: goto L_08B1D368;
    case 364u: goto L_08B1D370;
    case 365u: goto L_08B1D378;
    case 366u: goto L_08B1D388;
    case 367u: goto L_08B1D390;
    case 368u: goto L_08B1D39C;
    case 369u: goto L_08B1D3A4;
    case 370u: goto L_08B1D3AC;
    case 371u: goto L_08B1D3BC;
    case 372u: goto L_08B1D3C4;
    case 373u: goto L_08B1D3CC;
    case 374u: goto L_08B1D3E8;
    case 375u: goto L_08B1D3F0;
    case 376u: goto L_08B1D3F8;
    case 377u: goto L_08B1D400;
    case 378u: goto L_08B1D40C;
    case 379u: goto L_08B1D414;
    case 380u: goto L_08B1D424;
    case 381u: goto L_08B1D430;
    case 382u: goto L_08B1D438;
    case 383u: goto L_08B1D454;
    case 384u: goto L_08B1D45C;
    case 385u: goto L_08B1D468;
    case 386u: goto L_08B1D470;
    case 387u: goto L_08B1D478;
    case 388u: goto L_08B1D484;
    case 389u: goto L_08B1D48C;
    case 390u: goto L_08B1D494;
    case 391u: goto L_08B1D49C;
    case 392u: goto L_08B1D4B0;
    case 393u: goto L_08B1D4C4;
    case 394u: goto L_08B1D4D8;
    case 395u: goto L_08B1D4EC;
    case 396u: goto L_08B1D500;
    case 397u: goto L_08B1D508;
    case 398u: goto L_08B1D514;
    case 399u: goto L_08B1D528;
    case 400u: goto L_08B1D53C;
    case 401u: goto L_08B1D550;
    case 402u: goto L_08B1D564;
    case 403u: goto L_08B1D578;
    case 404u: goto L_08B1D58C;
    case 405u: goto L_08B1D5A0;
    case 406u: goto L_08B1D5B4;
    case 407u: goto L_08B1D5C8;
    case 408u: goto L_08B1D5D4;
    case 409u: goto L_08B1D674;
    case 410u: goto L_08B1D67C;
    case 411u: goto L_08B1D680;
    case 412u: goto L_08B1D688;
    case 413u: goto L_08B1D694;
    case 414u: goto L_08B1D6A0;
    case 415u: goto L_08B1D6B8;
    case 416u: goto L_08B1D6C0;
    case 417u: goto L_08B1D6C8;
    case 418u: goto L_08B1D738;
    case 419u: goto L_08B1D73C;
    case 420u: goto L_08B1D744;
    case 421u: goto L_08B1D748;
    case 422u: goto L_08B1D74C;
    case 423u: goto L_08B1D750;
    case 424u: goto L_08B1D758;
    case 425u: goto L_08B1D764;
    case 426u: goto L_08B1D778;
    case 427u: goto L_08B1D794;
    case 428u: goto L_08B1D79C;
    case 429u: goto L_08B1D7A0;
    case 430u: goto L_08B1D7A4;
    case 431u: goto L_08B1D7AC;
    case 432u: goto L_08B1D7B4;
    case 433u: goto L_08B1D7BC;
    case 434u: goto L_08B1D7C4;
    case 435u: goto L_08B1D7CC;
    case 436u: goto L_08B1D7D4;
    case 437u: goto L_08B1D7DC;
    case 438u: goto L_08B1D7E4;
    case 439u: goto L_08B1D7EC;
    case 440u: goto L_08B1D7F4;
    case 441u: goto L_08B1D7FC;
    case 442u: goto L_08B1D804;
    case 443u: goto L_08B1D80C;
    case 444u: goto L_08B1D814;
    case 445u: goto L_08B1D81C;
    case 446u: goto L_08B1D820;
    case 447u: goto L_08B1D828;
    case 448u: goto L_08B1D830;
    case 449u: goto L_08B1D838;
    case 450u: goto L_08B1D840;
    case 451u: goto L_08B1D848;
    case 452u: goto L_08B1D850;
    case 453u: goto L_08B1D858;
    case 454u: goto L_08B1D860;
    case 455u: goto L_08B1D868;
    case 456u: goto L_08B1D870;
    case 457u: goto L_08B1D878;
    case 458u: goto L_08B1D880;
    case 459u: goto L_08B1D888;
    case 460u: goto L_08B1D890;
    case 461u: goto L_08B1D898;
    case 462u: goto L_08B1D8AC;
    case 463u: goto L_08B1D8B4;
    case 464u: goto L_08B1D8BC;
    case 465u: goto L_08B1D8F0;
    case 466u: goto L_08B1D90C;
    case 467u: goto L_08B1D93C;
    case 468u: goto L_08B1D978;
    case 469u: goto L_08B1D988;
    case 470u: goto L_08B1D9A0;
    case 471u: goto L_08B1D9B4;
    case 472u: goto L_08B1D9C4;
    case 473u: goto L_08B1D9CC;
    case 474u: goto L_08B1D9D4;
    case 475u: goto L_08B1D9DC;
    case 476u: goto L_08B1D9E4;
    case 477u: goto L_08B1D9F0;
    case 478u: goto L_08B1D9F8;
    case 479u: goto L_08B1DA08;
    case 480u: goto L_08B1DA10;
    case 481u: goto L_08B1DA18;
    case 482u: goto L_08B1DA24;
    case 483u: goto L_08B1DA30;
    case 484u: goto L_08B1DA38;
    case 485u: goto L_08B1DA6C;
    case 486u: goto L_08B1DA74;
    case 487u: goto L_08B1DA84;
    case 488u: goto L_08B1DAA8;
    case 489u: goto L_08B1DAC4;
    case 490u: goto L_08B1DADC;
    case 491u: goto L_08B1DB0C;
    case 492u: goto L_08B1DB24;
    case 493u: goto L_08B1DB54;
    case 494u: goto L_08B1DB60;
    case 495u: goto L_08B1DB84;
    case 496u: goto L_08B1DBB0;
    case 497u: goto L_08B1DBD0;
    case 498u: goto L_08B1DBF8;
    case 499u: goto L_08B1DC0C;
    case 500u: goto L_08B1DC28;
    case 501u: goto L_08B1DC44;
    case 502u: goto L_08B1DC60;
    case 503u: goto L_08B1DCAC;
    case 504u: goto L_08B1DCB8;
    case 505u: goto L_08B1DCE4;
    case 506u: goto L_08B1DCFC;
    case 507u: goto L_08B1DD00;
    case 508u: goto L_08B1DD0C;
    case 509u: goto L_08B1DD44;
    case 510u: goto L_08B1DD50;
    case 511u: goto L_08B1DD68;
    case 512u: goto L_08B1DD78;
    case 513u: goto L_08B1DDA8;
    case 514u: goto L_08B1DDF4;
    case 515u: goto L_08B1DDFC;
    case 516u: goto L_08B1DE20;
    case 517u: goto L_08B1DE3C;
    case 518u: goto L_08B1DE5C;
    case 519u: goto L_08B1DE70;
    case 520u: goto L_08B1DE8C;
    case 521u: goto L_08B1DEA4;
    case 522u: goto L_08B1DEBC;
    case 523u: goto L_08B1DEFC;
    case 524u: goto L_08B1DF04;
    case 525u: goto L_08B1DF14;
    case 526u: goto L_08B1DF1C;
    case 527u: goto L_08B1DF28;
    case 528u: goto L_08B1DF34;
    case 529u: goto L_08B1DF48;
    case 530u: goto L_08B1DF54;
    case 531u: goto L_08B1DF5C;
    case 532u: goto L_08B1DF64;
    case 533u: goto L_08B1DF74;
    case 534u: goto L_08B1DF84;
    case 535u: goto L_08B1DF8C;
    case 536u: goto L_08B1DF9C;
    case 537u: goto L_08B1DFA8;
    case 538u: goto L_08B1DFC0;
    case 539u: goto L_08B1DFD8;
    case 540u: goto L_08B1DFF0;
    case 541u: goto L_08B1E010;
    case 542u: goto L_08B1E050;
    case 543u: goto L_08B1E060;
    case 544u: goto L_08B1E088;
    case 545u: goto L_08B1E08C;
    case 546u: goto L_08B1E09C;
    case 547u: goto L_08B1E0A0;
    case 548u: goto L_08B1E0B0;
    case 549u: goto L_08B1E0BC;
    case 550u: goto L_08B1E0C8;
    case 551u: goto L_08B1E0CC;
    case 552u: goto L_08B1E0E4;
    case 553u: goto L_08B1E0F4;
    case 554u: goto L_08B1E10C;
    case 555u: goto L_08B1E128;
    case 556u: goto L_08B1E130;
    case 557u: goto L_08B1E154;
    case 558u: goto L_08B1E164;
    case 559u: goto L_08B1E180;
    case 560u: goto L_08B1E194;
    case 561u: goto L_08B1E1AC;
    case 562u: goto L_08B1E1BC;
    case 563u: goto L_08B1E1DC;
    case 564u: goto L_08B1E1E8;
    case 565u: goto L_08B1E1F4;
    case 566u: goto L_08B1E204;
    case 567u: goto L_08B1E210;
    case 568u: goto L_08B1E228;
    case 569u: goto L_08B1E29C;
    case 570u: goto L_08B1E3F4;
    case 571u: goto L_08B1E414;
    case 572u: goto L_08B1E4A0;
    case 573u: goto L_08B1E568;
    case 574u: goto L_08B1E574;
    case 575u: goto L_08B1E58C;
    case 576u: goto L_08B1E594;
    case 577u: goto L_08B1E5C0;
    case 578u: goto L_08B1E5DC;
    case 579u: goto L_08B1E5E4;
    case 580u: goto L_08B1E620;
    case 581u: goto L_08B1E63C;
    case 582u: goto L_08B1E644;
    case 583u: goto L_08B1E660;
    case 584u: goto L_08B1E68C;
    case 585u: goto L_08B1E6CC;
    case 586u: goto L_08B1E6DC;
    case 587u: goto L_08B1E704;
    case 588u: goto L_08B1E718;
    case 589u: goto L_08B1E730;
    case 590u: goto L_08B1E754;
    case 591u: goto L_08B1E784;
    case 592u: goto L_08B1E7BC;
    case 593u: goto L_08B1E7C0;
    case 594u: goto L_08B1E7EC;
    case 595u: goto L_08B1E7F0;
    case 596u: goto L_08B1E7F4;
    case 597u: goto L_08B1E7FC;
    case 598u: goto L_08B1E804;
    case 599u: goto L_08B1E810;
    case 600u: goto L_08B1E818;
    case 601u: goto L_08B1E824;
    case 602u: goto L_08B1E838;
    case 603u: goto L_08B1E840;
    case 604u: goto L_08B1E848;
    case 605u: goto L_08B1E850;
    case 606u: goto L_08B1E868;
    case 607u: goto L_08B1E8A8;
    case 608u: goto L_08B1E8B0;
    case 609u: goto L_08B1E8B8;
    case 610u: goto L_08B1E8E8;
    case 611u: goto L_08B1E908;
    case 612u: goto L_08B1E924;
    case 613u: goto L_08B1E930;
    case 614u: goto L_08B1E938;
    case 615u: goto L_08B1E9B0;
    case 616u: goto L_08B1E9B8;
    case 617u: goto L_08B1EA1C;
    case 618u: goto L_08B1EA24;
    case 619u: goto L_08B1EA78;
    case 620u: goto L_08B1EA80;
    case 621u: goto L_08B1EA88;
    case 622u: goto L_08B1EA90;
    case 623u: goto L_08B1EA98;
    case 624u: goto L_08B1EAA0;
    case 625u: goto L_08B1EAA8;
    case 626u: goto L_08B1EAC0;
    case 627u: goto L_08B1EAEC;
    case 628u: goto L_08B1EB38;
    case 629u: goto L_08B1EBC4;
    case 630u: goto L_08B1EC20;
    case 631u: goto L_08B1EC28;
    case 632u: goto L_08B1EC38;
    case 633u: goto L_08B1EC60;
    case 634u: goto L_08B1EC70;
    case 635u: goto L_08B1EC80;
    case 636u: goto L_08B1EC8C;
    case 637u: goto L_08B1ED14;
    case 638u: goto L_08B1ED34;
    case 639u: goto L_08B1ED68;
    case 640u: goto L_08B1EE4C;
    case 641u: goto L_08B1EE64;
    case 642u: goto L_08B1F034;
    case 643u: goto L_08B1F060;
    case 644u: goto L_08B1F0B0;
    case 645u: goto L_08B1F138;
    case 646u: goto L_08B1F13C;
    case 647u: goto L_08B1F15C;
    case 648u: goto L_08B1F198;
    case 649u: goto L_08B1F1A0;
    case 650u: goto L_08B1F1A8;
    case 651u: goto L_08B1F1C8;
    case 652u: goto L_08B1F1CC;
    case 653u: goto L_08B1F1D4;
    case 654u: goto L_08B1F1FC;
    case 655u: goto L_08B1F20C;
    case 656u: goto L_08B1F2F8;
    case 657u: goto L_08B1F314;
    case 658u: goto L_08B1F34C;
    case 659u: goto L_08B1F350;
    case 660u: goto L_08B1F3A8;
    case 661u: goto L_08B1F3B4;
    case 662u: goto L_08B1F488;
    case 663u: goto L_08B1F4A8;
    case 664u: goto L_08B1F4BC;
    case 665u: goto L_08B1F4E8;
    case 666u: goto L_08B1F508;
    case 667u: goto L_08B1F518;
    case 668u: goto L_08B1F520;
    case 669u: goto L_08B1F534;
    case 670u: goto L_08B1F570;
    case 671u: goto L_08B1F574;
    case 672u: goto L_08B1F5AC;
    case 673u: goto L_08B1F5E4;
    case 674u: goto L_08B1F5E8;
    case 675u: goto L_08B1F5F0;
    case 676u: goto L_08B1F5FC;
    case 677u: goto L_08B1F600;
    case 678u: goto L_08B1F604;
    case 679u: goto L_08B1F608;
    case 680u: goto L_08B1F60C;
    case 681u: goto L_08B1F614;
    case 682u: goto L_08B1F630;
    case 683u: goto L_08B1F640;
    case 684u: goto L_08B1F648;
    case 685u: goto L_08B1F64C;
    case 686u: goto L_08B1F654;
    case 687u: goto L_08B1F658;
    case 688u: goto L_08B1F65C;
    case 689u: goto L_08B1F664;
    case 690u: goto L_08B1F674;
    case 691u: goto L_08B1F67C;
    case 692u: goto L_08B1F6A8;
    case 693u: goto L_08B1F6AC;
    case 694u: goto L_08B1F6B4;
    case 695u: goto L_08B1F6BC;
    case 696u: goto L_08B1F6C4;
    case 697u: goto L_08B1F6E8;
    case 698u: goto L_08B1F704;
    case 699u: goto L_08B1F710;
    case 700u: goto L_08B1F728;
    case 701u: goto L_08B1F74C;
    case 702u: goto L_08B1F768;
    case 703u: goto L_08B1F76C;
    case 704u: goto L_08B1F778;
    case 705u: goto L_08B1F780;
    case 706u: goto L_08B1F7B4;
    case 707u: goto L_08B1F800;
    case 708u: goto L_08B1F8C0;
    case 709u: goto L_08B1F8CC;
    case 710u: goto L_08B1F8D4;
    case 711u: goto L_08B1F8E0;
    case 712u: goto L_08B1F8EC;
    case 713u: goto L_08B1F8F4;
    case 714u: goto L_08B1F8F8;
    case 715u: goto L_08B1F900;
    case 716u: goto L_08B1F910;
    case 717u: goto L_08B1F91C;
    case 718u: goto L_08B1F928;
    case 719u: goto L_08B1F934;
    case 720u: goto L_08B1F940;
    case 721u: goto L_08B1F94C;
    case 722u: goto L_08B1F958;
    case 723u: goto L_08B1F960;
    case 724u: goto L_08B1F96C;
    case 725u: goto L_08B1F978;
    case 726u: goto L_08B1F97C;
    case 727u: goto L_08B1F984;
    case 728u: goto L_08B1F994;
    case 729u: goto L_08B1F99C;
    case 730u: goto L_08B1F9A8;
    case 731u: goto L_08B1F9B0;
    case 732u: goto L_08B1F9BC;
    case 733u: goto L_08B1F9C0;
    case 734u: goto L_08B1F9CC;
    case 735u: goto L_08B1F9DC;
    case 736u: goto L_08B1F9E4;
    case 737u: goto L_08B1F9E8;
    case 738u: goto L_08B1F9F4;
    case 739u: goto L_08B1F9FC;
    case 740u: goto L_08B1FA0C;
    case 741u: goto L_08B1FA14;
    case 742u: goto L_08B1FA20;
    case 743u: goto L_08B1FA28;
    case 744u: goto L_08B1FA38;
    case 745u: goto L_08B1FA3C;
    case 746u: goto L_08B1FA44;
    case 747u: goto L_08B1FA50;
    case 748u: goto L_08B1FA58;
    case 749u: goto L_08B1FA60;
    case 750u: goto L_08B1FA64;
    case 751u: goto L_08B1FA6C;
    case 752u: goto L_08B1FA78;
    case 753u: goto L_08B1FA88;
    case 754u: goto L_08B1FA9C;
    case 755u: goto L_08B1FAA8;
    case 756u: goto L_08B1FAB8;
    case 757u: goto L_08B1FAC0;
    case 758u: goto L_08B1FACC;
    case 759u: goto L_08B1FAD0;
    case 760u: goto L_08B1FAD8;
    case 761u: goto L_08B1FAE4;
    case 762u: goto L_08B1FAF4;
    case 763u: goto L_08B1FB08;
    case 764u: goto L_08B1FB10;
    case 765u: goto L_08B1FB18;
    case 766u: goto L_08B1FB30;
    case 767u: goto L_08B1FB48;
    case 768u: goto L_08B1FB58;
    case 769u: goto L_08B1FB6C;
    case 770u: goto L_08B1FB80;
    case 771u: goto L_08B1FB90;
    case 772u: goto L_08B1FB98;
    case 773u: goto L_08B1FBA4;
    case 774u: goto L_08B1FBB8;
    case 775u: goto L_08B1FBC8;
    case 776u: goto L_08B1FBD4;
    case 777u: goto L_08B1FBD8;
    case 778u: goto L_08B1FBE0;
    case 779u: goto L_08B1FBE8;
    case 780u: goto L_08B1FBF4;
    case 781u: goto L_08B1FBFC;
    case 782u: goto L_08B1FC00;
    case 783u: goto L_08B1FC08;
    case 784u: goto L_08B1FC10;
    case 785u: goto L_08B1FC14;
    case 786u: goto L_08B1FC1C;
    case 787u: goto L_08B1FC28;
    case 788u: goto L_08B1FC30;
    case 789u: goto L_08B1FC44;
    case 790u: goto L_08B1FC60;
    case 791u: goto L_08B1FC68;
    case 792u: goto L_08B1FC78;
    case 793u: goto L_08B1FC80;
    case 794u: goto L_08B1FC90;
    case 795u: goto L_08B1FCA8;
    case 796u: goto L_08B1FCAC;
    case 797u: goto L_08B1FCB8;
    case 798u: goto L_08B1FCC0;
    case 799u: goto L_08B1FCC4;
    case 800u: goto L_08B1FCE0;
    case 801u: goto L_08B1FCE8;
    case 802u: goto L_08B1FCFC;
    case 803u: goto L_08B1FD00;
    case 804u: goto L_08B1FD08;
    case 805u: goto L_08B1FD10;
    case 806u: goto L_08B1FD1C;
    case 807u: goto L_08B1FD2C;
    case 808u: goto L_08B1FD34;
    case 809u: goto L_08B1FD40;
    case 810u: goto L_08B1FD54;
    case 811u: goto L_08B1FD58;
    case 812u: goto L_08B1FD64;
    case 813u: goto L_08B1FD6C;
    case 814u: goto L_08B1FD78;
    case 815u: goto L_08B1FD8C;
    case 816u: goto L_08B1FD94;
    case 817u: goto L_08B1FD9C;
    case 818u: goto L_08B1FDB4;
    case 819u: goto L_08B1FDCC;
    case 820u: goto L_08B1FDDC;
    case 821u: goto L_08B1FDEC;
    case 822u: goto L_08B1FDF8;
    case 823u: goto L_08B1FDFC;
    case 824u: goto L_08B1FE04;
    case 825u: goto L_08B1FE10;
    case 826u: goto L_08B1FE18;
    case 827u: goto L_08B1FE24;
    case 828u: goto L_08B1FE34;
    case 829u: goto L_08B1FE4C;
    case 830u: goto L_08B1FE58;
    case 831u: goto L_08B1FE98;
    case 832u: goto L_08B1FE9C;
    case 833u: goto L_08B1FEBC;
    case 834u: goto L_08B1FED8;
    case 835u: goto L_08B1FF00;
    case 836u: goto L_08B1FF20;
    case 837u: goto L_08B1FF3C;
    case 838u: goto L_08B1FF54;
    case 839u: goto L_08B1FF5C;
    case 840u: goto L_08B1FF64;
    case 841u: goto L_08B1FF6C;
    case 842u: goto L_08B1FF74;
    case 843u: goto L_08B1FF7C;
    case 844u: goto L_08B1FF80;
    case 845u: goto L_08B1FF84;
    case 846u: goto L_08B1FF8C;
    case 847u: goto L_08B1FF94;
    case 848u: goto L_08B1FF9C;
    case 849u: goto L_08B1FFA4;
    case 850u: goto L_08B1FFAC;
    case 851u: goto L_08B1FFB4;
    case 852u: goto L_08B1FFBC;
    case 853u: goto L_08B1FFC0;
    case 854u: goto L_08B1FFC4;
    case 855u: goto L_08B1FFC8;
    case 856u: goto L_08B1FFCC;
    case 857u: goto L_08B1FFD4;
    case 858u: goto L_08B1FFDC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B1C1B0:
    rt.unsupported(0x08B1C1B0u, 0x74636576u, "unknown not lowered yet"); return;
L_08B1C1CC:
    ctx.execute_vfpu_compare3(99u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B1C1D0u, 0x00007275u, "special? not lowered yet"); return;
L_08B1C1D4:
    rt.unsupported(0x08B1C1D4u, 0x74736944u, "unknown not lowered yet"); return;
L_08B1C1E0:
    rt.unsupported(0x08B1C1E0u, 0x74736944u, "unknown not lowered yet"); return;
L_08B1C1EC:
    if (ctx.gpr[19] != ctx.gpr[4]) {
    ctx.execute_vfpu_compare3(101u, 99u, 116u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 194u, 0x08B352F4u>(ctx, &aot_mem); return;
    }
    goto L_08B1C1F4;
L_08B1C1F4:
    rt.unsupported(0x08B1C1F4u, 0x00007372u, "special? not lowered yet"); return;
L_08B1C200:
    rt.unsupported(0x08B1C200u, 0x746E4963u, "unknown not lowered yet"); return;
L_08B1C23C:
    rt.unsupported(0x08B1C23Cu, 0x746E4963u, "unknown not lowered yet"); return;
L_08B1C268:
    rt.unsupported(0x08B1C268u, 0x000A2928u, "special? not lowered yet"); return;
L_08B1C270:
    if (ctx.gpr[25] == 0u) {
    rt.unsupported(0x08B1C274u, 0x70697263u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 271u, 0x08B2D394u>(ctx, &aot_mem); return;
    }
    goto L_08B1C278;
L_08B1C278:
    rt.unsupported(0x08B1C278u, 0x45207374u, "cop1? not lowered yet"); return;
L_08B1C288:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[1] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 1u : 0u);
    goto L_08B1C2B8;
L_08B1C2B8:
    rt.unsupported(0x08B1C2B8u, 0x20202020u, "unknown not lowered yet"); return;
L_08B1C2C4:
    rt.unsupported(0x08B1C2C4u, 0x4D20474Eu, "unknown not lowered yet"); return;
L_08B1C2D0:
    rt.unsupported(0x08B1C2D0u, 0x41434F4Cu, "unknown not lowered yet"); return;
L_08B1C2E4:
    rt.unsupported(0x08B1C2E4u, 0x20202020u, "unknown not lowered yet"); return;
L_08B1C2FC:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1C300u, 0x204E4F49u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 230u, 0x08B2D03Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1C304;
L_08B1C304:
    rt.unsupported(0x08B1C304u, 0x4C494146u, "unknown not lowered yet"); return;
L_08B1C310:
    rt.unsupported(0x08B1C310u, 0x20202020u, "unknown not lowered yet"); return;
L_08B1C324:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1C328u, 0x204E4F49u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 231u, 0x08B2D064u>(ctx, &aot_mem); return;
    }
    goto L_08B1C32C;
L_08B1C32C:
    rt.unsupported(0x08B1C32Cu, 0x4C494146u, "unknown not lowered yet"); return;
L_08B1C338:
    ctx.execute_vfpu_vscl_ct<116u, 104u, 114u, 1u>();
    rt.unsupported(0x08B1C33Cu, 0x616D6461u, "vfpu0 not lowered yet"); return;
L_08B1C344:
    rt.unsupported(0x08B1C344u, 0x70757473u, "unknown not lowered yet"); return;
L_08B1C354:
    rt.unsupported(0x08B1C354u, 0x63736964u, "vfpu0 not lowered yet"); return;
L_08B1C360:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B1C364u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1C368u, 0x4D2F5249u, "unknown not lowered yet"); return;
L_08B1C37C:
    rt.unsupported(0x08B1C37Cu, 0x63736964u, "vfpu0 not lowered yet"); return;
L_08B1C388:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B1C38Cu, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1C390u, 0x4D2F5249u, "unknown not lowered yet"); return;
L_08B1C3A4:
    // nop
    goto L_08B1C3A8;
L_08B1C3A8:
    rt.unsupported(0x08B1C3A8u, 0x4745504Du, "cop1? not lowered yet"); return;
L_08B1C3C4:
    rt.unsupported(0x08B1C3C4u, 0x4C494146u, "unknown not lowered yet"); return;
L_08B1C3D0:
    rt.unsupported(0x08B1C3D0u, 0x42617265u, "unknown not lowered yet"); return;
L_08B1C3E4:
    if (ctx.gpr[18] == ctx.gpr[5]) {
    ctx.gpr[9] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 294u, 0x08B2D4F4u>(ctx, &aot_mem); return;
    }
    goto L_08B1C3EC;
L_08B1C3EC:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    rt.unsupported(0x08B1C3F0u, 0x74276E64u, "unknown not lowered yet"); return;
L_08B1C410:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    rt.unsupported(0x08B1C414u, 0x74276E64u, "unknown not lowered yet"); return;
L_08B1C428:
    rt.unsupported(0x08B1C428u, 0x706D6F63u, "unknown not lowered yet"); return;
L_08B1C434:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    rt.unsupported(0x08B1C438u, 0x74276E64u, "unknown not lowered yet"); return;
L_08B1C44C:
    ctx.execute_vfpu_vminmax(32u, 99u, 111u, 1u, false);
    ctx.execute_vfpu_vscl_ct<112u, 111u, 110u, 1u>();
    rt.unsupported(0x08B1C454u, 0x000A746Eu, "special? not lowered yet"); return;
L_08B1C458:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    rt.unsupported(0x08B1C45Cu, 0x74276E64u, "unknown not lowered yet"); return;
L_08B1C480:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    rt.unsupported(0x08B1C484u, 0x74276E64u, "unknown not lowered yet"); return;
L_08B1C4A8:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    rt.unsupported(0x08B1C4ACu, 0x74276E64u, "unknown not lowered yet"); return;
L_08B1C4D0:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    rt.unsupported(0x08B1C4D4u, 0x74276E64u, "unknown not lowered yet"); return;
L_08B1C4EC:
    ctx.execute_vfpu_vscl_ct<112u, 111u, 110u, 1u>();
    rt.unsupported(0x08B1C4F0u, 0x000A746Eu, "special? not lowered yet"); return;
L_08B1C4F4:
    ctx.execute_vfpu_vscl_ct<100u, 101u, 108u, 1u>();
    rt.unsupported(0x08B1C4F8u, 0x20646574u, "unknown not lowered yet"); return;
L_08B1C510:
    rt.unsupported(0x08B1C510u, 0x43534944u, "unknown not lowered yet"); return;
L_08B1C51C:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B1C520u, 0x44525355u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[1] != ctx.gpr[15]) {
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[1])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[15])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 97u, 0x08B30E4Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1C52C;
L_08B1C52C:
    rt.unsupported(0x08B1C52Cu, 0x4B48432Eu, "cop2/vfpu not lowered yet"); return;
L_08B1C534:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1C538u, 0x61206465u, "vfpu0 not lowered yet"); return;
L_08B1C550:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_compare3(114u, 32u, 108u, 1u, 6u);
    rt.unsupported(0x08B1C558u, 0x6E696461u, "vfpu3 not lowered yet"); return;
L_08B1C564:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<99u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<37u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    goto L_08B1C56C;
L_08B1C56C:
    // nop
    goto L_08B1C570;
L_08B1C570:
    rt.unsupported(0x08B1C570u, 0x616C7073u, "vfpu0 not lowered yet"); return;
L_08B1C578:
    rt.unsupported(0x08B1C578u, 0x616C7073u, "vfpu0 not lowered yet"); return;
L_08B1C580:
    rt.unsupported(0x08B1C580u, 0x616C7073u, "vfpu0 not lowered yet"); return;
L_08B1C588:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1C58Cu, 0x00306373u, "special? not lowered yet"); return;
L_08B1C590:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B1C594u, 0x43532048u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 63u, 0x08B306E0u>(ctx, &aot_mem); return;
    }
    goto L_08B1C598;
L_08B1C598:
    rt.unsupported(0x08B1C598u, 0x4E454552u, "unknown not lowered yet"); return;
L_08B1C5AC:
    rt.unsupported(0x08B1C5ACu, 0x44414F4Cu, "unsupported CFC1 control register"); return;
    jump_target = ctx.gpr[2];
    ctx.gpr[9] = (0x08B1C5B8u);
    rt.unsupported(0x08B1C5B4u, 0x4F545541u, "unknown not lowered yet"); return;
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B1C5B8u) goto L_08B1C5B8;
    return;
L_08B1C5B4:
    rt.unsupported(0x08B1C5B4u, 0x4F545541u, "unknown not lowered yet"); return;
L_08B1C5B8:
    rt.unsupported(0x08B1C5B8u, 0x0000444Cu, "syscall not lowered yet"); return;
L_08B1C5BC:
    rt.unsupported(0x08B1C5BCu, 0x4146444Cu, "unknown not lowered yet"); return;
L_08B1C5C4:
    rt.unsupported(0x08B1C5C4u, 0x4157444Cu, "unknown not lowered yet"); return;
L_08B1C5C8:
    jump_target = 0u;
    ctx.gpr[10] = (0x08B1C5D0u);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B1C5D0u) goto L_08B1C5D0;
    return;
L_08B1C5CC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    goto L_08B1C5D0;
L_08B1C5D0:
    rt.unsupported(0x08B1C5D0u, 0x49676E69u, "cop2/vfpu not lowered yet"); return;
L_08B1C5F8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1C5FCu, 0x49676E69u, "cop2/vfpu not lowered yet"); return;
L_08B1C620:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1C624u, 0x49676E69u, "cop2/vfpu not lowered yet"); return;
L_08B1C648:
    rt.unsupported(0x08B1C648u, 0x20746F6Eu, "unknown not lowered yet"); return;
L_08B1C66C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1C670u, 0x49676E69u, "cop2/vfpu not lowered yet"); return;
L_08B1C69C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1C6A0u, 0x49676E69u, "cop2/vfpu not lowered yet"); return;
L_08B1C6C0:
    rt.unsupported(0x08B1C6C0u, 0x434D454Du, "unknown not lowered yet"); return;
L_08B1C6C8:
    ctx.execute_vfpu_compare3(73u, 110u, 116u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<32u, 84u, 104u, 1u>();
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    // nop
    (void)rt.invoke_chained_direct<&recomp_unit_0017_entry, 17u, 50u, 0x08848484u>(ctx, &aot_mem); return;
L_08B1C6DC:
    rt.unsupported(0x08B1C6DCu, 0x72617473u, "unknown not lowered yet"); return;
L_08B1C6F0:
    rt.unsupported(0x08B1C6F0u, 0x41544144u, "unknown not lowered yet"); return;
L_08B1C700:
    ctx.execute_vfpu_vscl_ct<103u, 97u, 109u, 1u>();
    rt.unsupported(0x08B1C704u, 0x696E6920u, "unknown not lowered yet"); return;
L_08B1C714:
    rt.unsupported(0x08B1C714u, 0x72617453u, "unknown not lowered yet"); return;
L_08B1C724:
    rt.unsupported(0x08B1C724u, 0x616C7053u, "vfpu0 not lowered yet"); return;
L_08B1C730:
    rt.unsupported(0x08B1C730u, 0x000A3F70u, "special? not lowered yet"); return;
L_08B1C76C:
    ctx.gpr[14] = (0u | ctx.gpr[10]);
    rt.unsupported(0x08B1C770u, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B1C778:
    rt.unsupported(0x08B1C778u, 0x4F525245u, "unknown not lowered yet"); return;
L_08B1C798:
    rt.unsupported(0x08B1C798u, 0x69797274u, "unknown not lowered yet"); return;
L_08B1C7BC:
    rt.unsupported(0x08B1C7BCu, 0x63736964u, "vfpu0 not lowered yet"); return;
L_08B1C7C4:
    rt.unsupported(0x08B1C7C4u, 0x462E2E2Eu, "cop1? not lowered yet"); return;
L_08B1C7D4:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<46u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<46u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<46u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1C7D8u, 0x20656E6Fu, "unknown not lowered yet"); return;
L_08B1C7E0:
    rt.unsupported(0x08B1C7E0u, 0x76697264u, "unknown not lowered yet"); return;
L_08B1C7F0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<109u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<9u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1C7F4u, 0x69206169u, "unknown not lowered yet"); return;
L_08B1C7FC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<109u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<9u, 1u>(vfpu_d); }
    ctx.execute_vfpu_compare3(105u, 97u, 32u, 1u, 6u);
    rt.unsupported(0x08B1C804u, 0x000A7475u, "special? not lowered yet"); return;
L_08B1C808:
    rt.unsupported(0x08B1C808u, 0x61657209u, "vfpu0 not lowered yet"); return;
L_08B1C810:
    if (ctx.gpr[2] != ctx.gpr[15]) {
    rt.unsupported(0x08B1C814u, 0x61657220u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 4u, 0x08B30038u>(ctx, &aot_mem); return;
    }
    goto L_08B1C818;
L_08B1C818:
    ctx.gpr[15] = (0u & ctx.gpr[10]);
    goto L_08B1C81C;
L_08B1C81C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<109u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<9u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1C820u, 0x63206169u, "vfpu0 not lowered yet"); return;
L_08B1C828:
    rt.unsupported(0x08B1C828u, 0x61657209u, "vfpu0 not lowered yet"); return;
L_08B1C834:
    rt.unsupported(0x08B1C834u, 0x6964654Du, "unknown not lowered yet"); return;
L_08B1C848:
    rt.unsupported(0x08B1C848u, 0x6964654Du, "unknown not lowered yet"); return;
L_08B1C858:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<116u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    if (0u == 0u) (void)(0u);
    goto L_08B1C860;
L_08B1C860:
    rt.unsupported(0x08B1C860u, 0x43534944u, "unknown not lowered yet"); return;
L_08B1C86C:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    // nop
    goto L_08B1C874;
L_08B1C874:
    rt.unsupported(0x08B1C874u, 0x434D454Du, "unknown not lowered yet"); return;
L_08B1C87C:
    rt.unsupported(0x08B1C87Cu, 0x434D454Du, "unknown not lowered yet"); return;
L_08B1C884:
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(29477));
    rt.unsupported(0x08B1C888u, 0x73252073u, "unknown not lowered yet"); return;
L_08B1C890:
    rt.unsupported(0x08B1C890u, 0x434D454Du, "unknown not lowered yet"); return;
L_08B1C898:
    rt.unsupported(0x08B1C898u, 0x434D454Du, "unknown not lowered yet"); return;
L_08B1C8A0:
    rt.unsupported(0x08B1C8A0u, 0x7373654Du, "unknown not lowered yet"); return;
L_08B1C8B8:
    if (0u == 0u) (void)(0u);
    goto L_08B1C8BC;
L_08B1C8BC:
    rt.unsupported(0x08B1C8BCu, 0x494E415Cu, "cop2/vfpu not lowered yet"); return;
L_08B1C8C8:
    ctx.gpr[27] = (ctx.gpr[9] & 18253u);
    // nop
    goto L_08B1C8D0;
L_08B1C8D0:
    rt.unsupported(0x08B1C8D0u, 0x494E415Cu, "cop2/vfpu not lowered yet"); return;
L_08B1C8DC:
    ctx.gpr[27] = (ctx.gpr[9] & 21065u);
    // nop
    goto L_08B1C8E4;
L_08B1C8E4:
    rt.unsupported(0x08B1C8E4u, 0x494E415Cu, "cop2/vfpu not lowered yet"); return;
L_08B1C8F4:
    rt.unsupported(0x08B1C8F4u, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1C8FCu, 0x4E4F5246u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 770u, 0x08B2FA10u>(ctx, &aot_mem); return;
    }
    goto L_08B1C900;
L_08B1C900:
    ctx.gpr[14] = (ctx.gpr[10] & 17748u);
    rt.unsupported(0x08B1C904u, 0x4458542Eu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1C908u, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1C90C:
    rt.unsupported(0x08B1C90Cu, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1C914u, 0x4E4F5246u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 771u, 0x08B2FA28u>(ctx, &aot_mem); return;
    }
    goto L_08B1C918;
L_08B1C918:
    ctx.gpr[14] = (ctx.gpr[18] & 17748u);
    rt.unsupported(0x08B1C91Cu, 0x4458542Eu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1C920u, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1C924:
    rt.unsupported(0x08B1C924u, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1C92Cu, 0x544E4F46u, "control flow in delay slot"); return;
L_08B1C930:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    ctx.gpr[7] = (ctx.gpr[17] << (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 3u, 0x08B28280u>(ctx, &aot_mem); return;
    }
    goto L_08B1C938;
L_08B1C938:
    rt.unsupported(0x08B1C938u, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    ctx.gpr[4] = (ctx.gpr[18] < static_cast<std::uint32_t>(21832) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 773u, 0x08B2FA54u>(ctx, &aot_mem); return;
    }
    goto L_08B1C944;
L_08B1C944:
    ctx.gpr[4] = (ctx.gpr[26] ^ 22612u);
    rt.unsupported(0x08B1C948u, 0x00000031u, "special? not lowered yet"); return;
L_08B1C94C:
    rt.unsupported(0x08B1C94Cu, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1C954u, 0x54524150u, "control flow in delay slot"); return;
L_08B1C958:
    rt.unsupported(0x08B1C958u, 0x454C4349u, "cop1? not lowered yet"); return;
L_08B1C964:
    rt.unsupported(0x08B1C964u, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1C96Cu, 0x4353494Du, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 776u, 0x08B2FA80u>(ctx, &aot_mem); return;
    }
    goto L_08B1C970;
L_08B1C970:
    rt.unsupported(0x08B1C970u, 0x4458542Eu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1C974u, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1C978:
    rt.unsupported(0x08B1C978u, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1C980u, 0x454E4547u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 778u, 0x08B2FA94u>(ctx, &aot_mem); return;
    }
    goto L_08B1C984;
L_08B1C984:
    ctx.gpr[3] = (ctx.gpr[18] < static_cast<std::uint32_t>(18770) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[26] ^ 22612u);
    rt.unsupported(0x08B1C98Cu, 0x00000031u, "special? not lowered yet"); return;
L_08B1C990:
    rt.unsupported(0x08B1C990u, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    ctx.gpr[1] = (ctx.gpr[26] & 21575u);
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 781u, 0x08B2FAACu>(ctx, &aot_mem); return;
    }
    goto L_08B1C99C;
L_08B1C99C:
    if (ctx.gpr[18] == ctx.gpr[9]) {
    rt.unsupported(0x08B1C9A0u, 0x0000313Bu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 355u, 0x08B2DA58u>(ctx, &aot_mem); return;
    }
    goto L_08B1C9A4;
L_08B1C9A4:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    rt.unsupported(0x08B1C9A8u, 0x4D415C54u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 244u, 0x08B31B18u>(ctx, &aot_mem); return;
    }
    goto L_08B1C9AC;
L_08B1C9AC:
    rt.unsupported(0x08B1C9ACu, 0x43495245u, "unknown not lowered yet"); return;
L_08B1C9BC:
    rt.unsupported(0x08B1C9C0u, 0x52465C54u, "control flow in delay slot"); return;
L_08B1C9C4:
    rt.unsupported(0x08B1C9C4u, 0x48434E45u, "cop2/vfpu not lowered yet"); return;
L_08B1C9D0:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    rt.unsupported(0x08B1C9D4u, 0x45475C54u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 246u, 0x08B31B44u>(ctx, &aot_mem); return;
    }
    goto L_08B1C9D8;
L_08B1C9D8:
    rt.unsupported(0x08B1C9D8u, 0x4E414D52u, "unknown not lowered yet"); return;
L_08B1C9E4:
    rt.unsupported(0x08B1C9E8u, 0x54495C54u, "control flow in delay slot"); return;
L_08B1C9EC:
    rt.unsupported(0x08B1C9ECu, 0x41494C41u, "unknown not lowered yet"); return;
L_08B1C9F8:
    rt.unsupported(0x08B1C9FCu, 0x50535C54u, "control flow in delay slot"); return;
L_08B1CA00:
    rt.unsupported(0x08B1CA04u, 0x58472E48u, "control flow in delay slot"); return;
L_08B1CA08:
    rt.unsupported(0x08B1CA08u, 0x00313B54u, "special? not lowered yet"); return;
L_08B1CA0C:
    rt.unsupported(0x08B1CA0Cu, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CA14u, 0x4C4C4F43u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 786u, 0x08B2FB28u>(ctx, &aot_mem); return;
    }
    goto L_08B1CA18;
L_08B1CA18:
    rt.unsupported(0x08B1CA18u, 0x4E45475Cu, "unknown not lowered yet"); return;
L_08B1CA28:
    rt.unsupported(0x08B1CA28u, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CA30u, 0x4C4C4F43u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 787u, 0x08B2FB44u>(ctx, &aot_mem); return;
    }
    goto L_08B1CA34;
L_08B1CA34:
    rt.unsupported(0x08B1CA34u, 0x4845565Cu, "cop2/vfpu not lowered yet"); return;
L_08B1CA44:
    rt.unsupported(0x08B1CA44u, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CA4Cu, 0x4C4C4F43u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 788u, 0x08B2FB60u>(ctx, &aot_mem); return;
    }
    goto L_08B1CA50;
L_08B1CA50:
    rt.unsupported(0x08B1CA50u, 0x4445505Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1CA54u, 0x4F432E53u, "unknown not lowered yet"); return;
L_08B1CA5C:
    rt.unsupported(0x08B1CA5Cu, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CA64u, 0x4C4C4F43u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 791u, 0x08B2FB78u>(ctx, &aot_mem); return;
    }
    goto L_08B1CA68;
L_08B1CA68:
    rt.unsupported(0x08B1CA68u, 0x4145575Cu, "unknown not lowered yet"); return;
L_08B1CA74:
    rt.unsupported(0x08B1CA74u, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1CA78:
    rt.unsupported(0x08B1CA78u, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CA80u, 0x454E4547u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 792u, 0x08B2FB94u>(ctx, &aot_mem); return;
    }
    goto L_08B1CA84;
L_08B1CA84:
    rt.unsupported(0x08B1CA88u, 0x5F524941u, "control flow in delay slot"); return;
L_08B1CA8C:
    ctx.gpr[15] = (ctx.gpr[18] < static_cast<std::uint32_t>(19542) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[26] ^ 17988u);
    rt.unsupported(0x08B1CA94u, 0x00000031u, "special? not lowered yet"); return;
L_08B1CA98:
    rt.unsupported(0x08B1CA98u, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CAA0u, 0x454E4547u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 793u, 0x08B2FBB4u>(ctx, &aot_mem); return;
    }
    goto L_08B1CAA4;
L_08B1CAA4:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CAA8u, 0x45454857u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 707u, 0x08B2EFF0u>(ctx, &aot_mem); return;
    }
    goto L_08B1CAAC;
L_08B1CAAC:
    rt.unsupported(0x08B1CAACu, 0x442E534Cu, "cop1? not lowered yet"); return;
L_08B1CAB8:
    rt.unsupported(0x08B1CAB8u, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CAC0u, 0x454E4547u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 794u, 0x08B2FBD4u>(ctx, &aot_mem); return;
    }
    goto L_08B1CAC4;
L_08B1CAC4:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CAC8u, 0x4F525241u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 708u, 0x08B2F010u>(ctx, &aot_mem); return;
    }
    goto L_08B1CACC;
L_08B1CACC:
    rt.unsupported(0x08B1CACCu, 0x46442E57u, "cop1? not lowered yet"); return;
L_08B1CAD4:
    rt.unsupported(0x08B1CAD4u, 0x444F4D5Cu, "unsupported CFC1 control register"); return;
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CADCu, 0x454E4547u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 795u, 0x08B2FBF0u>(ctx, &aot_mem); return;
    }
    goto L_08B1CAE0;
L_08B1CAE0:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CAE4u, 0x454E4F5Au, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 710u, 0x08B2F02Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1CAE8;
L_08B1CAE8:
    rt.unsupported(0x08B1CAE8u, 0x424C5943u, "unknown not lowered yet"); return;
L_08B1CAF4:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CAF8u, 0x41485C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 389u, 0x08B2DC68u>(ctx, &aot_mem); return;
    }
    goto L_08B1CAFC;
L_08B1CAFC:
    rt.unsupported(0x08B1CAFCu, 0x494C444Eu, "cop2/vfpu not lowered yet"); return;
L_08B1CB0C:
    rt.unsupported(0x08B1CB10u, 0x55535C41u, "control flow in delay slot"); return;
L_08B1CB14:
    rt.unsupported(0x08B1CB14u, 0x43414652u, "unknown not lowered yet"); return;
L_08B1CB20:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CB24u, 0x45505C41u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 392u, 0x08B2DC94u>(ctx, &aot_mem); return;
    }
    goto L_08B1CB28;
L_08B1CB28:
    rt.unsupported(0x08B1CB28u, 0x41545344u, "unknown not lowered yet"); return;
L_08B1CB38:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CB3Cu, 0x49545C41u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 394u, 0x08B2DCACu>(ctx, &aot_mem); return;
    }
    goto L_08B1CB40;
L_08B1CB40:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    rt.unsupported(0x08B1CB44u, 0x41442E43u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 513u, 0x08B2E078u>(ctx, &aot_mem); return;
    }
    goto L_08B1CB48;
L_08B1CB48:
    rt.unsupported(0x08B1CB48u, 0x00313B54u, "special? not lowered yet"); return;
L_08B1CB4C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CB50u, 0x41505C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 395u, 0x08B2DCC0u>(ctx, &aot_mem); return;
    }
    goto L_08B1CB54;
L_08B1CB54:
    rt.unsupported(0x08B1CB54u, 0x43495452u, "unknown not lowered yet"); return;
L_08B1CB64:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CB68u, 0x45445C41u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 397u, 0x08B2DCD8u>(ctx, &aot_mem); return;
    }
    goto L_08B1CB6C;
L_08B1CB6C:
    rt.unsupported(0x08B1CB6Cu, 0x4C554146u, "unknown not lowered yet"); return;
L_08B1CB78:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CB7Cu, 0x45445C41u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 399u, 0x08B2DCECu>(ctx, &aot_mem); return;
    }
    goto L_08B1CB80;
L_08B1CB80:
    rt.unsupported(0x08B1CB80u, 0x4C554146u, "unknown not lowered yet"); return;
L_08B1CB8C:
    rt.unsupported(0x08B1CB90u, 0x54475C41u, "control flow in delay slot"); return;
L_08B1CB94:
    rt.unsupported(0x08B1CB94u, 0x43565F41u, "unknown not lowered yet"); return;
L_08B1CBA0:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CBA4u, 0x424F5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 405u, 0x08B2DD14u>(ctx, &aot_mem); return;
    }
    goto L_08B1CBA8;
L_08B1CBA8:
    rt.unsupported(0x08B1CBACu, 0x5441442Eu, "control flow in delay slot"); return;
L_08B1CBB0:
    rt.unsupported(0x08B1CBB0u, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1CBB4:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CBB8u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 409u, 0x08B2DD28u>(ctx, &aot_mem); return;
    }
    goto L_08B1CBBC;
L_08B1CBBC:
    rt.unsupported(0x08B1CBBCu, 0x4F5A2E50u, "unknown not lowered yet"); return;
L_08B1CBC4:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CBC8u, 0x414E5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 412u, 0x08B2DD38u>(ctx, &aot_mem); return;
    }
    goto L_08B1CBCC;
L_08B1CBCC:
    ctx.gpr[7] = (ctx.gpr[18] < static_cast<std::uint32_t>(18774) ? 1u : 0u);
    ctx.gpr[14] = (ctx.gpr[26] ^ 20314u);
    rt.unsupported(0x08B1CBD4u, 0x00000031u, "special? not lowered yet"); return;
L_08B1CBD8:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CBDCu, 0x4E495C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 415u, 0x08B2DD4Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1CBE0;
L_08B1CBE0:
    if (static_cast<std::int32_t>(ctx.gpr[17]) <= 0) {
    ctx.gpr[27] = (ctx.gpr[9] & 20047u);
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 73u, 0x08B308FCu>(ctx, &aot_mem); return;
    }
    goto L_08B1CBE8;
L_08B1CBE8:
    // nop
    goto L_08B1CBEC;
L_08B1CBEC:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CBF0u, 0x41575C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 418u, 0x08B2DD60u>(ctx, &aot_mem); return;
    }
    goto L_08B1CBF4;
L_08B1CBF4:
    if (ctx.gpr[2] == ctx.gpr[18]) {
    rt.unsupported(0x08B1CBF8u, 0x442E4F52u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 522u, 0x08B2E148u>(ctx, &aot_mem); return;
    }
    goto L_08B1CBFC;
L_08B1CBFC:
    ctx.gpr[27] = (ctx.gpr[9] & 21569u);
    // nop
    goto L_08B1CC04;
L_08B1CC04:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CC08u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 421u, 0x08B2DD78u>(ctx, &aot_mem); return;
    }
    goto L_08B1CC0C;
L_08B1CC0C:
    if (ctx.gpr[25] == ctx.gpr[14]) {
    ctx.gpr[27] = (ctx.gpr[9] & 19779u);
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 44u, 0x08B30534u>(ctx, &aot_mem); return;
    }
    goto L_08B1CC14;
L_08B1CC14:
    // nop
    goto L_08B1CC18;
L_08B1CC18:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CC1Cu, 0x41435C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 424u, 0x08B2DD8Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1CC20;
L_08B1CC20:
    rt.unsupported(0x08B1CC20u, 0x4C4F4352u, "unknown not lowered yet"); return;
L_08B1CC2C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CC30u, 0x45505C41u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 427u, 0x08B2DDA0u>(ctx, &aot_mem); return;
    }
    goto L_08B1CC34;
L_08B1CC34:
    rt.unsupported(0x08B1CC34u, 0x41442E44u, "unknown not lowered yet"); return;
L_08B1CC3C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CC40u, 0x49465C41u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 430u, 0x08B2DDB0u>(ctx, &aot_mem); return;
    }
    goto L_08B1CC44;
L_08B1CC44:
    rt.unsupported(0x08B1CC44u, 0x49465453u, "cop2/vfpu not lowered yet"); return;
L_08B1CC54:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CC58u, 0x45575C41u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 433u, 0x08B2DDC8u>(ctx, &aot_mem); return;
    }
    goto L_08B1CC5C;
L_08B1CC5C:
    rt.unsupported(0x08B1CC5Cu, 0x4E4F5041u, "unknown not lowered yet"); return;
L_08B1CC68:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CC6Cu, 0x45505C41u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 436u, 0x08B2DDDCu>(ctx, &aot_mem); return;
    }
    goto L_08B1CC70;
L_08B1CC70:
    rt.unsupported(0x08B1CC74u, 0x5441442Eu, "control flow in delay slot"); return;
L_08B1CC78:
    rt.unsupported(0x08B1CC78u, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1CC7C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CC80u, 0x41505C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 439u, 0x08B2DDF0u>(ctx, &aot_mem); return;
    }
    goto L_08B1CC84;
L_08B1CC84:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CC88u, 0x47494C46u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 673u, 0x08B2EDD8u>(ctx, &aot_mem); return;
    }
    goto L_08B1CC8C;
L_08B1CC8C:
    rt.unsupported(0x08B1CC8Cu, 0x442E5448u, "cop1? not lowered yet"); return;
L_08B1CC98:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CC9Cu, 0x41505C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 443u, 0x08B2DE0Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1CCA0;
L_08B1CCA0:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CCA4u, 0x47494C46u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 676u, 0x08B2EDF4u>(ctx, &aot_mem); return;
    }
    goto L_08B1CCA8;
L_08B1CCA8:
    ctx.gpr[18] = (ctx.gpr[17] < static_cast<std::uint32_t>(21576) ? 1u : 0u);
    ctx.gpr[20] = (ctx.gpr[26] ^ 16708u);
    rt.unsupported(0x08B1CCB0u, 0x00000031u, "special? not lowered yet"); return;
L_08B1CCB4:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CCB8u, 0x41505C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 447u, 0x08B2DE28u>(ctx, &aot_mem); return;
    }
    goto L_08B1CCBC;
L_08B1CCBC:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CCC0u, 0x47494C46u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 678u, 0x08B2EE10u>(ctx, &aot_mem); return;
    }
    goto L_08B1CCC4;
L_08B1CCC4:
    ctx.gpr[19] = (ctx.gpr[17] < static_cast<std::uint32_t>(21576) ? 1u : 0u);
    ctx.gpr[20] = (ctx.gpr[26] ^ 16708u);
    rt.unsupported(0x08B1CCCCu, 0x00000031u, "special? not lowered yet"); return;
L_08B1CCD0:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CCD4u, 0x41505C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 451u, 0x08B2DE44u>(ctx, &aot_mem); return;
    }
    goto L_08B1CCD8;
L_08B1CCD8:
    rt.unsupported(0x08B1CCDCu, 0x54415053u, "control flow in delay slot"); return;
L_08B1CCDC:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CCE0u, 0x442E3048u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 96u, 0x08B30E2Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1CCE4;
L_08B1CCE0:
    rt.unsupported(0x08B1CCE0u, 0x442E3048u, "cop1? not lowered yet"); return;
L_08B1CCE4:
    ctx.gpr[27] = (ctx.gpr[9] & 21569u);
    // nop
    goto L_08B1CCEC;
L_08B1CCEC:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CCF0u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 455u, 0x08B2DE60u>(ctx, &aot_mem); return;
    }
    goto L_08B1CCF4;
L_08B1CCF4:
    rt.unsupported(0x08B1CCF4u, 0x4C5C5350u, "unknown not lowered yet"); return;
L_08B1CD04:
    rt.unsupported(0x08B1CD04u, 0x4148454Cu, "unknown not lowered yet"); return;
L_08B1CD10:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CD14u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 457u, 0x08B2DE84u>(ctx, &aot_mem); return;
    }
    goto L_08B1CD18;
L_08B1CD18:
    rt.unsupported(0x08B1CD18u, 0x445C5350u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1CD20u, 0x5C4E574Fu, "control flow in delay slot"); return;
L_08B1CD20:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CD24u, 0x4E574F44u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 314u, 0x08B32A60u>(ctx, &aot_mem); return;
    }
    goto L_08B1CD28;
L_08B1CD24:
    rt.unsupported(0x08B1CD24u, 0x4E574F44u, "unknown not lowered yet"); return;
L_08B1CD28:
    rt.unsupported(0x08B1CD28u, 0x4E574F54u, "unknown not lowered yet"); return;
L_08B1CD34:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CD38u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 461u, 0x08B2DEA8u>(ctx, &aot_mem); return;
    }
    goto L_08B1CD3C;
L_08B1CD3C:
    rt.unsupported(0x08B1CD3Cu, 0x445C5350u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1CD44u, 0x5C53574Fu, "control flow in delay slot"); return;
L_08B1CD48:
    rt.unsupported(0x08B1CD48u, 0x4E574F44u, "unknown not lowered yet"); return;
L_08B1CD54:
    rt.unsupported(0x08B1CD54u, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1CD58:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CD5Cu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 466u, 0x08B2DECCu>(ctx, &aot_mem); return;
    }
    goto L_08B1CD60;
L_08B1CD60:
    rt.unsupported(0x08B1CD60u, 0x445C5350u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[26] == ctx.gpr[11]) {
    rt.unsupported(0x08B1CD68u, 0x434F445Cu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 358u, 0x08B2DAA4u>(ctx, &aot_mem); return;
    }
    goto L_08B1CD6C;
L_08B1CD6C:
    rt.unsupported(0x08B1CD6Cu, 0x492E534Bu, "cop2/vfpu not lowered yet"); return;
L_08B1CD78:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CD7Cu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 469u, 0x08B2DEECu>(ctx, &aot_mem); return;
    }
    goto L_08B1CD80;
L_08B1CD80:
    if (ctx.gpr[26] != ctx.gpr[28]) {
    rt.unsupported(0x08B1CD84u, 0x49485341u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 237u, 0x08B31AC4u>(ctx, &aot_mem); return;
    }
    goto L_08B1CD88;
L_08B1CD88:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CD8Cu, 0x48534157u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 270u, 0x08B31EC4u>(ctx, &aot_mem); return;
    }
    goto L_08B1CD90;
L_08B1CD90:
    rt.unsupported(0x08B1CD90u, 0x4E544E49u, "unknown not lowered yet"); return;
L_08B1CD9C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CDA0u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 474u, 0x08B2DF10u>(ctx, &aot_mem); return;
    }
    goto L_08B1CDA4;
L_08B1CDA4:
    if (ctx.gpr[26] != ctx.gpr[28]) {
    rt.unsupported(0x08B1CDA8u, 0x49485341u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 240u, 0x08B31AE8u>(ctx, &aot_mem); return;
    }
    goto L_08B1CDAC;
L_08B1CDAC:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CDB0u, 0x48534157u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 272u, 0x08B31EE8u>(ctx, &aot_mem); return;
    }
    goto L_08B1CDB4;
L_08B1CDB4:
    if (ctx.gpr[26] == ctx.gpr[20]) {
    rt.unsupported(0x08B1CDB8u, 0x4544492Eu, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 62u, 0x08B306DCu>(ctx, &aot_mem); return;
    }
    goto L_08B1CDBC;
L_08B1CDBC:
    rt.unsupported(0x08B1CDBCu, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1CDC0:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CDC4u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 480u, 0x08B2DF34u>(ctx, &aot_mem); return;
    }
    goto L_08B1CDC8;
L_08B1CDC8:
    rt.unsupported(0x08B1CDC8u, 0x4F5C5350u, "unknown not lowered yet"); return;
L_08B1CDD8:
    if (ctx.gpr[18] != ctx.gpr[18]) {
    rt.unsupported(0x08B1CDDCu, 0x4544492Eu, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 475u, 0x08B2DF14u>(ctx, &aot_mem); return;
    }
    goto L_08B1CDE0;
L_08B1CDE0:
    rt.unsupported(0x08B1CDE0u, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1CDE4:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CDE8u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 485u, 0x08B2DF58u>(ctx, &aot_mem); return;
    }
    goto L_08B1CDEC;
L_08B1CDEC:
    rt.unsupported(0x08B1CDECu, 0x4F5C5350u, "unknown not lowered yet"); return;
L_08B1CE08:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CE0Cu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 490u, 0x08B2DF7Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1CE10;
L_08B1CE10:
    rt.unsupported(0x08B1CE10u, 0x475C5350u, "cop1? not lowered yet"); return;
L_08B1CE1C:
    rt.unsupported(0x08B1CE1Cu, 0x4544492Eu, "cop1? not lowered yet"); return;
L_08B1CE24:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CE28u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 494u, 0x08B2DF98u>(ctx, &aot_mem); return;
    }
    goto L_08B1CE2C;
L_08B1CE2C:
    rt.unsupported(0x08B1CE2Cu, 0x425C5350u, "unknown not lowered yet"); return;
L_08B1CE3C:
    rt.unsupported(0x08B1CE3Cu, 0x4544492Eu, "cop1? not lowered yet"); return;
L_08B1CE44:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CE48u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 498u, 0x08B2DFB8u>(ctx, &aot_mem); return;
    }
    goto L_08B1CE4C;
L_08B1CE4C:
    if (ctx.gpr[26] == ctx.gpr[28]) {
    rt.unsupported(0x08B1CE50u, 0x49524154u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 250u, 0x08B31B90u>(ctx, &aot_mem); return;
    }
    goto L_08B1CE54;
L_08B1CE54:
    if (ctx.gpr[26] == ctx.gpr[28]) {
    rt.unsupported(0x08B1CE58u, 0x49524154u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 818u, 0x08B2FFA4u>(ctx, &aot_mem); return;
    }
    goto L_08B1CE5C;
L_08B1CE5C:
    rt.unsupported(0x08B1CE5Cu, 0x492E4C53u, "cop2/vfpu not lowered yet"); return;
L_08B1CE68:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CE6Cu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 503u, 0x08B2DFDCu>(ctx, &aot_mem); return;
    }
    goto L_08B1CE70;
L_08B1CE70:
    rt.unsupported(0x08B1CE70u, 0x4E5C5350u, "unknown not lowered yet"); return;
L_08B1CE80:
    if (ctx.gpr[2] != ctx.gpr[2]) {
    rt.unsupported(0x08B1CE84u, 0x4544492Eu, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 704u, 0x08B2EF90u>(ctx, &aot_mem); return;
    }
    goto L_08B1CE88;
L_08B1CE88:
    rt.unsupported(0x08B1CE88u, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1CE8C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CE90u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 506u, 0x08B2E000u>(ctx, &aot_mem); return;
    }
    goto L_08B1CE94;
L_08B1CE94:
    rt.unsupported(0x08B1CE94u, 0x4E5C5350u, "unknown not lowered yet"); return;
L_08B1CEB0:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CEB4u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 510u, 0x08B2E024u>(ctx, &aot_mem); return;
    }
    goto L_08B1CEB8;
L_08B1CEB8:
    rt.unsupported(0x08B1CEB8u, 0x4E5C5350u, "unknown not lowered yet"); return;
L_08B1CED0:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CED4u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 511u, 0x08B2E044u>(ctx, &aot_mem); return;
    }
    goto L_08B1CED8;
L_08B1CED8:
    rt.unsupported(0x08B1CED8u, 0x425C5350u, "unknown not lowered yet"); return;
L_08B1CEE4:
    rt.unsupported(0x08B1CEE4u, 0x4544492Eu, "cop1? not lowered yet"); return;
L_08B1CEEC:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CEF0u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 512u, 0x08B2E060u>(ctx, &aot_mem); return;
    }
    goto L_08B1CEF4;
L_08B1CEF4:
    rt.unsupported(0x08B1CEF4u, 0x4D5C5350u, "unknown not lowered yet"); return;
L_08B1CF00:
    rt.unsupported(0x08B1CF00u, 0x4544492Eu, "cop1? not lowered yet"); return;
L_08B1CF08:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CF0Cu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 514u, 0x08B2E07Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1CF10;
L_08B1CF10:
    rt.unsupported(0x08B1CF14u, 0x54484341u, "control flow in delay slot"); return;
L_08B1CF18:
    rt.unsupported(0x08B1CF18u, 0x4341595Cu, "unknown not lowered yet"); return;
L_08B1CF28:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CF2Cu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 515u, 0x08B2E09Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1CF30;
L_08B1CF30:
    rt.unsupported(0x08B1CF30u, 0x435C5350u, "unknown not lowered yet"); return;
L_08B1CF4C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CF50u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 516u, 0x08B2E0C0u>(ctx, &aot_mem); return;
    }
    goto L_08B1CF54;
L_08B1CF54:
    rt.unsupported(0x08B1CF54u, 0x435C5350u, "unknown not lowered yet"); return;
L_08B1CF60:
    rt.unsupported(0x08B1CF60u, 0x4544492Eu, "cop1? not lowered yet"); return;
L_08B1CF68:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CF6Cu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 518u, 0x08B2E0DCu>(ctx, &aot_mem); return;
    }
    goto L_08B1CF70;
L_08B1CF70:
    rt.unsupported(0x08B1CF70u, 0x485C5350u, "cop2/vfpu not lowered yet"); return;
L_08B1CF80:
    ctx.gpr[27] = (ctx.gpr[9] & 17732u);
    // nop
    goto L_08B1CF88;
L_08B1CF88:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CF8Cu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 519u, 0x08B2E0FCu>(ctx, &aot_mem); return;
    }
    goto L_08B1CF90;
L_08B1CF90:
    rt.unsupported(0x08B1CF90u, 0x4C5C5350u, "unknown not lowered yet"); return;
L_08B1CFAC:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CFB0u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 520u, 0x08B2E120u>(ctx, &aot_mem); return;
    }
    goto L_08B1CFB4;
L_08B1CFB4:
    rt.unsupported(0x08B1CFB8u, 0x50495254u, "control flow in delay slot"); return;
L_08B1CFBC:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1CFC0u, 0x49525453u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 10u, 0x08B300CCu>(ctx, &aot_mem); return;
    }
    goto L_08B1CFC4;
L_08B1CFC4:
    rt.unsupported(0x08B1CFC4u, 0x424C4350u, "unknown not lowered yet"); return;
L_08B1CFD0:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CFD4u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 521u, 0x08B2E144u>(ctx, &aot_mem); return;
    }
    goto L_08B1CFD8;
L_08B1CFD8:
    rt.unsupported(0x08B1CFD8u, 0x415C5350u, "unknown not lowered yet"); return;
L_08B1CFF4:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1CFF8u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 523u, 0x08B2E168u>(ctx, &aot_mem); return;
    }
    goto L_08B1CFFC;
L_08B1CFFC:
    rt.unsupported(0x08B1CFFCu, 0x485C5350u, "cop2/vfpu not lowered yet"); return;
L_08B1D014:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D018u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 524u, 0x08B2E188u>(ctx, &aot_mem); return;
    }
    goto L_08B1D01C;
L_08B1D01C:
    rt.unsupported(0x08B1D01Cu, 0x485C5350u, "cop2/vfpu not lowered yet"); return;
L_08B1D034:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D038u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 525u, 0x08B2E1A8u>(ctx, &aot_mem); return;
    }
    goto L_08B1D03C;
L_08B1D03C:
    rt.unsupported(0x08B1D03Cu, 0x435C5350u, "unknown not lowered yet"); return;
L_08B1D04C:
    rt.unsupported(0x08B1D04Cu, 0x48545245u, "cop2/vfpu not lowered yet"); return;
L_08B1D058:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D05Cu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 526u, 0x08B2E1CCu>(ctx, &aot_mem); return;
    }
    goto L_08B1D060;
L_08B1D060:
    rt.unsupported(0x08B1D060u, 0x4D5C5350u, "unknown not lowered yet"); return;
L_08B1D07C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D080u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 527u, 0x08B2E1F0u>(ctx, &aot_mem); return;
    }
    goto L_08B1D084;
L_08B1D084:
    rt.unsupported(0x08B1D084u, 0x495C5350u, "cop2/vfpu not lowered yet"); return;
L_08B1D094:
    rt.unsupported(0x08B1D094u, 0x4653444Eu, "cop1? not lowered yet"); return;
L_08B1D0A0:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D0A4u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 529u, 0x08B2E214u>(ctx, &aot_mem); return;
    }
    goto L_08B1D0A8;
L_08B1D0A8:
    rt.unsupported(0x08B1D0A8u, 0x4C5C5350u, "unknown not lowered yet"); return;
L_08B1D0B8:
    rt.unsupported(0x08B1D0B8u, 0x4148454Cu, "unknown not lowered yet"); return;
L_08B1D0C4:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D0C8u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 531u, 0x08B2E238u>(ctx, &aot_mem); return;
    }
    goto L_08B1D0CC;
L_08B1D0CC:
    rt.unsupported(0x08B1D0CCu, 0x445C5350u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D0D4u, 0x5C4E574Fu, "control flow in delay slot"); return;
L_08B1D0D8:
    rt.unsupported(0x08B1D0D8u, 0x4E574F44u, "unknown not lowered yet"); return;
L_08B1D0E8:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D0ECu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 532u, 0x08B2E25Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1D0F0;
L_08B1D0F0:
    rt.unsupported(0x08B1D0F0u, 0x445C5350u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D0F8u, 0x5C53574Fu, "control flow in delay slot"); return;
L_08B1D0FC:
    rt.unsupported(0x08B1D0FCu, 0x4E574F44u, "unknown not lowered yet"); return;
L_08B1D108:
    rt.unsupported(0x08B1D108u, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1D10C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D110u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 533u, 0x08B2E280u>(ctx, &aot_mem); return;
    }
    goto L_08B1D114;
L_08B1D114:
    rt.unsupported(0x08B1D114u, 0x445C5350u, "unsupported CFC1 control register"); return;
    if (ctx.gpr[26] == ctx.gpr[11]) {
    rt.unsupported(0x08B1D11Cu, 0x434F445Cu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 454u, 0x08B2DE58u>(ctx, &aot_mem); return;
    }
    goto L_08B1D120;
L_08B1D120:
    rt.unsupported(0x08B1D120u, 0x492E534Bu, "cop2/vfpu not lowered yet"); return;
L_08B1D12C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D130u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 534u, 0x08B2E2A0u>(ctx, &aot_mem); return;
    }
    goto L_08B1D134;
L_08B1D134:
    if (ctx.gpr[26] != ctx.gpr[28]) {
    rt.unsupported(0x08B1D138u, 0x49485341u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 268u, 0x08B31E78u>(ctx, &aot_mem); return;
    }
    goto L_08B1D13C;
L_08B1D13C:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1D140u, 0x48534157u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 286u, 0x08B32278u>(ctx, &aot_mem); return;
    }
    goto L_08B1D144;
L_08B1D144:
    rt.unsupported(0x08B1D144u, 0x4E544E49u, "unknown not lowered yet"); return;
L_08B1D150:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D154u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 535u, 0x08B2E2C4u>(ctx, &aot_mem); return;
    }
    goto L_08B1D158;
L_08B1D158:
    if (ctx.gpr[26] != ctx.gpr[28]) {
    rt.unsupported(0x08B1D15Cu, 0x49485341u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 269u, 0x08B31E9Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1D160;
L_08B1D160:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1D164u, 0x48534157u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 289u, 0x08B3229Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1D168;
L_08B1D168:
    if (ctx.gpr[26] == ctx.gpr[20]) {
    rt.unsupported(0x08B1D16Cu, 0x4C50492Eu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 78u, 0x08B30A90u>(ctx, &aot_mem); return;
    }
    goto L_08B1D170;
L_08B1D170:
    rt.unsupported(0x08B1D170u, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1D174:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D178u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 537u, 0x08B2E2E8u>(ctx, &aot_mem); return;
    }
    goto L_08B1D17C;
L_08B1D17C:
    rt.unsupported(0x08B1D17Cu, 0x4F5C5350u, "unknown not lowered yet"); return;
L_08B1D18C:
    if (ctx.gpr[18] != ctx.gpr[18]) {
    rt.unsupported(0x08B1D190u, 0x4C50492Eu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 536u, 0x08B2E2C8u>(ctx, &aot_mem); return;
    }
    goto L_08B1D194;
L_08B1D194:
    rt.unsupported(0x08B1D194u, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1D198:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D19Cu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 538u, 0x08B2E30Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1D1A0;
L_08B1D1A0:
    rt.unsupported(0x08B1D1A0u, 0x4F5C5350u, "unknown not lowered yet"); return;
L_08B1D1BC:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D1C0u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 539u, 0x08B2E330u>(ctx, &aot_mem); return;
    }
    goto L_08B1D1C4;
L_08B1D1C4:
    rt.unsupported(0x08B1D1C4u, 0x475C5350u, "cop1? not lowered yet"); return;
L_08B1D1D0:
    rt.unsupported(0x08B1D1D0u, 0x4C50492Eu, "unknown not lowered yet"); return;
L_08B1D1D8:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D1DCu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 540u, 0x08B2E34Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1D1E0;
L_08B1D1E0:
    rt.unsupported(0x08B1D1E0u, 0x425C5350u, "unknown not lowered yet"); return;
L_08B1D1F0:
    rt.unsupported(0x08B1D1F0u, 0x4C50492Eu, "unknown not lowered yet"); return;
L_08B1D1F8:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D1FCu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 541u, 0x08B2E36Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1D200;
L_08B1D200:
    if (ctx.gpr[26] == ctx.gpr[28]) {
    rt.unsupported(0x08B1D204u, 0x49524154u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 273u, 0x08B31F44u>(ctx, &aot_mem); return;
    }
    goto L_08B1D208;
L_08B1D208:
    if (ctx.gpr[26] == ctx.gpr[28]) {
    rt.unsupported(0x08B1D20Cu, 0x49524154u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 26u, 0x08B30358u>(ctx, &aot_mem); return;
    }
    goto L_08B1D210;
L_08B1D210:
    rt.unsupported(0x08B1D210u, 0x492E4C53u, "cop2/vfpu not lowered yet"); return;
L_08B1D21C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D220u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 543u, 0x08B2E390u>(ctx, &aot_mem); return;
    }
    goto L_08B1D224;
L_08B1D224:
    rt.unsupported(0x08B1D224u, 0x4E5C5350u, "unknown not lowered yet"); return;
L_08B1D234:
    if (ctx.gpr[2] != ctx.gpr[2]) {
    rt.unsupported(0x08B1D238u, 0x4C50492Eu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 739u, 0x08B2F344u>(ctx, &aot_mem); return;
    }
    goto L_08B1D23C;
L_08B1D23C:
    rt.unsupported(0x08B1D23Cu, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1D240:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D244u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 544u, 0x08B2E3B4u>(ctx, &aot_mem); return;
    }
    goto L_08B1D248;
L_08B1D248:
    rt.unsupported(0x08B1D248u, 0x4E5C5350u, "unknown not lowered yet"); return;
L_08B1D260:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D264u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 545u, 0x08B2E3D4u>(ctx, &aot_mem); return;
    }
    goto L_08B1D268;
L_08B1D268:
    rt.unsupported(0x08B1D268u, 0x4E5C5350u, "unknown not lowered yet"); return;
L_08B1D284:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D288u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 546u, 0x08B2E3F8u>(ctx, &aot_mem); return;
    }
    goto L_08B1D28C;
L_08B1D28C:
    rt.unsupported(0x08B1D28Cu, 0x435C5350u, "unknown not lowered yet"); return;
L_08B1D2A8:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D2ACu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 547u, 0x08B2E41Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1D2B0;
L_08B1D2B0:
    rt.unsupported(0x08B1D2B0u, 0x415C5350u, "unknown not lowered yet"); return;
L_08B1D2CC:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D2D0u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 548u, 0x08B2E440u>(ctx, &aot_mem); return;
    }
    goto L_08B1D2D4;
L_08B1D2D4:
    rt.unsupported(0x08B1D2D4u, 0x485C5350u, "cop2/vfpu not lowered yet"); return;
L_08B1D2EC:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D2F0u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 549u, 0x08B2E460u>(ctx, &aot_mem); return;
    }
    goto L_08B1D2F4;
L_08B1D2F4:
    rt.unsupported(0x08B1D2F4u, 0x485C5350u, "cop2/vfpu not lowered yet"); return;
L_08B1D30C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D310u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 550u, 0x08B2E480u>(ctx, &aot_mem); return;
    }
    goto L_08B1D314;
L_08B1D314:
    rt.unsupported(0x08B1D314u, 0x495C5350u, "cop2/vfpu not lowered yet"); return;
L_08B1D324:
    rt.unsupported(0x08B1D324u, 0x4653444Eu, "cop1? not lowered yet"); return;
L_08B1D330:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D334u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 551u, 0x08B2E4A4u>(ctx, &aot_mem); return;
    }
    goto L_08B1D338;
L_08B1D338:
    rt.unsupported(0x08B1D338u, 0x425C5350u, "unknown not lowered yet"); return;
L_08B1D344:
    rt.unsupported(0x08B1D344u, 0x4C50492Eu, "unknown not lowered yet"); return;
L_08B1D34C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D350u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 552u, 0x08B2E4C0u>(ctx, &aot_mem); return;
    }
    goto L_08B1D354;
L_08B1D354:
    rt.unsupported(0x08B1D354u, 0x4D5C5350u, "unknown not lowered yet"); return;
L_08B1D360:
    rt.unsupported(0x08B1D360u, 0x4C50492Eu, "unknown not lowered yet"); return;
L_08B1D368:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D36Cu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 553u, 0x08B2E4DCu>(ctx, &aot_mem); return;
    }
    goto L_08B1D370;
L_08B1D370:
    rt.unsupported(0x08B1D374u, 0x54484341u, "control flow in delay slot"); return;
L_08B1D378:
    rt.unsupported(0x08B1D378u, 0x4341595Cu, "unknown not lowered yet"); return;
L_08B1D388:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D38Cu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 554u, 0x08B2E4FCu>(ctx, &aot_mem); return;
    }
    goto L_08B1D390;
L_08B1D390:
    rt.unsupported(0x08B1D390u, 0x435C5350u, "unknown not lowered yet"); return;
L_08B1D39C:
    rt.unsupported(0x08B1D39Cu, 0x4C50492Eu, "unknown not lowered yet"); return;
L_08B1D3A4:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D3A8u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 555u, 0x08B2E518u>(ctx, &aot_mem); return;
    }
    goto L_08B1D3AC;
L_08B1D3AC:
    rt.unsupported(0x08B1D3ACu, 0x485C5350u, "cop2/vfpu not lowered yet"); return;
L_08B1D3BC:
    ctx.gpr[27] = (ctx.gpr[9] & 19536u);
    // nop
    goto L_08B1D3C4;
L_08B1D3C4:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D3C8u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 556u, 0x08B2E538u>(ctx, &aot_mem); return;
    }
    goto L_08B1D3CC;
L_08B1D3CC:
    rt.unsupported(0x08B1D3CCu, 0x4C5C5350u, "unknown not lowered yet"); return;
L_08B1D3E8:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D3ECu, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 558u, 0x08B2E55Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1D3F0;
L_08B1D3F0:
    rt.unsupported(0x08B1D3F4u, 0x50495254u, "control flow in delay slot"); return;
L_08B1D3F8:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    rt.unsupported(0x08B1D3FCu, 0x49525453u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 41u, 0x08B30508u>(ctx, &aot_mem); return;
    }
    goto L_08B1D400;
L_08B1D400:
    rt.unsupported(0x08B1D400u, 0x424C4350u, "unknown not lowered yet"); return;
L_08B1D40C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D410u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 561u, 0x08B2E580u>(ctx, &aot_mem); return;
    }
    goto L_08B1D414;
L_08B1D414:
    rt.unsupported(0x08B1D414u, 0x435C5350u, "unknown not lowered yet"); return;
L_08B1D424:
    rt.unsupported(0x08B1D424u, 0x48545245u, "cop2/vfpu not lowered yet"); return;
L_08B1D430:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D434u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 563u, 0x08B2E5A4u>(ctx, &aot_mem); return;
    }
    goto L_08B1D438;
L_08B1D438:
    rt.unsupported(0x08B1D438u, 0x4D5C5350u, "unknown not lowered yet"); return;
L_08B1D454:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D458u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 568u, 0x08B2E5C8u>(ctx, &aot_mem); return;
    }
    goto L_08B1D45C;
L_08B1D45C:
    rt.unsupported(0x08B1D45Cu, 0x475C5350u, "cop1? not lowered yet"); return;
L_08B1D468:
    ctx.gpr[27] = (ctx.gpr[9] & 17732u);
    // nop
    goto L_08B1D470;
L_08B1D470:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D474u, 0x434F5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 572u, 0x08B2E5E4u>(ctx, &aot_mem); return;
    }
    goto L_08B1D478;
L_08B1D478:
    ctx.gpr[21] = (ctx.gpr[18] < static_cast<std::uint32_t>(19523) ? 1u : 0u);
    ctx.gpr[12] = (ctx.gpr[26] ^ 20553u);
    rt.unsupported(0x08B1D480u, 0x00000031u, "special? not lowered yet"); return;
L_08B1D484:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D488u, 0x414D5C41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 575u, 0x08B2E5F8u>(ctx, &aot_mem); return;
    }
    goto L_08B1D48C;
L_08B1D48C:
    rt.unsupported(0x08B1D490u, 0x53485441u, "control flow in delay slot"); return;
L_08B1D494:
    rt.unsupported(0x08B1D494u, 0x4C50492Eu, "unknown not lowered yet"); return;
L_08B1D49C:
    rt.unsupported(0x08B1D49Cu, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D4A0u, 0x414F4C5Cu, "unknown not lowered yet"); return;
L_08B1D4B0:
    rt.unsupported(0x08B1D4B0u, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D4B4u, 0x414F4C5Cu, "unknown not lowered yet"); return;
L_08B1D4C4:
    rt.unsupported(0x08B1D4C4u, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D4C8u, 0x414F4C5Cu, "unknown not lowered yet"); return;
L_08B1D4D8:
    rt.unsupported(0x08B1D4D8u, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D4DCu, 0x414F4C5Cu, "unknown not lowered yet"); return;
L_08B1D4EC:
    rt.unsupported(0x08B1D4ECu, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D4F0u, 0x414F4C5Cu, "unknown not lowered yet"); return;
L_08B1D500:
    rt.unsupported(0x08B1D500u, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D504u, 0x414F4C5Cu, "unknown not lowered yet"); return;
L_08B1D508:
    ctx.gpr[3] = (ctx.gpr[10] | 21316u);
    rt.unsupported(0x08B1D50Cu, 0x4458542Eu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D510u, 0x0000313Bu, "special? not lowered yet"); return;
L_08B1D514:
    rt.unsupported(0x08B1D514u, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D518u, 0x414F4C5Cu, "unknown not lowered yet"); return;
L_08B1D528:
    rt.unsupported(0x08B1D528u, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D52Cu, 0x414F4C5Cu, "unknown not lowered yet"); return;
L_08B1D53C:
    rt.unsupported(0x08B1D53Cu, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D540u, 0x414F4C5Cu, "unknown not lowered yet"); return;
L_08B1D550:
    rt.unsupported(0x08B1D550u, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D554u, 0x414F4C5Cu, "unknown not lowered yet"); return;
L_08B1D564:
    rt.unsupported(0x08B1D564u, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D568u, 0x414F4C5Cu, "unknown not lowered yet"); return;
L_08B1D578:
    rt.unsupported(0x08B1D578u, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D57Cu, 0x414F4C5Cu, "unknown not lowered yet"); return;
L_08B1D58C:
    rt.unsupported(0x08B1D58Cu, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D590u, 0x414F4C5Cu, "unknown not lowered yet"); return;
L_08B1D5A0:
    rt.unsupported(0x08B1D5A0u, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D5A4u, 0x414F4C5Cu, "unknown not lowered yet"); return;
L_08B1D5B4:
    rt.unsupported(0x08B1D5B4u, 0x4458545Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D5B8u, 0x4C50535Cu, "unknown not lowered yet"); return;
L_08B1D5C8:
    rt.unsupported(0x08B1D5C8u, 0x44414F4Cu, "unsupported CFC1 control register"); return;
    jump_target = ctx.gpr[1];
    ctx.gpr[9] = (0x08B1D5D4u);
    ctx.gpr[14] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B1D5D4u) goto L_08B1D5D4;
    return;
L_08B1D5D4:
    rt.unsupported(0x08B1D5D4u, 0x00000073u, "special? not lowered yet"); return;
L_08B1D674:
    if (ctx.gpr[2] != ctx.gpr[12]) {
    rt.unsupported(0x08B1D678u, 0x41472049u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 318u, 0x08B32BACu>(ctx, &aot_mem); return;
    }
    goto L_08B1D67C;
L_08B1D67C:
    rt.unsupported(0x08B1D67Cu, 0x0000454Du, "special? not lowered yet"); return;
L_08B1D680:
    if (ctx.gpr[25] != 0u) {
    rt.unsupported(0x08B1D684u, 0x49544941u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1129u, 0x08B27F2Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1D688;
L_08B1D688:
    rt.unsupported(0x08B1D688u, 0x203A474Eu, "unknown not lowered yet"); return;
L_08B1D694:
    rt.unsupported(0x08B1D694u, 0x63736964u, "vfpu0 not lowered yet"); return;
L_08B1D6A0:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B1D6A4u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1D6A8u, 0x412F5249u, "unknown not lowered yet"); return;
L_08B1D6B8:
    if (ctx.gpr[18] == ctx.gpr[3]) {
    ctx.gpr[25] = (ctx.gpr[18] | 23105u);
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 47u, 0x08B293D0u>(ctx, &aot_mem); return;
    }
    goto L_08B1D6C0;
L_08B1D6C0:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B1D6C4u, 0x00000033u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 39u, 0x08B28FA8u>(ctx, &aot_mem); return;
    }
    goto L_08B1D6C8;
L_08B1D6C8:
    rt.unsupported(0x08B1D6C8u, 0x43202A2Au, "unknown not lowered yet"); return;
L_08B1D738:
    ctx.gpr[12] = (ctx.gpr[3] + ctx.gpr[19]);
    goto L_08B1D73C;
L_08B1D73C:
    ctx.execute_vfpu_compare3(102u, 108u, 111u, 1u, 6u);
    rt.unsupported(0x08B1D740u, 0x00000072u, "special? not lowered yet"); return;
L_08B1D744:
    ctx.gpr[13] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[4]) ? ctx.gpr[3] : ctx.gpr[4]);
    goto L_08B1D748;
L_08B1D748:
    ctx.gpr[13] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[14]) ? ctx.gpr[3] : ctx.gpr[14]);
    goto L_08B1D74C;
L_08B1D74C:
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[24]) ? ctx.gpr[3] : ctx.gpr[24]);
    goto L_08B1D750;
L_08B1D750:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<114u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1D754u, 0x00006D6Fu, "special? not lowered yet"); return;
L_08B1D758:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<114u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<111u, 109u, 115u, 1u>();
    ctx.gpr[12] = (0u | 0u);
    goto L_08B1D764;
L_08B1D764:
    ctx.execute_vfpu_vscl_ct<105u, 110u, 116u, 1u>();
    ctx.execute_vfpu_vcmp_ct<118u, 97u, 1u, 2u>();
    rt.unsupported(0x08B1D76Cu, 0x20736920u, "unknown not lowered yet"); return;
L_08B1D778:
    rt.unsupported(0x08B1D778u, 0x6E6F7277u, "vfpu3 not lowered yet"); return;
L_08B1D794:
    rt.unsupported(0x08B1D794u, 0x6874616Du, "unknown not lowered yet"); return;
L_08B1D79C:
    rt.unsupported(0x08B1D79Cu, 0x00006970u, "special? not lowered yet"); return;
L_08B1D7A0:
    rt.unsupported(0x08B1D7A0u, 0x00726C70u, "special? not lowered yet"); return;
L_08B1D7A4:
    ctx.gpr[18] = (ctx.gpr[19] & 27760u);
    // nop
    goto L_08B1D7AC;
L_08B1D7AC:
    ctx.gpr[18] = (ctx.gpr[27] & 27760u);
    // nop
    goto L_08B1D7B4;
L_08B1D7B4:
    ctx.gpr[18] = (ctx.gpr[3] | 27760u);
    // nop
    goto L_08B1D7BC;
L_08B1D7BC:
    ctx.gpr[18] = (ctx.gpr[11] | 27760u);
    // nop
    goto L_08B1D7C4;
L_08B1D7C4:
    ctx.gpr[18] = (ctx.gpr[19] | 27760u);
    // nop
    goto L_08B1D7CC;
L_08B1D7CC:
    ctx.gpr[18] = (ctx.gpr[27] | 27760u);
    // nop
    goto L_08B1D7D4;
L_08B1D7D4:
    ctx.gpr[18] = (ctx.gpr[3] ^ 27760u);
    // nop
    goto L_08B1D7DC;
L_08B1D7DC:
    ctx.gpr[18] = (ctx.gpr[11] ^ 27760u);
    // nop
    goto L_08B1D7E4;
L_08B1D7E4:
    ctx.gpr[18] = (ctx.gpr[11] & 27760u);
    rt.unsupported(0x08B1D7E8u, 0x00000030u, "special? not lowered yet"); return;
L_08B1D7EC:
    ctx.gpr[18] = (ctx.gpr[11] & 27760u);
    rt.unsupported(0x08B1D7F0u, 0x00000031u, "special? not lowered yet"); return;
L_08B1D7F4:
    ctx.gpr[18] = (ctx.gpr[11] & 27760u);
    rt.unsupported(0x08B1D7F8u, 0x00000032u, "special? not lowered yet"); return;
L_08B1D7FC:
    ctx.gpr[18] = (ctx.gpr[11] & 27760u);
    rt.unsupported(0x08B1D800u, 0x00000033u, "special? not lowered yet"); return;
L_08B1D804:
    ctx.gpr[18] = (ctx.gpr[11] & 27760u);
    rt.unsupported(0x08B1D808u, 0x00000034u, "special? not lowered yet"); return;
L_08B1D80C:
    ctx.gpr[18] = (ctx.gpr[11] & 27760u);
    rt.unsupported(0x08B1D810u, 0x00000035u, "special? not lowered yet"); return;
L_08B1D814:
    ctx.gpr[18] = (ctx.gpr[11] & 27760u);
    rt.unsupported(0x08B1D818u, 0x00000036u, "special? not lowered yet"); return;
L_08B1D81C:
    // nop
    goto L_08B1D820;
L_08B1D820:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D824u, 0x00000072u, "special? not lowered yet"); return;
L_08B1D828:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D82Cu, 0x00003272u, "special? not lowered yet"); return;
L_08B1D830:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D834u, 0x00003372u, "special? not lowered yet"); return;
L_08B1D838:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D83Cu, 0x00003472u, "special? not lowered yet"); return;
L_08B1D840:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D844u, 0x00003572u, "special? not lowered yet"); return;
L_08B1D848:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D84Cu, 0x00003672u, "special? not lowered yet"); return;
L_08B1D850:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D854u, 0x00003772u, "special? not lowered yet"); return;
L_08B1D858:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D85Cu, 0x00003872u, "special? not lowered yet"); return;
L_08B1D860:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D864u, 0x00003972u, "special? not lowered yet"); return;
L_08B1D868:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D86Cu, 0x00303172u, "special? not lowered yet"); return;
L_08B1D870:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D874u, 0x00313172u, "special? not lowered yet"); return;
L_08B1D878:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D87Cu, 0x00323172u, "special? not lowered yet"); return;
L_08B1D880:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D884u, 0x00333172u, "special? not lowered yet"); return;
L_08B1D888:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D88Cu, 0x00343172u, "special? not lowered yet"); return;
L_08B1D890:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D894u, 0x00353172u, "special? not lowered yet"); return;
L_08B1D898:
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 3u>();
    rt.unsupported(0x08B1D89Cu, 0x00363172u, "special? not lowered yet"); return;
L_08B1D8AC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[14]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 145u, 0x08B311D4u>(ctx, &aot_mem); return;
    }
    goto L_08B1D8B4;
L_08B1D8B4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[14]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 202u, 0x08B315C4u>(ctx, &aot_mem); return;
    }
    goto L_08B1D8BC;
L_08B1D8BC:
    rt.unsupported(0x08B1D8BCu, 0x6E646944u, "vfpu3 not lowered yet"); return;
L_08B1D8F0:
    rt.unsupported(0x08B1D8F0u, 0x45444F4Du, "cop1? not lowered yet"); return;
L_08B1D90C:
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    rt.unsupported(0x08B1D910u, 0x6E696D61u, "vfpu3 not lowered yet"); return;
L_08B1D93C:
    rt.unsupported(0x08B1D93Cu, 0x4F525245u, "unknown not lowered yet"); return;
L_08B1D978:
    rt.unsupported(0x08B1D978u, 0x6E6E6143u, "vfpu3 not lowered yet"); return;
L_08B1D988:
    rt.unsupported(0x08B1D988u, 0x4F4C4E55u, "unknown not lowered yet"); return;
L_08B1D9A0:
    rt.unsupported(0x08B1D9A0u, 0x72617453u, "unknown not lowered yet"); return;
L_08B1D9B4:
    rt.unsupported(0x08B1D9B4u, 0x20646E45u, "unknown not lowered yet"); return;
L_08B1D9C4:
    if (ctx.gpr[2] != ctx.gpr[20]) {
    rt.unsupported(0x08B1D9C8u, 0x20474E49u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 697u, 0x08B2EF14u>(ctx, &aot_mem); return;
    }
    goto L_08B1D9CC;
L_08B1D9CC:
    if (ctx.gpr[26] == ctx.gpr[19]) {
    rt.unsupported(0x08B1D9D0u, 0x204E4F49u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 815u, 0x08B2FF04u>(ctx, &aot_mem); return;
    }
    goto L_08B1D9D4;
L_08B1D9D4:
    if (ctx.gpr[26] == ctx.gpr[5]) {
    rt.unsupported(0x08B1D9D8u, 0x2054274Eu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 214u, 0x08B316E8u>(ctx, &aot_mem); return;
    }
    goto L_08B1D9DC;
L_08B1D9DC:
    if (ctx.gpr[10] != ctx.gpr[17]) {
    rt.unsupported(0x08B1D9E0u, 0x20455249u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 699u, 0x08B2EF28u>(ctx, &aot_mem); return;
    }
    goto L_08B1D9E4;
L_08B1D9E4:
    rt.unsupported(0x08B1D9E4u, 0x45444F4Du, "cop1? not lowered yet"); return;
L_08B1D9F0:
    if (ctx.gpr[2] != ctx.gpr[20]) {
    rt.unsupported(0x08B1D9F4u, 0x20474E49u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 701u, 0x08B2EF40u>(ctx, &aot_mem); return;
    }
    goto L_08B1D9F8;
L_08B1D9F8:
    rt.unsupported(0x08B1D9F8u, 0x49424D41u, "cop2/vfpu not lowered yet"); return;
L_08B1DA08:
    if (ctx.gpr[26] == ctx.gpr[5]) {
    rt.unsupported(0x08B1DA0Cu, 0x2054274Eu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 216u, 0x08B3171Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1DA10;
L_08B1DA10:
    if (ctx.gpr[10] != ctx.gpr[17]) {
    rt.unsupported(0x08B1DA14u, 0x20455249u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 702u, 0x08B2EF5Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1DA18;
L_08B1DA18:
    rt.unsupported(0x08B1DA18u, 0x45444F4Du, "cop1? not lowered yet"); return;
L_08B1DA24:
    ctx.execute_vfpu_compare3(99u, 115u, 116u, 1u, 6u);
    rt.unsupported(0x08B1DA28u, 0x615F696Eu, "vfpu0 not lowered yet"); return;
L_08B1DA30:
    ctx.execute_vfpu_vscl_ct<103u, 101u, 110u, 1u>();
    rt.unsupported(0x08B1DA34u, 0x00636972u, "special? not lowered yet"); return;
L_08B1DA38:
    rt.unsupported(0x08B1DA38u, 0x4F4D454Du, "unknown not lowered yet"); return;
L_08B1DA6C:
    // nop
    (void)(ctx.pc = 0x09153924u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B1DA74:
    rt.unsupported(0x08B1DA74u, 0x41544F54u, "unknown not lowered yet"); return;
L_08B1DA84:
    rt.unsupported(0x08B1DA84u, 0x4E454D47u, "unknown not lowered yet"); return;
L_08B1DAA8:
    ctx.execute_vfpu_vscl_ct<103u, 111u, 110u, 1u>();
    rt.unsupported(0x08B1DAACu, 0x746E6920u, "unknown not lowered yet"); return;
L_08B1DAC4:
    rt.unsupported(0x08B1DAC4u, 0x69626D41u, "unknown not lowered yet"); return;
L_08B1DADC:
    rt.unsupported(0x08B1DADCu, 0x6E726157u, "vfpu3 not lowered yet"); return;
L_08B1DB0C:
    rt.unsupported(0x08B1DB0Cu, 0x69626D41u, "unknown not lowered yet"); return;
L_08B1DB24:
    rt.unsupported(0x08B1DB24u, 0x6E726157u, "vfpu3 not lowered yet"); return;
L_08B1DB54:
    rt.unsupported(0x08B1DB54u, 0x4F4D4D49u, "unknown not lowered yet"); return;
L_08B1DB60:
    ctx.execute_vfpu_vscl_ct<109u, 111u, 100u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<37u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<44u, 32u, 114u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<115u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<37u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<102u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1DB70u, 0x6973202Cu, "unknown not lowered yet"); return;
L_08B1DB84:
    ctx.execute_vfpu_vcmp_ct<101u, 120u, 1u, 4u>();
    rt.unsupported(0x08B1DB88u, 0x20747369u, "unknown not lowered yet"); return;
L_08B1DBB0:
    ctx.execute_vfpu_vcmp_ct<111u, 108u, 1u, 3u>();
    ctx.gpr[19] = (ctx.gpr[3] < static_cast<std::uint32_t>(9504) ? 1u : 0u);
    rt.unsupported(0x08B1DBB8u, 0x7A697320u, "unknown not lowered yet"); return;
L_08B1DBD0:
    ctx.execute_vfpu_vminmax(97u, 110u, 105u, 1u, false);
    ctx.gpr[19] = (ctx.gpr[3] < static_cast<std::uint32_t>(9504) ? 1u : 0u);
    ctx.execute_vfpu_vhdp(32u, 114u, 101u, 1u);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<37u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1DBE0u, 0x6973202Cu, "unknown not lowered yet"); return;
L_08B1DBF8:
    ctx.execute_vfpu_compare3(105u, 109u, 109u, 1u, 6u);
    ctx.execute_vfpu_vcmp_ct<97u, 98u, 1u, 6u>();
    rt.unsupported(0x08B1DC00u, 0x69252065u, "unknown not lowered yet"); return;
L_08B1DC0C:
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<109u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<97u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<77u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_d); }
    ctx.gpr[19] = (ctx.gpr[19] ^ 27749u);
    rt.unsupported(0x08B1DC1Cu, 0x20202020u, "unknown not lowered yet"); return;
L_08B1DC28:
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<109u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<97u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1DC30u, 0x78655420u, "unknown not lowered yet"); return;
L_08B1DC44:
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<109u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<97u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1DC4Cu, 0x696E4120u, "unknown not lowered yet"); return;
L_08B1DC60:
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<109u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<97u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<67u, 111u, 1u, 0u>();
    rt.unsupported(0x08B1DC6Cu, 0x6973696Cu, "unknown not lowered yet"); return;
L_08B1DCAC:
    rt.unsupported(0x08B1DCACu, 0x474D492Eu, "cop1? not lowered yet"); return;
L_08B1DCB8:
    rt.unsupported(0x08B1DCB8u, 0x4E524157u, "unknown not lowered yet"); return;
L_08B1DCE4:
    rt.unsupported(0x08B1DCE4u, 0x4E492054u, "unknown not lowered yet"); return;
L_08B1DCFC:
    if (0u == 0u) (void)(0u);
    goto L_08B1DD00;
L_08B1DD00:
    rt.unsupported(0x08B1DD00u, 0x20444142u, "unknown not lowered yet"); return;
L_08B1DD0C:
    rt.unsupported(0x08B1DD0Cu, 0x4E554843u, "unknown not lowered yet"); return;
L_08B1DD44:
    rt.unsupported(0x08B1DD44u, 0x20444142u, "unknown not lowered yet"); return;
L_08B1DD50:
    rt.unsupported(0x08B1DD50u, 0x4E554843u, "unknown not lowered yet"); return;
L_08B1DD68:
    rt.unsupported(0x08B1DD68u, 0x20444142u, "unknown not lowered yet"); return;
L_08B1DD78:
    rt.unsupported(0x08B1DD78u, 0x20454C49u, "unknown not lowered yet"); return;
L_08B1DDA8:
    rt.unsupported(0x08B1DDA8u, 0x20444142u, "unknown not lowered yet"); return;
L_08B1DDF4:
    rt.unsupported(0x08B1DDF8u, 0x5F545345u, "control flow in delay slot"); return;
L_08B1DDFC:
    rt.unsupported(0x08B1DDFCu, 0x45444F4Du, "cop1? not lowered yet"); return;
L_08B1DE20:
    rt.unsupported(0x08B1DE20u, 0x45525453u, "cop1? not lowered yet"); return;
L_08B1DE3C:
    rt.unsupported(0x08B1DE3Cu, 0x4C494146u, "unknown not lowered yet"); return;
L_08B1DE5C:
    rt.unsupported(0x08B1DE5Cu, 0x4F4C4552u, "unknown not lowered yet"); return;
L_08B1DE70:
    rt.unsupported(0x08B1DE70u, 0x4F4C4552u, "unknown not lowered yet"); return;
L_08B1DE8C:
    rt.unsupported(0x08B1DE8Cu, 0x4F4C4552u, "unknown not lowered yet"); return;
L_08B1DEA4:
    rt.unsupported(0x08B1DEA4u, 0x4F4C4552u, "unknown not lowered yet"); return;
L_08B1DEBC:
    rt.unsupported(0x08B1DEBCu, 0x4B435546u, "cop2/vfpu not lowered yet"); return;
L_08B1DEFC:
    // nop
    ctx.gpr[14] = (0u | ctx.gpr[10]);
    goto L_08B1DF04;
L_08B1DF04:
    rt.unsupported(0x08B1DF04u, 0x20444550u, "unknown not lowered yet"); return;
L_08B1DF14:
    if (ctx.gpr[1] == 0u) {
    rt.unsupported(0x08B1DF18u, 0x20534445u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 255u, 0x08B31C50u>(ctx, &aot_mem); return;
    }
    goto L_08B1DF1C;
L_08B1DF1C:
    rt.unsupported(0x08B1DF1Cu, 0x44204F54u, "cop1? not lowered yet"); return;
L_08B1DF28:
    rt.unsupported(0x08B1DF28u, 0x49595254u, "cop2/vfpu not lowered yet"); return;
L_08B1DF34:
    rt.unsupported(0x08B1DF34u, 0x45564F4Du, "cop1? not lowered yet"); return;
L_08B1DF48:
    rt.unsupported(0x08B1DF48u, 0x43435553u, "unknown not lowered yet"); return;
L_08B1DF54:
    rt.unsupported(0x08B1DF54u, 0x4C494146u, "unknown not lowered yet"); return;
L_08B1DF5C:
    if (ctx.gpr[18] == ctx.gpr[5]) {
    rt.unsupported(0x08B1DF60u, 0x434E4547u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 185u, 0x08B31474u>(ctx, &aot_mem); return;
    }
    goto L_08B1DF64;
L_08B1DF64:
    rt.unsupported(0x08B1DF64u, 0x45562059u, "cop1? not lowered yet"); return;
L_08B1DF74:
    rt.unsupported(0x08B1DF74u, 0x43412047u, "unknown not lowered yet"); return;
L_08B1DF84:
    if (ctx.gpr[17] != 0u) {
    rt.unsupported(0x08B1DF88u, 0x43494845u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 257u, 0x08B31CC0u>(ctx, &aot_mem); return;
    }
    goto L_08B1DF8C;
L_08B1DF8C:
    rt.unsupported(0x08B1DF8Cu, 0x2053454Cu, "unknown not lowered yet"); return;
L_08B1DF9C:
    rt.unsupported(0x08B1DF9Cu, 0x49595254u, "cop2/vfpu not lowered yet"); return;
L_08B1DFA8:
    rt.unsupported(0x08B1DFA8u, 0x45564F4Du, "cop1? not lowered yet"); return;
L_08B1DFC0:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B1DFC4u, 0x74206465u, "unknown not lowered yet"); return;
L_08B1DFD8:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B1DFDCu, 0x74206465u, "unknown not lowered yet"); return;
L_08B1DFF0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1DFF4u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B1E010:
    rt.unsupported(0x08B1E010u, 0x20444142u, "unknown not lowered yet"); return;
L_08B1E050:
    ctx.gpr[19] = (ctx.gpr[27] + static_cast<std::uint32_t>(9568));
    rt.unsupported(0x08B1E054u, 0x70786520u, "unknown not lowered yet"); return;
L_08B1E060:
    ctx.gpr[19] = (ctx.gpr[27] + static_cast<std::uint32_t>(9568));
    rt.unsupported(0x08B1E064u, 0x70786520u, "unknown not lowered yet"); return;
L_08B1E088:
    // nop
    goto L_08B1E08C;
L_08B1E08C:
    ctx.execute_vfpu_vminmax(60u, 110u, 97u, 1u, false);
    ctx.execute_vfpu_vscl_ct<101u, 62u, 32u, 1u>();
    rt.unsupported(0x08B1E094u, 0x63657078u, "vfpu0 not lowered yet"); return;
L_08B1E09C:
    // nop
    goto L_08B1E0A0;
L_08B1E0A0:
    rt.unsupported(0x08B1E0A0u, 0x61636F6Cu, "vfpu0 not lowered yet"); return;
L_08B1E0B0:
    rt.unsupported(0x08B1E0B0u, 0x61767075u, "vfpu0 not lowered yet"); return;
L_08B1E0BC:
    rt.unsupported(0x08B1E0BCu, 0x61726170u, "vfpu0 not lowered yet"); return;
L_08B1E0C8:
    ctx.gpr[14] = (ctx.gpr[3] + ctx.gpr[7]);
    goto L_08B1E0CC;
L_08B1E0CC:
    rt.unsupported(0x08B1E0CCu, 0x736E6F63u, "unknown not lowered yet"); return;
L_08B1E0E4:
    ctx.execute_vfpu_vhdp(60u, 101u, 111u, 1u);
    rt.unsupported(0x08B1E0E8u, 0x7865203Eu, "unknown not lowered yet"); return;
L_08B1E0F4:
    ctx.execute_vfpu_vminmax(105u, 116u, 101u, 1u, false);
    rt.unsupported(0x08B1E0F8u, 0x6E692073u, "vfpu3 not lowered yet"); return;
L_08B1E10C:
    ctx.execute_vfpu_vminmax(60u, 110u, 97u, 1u, false);
    ctx.execute_vfpu_compare3(101u, 62u, 32u, 1u, 6u);
    (void)(ctx.gpr[19] < static_cast<std::uint32_t>(8306) ? 1u : 0u);
    rt.unsupported(0x08B1E118u, 0x20272E2Eu, "unknown not lowered yet"); return;
L_08B1E128:
    ctx.execute_vfpu_vhdp(115u, 101u, 108u, 1u);
    // nop
    goto L_08B1E130;
L_08B1E130:
    rt.unsupported(0x08B1E130u, 0x69626D61u, "unknown not lowered yet"); return;
L_08B1E154:
    rt.unsupported(0x08B1E154u, 0x74732077u, "unknown not lowered yet"); return;
L_08B1E164:
    rt.unsupported(0x08B1E164u, 0x636E7566u, "vfpu0 not lowered yet"); return;
L_08B1E180:
    rt.unsupported(0x08B1E180u, 0x78656E75u, "unknown not lowered yet"); return;
L_08B1E194:
    rt.unsupported(0x08B1E194u, 0x206F6F74u, "unknown not lowered yet"); return;
L_08B1E1AC:
    rt.unsupported(0x08B1E1ACu, 0x746E7973u, "unknown not lowered yet"); return;
L_08B1E1BC:
    rt.unsupported(0x08B1E1BCu, 0x69687760u, "unknown not lowered yet"); return;
L_08B1E1DC:
    rt.unsupported(0x08B1E1DCu, 0x726F6628u, "unknown not lowered yet"); return;
L_08B1E1E8:
    rt.unsupported(0x08B1E1E8u, 0x726F6628u, "unknown not lowered yet"); return;
L_08B1E1F4:
    rt.unsupported(0x08B1E1F4u, 0x726F6628u, "unknown not lowered yet"); return;
L_08B1E204:
    rt.unsupported(0x08B1E204u, 0x726F6628u, "unknown not lowered yet"); return;
L_08B1E210:
    rt.unsupported(0x08B1E210u, 0x20273D60u, "unknown not lowered yet"); return;
L_08B1E228:
    ctx.execute_vfpu_vcmp_ct<111u, 32u, 1u, 14u>();
    rt.unsupported(0x08B1E22Cu, 0x20706F6Fu, "unknown not lowered yet"); return;
L_08B1E29C:
    rt.unsupported(0x08B1E2A0u, 0x089D051Cu, "control flow in delay slot"); return;
L_08B1E3F4:
    rt.unsupported(0x08B1E3F8u, 0x089D0810u, "control flow in delay slot"); return;
L_08B1E414:
    rt.unsupported(0x08B1E418u, 0x089D0810u, "control flow in delay slot"); return;
L_08B1E4A0:
    ctx.execute_vfpu_compare3(69u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B1E4A4u, 0x4E203A72u, "unknown not lowered yet"); return;
L_08B1E568:
    ctx.gpr[13] = (ctx.gpr[9] < static_cast<std::uint32_t>(11611) ? 1u : 0u);
    if (ctx.gpr[18] == ctx.gpr[18]) {
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(21071));
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 768u, 0x08B2F9F0u>(ctx, &aot_mem); return;
    }
    goto L_08B1E574;
L_08B1E574:
    rt.unsupported(0x08B1E574u, 0x4F4C2058u, "unknown not lowered yet"); return;
L_08B1E58C:
    // nop
    (void)(ctx.pc = 0x0974B4B4u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B1E594:
    ctx.gpr[13] = (ctx.gpr[9] < static_cast<std::uint32_t>(11611) ? 1u : 0u);
    rt.unsupported(0x08B1E598u, 0x434F4C20u, "unknown not lowered yet"); return;
L_08B1E5C0:
    ctx.gpr[13] = (ctx.gpr[9] < static_cast<std::uint32_t>(11611) ? 1u : 0u);
    rt.unsupported(0x08B1E5C4u, 0x4C4E5520u, "unknown not lowered yet"); return;
L_08B1E5DC:
    // nop
    (void)(ctx.pc = 0x0974B4B4u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B1E5E4:
    rt.unsupported(0x08B1E5E4u, 0x4B656373u, "cop2/vfpu not lowered yet"); return;
L_08B1E620:
    rt.unsupported(0x08B1E620u, 0x69797254u, "unknown not lowered yet"); return;
L_08B1E63C:
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(25964));
    rt.unsupported(0x08B1E640u, 0x00000A78u, "special? not lowered yet"); return;
L_08B1E644:
    rt.unsupported(0x08B1E644u, 0x20756F59u, "unknown not lowered yet"); return;
L_08B1E660:
    rt.unsupported(0x08B1E660u, 0x69797254u, "unknown not lowered yet"); return;
L_08B1E68C:
    rt.unsupported(0x08B1E68Cu, 0x69797254u, "unknown not lowered yet"); return;
L_08B1E6CC:
    rt.unsupported(0x08B1E6CCu, 0x69797254u, "unknown not lowered yet"); return;
L_08B1E6DC:
    rt.unsupported(0x08B1E6DCu, 0x63696865u, "vfpu0 not lowered yet"); return;
L_08B1E704:
    rt.unsupported(0x08B1E704u, 0x69797254u, "unknown not lowered yet"); return;
L_08B1E718:
    rt.unsupported(0x08B1E718u, 0x69207261u, "unknown not lowered yet"); return;
L_08B1E730:
    rt.unsupported(0x08B1E730u, 0x69797254u, "unknown not lowered yet"); return;
L_08B1E754:
    rt.unsupported(0x08B1E754u, 0x69797254u, "unknown not lowered yet"); return;
L_08B1E784:
    rt.unsupported(0x08B1E784u, 0x69797254u, "unknown not lowered yet"); return;
L_08B1E7BC:
    rt.unsupported(0x08B1E7BCu, 0x696B7341u, "unknown not lowered yet"); return;
L_08B1E7C0:
    ctx.execute_vfpu_vhdp(110u, 103u, 32u, 1u);
    rt.unsupported(0x08B1E7C4u, 0x7420726Fu, "unknown not lowered yet"); return;
L_08B1E7EC:
    rt.unsupported(0x08B1E7ECu, 0x44414544u, "unsupported CFC1 control register"); return;
    goto L_08B1E7F0;
L_08B1E7F0:
    // nop
    goto L_08B1E7F4;
L_08B1E7F4:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B1E7F8u, 0x00004445u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 405u, 0x08B33D00u>(ctx, &aot_mem); return;
    }
    goto L_08B1E7FC;
L_08B1E7FC:
    rt.unsupported(0x08B1E7FCu, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B1E804:
    rt.unsupported(0x08B1E804u, 0x74696157u, "unknown not lowered yet"); return;
L_08B1E810:
    rt.unsupported(0x08B1E810u, 0x20726163u, "unknown not lowered yet"); return;
L_08B1E818:
    rt.unsupported(0x08B1E818u, 0x72656673u, "unknown not lowered yet"); return;
L_08B1E824:
    rt.unsupported(0x08B1E824u, 0x74696157u, "unknown not lowered yet"); return;
L_08B1E838:
    rt.unsupported(0x08B1E838u, 0x61682072u, "vfpu0 not lowered yet"); return;
L_08B1E840:
    rt.unsupported(0x08B1E840u, 0x2064656Du, "unknown not lowered yet"); return;
L_08B1E848:
    rt.unsupported(0x08B1E848u, 0x202E2E2Eu, "unknown not lowered yet"); return;
L_08B1E850:
    rt.unsupported(0x08B1E850u, 0x72656673u, "unknown not lowered yet"); return;
L_08B1E868:
    rt.unsupported(0x08B1E868u, 0x746E6157u, "unknown not lowered yet"); return;
L_08B1E8A8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B1E8ACu, 0x454E4F5Au, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 802u, 0x08B2FDF8u>(ctx, &aot_mem); return;
    }
    goto L_08B1E8B0;
L_08B1E8B0:
    if (ctx.gpr[18] == ctx.gpr[1]) {
    rt.unsupported(0x08B1E8B4u, 0x464E495Fu, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 747u, 0x08B2F630u>(ctx, &aot_mem); return;
    }
    goto L_08B1E8B8;
L_08B1E8B8:
    rt.unsupported(0x08B1E8B8u, 0x202D204Fu, "unknown not lowered yet"); return;
L_08B1E8E8:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    rt.unsupported(0x08B1E8ECu, 0x74276E64u, "unknown not lowered yet"); return;
L_08B1E908:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    rt.unsupported(0x08B1E90Cu, 0x74276E64u, "unknown not lowered yet"); return;
L_08B1E924:
    rt.unsupported(0x08B1E924u, 0x4F4D4552u, "unknown not lowered yet"); return;
L_08B1E930:
    if (ctx.gpr[25] == 0u) {
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<117u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<111u, 1u>(vfpu_d); }
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 70u, 0x08B29DB4u>(ctx, &aot_mem); return;
    }
    goto L_08B1E938;
L_08B1E938:
    ctx.execute_vfpu_vscl_ct<32u, 100u, 111u, 1u>();
    rt.unsupported(0x08B1E93Cu, 0x74276E73u, "unknown not lowered yet"); return;
L_08B1E9B0:
    rt.unsupported(0x08B1E9B4u, 0x089DC9A4u, "control flow in delay slot"); return;
L_08B1E9B8:
    rt.unsupported(0x08B1E9BCu, 0x089DED30u, "control flow in delay slot"); return;
L_08B1EA1C:
    rt.unsupported(0x08B1EA20u, 0x089DD5F0u, "control flow in delay slot"); return;
L_08B1EA24:
    rt.unsupported(0x08B1EA28u, 0x089DD6D4u, "control flow in delay slot"); return;
L_08B1EA78:
    rt.unsupported(0x08B1EA7Cu, 0x089DED30u, "control flow in delay slot"); return;
L_08B1EA80:
    rt.unsupported(0x08B1EA84u, 0x089DED30u, "control flow in delay slot"); return;
L_08B1EA88:
    rt.unsupported(0x08B1EA8Cu, 0x089DE2C4u, "control flow in delay slot"); return;
L_08B1EA90:
    rt.unsupported(0x08B1EA94u, 0x089DE2CCu, "control flow in delay slot"); return;
L_08B1EA98:
    rt.unsupported(0x08B1EA9Cu, 0x089DE49Cu, "control flow in delay slot"); return;
L_08B1EAA0:
    rt.unsupported(0x08B1EAA4u, 0x089DE604u, "control flow in delay slot"); return;
L_08B1EAA8:
    rt.unsupported(0x08B1EAACu, 0x089DE71Cu, "control flow in delay slot"); return;
L_08B1EAC0:
    rt.unsupported(0x08B1EAC4u, 0x089DEC64u, "control flow in delay slot"); return;
L_08B1EAEC:
    rt.unsupported(0x08B1EAF0u, 0x089DF10Cu, "control flow in delay slot"); return;
L_08B1EB38:
    rt.unsupported(0x08B1EB3Cu, 0x089DF154u, "control flow in delay slot"); return;
L_08B1EBC4:
    rt.unsupported(0x08B1EBC8u, 0x089E0430u, "control flow in delay slot"); return;
L_08B1EC20:
    rt.unsupported(0x08B1EC24u, 0x089E0DF8u, "control flow in delay slot"); return;
L_08B1EC28:
    rt.unsupported(0x08B1EC2Cu, 0x089E0F70u, "control flow in delay slot"); return;
L_08B1EC38:
    rt.unsupported(0x08B1EC3Cu, 0x089E10E4u, "control flow in delay slot"); return;
L_08B1EC60:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    rt.unsupported(0x08B1EC64u, 0x74276E64u, "unknown not lowered yet"); return;
L_08B1EC70:
    rt.unsupported(0x08B1EC70u, 0x7A204F46u, "unknown not lowered yet"); return;
L_08B1EC80:
    rt.unsupported(0x08B1EC80u, 0x41455243u, "unknown not lowered yet"); return;
L_08B1EC8C:
    rt.unsupported(0x08B1EC8Cu, 0x41435F4Du, "unknown not lowered yet"); return;
L_08B1ED14:
    rt.unsupported(0x08B1ED18u, 0x089E2AB0u, "control flow in delay slot"); return;
L_08B1ED34:
    rt.unsupported(0x08B1ED38u, 0x089E2F50u, "control flow in delay slot"); return;
L_08B1ED68:
    rt.unsupported(0x08B1ED6Cu, 0x089E3488u, "control flow in delay slot"); return;
L_08B1EE4C:
    rt.unsupported(0x08B1EE50u, 0x089E8860u, "control flow in delay slot"); return;
L_08B1EE64:
    rt.unsupported(0x08B1EE68u, 0x089E63ACu, "control flow in delay slot"); return;
L_08B1F034:
    rt.unsupported(0x08B1F038u, 0x089E7854u, "control flow in delay slot"); return;
L_08B1F060:
    rt.unsupported(0x08B1F064u, 0x089E7854u, "control flow in delay slot"); return;
L_08B1F0B0:
    rt.unsupported(0x08B1F0B4u, 0x089E78CCu, "control flow in delay slot"); return;
L_08B1F138:
    rt.unsupported(0x08B1F138u, 0x006E6176u, "special? not lowered yet"); return;
L_08B1F13C:
    rt.unsupported(0x08B1F13Cu, 0x69636976u, "unknown not lowered yet"); return;
L_08B1F15C:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    rt.unsupported(0x08B1F160u, 0x74276E64u, "unknown not lowered yet"); return;
L_08B1F198:
    rt.unsupported(0x08B1F198u, 0x74756F66u, "unknown not lowered yet"); return;
L_08B1F1A0:
    if (ctx.gpr[1] != 0u) {
    rt.unsupported(0x08B1F1A4u, 0x45475241u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 330u, 0x08B32EDCu>(ctx, &aot_mem); return;
    }
    goto L_08B1F1A8;
L_08B1F1A8:
    rt.unsupported(0x08B1F1A8u, 0x45562054u, "cop1? not lowered yet"); return;
L_08B1F1C8:
    ctx.lo = 0u;
    goto L_08B1F1CC;
L_08B1F1CC:
    if (ctx.gpr[1] != 0u) {
    rt.unsupported(0x08B1F1D0u, 0x45475241u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 331u, 0x08B32F08u>(ctx, &aot_mem); return;
    }
    goto L_08B1F1D4;
L_08B1F1D4:
    rt.unsupported(0x08B1F1D4u, 0x45562054u, "cop1? not lowered yet"); return;
L_08B1F1FC:
    rt.unsupported(0x08B1F1FCu, 0x41455243u, "unknown not lowered yet"); return;
L_08B1F20C:
    rt.unsupported(0x08B1F20Cu, 0x45562059u, "cop1? not lowered yet"); return;
L_08B1F2F8:
    rt.unsupported(0x08B1F2F8u, 0x6E6F6369u, "vfpu3 not lowered yet"); return;
L_08B1F314:
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    rt.unsupported(0x08B1F318u, 0x72696420u, "unknown not lowered yet"); return;
L_08B1F34C:
    // nop
    goto L_08B1F350;
L_08B1F350:
    rt.unsupported(0x08B1F350u, 0x74726170u, "unknown not lowered yet"); return;
L_08B1F3A8:
    rt.unsupported(0x08B1F3A8u, 0x20746F6Eu, "unknown not lowered yet"); return;
L_08B1F3B4:
    rt.unsupported(0x08B1F3B4u, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B1F488:
    rt.unsupported(0x08B1F488u, 0x78656E75u, "unknown not lowered yet"); return;
L_08B1F4A8:
    rt.unsupported(0x08B1F4A8u, 0x20646162u, "unknown not lowered yet"); return;
L_08B1F4BC:
    rt.unsupported(0x08B1F4BCu, 0x20646162u, "unknown not lowered yet"); return;
L_08B1F4E8:
    rt.unsupported(0x08B1F4E8u, 0x20646162u, "unknown not lowered yet"); return;
L_08B1F508:
    rt.unsupported(0x08B1F508u, 0x20646162u, "unknown not lowered yet"); return;
L_08B1F518:
    rt.unsupported(0x08B1F518u, 0x61754C1Bu, "vfpu0 not lowered yet"); return;
L_08B1F520:
    rt.unsupported(0x08B1F520u, 0x20646162u, "unknown not lowered yet"); return;
L_08B1F534:
    rt.unsupported(0x08B1F534u, 0x74726976u, "unknown not lowered yet"); return;
L_08B1F570:
    // nop
    goto L_08B1F574;
L_08B1F574:
    rt.unsupported(0x08B1F574u, 0x74207325u, "unknown not lowered yet"); return;
L_08B1F5AC:
    rt.unsupported(0x08B1F5ACu, 0x74207325u, "unknown not lowered yet"); return;
L_08B1F5E4:
    rt.unsupported(0x08B1F5E4u, 0x00746E69u, "special? not lowered yet"); return;
L_08B1F5E8:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 122u, 1u>();
    rt.unsupported(0x08B1F5ECu, 0x0000745Fu, "special? not lowered yet"); return;
L_08B1F5F0:
    rt.unsupported(0x08B1F5F0u, 0x74736E49u, "unknown not lowered yet"); return;
L_08B1F5FC:
    rt.memory().memory_barrier();
    goto L_08B1F600;
L_08B1F600:
    rt.unsupported(0x08B1F600u, 0x00000041u, "special? not lowered yet"); return;
L_08B1F604:
    (void)(0u >> 1u);
    goto L_08B1F608;
L_08B1F608:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 1u));
    goto L_08B1F60C;
L_08B1F60C:
    rt.unsupported(0x08B1F60Cu, 0x626D756Eu, "vfpu0 not lowered yet"); return;
L_08B1F614:
    rt.unsupported(0x08B1F614u, 0x6E6B6E75u, "vfpu3 not lowered yet"); return;
L_08B1F630:
    rt.unsupported(0x08B1F630u, 0x616E6962u, "vfpu0 not lowered yet"); return;
L_08B1F640:
    if (static_cast<std::int32_t>(ctx.gpr[10]) > 0) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 332u, 0x08B36338u>(ctx, &aot_mem); return;
    }
    goto L_08B1F648;
L_08B1F648:
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 1u));
    goto L_08B1F64C;
L_08B1F64C:
    rt.unsupported(0x08B1F64Cu, 0x6E69616Du, "vfpu3 not lowered yet"); return;
L_08B1F654:
    rt.unsupported(0x08B1F654u, 0x0061754Cu, "syscall not lowered yet"); return;
L_08B1F658:
    // nop
    goto L_08B1F65C;
L_08B1F65C:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 4u>();
    // nop
    goto L_08B1F664;
L_08B1F664:
    rt.unsupported(0x08B1F664u, 0x6174283Du, "vfpu0 not lowered yet"); return;
L_08B1F674:
    rt.unsupported(0x08B1F674u, 0x626F6C67u, "vfpu0 not lowered yet"); return;
L_08B1F67C:
    rt.unsupported(0x08B1F67Cu, 0x756C6176u, "unknown not lowered yet"); return;
L_08B1F6A8:
    rt.unsupported(0x08B1F6A8u, 0x0000003Fu, "special? not lowered yet"); return;
L_08B1F6AC:
    rt.unsupported(0x08B1F6ACu, 0x61636F6Cu, "vfpu0 not lowered yet"); return;
L_08B1F6B4:
    ctx.execute_vfpu_vcmp_ct<105u, 101u, 1u, 6u>();
    (void)(0u & 0u);
    goto L_08B1F6BC;
L_08B1F6BC:
    rt.unsupported(0x08B1F6BCu, 0x6874656Du, "unknown not lowered yet"); return;
L_08B1F6C4:
    ctx.execute_vfpu_vscl_ct<97u, 116u, 116u, 1u>();
    rt.unsupported(0x08B1F6C8u, 0x2074706Du, "unknown not lowered yet"); return;
L_08B1F6E8:
    ctx.execute_vfpu_vscl_ct<97u, 116u, 116u, 1u>();
    rt.unsupported(0x08B1F6ECu, 0x2074706Du, "unknown not lowered yet"); return;
L_08B1F704:
    rt.unsupported(0x08B1F704u, 0x636E6F63u, "vfpu0 not lowered yet"); return;
L_08B1F710:
    ctx.execute_vfpu_vhdp(112u, 101u, 114u, 1u);
    rt.unsupported(0x08B1F714u, 0x206D726Fu, "unknown not lowered yet"); return;
L_08B1F728:
    ctx.execute_vfpu_vscl_ct<97u, 116u, 116u, 1u>();
    rt.unsupported(0x08B1F72Cu, 0x2074706Du, "unknown not lowered yet"); return;
L_08B1F74C:
    ctx.execute_vfpu_vscl_ct<97u, 116u, 116u, 1u>();
    rt.unsupported(0x08B1F750u, 0x2074706Du, "unknown not lowered yet"); return;
L_08B1F768:
    rt.unsupported(0x08B1F768u, 0x00000073u, "special? not lowered yet"); return;
L_08B1F76C:
    ctx.gpr[26] = (ctx.gpr[9] + static_cast<std::uint32_t>(29477));
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(14948));
    rt.unsupported(0x08B1F774u, 0x00000073u, "special? not lowered yet"); return;
L_08B1F778:
    rt.unsupported(0x08B1F77Cu, 0x08A0107Cu, "control flow in delay slot"); return;
L_08B1F780:
    rt.unsupported(0x08B1F784u, 0x08A0107Cu, "control flow in delay slot"); return;
L_08B1F7B4:
    rt.unsupported(0x08B1F7B8u, 0x08A0107Cu, "control flow in delay slot"); return;
L_08B1F800:
    // nop
    ctx.pc = 0x02804000u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B1F8C0:
    ctx.execute_vfpu_compare3(95u, 95u, 116u, 1u, 6u);
    rt.unsupported(0x08B1F8C4u, 0x69727473u, "unknown not lowered yet"); return;
L_08B1F8CC:
    ctx.execute_vfpu_vscl_ct<78u, 97u, 109u, 1u>();
    // nop
    goto L_08B1F8D4;
L_08B1F8D4:
    rt.unsupported(0x08B1F8D4u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1F8E0:
    ctx.execute_vfpu_vminmax(84u, 101u, 97u, 1u, false);
    ctx.execute_vfpu_vscl_ct<78u, 97u, 109u, 1u>();
    // nop
    goto L_08B1F8EC;
L_08B1F8EC:
    ctx.execute_vfpu_vminmax(84u, 101u, 97u, 1u, false);
    jump_target = 0u;
    ctx.gpr[12] = (0x08B1F8F8u);
    ctx.gpr[12] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 5u));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B1F8F8u) goto L_08B1F8F8;
    return;
L_08B1F8F4:
    ctx.gpr[12] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 5u));
    goto L_08B1F8F8;
L_08B1F8F8:
    ctx.execute_vfpu_compare3(67u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B1F8FCu, 0x00007275u, "special? not lowered yet"); return;
L_08B1F900:
    ctx.execute_vfpu_compare3(67u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B1F904u, 0x69577275u, "unknown not lowered yet"); return;
L_08B1F910:
    ctx.execute_vfpu_vminmax(84u, 101u, 97u, 1u, false);
    ctx.execute_vfpu_compare3(67u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B1F918u, 0x00007275u, "special? not lowered yet"); return;
L_08B1F91C:
    ctx.execute_vfpu_compare3(73u, 115u, 67u, 1u, 6u);
    rt.unsupported(0x08B1F920u, 0x63656E6Eu, "vfpu0 not lowered yet"); return;
L_08B1F928:
    rt.unsupported(0x08B1F928u, 0x69736F50u, "unknown not lowered yet"); return;
L_08B1F934:
    rt.unsupported(0x08B1F934u, 0x72617453u, "unknown not lowered yet"); return;
L_08B1F940:
    rt.unsupported(0x08B1F940u, 0x7466654Cu, "unknown not lowered yet"); return;
L_08B1F94C:
    rt.unsupported(0x08B1F94Cu, 0x68676952u, "unknown not lowered yet"); return;
L_08B1F958:
    ctx.execute_vfpu_compare3(85u, 112u, 68u, 1u, 6u);
    rt.unsupported(0x08B1F95Cu, 0x00006E77u, "special? not lowered yet"); return;
L_08B1F960:
    rt.unsupported(0x08B1F960u, 0x6E776F44u, "vfpu3 not lowered yet"); return;
L_08B1F96C:
    rt.unsupported(0x08B1F96Cu, 0x736F7243u, "unknown not lowered yet"); return;
L_08B1F978:
    rt.unsupported(0x08B1F978u, 0x63726943u, "vfpu0 not lowered yet"); return;
L_08B1F97C:
    ctx.execute_vfpu_compare3(108u, 101u, 68u, 1u, 6u);
    rt.unsupported(0x08B1F980u, 0x00006E77u, "special? not lowered yet"); return;
L_08B1F984:
    rt.unsupported(0x08B1F984u, 0x61697254u, "vfpu0 not lowered yet"); return;
L_08B1F994:
    ctx.execute_vfpu_vscl_ct<76u, 97u, 116u, 1u>();
    rt.unsupported(0x08B1F998u, 0x0079636Eu, "special? not lowered yet"); return;
L_08B1F99C:
    ctx.execute_vfpu_vcmp_ct<115u, 80u, 1u, 9u>();
    rt.unsupported(0x08B1F9A0u, 0x6E697961u, "vfpu3 not lowered yet"); return;
L_08B1F9A8:
    rt.unsupported(0x08B1F9A8u, 0x70736552u, "unknown not lowered yet"); return;
L_08B1F9B0:
    rt.unsupported(0x08B1F9B0u, 0x74696157u, "unknown not lowered yet"); return;
L_08B1F9BC:
    // nop
    goto L_08B1F9C0;
L_08B1F9C0:
    rt.unsupported(0x08B1F9C0u, 0x74696157u, "unknown not lowered yet"); return;
L_08B1F9CC:
    rt.unsupported(0x08B1F9CCu, 0x43646E41u, "unknown not lowered yet"); return;
L_08B1F9DC:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    rt.unsupported(0x08B1F9E0u, 0x7469736Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 50u, 0x08B38F2Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1F9E4;
L_08B1F9E4:
    rt.unsupported(0x08B1F9E4u, 0x006E6F69u, "special? not lowered yet"); return;
L_08B1F9E8:
    ctx.gpr[20] = (ctx.vfpu_scalar_bits_ct<83u>());
    rt.unsupported(0x08B1F9ECu, 0x69646165u, "unknown not lowered yet"); return;
L_08B1F9F4:
    if (ctx.gpr[19] == ctx.gpr[20]) {
    rt.unsupported(0x08B1F9F8u, 0x72616461u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 54u, 0x08B38F44u>(ctx, &aot_mem); return;
    }
    goto L_08B1F9FC;
L_08B1F9FC:
    rt.unsupported(0x08B1F9FCu, 0x70696C42u, "unknown not lowered yet"); return;
L_08B1FA0C:
    if (ctx.gpr[19] == ctx.gpr[20]) {
    rt.unsupported(0x08B1FA10u, 0x72616461u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 58u, 0x08B38F5Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1FA14;
L_08B1FA14:
    rt.unsupported(0x08B1FA14u, 0x70696C42u, "unknown not lowered yet"); return;
L_08B1FA20:
    if (ctx.gpr[19] == ctx.gpr[20]) {
    rt.unsupported(0x08B1FA24u, 0x72616461u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 61u, 0x08B38F70u>(ctx, &aot_mem); return;
    }
    goto L_08B1FA28;
L_08B1FA28:
    rt.unsupported(0x08B1FA28u, 0x70696C42u, "unknown not lowered yet"); return;
L_08B1FA38:
    // nop
    goto L_08B1FA3C;
L_08B1FA3C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    ctx.gpr[13] = (ctx.gpr[3] + ctx.gpr[11]);
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 209u, 0x08B3B364u>(ctx, &aot_mem); return;
    }
    goto L_08B1FA44;
L_08B1FA44:
    ctx.gpr[20] = (ctx.vfpu_scalar_bits_ct<83u>());
    rt.unsupported(0x08B1FA48u, 0x746C6165u, "unknown not lowered yet"); return;
L_08B1FA50:
    ctx.execute_vfpu_vscl_ct<73u, 115u, 68u, 1u>();
    ctx.gpr[12] = (0u + 0u);
    goto L_08B1FA58;
L_08B1FA58:
    if (ctx.gpr[3] == ctx.gpr[12]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 201u, 0x08B3AB60u>(ctx, &aot_mem); return;
    }
    goto L_08B1FA60;
L_08B1FA60:
    rt.unsupported(0x08B1FA60u, 0x00007372u, "special? not lowered yet"); return;
L_08B1FA64:
    if (ctx.gpr[3] == ctx.gpr[12]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 202u, 0x08B3AB6Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1FA6C;
L_08B1FA6C:
    rt.unsupported(0x08B1FA6Cu, 0x78457372u, "unknown not lowered yet"); return;
L_08B1FA78:
    rt.unsupported(0x08B1FA78u, 0x61657243u, "vfpu0 not lowered yet"); return;
L_08B1FA88:
    rt.unsupported(0x08B1FA88u, 0x70726157u, "unknown not lowered yet"); return;
L_08B1FA9C:
    rt.unsupported(0x08B1FA9Cu, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1FAA8:
    rt.unsupported(0x08B1FAA8u, 0x69746341u, "unknown not lowered yet"); return;
L_08B1FAB8:
    rt.unsupported(0x08B1FAB8u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1FAC0:
    rt.unsupported(0x08B1FAC0u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1FACC:
    rt.unsupported(0x08B1FACCu, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1FAD0:
    rt.unsupported(0x08B1FAD0u, 0x61437265u, "vfpu0 not lowered yet"); return;
L_08B1FAD8:
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    ctx.execute_vfpu_compare3(67u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B1FAE0u, 0x00007275u, "special? not lowered yet"); return;
L_08B1FAE4:
    rt.unsupported(0x08B1FAE4u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1FAF4:
    rt.unsupported(0x08B1FAF4u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1FB08:
    rt.unsupported(0x08B1FB08u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1FB10:
    rt.unsupported(0x08B1FB10u, 0x69746973u, "unknown not lowered yet"); return;
L_08B1FB18:
    ctx.execute_vfpu_vcmp_ct<115u, 80u, 1u, 9u>();
    rt.unsupported(0x08B1FB1Cu, 0x72657961u, "unknown not lowered yet"); return;
L_08B1FB30:
    ctx.execute_vfpu_vcmp_ct<115u, 80u, 1u, 9u>();
    rt.unsupported(0x08B1FB34u, 0x72657961u, "unknown not lowered yet"); return;
L_08B1FB48:
    rt.unsupported(0x08B1FB48u, 0x61636F4Cu, "vfpu0 not lowered yet"); return;
L_08B1FB58:
    rt.unsupported(0x08B1FB58u, 0x61636F4Cu, "vfpu0 not lowered yet"); return;
L_08B1FB6C:
    rt.unsupported(0x08B1FB6Cu, 0x61636F4Cu, "vfpu0 not lowered yet"); return;
L_08B1FB80:
    rt.unsupported(0x08B1FB80u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1FB90:
    rt.unsupported(0x08B1FB90u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1FB98:
    rt.unsupported(0x08B1FB98u, 0x6E6F4372u, "vfpu3 not lowered yet"); return;
L_08B1FBA4:
    rt.unsupported(0x08B1FBA4u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1FBB8:
    rt.unsupported(0x08B1FBB8u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1FBC8:
    rt.unsupported(0x08B1FBC8u, 0x61736944u, "vfpu0 not lowered yet"); return;
L_08B1FBD4:
    rt.unsupported(0x08B1FBD4u, 0x00000072u, "special? not lowered yet"); return;
L_08B1FBD8:
    rt.unsupported(0x08B1FBD8u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1FBE0:
    rt.unsupported(0x08B1FBE0u, 0x68746C61u, "unknown not lowered yet"); return;
L_08B1FBE8:
    ctx.execute_vfpu_vminmax(84u, 101u, 97u, 1u, false);
    rt.unsupported(0x08B1FBECu, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1FBF4:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 75u, 0x08B39144u>(ctx, &aot_mem); return;
    }
    goto L_08B1FBFC;
L_08B1FBFC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<82u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<114u, 1u>(vfpu_d); }
    goto L_08B1FC00;
L_08B1FC00:
    ctx.execute_vfpu_vcmp_ct<114u, 66u, 1u, 1u>();
    rt.unsupported(0x08B1FC04u, 0x68537069u, "unknown not lowered yet"); return;
L_08B1FC08:
    if (ctx.gpr[19] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<97u, 110u, 103u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 4u, 0x08B3C5C8u>(ctx, &aot_mem); return;
    }
    goto L_08B1FC10;
L_08B1FC10:
    // nop
    goto L_08B1FC14;
L_08B1FC14:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 76u, 0x08B39164u>(ctx, &aot_mem); return;
    }
    goto L_08B1FC1C;
L_08B1FC1C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<82u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<114u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1FC20u, 0x63497261u, "vfpu0 not lowered yet"); return;
L_08B1FC28:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 79u, 0x08B39178u>(ctx, &aot_mem); return;
    }
    goto L_08B1FC30;
L_08B1FC30:
    rt.unsupported(0x08B1FC30u, 0x696C4272u, "unknown not lowered yet"); return;
L_08B1FC44:
    rt.unsupported(0x08B1FC44u, 0x4D746553u, "unknown not lowered yet"); return;
L_08B1FC60:
    rt.unsupported(0x08B1FC60u, 0x61706552u, "vfpu0 not lowered yet"); return;
L_08B1FC68:
    rt.unsupported(0x08B1FC68u, 0x72657961u, "unknown not lowered yet"); return;
L_08B1FC78:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 81u, 0x08B391C8u>(ctx, &aot_mem); return;
    }
    goto L_08B1FC80;
L_08B1FC80:
    ctx.execute_vfpu_vscl_ct<114u, 115u, 86u, 1u>();
    ctx.execute_vfpu_vcmp_ct<105u, 99u, 1u, 8u>();
    rt.unsupported(0x08B1FC88u, 0x466E4F65u, "cop1? not lowered yet"); return;
L_08B1FC90:
    rt.unsupported(0x08B1FC90u, 0x73727542u, "unknown not lowered yet"); return;
L_08B1FCA8:
    ctx.gpr[12] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B1FCAC;
L_08B1FCAC:
    ctx.execute_vfpu_compare3(73u, 115u, 76u, 1u, 6u);
    if (ctx.gpr[3] == ctx.gpr[12]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 4u, 0x08B38240u>(ctx, &aot_mem); return;
    }
    goto L_08B1FCB8;
L_08B1FCB8:
    if (ctx.gpr[19] != ctx.gpr[14]) {
    rt.unsupported(0x08B1FCBCu, 0x63696865u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 287u, 0x08B32284u>(ctx, &aot_mem); return;
    }
    goto L_08B1FCC0;
L_08B1FCC0:
    ctx.gpr[12] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B1FCC4;
L_08B1FCC4:
    rt.unsupported(0x08B1FCC4u, 0x61636F4Cu, "vfpu0 not lowered yet"); return;
L_08B1FCE0:
    ctx.execute_vfpu_vscl_ct<71u, 105u, 118u, 1u>();
    rt.unsupported(0x08B1FCE4u, 0x79616C50u, "unknown not lowered yet"); return;
L_08B1FCE8:
    rt.unsupported(0x08B1FCE8u, 0x61487265u, "vfpu0 not lowered yet"); return;
L_08B1FCFC:
    ctx.execute_vfpu_vscl_ct<71u, 105u, 118u, 1u>();
    goto L_08B1FD00;
L_08B1FD00:
    rt.unsupported(0x08B1FD00u, 0x61636F4Cu, "vfpu0 not lowered yet"); return;
L_08B1FD08:
    rt.unsupported(0x08B1FD08u, 0x4E726579u, "unknown not lowered yet"); return;
L_08B1FD10:
    ctx.execute_vfpu_compare3(97u, 114u, 70u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<114u, 69u, 110u, 1u>();
    ctx.gpr[15] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B1FD1C;
L_08B1FD1C:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    ctx.execute_vfpu_compare3(118u, 101u, 76u, 1u, 6u);
    if (ctx.gpr[3] == ctx.gpr[12]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 6u, 0x08B382B4u>(ctx, &aot_mem); return;
    }
    goto L_08B1FD2C;
L_08B1FD2C:
    if (ctx.gpr[19] == ctx.gpr[15]) {
    rt.unsupported(0x08B1FD30u, 0x72616461u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 374u, 0x08B336F8u>(ctx, &aot_mem); return;
    }
    goto L_08B1FD34;
L_08B1FD34:
    rt.unsupported(0x08B1FD34u, 0x45726F46u, "cop1? not lowered yet"); return;
L_08B1FD40:
    rt.unsupported(0x08B1FD40u, 0x4C746547u, "unknown not lowered yet"); return;
L_08B1FD54:
    ctx.gpr[12] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B1FD58;
L_08B1FD58:
    rt.unsupported(0x08B1FD58u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B1FD64:
    rt.unsupported(0x08B1FD64u, 0x6E696F50u, "vfpu3 not lowered yet"); return;
L_08B1FD6C:
    ctx.execute_vfpu_compare3(73u, 115u, 76u, 1u, 6u);
    if (ctx.gpr[3] == ctx.gpr[12]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 7u, 0x08B38300u>(ctx, &aot_mem); return;
    }
    goto L_08B1FD78;
L_08B1FD78:
    rt.unsupported(0x08B1FD78u, 0x746E4572u, "unknown not lowered yet"); return;
L_08B1FD8C:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 87u, 0x08B392DCu>(ctx, &aot_mem); return;
    }
    goto L_08B1FD94;
L_08B1FD94:
    rt.unsupported(0x08B1FD94u, 0x61654872u, "vfpu0 not lowered yet"); return;
L_08B1FD9C:
    rt.unsupported(0x08B1FD9Cu, 0x61656C43u, "vfpu0 not lowered yet"); return;
L_08B1FDB4:
    rt.unsupported(0x08B1FDB4u, 0x72417349u, "unknown not lowered yet"); return;
L_08B1FDCC:
    ctx.execute_vfpu_vcmp_ct<115u, 80u, 1u, 9u>();
    rt.unsupported(0x08B1FDD0u, 0x72657961u, "unknown not lowered yet"); return;
L_08B1FDDC:
    rt.unsupported(0x08B1FDDCu, 0x67676F54u, "vfpu1 not lowered yet"); return;
L_08B1FDEC:
    rt.unsupported(0x08B1FDECu, 0x6E6F4372u, "vfpu3 not lowered yet"); return;
L_08B1FDF8:
    ctx.execute_vfpu_compare3(73u, 115u, 76u, 1u, 6u);
    goto L_08B1FDFC;
L_08B1FDFC:
    if (ctx.gpr[3] == ctx.gpr[12]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 11u, 0x08B3838Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1FE04;
L_08B1FE04:
    ctx.execute_vfpu_compare3(114u, 68u, 114u, 1u, 6u);
    rt.unsupported(0x08B1FE08u, 0x6E696E77u, "vfpu3 not lowered yet"); return;
L_08B1FE10:
    if (ctx.gpr[3] == ctx.gpr[16]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 9u, 0x08B38348u>(ctx, &aot_mem); return;
    }
    goto L_08B1FE18;
L_08B1FE18:
    ctx.execute_vfpu_vcmp_ct<67u, 111u, 1u, 2u>();
    if (ctx.gpr[3] != ctx.gpr[18]) {
    rt.unsupported(0x08B1FE20u, 0x7261436Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 17u, 0x08B3D3DCu>(ctx, &aot_mem); return;
    }
    goto L_08B1FE24;
L_08B1FE24:
    ctx.execute_vfpu_compare3(67u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B1FE28u, 0x00007275u, "special? not lowered yet"); return;
L_08B1FE34:
    rt.unsupported(0x08B1FE34u, 0x2061754Cu, "unknown not lowered yet"); return;
L_08B1FE4C:
    rt.unsupported(0x08B1FE4Cu, 0x74736F74u, "unknown not lowered yet"); return;
L_08B1FE58:
    rt.unsupported(0x08B1FE58u, 0x69797254u, "unknown not lowered yet"); return;
L_08B1FE98:
    // nop
    goto L_08B1FE9C;
L_08B1FE9C:
    rt.unsupported(0x08B1FE9Cu, 0x70726157u, "unknown not lowered yet"); return;
L_08B1FEBC:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B1FECCu, 0x7244202Au, "unknown not lowered yet"); return;
L_08B1FED8:
    rt.unsupported(0x08B1FED8u, 0x70736552u, "unknown not lowered yet"); return;
L_08B1FF00:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1FF04u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B1FF20:
    rt.unsupported(0x08B1FF20u, 0x6E696F44u, "vfpu3 not lowered yet"); return;
L_08B1FF3C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1FF40u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B1FF54:
    rt.unsupported(0x08B1FF54u, 0x61747320u, "vfpu0 not lowered yet"); return;
L_08B1FF5C:
    // nop
    (void)(ctx.pc = 0x08B8B8B8u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B1FF64:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    rt.unsupported(0x08B1FF68u, 0x4F435245u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 346u, 0x08B330A8u>(ctx, &aot_mem); return;
    }
    goto L_08B1FF6C;
L_08B1FF6C:
    rt.unsupported(0x08B1FF6Cu, 0x4F52544Eu, "unknown not lowered yet"); return;
L_08B1FF74:
    rt.unsupported(0x08B1FF78u, 0x5449534Fu, "control flow in delay slot"); return;
L_08B1FF7C:
    jump_target = ctx.gpr[2];
    ctx.gpr[9] = (0x08B1FF84u);
    rt.unsupported(0x08B1FF80u, 0x48544553u, "cop2/vfpu not lowered yet"); return;
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B1FF84u) goto L_08B1FF84;
    return;
L_08B1FF80:
    rt.unsupported(0x08B1FF80u, 0x48544553u, "cop2/vfpu not lowered yet"); return;
L_08B1FF84:
    rt.unsupported(0x08B1FF84u, 0x49444145u, "cop2/vfpu not lowered yet"); return;
L_08B1FF8C:
    // nop
    rt.unsupported(0x08B1FF94u, 0x08A05594u, "control flow in delay slot"); return;
L_08B1FF94:
    rt.unsupported(0x08B1FF98u, 0x08A0559Cu, "control flow in delay slot"); return;
L_08B1FF9C:
    rt.unsupported(0x08B1FFA0u, 0x08A055ACu, "control flow in delay slot"); return;
L_08B1FFA4:
    rt.unsupported(0x08B1FFA8u, 0x08A055BCu, "control flow in delay slot"); return;
L_08B1FFAC:
    if (0u == 0u) (void)(0u);
    ctx.pc = 0x02815710u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B1FFB4:
    rt.unsupported(0x08B1FFB4u, 0x00000A2Eu, "special? not lowered yet"); return;
L_08B1FFBC:
    // nop
    goto L_08B1FFC0;
L_08B1FFC0:
    rt.unsupported(0x08B1FFC0u, 0x73646550u, "unknown not lowered yet"); return;
L_08B1FFC4:
    // nop
    goto L_08B1FFC8;
L_08B1FFC8:
    rt.unsupported(0x08B1FFC8u, 0x69686556u, "unknown not lowered yet"); return;
L_08B1FFCC:
    rt.unsupported(0x08B1FFCCu, 0x73656C63u, "unknown not lowered yet"); return;
L_08B1FFD4:
    ctx.execute_vfpu_vscl_ct<79u, 98u, 106u, 1u>();
    ctx.gpr[14] = (ctx.gpr[3] - ctx.gpr[19]);
    goto L_08B1FFDC;
L_08B1FFDC:
    rt.unsupported(0x08B1FFDCu, 0x69647541u, "unknown not lowered yet"); return;
}

void recomp_unit_0198(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0198_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_198(Runtime &runtime) {
    runtime.register_generated_unit(198u, 0x08B1C000u, 16384u, &recomp_unit_0198, &recomp_unit_0198_entry);
    runtime.register_function(0x08B1C1B0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C1CCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C1D4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C1E0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C1ECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C1F4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C200u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C23Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C268u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C270u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C278u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C288u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C2B8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C2C4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C2D0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C2E4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C2FCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C304u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C310u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C324u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C32Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C338u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C344u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C354u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C360u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C37Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C388u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C3A4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C3A8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C3C4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C3D0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C3E4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C3ECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C410u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C428u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C434u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C44Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C458u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C480u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C4A8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C4D0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C4ECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C4F4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C510u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C51Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C52Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C534u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C550u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C564u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C56Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C570u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C578u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C580u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C588u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C590u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C598u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C5ACu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C5B4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C5B8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C5BCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C5C4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C5C8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C5CCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C5D0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C5F8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C620u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C648u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C66Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C69Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C6C0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C6C8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C6DCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C6F0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C700u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C714u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C724u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C730u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C76Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C778u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C798u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C7BCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C7C4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C7D4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C7E0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C7F0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C7FCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C808u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C810u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C818u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C81Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C828u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C834u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C848u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C858u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C860u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C86Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C874u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C87Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C884u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C890u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C898u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C8A0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C8B8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C8BCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C8C8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C8D0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C8DCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C8E4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C8F4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C900u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C90Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C918u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C924u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C930u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C938u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C944u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C94Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C958u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C964u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C970u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C978u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C984u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C990u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C99Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C9A4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C9ACu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C9BCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C9C4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C9D0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C9D8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C9E4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C9ECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1C9F8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA00u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA08u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA0Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA18u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA28u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA34u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA44u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA50u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA5Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA68u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA74u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA78u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA84u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA8Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CA98u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CAA4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CAACu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CAB8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CAC4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CACCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CAD4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CAE0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CAE8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CAF4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CAFCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB0Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB14u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB20u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB28u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB38u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB40u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB48u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB4Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB54u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB64u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB6Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB78u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB80u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB8Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CB94u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CBA0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CBA8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CBB0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CBB4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CBBCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CBC4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CBCCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CBD8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CBE0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CBE8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CBECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CBF4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CBFCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC04u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC0Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC14u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC18u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC20u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC2Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC34u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC3Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC44u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC54u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC5Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC68u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC70u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC78u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC7Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC84u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC8Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CC98u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CCA0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CCA8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CCB4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CCBCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CCC4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CCD0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CCD8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CCDCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CCE0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CCE4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CCECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CCF4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD04u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD10u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD18u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD20u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD24u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD28u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD34u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD3Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD48u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD54u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD58u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD60u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD6Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD78u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD80u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD88u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD90u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CD9Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CDA4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CDACu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CDB4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CDBCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CDC0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CDC8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CDD8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CDE0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CDE4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CDECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE08u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE10u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE1Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE24u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE2Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE3Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE44u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE4Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE54u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE5Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE68u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE70u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE80u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE88u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE8Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CE94u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CEB0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CEB8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CED0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CED8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CEE4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CEECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CEF4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CF00u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CF08u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CF10u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CF18u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CF28u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CF30u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CF4Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CF54u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CF60u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CF68u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CF70u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CF80u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CF88u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CF90u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CFACu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CFB4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CFBCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CFC4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CFD0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CFD8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CFF4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1CFFCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D014u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D01Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D034u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D03Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D04Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D058u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D060u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D07Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D084u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D094u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D0A0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D0A8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D0B8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D0C4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D0CCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D0D8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D0E8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D0F0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D0FCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D108u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D10Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D114u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D120u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D12Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D134u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D13Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D144u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D150u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D158u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D160u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D168u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D170u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D174u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D17Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D18Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D194u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D198u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D1A0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D1BCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D1C4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D1D0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D1D8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D1E0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D1F0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D1F8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D200u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D208u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D210u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D21Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D224u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D234u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D23Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D240u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D248u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D260u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D268u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D284u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D28Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D2A8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D2B0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D2CCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D2D4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D2ECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D2F4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D30Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D314u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D324u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D330u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D338u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D344u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D34Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D354u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D360u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D368u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D370u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D378u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D388u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D390u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D39Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D3A4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D3ACu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D3BCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D3C4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D3CCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D3E8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D3F0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D3F8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D400u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D40Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D414u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D424u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D430u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D438u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D454u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D45Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D468u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D470u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D478u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D484u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D48Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D494u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D49Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D4B0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D4C4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D4D8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D4ECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D500u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D508u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D514u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D528u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D53Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D550u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D564u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D578u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D58Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D5A0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D5B4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D5C8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D5D4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D674u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D67Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D680u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D688u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D694u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D6A0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D6B8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D6C0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D6C8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D738u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D73Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D744u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D748u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D74Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D750u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D758u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D764u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D778u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D794u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D79Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D7A0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D7A4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D7ACu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D7B4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D7BCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D7C4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D7CCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D7D4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D7DCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D7E4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D7ECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D7F4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D7FCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D804u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D80Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D814u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D81Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D820u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D828u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D830u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D838u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D840u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D848u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D850u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D858u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D860u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D868u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D870u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D878u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D880u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D888u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D890u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D898u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D8ACu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D8B4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D8BCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D8F0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D90Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D93Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D978u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D988u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D9A0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D9B4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D9C4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D9CCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D9D4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D9DCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D9E4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D9F0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1D9F8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DA08u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DA10u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DA18u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DA24u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DA30u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DA38u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DA6Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DA74u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DA84u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DAA8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DAC4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DADCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DB0Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DB24u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DB54u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DB60u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DB84u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DBB0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DBD0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DBF8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DC0Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DC28u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DC44u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DC60u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DCACu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DCB8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DCE4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DCFCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DD00u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DD0Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DD44u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DD50u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DD68u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DD78u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DDA8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DDF4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DDFCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DE20u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DE3Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DE5Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DE70u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DE8Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DEA4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DEBCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DEFCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DF04u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DF14u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DF1Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DF28u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DF34u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DF48u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DF54u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DF5Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DF64u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DF74u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DF84u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DF8Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DF9Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DFA8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DFC0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DFD8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1DFF0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E010u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E050u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E060u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E088u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E08Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E09Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E0A0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E0B0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E0BCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E0C8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E0CCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E0E4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E0F4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E10Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E128u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E130u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E154u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E164u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E180u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E194u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E1ACu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E1BCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E1DCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E1E8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E1F4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E204u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E210u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E228u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E29Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E3F4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E414u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E4A0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E568u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E574u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E58Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E594u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E5C0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E5DCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E5E4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E620u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E63Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E644u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E660u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E68Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E6CCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E6DCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E704u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E718u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E730u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E754u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E784u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E7BCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E7C0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E7ECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E7F0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E7F4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E7FCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E804u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E810u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E818u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E824u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E838u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E840u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E848u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E850u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E868u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E8A8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E8B0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E8B8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E8E8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E908u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E924u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E930u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E938u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E9B0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1E9B8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EA1Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EA24u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EA78u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EA80u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EA88u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EA90u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EA98u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EAA0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EAA8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EAC0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EAECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EB38u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EBC4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EC20u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EC28u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EC38u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EC60u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EC70u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EC80u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EC8Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1ED14u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1ED34u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1ED68u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EE4Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1EE64u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F034u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F060u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F0B0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F138u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F13Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F15Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F198u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F1A0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F1A8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F1C8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F1CCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F1D4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F1FCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F20Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F2F8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F314u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F34Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F350u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F3A8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F3B4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F488u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F4A8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F4BCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F4E8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F508u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F518u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F520u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F534u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F570u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F574u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F5ACu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F5E4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F5E8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F5F0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F5FCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F600u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F604u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F608u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F60Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F614u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F630u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F640u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F648u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F64Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F654u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F658u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F65Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F664u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F674u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F67Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F6A8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F6ACu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F6B4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F6BCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F6C4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F6E8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F704u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F710u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F728u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F74Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F768u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F76Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F778u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F780u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F7B4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F800u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F8C0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F8CCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F8D4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F8E0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F8ECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F8F4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F8F8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F900u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F910u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F91Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F928u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F934u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F940u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F94Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F958u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F960u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F96Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F978u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F97Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F984u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F994u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F99Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F9A8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F9B0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F9BCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F9C0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F9CCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F9DCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F9E4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F9E8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F9F4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1F9FCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA0Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA14u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA20u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA28u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA38u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA3Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA44u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA50u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA58u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA60u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA64u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA6Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA78u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA88u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FA9Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FAA8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FAB8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FAC0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FACCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FAD0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FAD8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FAE4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FAF4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FB08u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FB10u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FB18u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FB30u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FB48u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FB58u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FB6Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FB80u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FB90u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FB98u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FBA4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FBB8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FBC8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FBD4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FBD8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FBE0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FBE8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FBF4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FBFCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FC00u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FC08u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FC10u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FC14u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FC1Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FC28u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FC30u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FC44u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FC60u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FC68u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FC78u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FC80u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FC90u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FCA8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FCACu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FCB8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FCC0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FCC4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FCE0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FCE8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FCFCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD00u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD08u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD10u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD1Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD2Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD34u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD40u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD54u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD58u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD64u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD6Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD78u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD8Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD94u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FD9Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FDB4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FDCCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FDDCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FDECu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FDF8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FDFCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FE04u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FE10u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FE18u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FE24u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FE34u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FE4Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FE58u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FE98u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FE9Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FEBCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FED8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FF00u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FF20u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FF3Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FF54u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FF5Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FF64u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FF6Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FF74u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FF7Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FF80u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FF84u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FF8Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FF94u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FF9Cu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FFA4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FFACu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FFB4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FFBCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FFC0u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FFC4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FFC8u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FFCCu, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FFD4u, &recomp_unit_0198, "recomp_unit_0198");
    runtime.register_function(0x08B1FFDCu, &recomp_unit_0198, "recomp_unit_0198");
}
} // namespace psprecomp
