#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0140[4084] = {
    1, 0, 2, 0, 3, 0, 0, 4, 0, 0, 0, 5, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 8, 0, 9, 0,
    10, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 12, 0, 13, 0, 0, 0, 14, 0, 0, 0, 15, 0, 0, 0, 0, 0,
    0, 16, 0, 0, 0, 0, 17, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 19, 0, 0, 0, 0, 20, 0, 0, 21, 0, 0, 0, 0, 0, 22,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 23, 0, 24, 0, 0, 25, 0, 0, 26, 0, 0, 0, 0, 0, 0, 27, 0, 0,
    28, 0, 29, 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 31, 0, 32, 0, 0, 0, 0, 33, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 35, 0, 36, 0, 0, 0, 37, 0, 0, 0, 38, 0, 0, 39, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 41, 0, 0, 42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 44, 0, 45, 0, 0, 0, 46, 0, 47, 0, 0, 0, 0, 0, 0, 48, 0, 49, 0, 50, 0, 51, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 52, 53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 54, 0, 0, 55, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 0, 57, 0, 0, 0, 58, 0, 0, 0, 59, 0, 0, 60, 61, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 62, 0, 63, 0, 0, 64, 0, 65, 0, 0, 66, 0, 0, 67, 0, 0, 68, 0, 0, 0, 69, 0,
    70, 71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 0, 0, 73, 0, 0, 74, 0, 0, 0, 75, 0, 76, 0,
    0, 0, 77, 0, 0, 78, 0, 79, 0, 80, 0, 81, 0, 0, 82, 0, 83, 0, 84, 0, 85, 0, 86, 0, 0, 0, 87, 0, 0, 0, 0, 0,
    88, 0, 0, 0, 89, 0, 0, 0, 90, 0, 91, 0, 0, 92, 0, 93, 0, 94, 0, 0, 95, 0, 96, 0, 0, 0, 97, 0, 0, 0, 98, 0,
    99, 0, 100, 0, 0, 101, 0, 102, 0, 0, 103, 0, 0, 0, 0, 0, 104, 0, 105, 0, 0, 106, 0, 107, 0, 0, 0, 108, 0, 0, 0, 109,
    0, 0, 0, 110, 0, 0, 0, 0, 111, 0, 0, 0, 0, 0, 112, 0, 0, 0, 113, 0, 0, 0, 0, 114, 0, 115, 0, 116, 0, 117, 0, 118,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 119, 0, 0, 0, 0, 0, 120, 0, 121, 0, 122, 0, 123, 0, 0, 0, 0, 0, 0, 124, 0,
    125, 0, 0, 126, 127, 0, 128, 0, 0, 0, 129, 0, 0, 0, 130, 0, 0, 0, 0, 131, 0, 132, 0, 0, 0, 133, 0, 134, 0, 135, 0, 136,
    0, 137, 0, 0, 0, 0, 138, 0, 0, 0, 139, 0, 0, 140, 0, 0, 141, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 143, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 0, 145, 0, 0, 146, 0, 0, 0, 147, 0, 0, 0, 148, 0, 0, 0, 0, 0,
    149, 0, 0, 0, 0, 150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 151, 0, 0, 0, 0, 0, 0, 0, 0, 152, 0, 153, 0, 154,
    0, 0, 0, 0, 0, 155, 0, 0, 0, 0, 0, 156, 0, 0, 0, 0, 0, 0, 0, 0, 0, 157, 0, 0, 158, 0, 0, 159, 0, 0, 0, 160,
    0, 161, 0, 162, 0, 163, 0, 0, 0, 0, 164, 0, 0, 0, 0, 165, 0, 0, 0, 0, 0, 0, 0, 166, 0, 0, 167, 0, 168, 0, 169, 0,
    0, 170, 0, 0, 171, 0, 0, 172, 0, 0, 173, 0, 174, 0, 0, 0, 0, 0, 0, 175, 0, 0, 176, 0, 177, 0, 0, 178, 0, 179, 0, 180,
    0, 0, 181, 0, 0, 182, 0, 183, 0, 0, 184, 0, 185, 0, 186, 187, 0, 0, 188, 0, 189, 0, 0, 0, 0, 0, 0, 190, 0, 0, 191, 0,
    0, 0, 0, 0, 192, 0, 0, 0, 0, 0, 0, 0, 0, 193, 0, 0, 194, 0, 0, 195, 0, 0, 0, 0, 0, 0, 196, 0, 0, 197, 0, 198,
    0, 0, 199, 0, 0, 0, 0, 0, 200, 0, 0, 0, 0, 0, 0, 201, 0, 0, 0, 0, 0, 0, 0, 202, 0, 0, 203, 0, 0, 0, 0, 0,
    0, 204, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 205, 0, 206, 0, 207, 0, 208, 0, 0, 209, 0, 210, 0, 0, 0, 211, 0,
    0, 0, 212, 0, 213, 0, 214, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 215, 0, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 217, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 218, 0, 0, 0, 0, 0, 0, 0, 0, 0, 219, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    220, 0, 221, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 222, 0, 0, 0, 0, 0, 0, 0, 0, 223, 0, 224, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 225, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 226, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 227, 0, 0, 0, 228, 0, 229, 0, 230, 0, 0, 231, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 232, 0, 0, 0, 0, 233, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 234, 0, 0, 0, 0, 0, 0, 0, 0,
    235, 0, 0, 0, 236, 0, 237, 0, 238, 239, 0, 0, 240, 0, 0, 0, 0, 241, 0, 242, 0, 0, 0, 0, 243, 0, 0, 0, 0, 0, 0, 0,
    0, 244, 0, 0, 0, 245, 0, 246, 0, 247, 248, 0, 0, 249, 0, 0, 0, 0, 250, 0, 251, 0, 252, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    253, 0, 0, 0, 0, 254, 0, 0, 255, 0, 0, 0, 256, 0, 0, 0, 0, 0, 257, 0, 258, 259, 0, 0, 260, 0, 0, 0, 0, 0, 0, 0,
    261, 0, 0, 0, 262, 0, 0, 263, 0, 0, 0, 0, 264, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 265, 0, 0, 0, 0,
    266, 0, 0, 0, 267, 0, 0, 0, 268, 0, 0, 0, 269, 0, 0, 0, 270, 0, 0, 271, 0, 0, 0, 0, 0, 0, 272, 0, 273, 0, 274, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 275, 0, 0, 0, 0, 0, 0, 276, 0, 0, 277, 0, 0, 278, 0, 279, 0, 280, 0, 0, 281,
    0, 282, 0, 283, 0, 0, 284, 0, 0, 0, 0, 0, 0, 285, 0, 286, 287, 0, 0, 0, 0, 0, 0, 0, 0, 288, 0, 289, 0, 0, 0, 290,
    0, 291, 0, 0, 0, 0, 292, 0, 0, 0, 0, 0, 0, 293, 0, 0, 294, 0, 0, 295, 0, 296, 0, 297, 0, 0, 0, 298, 0, 299, 0, 300,
    0, 0, 301, 0, 0, 0, 0, 302, 0, 303, 0, 0, 0, 0, 304, 0, 0, 0, 0, 0, 0, 305, 0, 0, 306, 0, 0, 307, 0, 0, 308, 0,
    309, 0, 0, 0, 310, 0, 311, 0, 312, 0, 0, 313, 0, 0, 314, 0, 315, 0, 0, 0, 0, 316, 0, 0, 0, 0, 0, 0, 317, 0, 0, 318,
    0, 0, 319, 0, 320, 0, 321, 0, 322, 0, 0, 323, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 324, 0, 325, 0, 326, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 327, 0, 0, 328, 0, 329, 330, 0, 0, 0, 0, 331, 0, 0, 0, 0, 0, 0, 332, 0, 0, 333, 0, 0, 334, 0, 335,
    0, 336, 0, 337, 0, 0, 338, 0, 0, 0, 0, 339, 340, 0, 0, 0, 0, 341, 0, 0, 0, 0, 0, 0, 342, 0, 0, 343, 0, 0, 344, 0,
    345, 0, 346, 0, 347, 0, 0, 348, 0, 0, 349, 350, 0, 0, 0, 0, 351, 0, 0, 0, 0, 352, 0, 353, 0, 354, 0, 0, 355, 0, 0, 356,
    0, 357, 0, 358, 0, 359, 0, 0, 360, 0, 0, 0, 0, 0, 361, 0, 362, 0, 0, 0, 0, 0, 0, 363, 0, 364, 0, 365, 0, 366, 0, 367,
    0, 368, 0, 369, 0, 0, 0, 0, 0, 0, 370, 0, 371, 0, 0, 372, 0, 373, 0, 374, 0, 0, 0, 0, 0, 0, 0, 0, 375, 0, 0, 0,
    376, 0, 377, 0, 378, 0, 0, 0, 0, 379, 0, 0, 380, 0, 0, 0, 381, 382, 0, 0, 383, 0, 0, 384, 0, 0, 0, 0, 0, 0, 385, 0,
    0, 386, 0, 387, 0, 0, 388, 0, 0, 389, 0, 390, 0, 0, 391, 0, 0, 0, 392, 0, 393, 0, 394, 0, 0, 0, 395, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 396, 0, 0, 0, 0, 0, 0, 397, 0, 398,
    399, 0, 400, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 401, 0, 402, 403, 0, 404, 0, 0, 405, 0, 0, 406, 0, 0, 407,
    0, 0, 0, 0, 408, 0, 0, 409, 0, 410, 0, 0, 411, 0, 0, 412, 0, 413, 414, 0, 0, 415, 0, 416, 417, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 418, 0, 419, 0, 420, 0, 421, 0, 0, 0, 422, 0, 0, 0, 0, 0, 0, 0, 0, 0, 423, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 424, 0, 425, 0, 426, 0, 0, 0, 0, 0, 0, 0, 0, 0, 427, 0, 0, 0, 0, 0, 428, 0, 0, 0, 0, 429, 0,
    0, 0, 430, 0, 0, 0, 0, 0, 431, 0, 432, 0, 0, 433, 0, 0, 434, 0, 0, 435, 0, 436, 437, 0, 438, 0, 439, 0, 0, 0, 440, 0,
    441, 0, 442, 0, 443, 0, 0, 0, 0, 0, 444, 0, 445, 0, 0, 0, 446, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 447, 0, 448, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 449, 0, 0, 450, 0, 0, 451, 0, 452, 0, 0, 453, 0,
    454, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 455, 0, 0, 456, 0, 0, 457, 0, 458, 459, 460, 0, 0, 461, 0, 462, 0, 0, 463, 464, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 465, 0, 466, 0, 467, 0, 0, 468, 0, 0, 469, 0, 470, 0, 471, 0, 0, 472, 0, 473, 0, 474,
    0, 475, 0, 0, 0, 0, 0, 0, 0, 476, 0, 0, 0, 0, 477, 0, 0, 0, 0, 0, 0, 0, 0, 0, 478, 0, 479, 0, 0, 0, 0, 480,
    0, 0, 0, 481, 0, 482, 0, 483, 0, 0, 0, 0, 484, 0, 485, 0, 0, 0, 0, 486, 0, 487, 0, 0, 488, 0, 489, 0, 0, 490, 0, 491,
    0, 492, 0, 493, 0, 494, 0, 0, 495, 0, 496, 0, 497, 0, 0, 0, 0, 0, 0, 0, 498, 0, 0, 0, 0, 0, 0, 0, 499, 0, 0, 0,
    0, 0, 0, 0, 500, 0, 0, 0, 501, 0, 0, 0, 502, 0, 503, 0, 0, 504, 0, 0, 505, 0, 0, 0, 506, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 507, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 508, 0, 0, 509, 0, 0, 510,
    0, 511, 512, 513, 0, 0, 514, 0, 515, 0, 0, 516, 517, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 518, 0, 519, 0, 0, 520, 0, 0,
    0, 0, 0, 0, 0, 521, 0, 0, 0, 0, 522, 0, 0, 0, 0, 0, 0, 0, 0, 0, 523, 0, 524, 0, 0, 0, 0, 525, 0, 0, 0, 526,
    0, 527, 0, 528, 0, 0, 0, 529, 0, 0, 0, 0, 530, 0, 531, 0, 0, 0, 0, 532, 0, 533, 0, 0, 534, 0, 535, 0, 0, 536, 0, 537,
    0, 538, 0, 539, 0, 540, 0, 0, 541, 0, 542, 0, 543, 0, 0, 0, 0, 0, 0, 0, 544, 0, 0, 0, 0, 0, 0, 0, 545, 0, 0, 0,
    0, 0, 0, 0, 546, 0, 0, 0, 547, 0, 0, 0, 548, 0, 549, 0, 0, 550, 0, 0, 551, 0, 0, 0, 552, 0, 0, 0, 0, 0, 0, 0,
    553, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 554, 0, 0, 555, 0, 556, 0, 0, 557, 558, 0, 559, 0, 560, 0, 561, 0, 562, 563, 0,
    564, 0, 0, 565, 566, 0, 567, 0, 0, 568, 569, 0, 570, 0, 571, 0, 0, 0, 572, 0, 0, 573, 0, 0, 574, 0, 0, 575, 0, 0, 576, 0,
    0, 577, 0, 578, 0, 0, 0, 0, 0, 0, 579, 580, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 581, 0, 0, 0, 582, 0, 0,
    0, 0, 583, 0, 584, 0, 0, 585, 0, 0, 0, 0, 0, 0, 0, 0, 586, 0, 0, 0, 587, 0, 0, 0, 0, 0, 0, 588, 0, 0, 0, 589,
    0, 0, 590, 0, 0, 591, 0, 0, 592, 0, 0, 593, 0, 0, 0, 0, 0, 0, 594, 595, 0, 0, 0, 0, 0, 0, 0, 0, 596, 0, 0, 0,
    597, 0, 598, 0, 599, 0, 600, 0, 601, 0, 0, 0, 602, 0, 0, 0, 603, 0, 0, 604, 0, 0, 0, 605, 0, 0, 0, 606, 0, 0, 0, 0,
    0, 607, 0, 0, 0, 0, 0, 0, 608, 0, 0, 609, 0, 0, 610, 0, 0, 0, 0, 0, 0, 0, 0, 611, 0, 612, 0, 0, 0, 0, 0, 613,
    0, 0, 614, 0, 615, 0, 0, 0, 616, 0, 0, 0, 617, 0, 0, 0, 0, 0, 0, 618, 0, 0, 0, 0, 0, 0, 619, 0, 620, 621, 0, 622,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 623, 0, 0, 624, 0, 0, 625, 0, 626, 0, 0, 627, 628, 0, 629, 0, 0, 630, 0, 631, 0, 0, 0,
    0, 632, 0, 0, 0, 633, 0, 634, 0, 635, 0, 636, 0, 0, 637, 0, 638, 0, 0, 0, 0, 0, 0, 639, 0, 0, 640, 0, 641, 0, 0, 0,
    642, 0, 0, 0, 643, 0, 0, 0, 644, 0, 0, 0, 645, 0, 0, 0, 0, 646, 0, 647, 0, 648, 0, 649, 0, 650, 0, 0, 0, 0, 651, 0,
    652, 0, 0, 653, 0, 654, 0, 655, 0, 656, 0, 657, 0, 0, 0, 0, 0, 0, 0, 658, 0, 0, 659, 0, 660, 0, 0, 661, 0, 662, 0, 663,
    0, 664, 0, 0, 665, 0, 666, 0, 667, 0, 668, 0, 669, 0, 0, 670, 0, 671, 0, 672, 0, 0, 0, 0, 0, 0, 0, 0, 673, 0, 674, 0,
    675, 0, 676, 0, 0, 677, 0, 678, 0, 679, 0, 680, 0, 681, 0, 0, 0, 682, 0, 0, 0, 0, 683, 0, 684, 0, 685, 0, 0, 0, 0, 0,
    0, 686, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 687, 0, 688, 0, 689, 0, 690, 0, 691, 0, 692, 0, 693, 0, 0, 0, 0, 694,
    0, 0, 695, 0, 0, 696, 0, 697, 0, 0, 0, 698, 0, 0, 0, 0, 0, 0, 0, 0, 699, 0, 0, 700, 0, 0, 0, 701, 0, 702, 0, 0,
    703, 0, 704, 0, 0, 0, 705, 0, 0, 0, 0, 0, 0, 0, 0, 706, 0, 0, 707, 0, 0, 0, 708, 0, 0, 709, 0, 0, 0, 0, 0, 0,
    710, 0, 0, 0, 711, 0, 0, 0, 0, 0, 712, 0, 0, 713, 0, 0, 714, 0, 0, 0, 715, 0, 0, 0, 0, 0, 0, 0, 0, 0, 716, 0,
    0, 0, 717, 0, 0, 0, 718, 0, 0, 719, 0, 720, 721, 0, 722, 0, 0, 723, 0, 0, 724, 0, 725, 726, 0, 727, 0, 0, 0, 0, 0, 0,
    0, 728, 0, 729, 0, 0, 0, 0, 0, 0, 0, 0, 0, 730, 0, 0, 0, 0, 0, 731, 0, 0, 0, 0, 0, 0, 0, 0, 732, 0, 0, 0,
    0, 0, 733, 0, 734, 0, 0, 0, 735, 0, 736, 0, 737, 0, 0, 0, 0, 0, 738, 0, 739, 0, 0, 740, 0, 0, 741, 0, 0, 742, 0, 743,
    744, 0, 0, 745, 0, 746, 0, 0, 0, 747, 0, 748, 0, 0, 749, 0, 0, 0, 0, 0, 750, 0, 0, 751, 0, 0, 752, 0, 0, 753, 0, 754,
    755, 0, 756, 0, 0, 757, 0, 0, 758, 0, 759, 0, 0, 0, 760, 0, 0, 0, 0, 0, 0, 0, 0, 761, 0, 0, 762, 0, 0, 763, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 764, 0, 765, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 766, 0, 0, 0, 0, 0, 0,
    0, 767, 0, 768, 0, 0, 0, 769, 0, 0, 0, 770, 771, 0, 772, 0, 773, 0, 0, 0, 0, 0, 774, 775, 776, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 777, 0, 778, 779, 0, 780, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 781, 0, 0, 782, 0, 0, 783, 0, 0,
    784, 0, 785, 786, 0, 787, 0, 788, 0, 0, 0, 789, 0, 0, 0, 0, 790, 0, 0, 791, 0, 0, 0, 0, 0, 792, 0, 793, 0, 0, 0, 0,
    0, 0, 0, 794, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 795, 0, 0, 796, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 797, 0, 0, 0, 0, 0, 0, 798, 0, 799, 0, 0, 0, 800, 0, 801, 0, 0, 0, 0, 0, 0, 802, 0, 803, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 804, 0, 0, 0, 805, 0, 0, 806, 0, 807, 0, 808, 0, 0, 809, 0, 0, 810, 0, 0, 811,
    812, 0, 0, 813, 0, 814, 0, 0, 815, 0, 0, 0, 816, 0, 0, 0, 817, 0, 0, 0, 0, 818, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 819, 0, 0, 820, 0, 0, 821, 0, 0, 822, 0, 0, 823, 0, 0, 824, 0, 825, 0, 826, 0, 827, 0, 828, 0, 0, 0, 829, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 830, 0, 0, 831, 0, 0, 832, 0, 0, 833, 0, 834, 0, 835, 0, 836, 0, 0, 837, 0, 0, 0,
    838, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 839, 0, 0, 0, 0, 0, 0, 840, 0, 0, 841, 0, 0, 0, 0, 0, 842, 0, 0,
    843, 0, 844, 0, 845, 0, 0, 0, 0, 0, 846, 0, 0, 847, 0, 848, 0, 849, 0, 0, 0, 0, 0, 0, 850, 0, 0, 851, 0, 0, 852, 0,
    0, 853, 0, 0, 0, 854, 0, 855, 0, 856, 0, 857, 0, 0, 0, 858, 0, 0, 859, 0, 860, 0, 861, 0, 0, 0, 862, 0, 0, 0, 863, 0,
    0, 864, 0, 865, 0, 0, 0, 866, 0, 0, 0, 867, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 868, 0, 0, 0, 869, 0, 0, 870,
    0, 871, 0, 872, 0, 0, 873, 0, 0, 874, 0, 0, 875, 0, 876, 0, 0, 0, 0, 0, 0, 877, 0, 0, 0, 878, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 879, 0, 0, 880, 0, 0, 881, 0, 0, 882, 0, 883, 0, 884, 0, 885, 0, 0, 0, 0, 0, 0, 0, 886, 0, 0,
    0, 887, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 888, 0, 0, 889, 0, 0, 0, 890, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    891, 0, 0, 0, 0, 0, 0, 0, 892, 0, 0, 893, 0, 0, 0, 0, 0, 0, 894, 0, 0, 895, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 896, 0, 0, 897, 0, 898, 0, 899, 0, 900, 0, 0, 0, 901, 0, 0, 0, 902, 0, 903, 0, 904, 0, 0, 905, 0,
    0, 0, 0, 0, 0, 906, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 907,
    0, 0, 908, 0, 909, 0, 910, 0, 911, 0, 0, 0, 912, 0, 0, 0, 913, 0, 914, 0, 915, 0, 916, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 917, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 918, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 919,
    0, 0, 920, 0, 921, 0, 922, 0, 923, 0, 0, 0, 924, 0, 0, 0, 925, 0, 926, 0, 927, 0, 928, 0, 0, 929, 930, 0, 0, 0, 0, 0,
    0, 931, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 932, 0, 0,
    933, 0, 0, 0, 0, 934, 0, 0, 0, 935, 0, 936, 0, 937, 0, 938, 0, 0, 939, 0, 0, 0, 0, 0, 940, 0, 941, 0, 942, 0, 0, 0,
    0, 0, 943, 0, 0, 944, 0, 945, 0, 0, 0, 0, 946, 0, 0, 0, 947, 0, 948, 0, 949, 0, 950, 0, 0, 951, 0, 952, 0, 953, 0, 0,
    0, 0, 0, 954, 0, 0, 0, 0, 0, 955, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 956, 0, 0, 0, 0, 0, 957,
    0, 0, 958, 959, 0, 960, 0, 0, 0, 0, 961, 0, 0, 0, 962, 0, 963, 0, 964, 0, 965, 0, 0, 966, 0, 0, 0, 0, 0, 0, 0, 967,
    0, 968, 0, 969, 0, 0, 0, 0, 0, 970, 0, 0, 971, 0, 972, 0, 0, 0, 0, 973, 0, 0, 0, 974, 0, 975, 0, 976, 0, 977, 0, 0,
    978, 0, 979, 0, 980, 0, 0, 0, 0, 0, 0, 0, 981, 0, 0, 0, 0, 0, 0, 982, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 983, 0, 0, 984, 0, 0, 0, 0, 985, 0, 0, 0, 986, 0, 987, 0, 0, 988,
};
void recomp_unit_0140_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08A34000u;
        entry_id = (entry_delta < 16336u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0140[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08A34000;
    case 2u: goto L_08A34008;
    case 3u: goto L_08A34010;
    case 4u: goto L_08A3401C;
    case 5u: goto L_08A3402C;
    case 6u: goto L_08A34034;
    case 7u: goto L_08A34068;
    case 8u: goto L_08A34070;
    case 9u: goto L_08A34078;
    case 10u: goto L_08A34080;
    case 11u: goto L_08A340A0;
    case 12u: goto L_08A340C0;
    case 13u: goto L_08A340C8;
    case 14u: goto L_08A340D8;
    case 15u: goto L_08A340E8;
    case 16u: goto L_08A34104;
    case 17u: goto L_08A34118;
    case 18u: goto L_08A3412C;
    case 19u: goto L_08A34144;
    case 20u: goto L_08A34158;
    case 21u: goto L_08A34164;
    case 22u: goto L_08A3417C;
    case 23u: goto L_08A341B8;
    case 24u: goto L_08A341C0;
    case 25u: goto L_08A341CC;
    case 26u: goto L_08A341D8;
    case 27u: goto L_08A341F4;
    case 28u: goto L_08A34200;
    case 29u: goto L_08A34208;
    case 30u: goto L_08A34224;
    case 31u: goto L_08A34254;
    case 32u: goto L_08A3425C;
    case 33u: goto L_08A34270;
    case 34u: goto L_08A342A8;
    case 35u: goto L_08A342B4;
    case 36u: goto L_08A342BC;
    case 37u: goto L_08A342CC;
    case 38u: goto L_08A342DC;
    case 39u: goto L_08A342E8;
    case 40u: goto L_08A34320;
    case 41u: goto L_08A34330;
    case 42u: goto L_08A3433C;
    case 43u: goto L_08A34364;
    case 44u: goto L_08A34394;
    case 45u: goto L_08A3439C;
    case 46u: goto L_08A343AC;
    case 47u: goto L_08A343B4;
    case 48u: goto L_08A343D0;
    case 49u: goto L_08A343D8;
    case 50u: goto L_08A343E0;
    case 51u: goto L_08A343E8;
    case 52u: goto L_08A34418;
    case 53u: goto L_08A3441C;
    case 54u: goto L_08A3444C;
    case 55u: goto L_08A34458;
    case 56u: goto L_08A344AC;
    case 57u: goto L_08A344B4;
    case 58u: goto L_08A344C4;
    case 59u: goto L_08A344D4;
    case 60u: goto L_08A344E0;
    case 61u: goto L_08A344E4;
    case 62u: goto L_08A34528;
    case 63u: goto L_08A34530;
    case 64u: goto L_08A3453C;
    case 65u: goto L_08A34544;
    case 66u: goto L_08A34550;
    case 67u: goto L_08A3455C;
    case 68u: goto L_08A34568;
    case 69u: goto L_08A34578;
    case 70u: goto L_08A34580;
    case 71u: goto L_08A34584;
    case 72u: goto L_08A345C8;
    case 73u: goto L_08A345D4;
    case 74u: goto L_08A345E0;
    case 75u: goto L_08A345F0;
    case 76u: goto L_08A345F8;
    case 77u: goto L_08A34608;
    case 78u: goto L_08A34614;
    case 79u: goto L_08A3461C;
    case 80u: goto L_08A34624;
    case 81u: goto L_08A3462C;
    case 82u: goto L_08A34638;
    case 83u: goto L_08A34640;
    case 84u: goto L_08A34648;
    case 85u: goto L_08A34650;
    case 86u: goto L_08A34658;
    case 87u: goto L_08A34668;
    case 88u: goto L_08A34680;
    case 89u: goto L_08A34690;
    case 90u: goto L_08A346A0;
    case 91u: goto L_08A346A8;
    case 92u: goto L_08A346B4;
    case 93u: goto L_08A346BC;
    case 94u: goto L_08A346C4;
    case 95u: goto L_08A346D0;
    case 96u: goto L_08A346D8;
    case 97u: goto L_08A346E8;
    case 98u: goto L_08A346F8;
    case 99u: goto L_08A34700;
    case 100u: goto L_08A34708;
    case 101u: goto L_08A34714;
    case 102u: goto L_08A3471C;
    case 103u: goto L_08A34728;
    case 104u: goto L_08A34740;
    case 105u: goto L_08A34748;
    case 106u: goto L_08A34754;
    case 107u: goto L_08A3475C;
    case 108u: goto L_08A3476C;
    case 109u: goto L_08A3477C;
    case 110u: goto L_08A3478C;
    case 111u: goto L_08A347A0;
    case 112u: goto L_08A347B8;
    case 113u: goto L_08A347C8;
    case 114u: goto L_08A347DC;
    case 115u: goto L_08A347E4;
    case 116u: goto L_08A347EC;
    case 117u: goto L_08A347F4;
    case 118u: goto L_08A347FC;
    case 119u: goto L_08A3482C;
    case 120u: goto L_08A34844;
    case 121u: goto L_08A3484C;
    case 122u: goto L_08A34854;
    case 123u: goto L_08A3485C;
    case 124u: goto L_08A34878;
    case 125u: goto L_08A34880;
    case 126u: goto L_08A3488C;
    case 127u: goto L_08A34890;
    case 128u: goto L_08A34898;
    case 129u: goto L_08A348A8;
    case 130u: goto L_08A348B8;
    case 131u: goto L_08A348CC;
    case 132u: goto L_08A348D4;
    case 133u: goto L_08A348E4;
    case 134u: goto L_08A348EC;
    case 135u: goto L_08A348F4;
    case 136u: goto L_08A348FC;
    case 137u: goto L_08A34904;
    case 138u: goto L_08A34918;
    case 139u: goto L_08A34928;
    case 140u: goto L_08A34934;
    case 141u: goto L_08A34940;
    case 142u: goto L_08A34954;
    case 143u: goto L_08A34988;
    case 144u: goto L_08A349B4;
    case 145u: goto L_08A349BC;
    case 146u: goto L_08A349C8;
    case 147u: goto L_08A349D8;
    case 148u: goto L_08A349E8;
    case 149u: goto L_08A34A00;
    case 150u: goto L_08A34A14;
    case 151u: goto L_08A34A48;
    case 152u: goto L_08A34A6C;
    case 153u: goto L_08A34A74;
    case 154u: goto L_08A34A7C;
    case 155u: goto L_08A34A94;
    case 156u: goto L_08A34AAC;
    case 157u: goto L_08A34AD4;
    case 158u: goto L_08A34AE0;
    case 159u: goto L_08A34AEC;
    case 160u: goto L_08A34AFC;
    case 161u: goto L_08A34B04;
    case 162u: goto L_08A34B0C;
    case 163u: goto L_08A34B14;
    case 164u: goto L_08A34B28;
    case 165u: goto L_08A34B3C;
    case 166u: goto L_08A34B5C;
    case 167u: goto L_08A34B68;
    case 168u: goto L_08A34B70;
    case 169u: goto L_08A34B78;
    case 170u: goto L_08A34B84;
    case 171u: goto L_08A34B90;
    case 172u: goto L_08A34B9C;
    case 173u: goto L_08A34BA8;
    case 174u: goto L_08A34BB0;
    case 175u: goto L_08A34BCC;
    case 176u: goto L_08A34BD8;
    case 177u: goto L_08A34BE0;
    case 178u: goto L_08A34BEC;
    case 179u: goto L_08A34BF4;
    case 180u: goto L_08A34BFC;
    case 181u: goto L_08A34C08;
    case 182u: goto L_08A34C14;
    case 183u: goto L_08A34C1C;
    case 184u: goto L_08A34C28;
    case 185u: goto L_08A34C30;
    case 186u: goto L_08A34C38;
    case 187u: goto L_08A34C3C;
    case 188u: goto L_08A34C48;
    case 189u: goto L_08A34C50;
    case 190u: goto L_08A34C6C;
    case 191u: goto L_08A34C78;
    case 192u: goto L_08A34C90;
    case 193u: goto L_08A34CB4;
    case 194u: goto L_08A34CC0;
    case 195u: goto L_08A34CCC;
    case 196u: goto L_08A34CE8;
    case 197u: goto L_08A34CF4;
    case 198u: goto L_08A34CFC;
    case 199u: goto L_08A34D08;
    case 200u: goto L_08A34D20;
    case 201u: goto L_08A34D3C;
    case 202u: goto L_08A34D5C;
    case 203u: goto L_08A34D68;
    case 204u: goto L_08A34D84;
    case 205u: goto L_08A34DBC;
    case 206u: goto L_08A34DC4;
    case 207u: goto L_08A34DCC;
    case 208u: goto L_08A34DD4;
    case 209u: goto L_08A34DE0;
    case 210u: goto L_08A34DE8;
    case 211u: goto L_08A34DF8;
    case 212u: goto L_08A34E08;
    case 213u: goto L_08A34E10;
    case 214u: goto L_08A34E18;
    case 215u: goto L_08A34E48;
    case 216u: goto L_08A34E50;
    case 217u: goto L_08A34EBC;
    case 218u: goto L_08A34F30;
    case 219u: goto L_08A34F58;
    case 220u: goto L_08A34F80;
    case 221u: goto L_08A34F88;
    case 222u: goto L_08A34FBC;
    case 223u: goto L_08A34FE0;
    case 224u: goto L_08A34FE8;
    case 225u: goto L_08A3501C;
    case 226u: goto L_08A35054;
    case 227u: goto L_08A35088;
    case 228u: goto L_08A35098;
    case 229u: goto L_08A350A0;
    case 230u: goto L_08A350A8;
    case 231u: goto L_08A350B4;
    case 232u: goto L_08A35108;
    case 233u: goto L_08A3511C;
    case 234u: goto L_08A3515C;
    case 235u: goto L_08A35180;
    case 236u: goto L_08A35190;
    case 237u: goto L_08A35198;
    case 238u: goto L_08A351A0;
    case 239u: goto L_08A351A4;
    case 240u: goto L_08A351B0;
    case 241u: goto L_08A351C4;
    case 242u: goto L_08A351CC;
    case 243u: goto L_08A351E0;
    case 244u: goto L_08A35204;
    case 245u: goto L_08A35214;
    case 246u: goto L_08A3521C;
    case 247u: goto L_08A35224;
    case 248u: goto L_08A35228;
    case 249u: goto L_08A35234;
    case 250u: goto L_08A35248;
    case 251u: goto L_08A35250;
    case 252u: goto L_08A35258;
    case 253u: goto L_08A35280;
    case 254u: goto L_08A35294;
    case 255u: goto L_08A352A0;
    case 256u: goto L_08A352B0;
    case 257u: goto L_08A352C8;
    case 258u: goto L_08A352D0;
    case 259u: goto L_08A352D4;
    case 260u: goto L_08A352E0;
    case 261u: goto L_08A35300;
    case 262u: goto L_08A35310;
    case 263u: goto L_08A3531C;
    case 264u: goto L_08A35330;
    case 265u: goto L_08A3536C;
    case 266u: goto L_08A35380;
    case 267u: goto L_08A35390;
    case 268u: goto L_08A353A0;
    case 269u: goto L_08A353B0;
    case 270u: goto L_08A353C0;
    case 271u: goto L_08A353CC;
    case 272u: goto L_08A353E8;
    case 273u: goto L_08A353F0;
    case 274u: goto L_08A353F8;
    case 275u: goto L_08A3542C;
    case 276u: goto L_08A35448;
    case 277u: goto L_08A35454;
    case 278u: goto L_08A35460;
    case 279u: goto L_08A35468;
    case 280u: goto L_08A35470;
    case 281u: goto L_08A3547C;
    case 282u: goto L_08A35484;
    case 283u: goto L_08A3548C;
    case 284u: goto L_08A35498;
    case 285u: goto L_08A354B4;
    case 286u: goto L_08A354BC;
    case 287u: goto L_08A354C0;
    case 288u: goto L_08A354E4;
    case 289u: goto L_08A354EC;
    case 290u: goto L_08A354FC;
    case 291u: goto L_08A35504;
    case 292u: goto L_08A35518;
    case 293u: goto L_08A35534;
    case 294u: goto L_08A35540;
    case 295u: goto L_08A3554C;
    case 296u: goto L_08A35554;
    case 297u: goto L_08A3555C;
    case 298u: goto L_08A3556C;
    case 299u: goto L_08A35574;
    case 300u: goto L_08A3557C;
    case 301u: goto L_08A35588;
    case 302u: goto L_08A3559C;
    case 303u: goto L_08A355A4;
    case 304u: goto L_08A355B8;
    case 305u: goto L_08A355D4;
    case 306u: goto L_08A355E0;
    case 307u: goto L_08A355EC;
    case 308u: goto L_08A355F8;
    case 309u: goto L_08A35600;
    case 310u: goto L_08A35610;
    case 311u: goto L_08A35618;
    case 312u: goto L_08A35620;
    case 313u: goto L_08A3562C;
    case 314u: goto L_08A35638;
    case 315u: goto L_08A35640;
    case 316u: goto L_08A35654;
    case 317u: goto L_08A35670;
    case 318u: goto L_08A3567C;
    case 319u: goto L_08A35688;
    case 320u: goto L_08A35690;
    case 321u: goto L_08A35698;
    case 322u: goto L_08A356A0;
    case 323u: goto L_08A356AC;
    case 324u: goto L_08A356DC;
    case 325u: goto L_08A356E4;
    case 326u: goto L_08A356EC;
    case 327u: goto L_08A35714;
    case 328u: goto L_08A35720;
    case 329u: goto L_08A35728;
    case 330u: goto L_08A3572C;
    case 331u: goto L_08A35740;
    case 332u: goto L_08A3575C;
    case 333u: goto L_08A35768;
    case 334u: goto L_08A35774;
    case 335u: goto L_08A3577C;
    case 336u: goto L_08A35784;
    case 337u: goto L_08A3578C;
    case 338u: goto L_08A35798;
    case 339u: goto L_08A357AC;
    case 340u: goto L_08A357B0;
    case 341u: goto L_08A357C4;
    case 342u: goto L_08A357E0;
    case 343u: goto L_08A357EC;
    case 344u: goto L_08A357F8;
    case 345u: goto L_08A35800;
    case 346u: goto L_08A35808;
    case 347u: goto L_08A35810;
    case 348u: goto L_08A3581C;
    case 349u: goto L_08A35828;
    case 350u: goto L_08A3582C;
    case 351u: goto L_08A35840;
    case 352u: goto L_08A35854;
    case 353u: goto L_08A3585C;
    case 354u: goto L_08A35864;
    case 355u: goto L_08A35870;
    case 356u: goto L_08A3587C;
    case 357u: goto L_08A35884;
    case 358u: goto L_08A3588C;
    case 359u: goto L_08A35894;
    case 360u: goto L_08A358A0;
    case 361u: goto L_08A358B8;
    case 362u: goto L_08A358C0;
    case 363u: goto L_08A358DC;
    case 364u: goto L_08A358E4;
    case 365u: goto L_08A358EC;
    case 366u: goto L_08A358F4;
    case 367u: goto L_08A358FC;
    case 368u: goto L_08A35904;
    case 369u: goto L_08A3590C;
    case 370u: goto L_08A35928;
    case 371u: goto L_08A35930;
    case 372u: goto L_08A3593C;
    case 373u: goto L_08A35944;
    case 374u: goto L_08A3594C;
    case 375u: goto L_08A35970;
    case 376u: goto L_08A35980;
    case 377u: goto L_08A35988;
    case 378u: goto L_08A35990;
    case 379u: goto L_08A359A4;
    case 380u: goto L_08A359B0;
    case 381u: goto L_08A359C0;
    case 382u: goto L_08A359C4;
    case 383u: goto L_08A359D0;
    case 384u: goto L_08A359DC;
    case 385u: goto L_08A359F8;
    case 386u: goto L_08A35A04;
    case 387u: goto L_08A35A0C;
    case 388u: goto L_08A35A18;
    case 389u: goto L_08A35A24;
    case 390u: goto L_08A35A2C;
    case 391u: goto L_08A35A38;
    case 392u: goto L_08A35A48;
    case 393u: goto L_08A35A50;
    case 394u: goto L_08A35A58;
    case 395u: goto L_08A35A68;
    case 396u: goto L_08A35AD8;
    case 397u: goto L_08A35AF4;
    case 398u: goto L_08A35AFC;
    case 399u: goto L_08A35B00;
    case 400u: goto L_08A35B08;
    case 401u: goto L_08A35B44;
    case 402u: goto L_08A35B4C;
    case 403u: goto L_08A35B50;
    case 404u: goto L_08A35B58;
    case 405u: goto L_08A35B64;
    case 406u: goto L_08A35B70;
    case 407u: goto L_08A35B7C;
    case 408u: goto L_08A35B90;
    case 409u: goto L_08A35B9C;
    case 410u: goto L_08A35BA4;
    case 411u: goto L_08A35BB0;
    case 412u: goto L_08A35BBC;
    case 413u: goto L_08A35BC4;
    case 414u: goto L_08A35BC8;
    case 415u: goto L_08A35BD4;
    case 416u: goto L_08A35BDC;
    case 417u: goto L_08A35BE0;
    case 418u: goto L_08A35C10;
    case 419u: goto L_08A35C18;
    case 420u: goto L_08A35C20;
    case 421u: goto L_08A35C28;
    case 422u: goto L_08A35C38;
    case 423u: goto L_08A35C60;
    case 424u: goto L_08A35C94;
    case 425u: goto L_08A35C9C;
    case 426u: goto L_08A35CA4;
    case 427u: goto L_08A35CCC;
    case 428u: goto L_08A35CE4;
    case 429u: goto L_08A35CF8;
    case 430u: goto L_08A35D08;
    case 431u: goto L_08A35D20;
    case 432u: goto L_08A35D28;
    case 433u: goto L_08A35D34;
    case 434u: goto L_08A35D40;
    case 435u: goto L_08A35D4C;
    case 436u: goto L_08A35D54;
    case 437u: goto L_08A35D58;
    case 438u: goto L_08A35D60;
    case 439u: goto L_08A35D68;
    case 440u: goto L_08A35D78;
    case 441u: goto L_08A35D80;
    case 442u: goto L_08A35D88;
    case 443u: goto L_08A35D90;
    case 444u: goto L_08A35DA8;
    case 445u: goto L_08A35DB0;
    case 446u: goto L_08A35DC0;
    case 447u: goto L_08A35DEC;
    case 448u: goto L_08A35DF4;
    case 449u: goto L_08A35E4C;
    case 450u: goto L_08A35E58;
    case 451u: goto L_08A35E64;
    case 452u: goto L_08A35E6C;
    case 453u: goto L_08A35E78;
    case 454u: goto L_08A35E80;
    case 455u: goto L_08A35EAC;
    case 456u: goto L_08A35EB8;
    case 457u: goto L_08A35EC4;
    case 458u: goto L_08A35ECC;
    case 459u: goto L_08A35ED0;
    case 460u: goto L_08A35ED4;
    case 461u: goto L_08A35EE0;
    case 462u: goto L_08A35EE8;
    case 463u: goto L_08A35EF4;
    case 464u: goto L_08A35EF8;
    case 465u: goto L_08A35F28;
    case 466u: goto L_08A35F30;
    case 467u: goto L_08A35F38;
    case 468u: goto L_08A35F44;
    case 469u: goto L_08A35F50;
    case 470u: goto L_08A35F58;
    case 471u: goto L_08A35F60;
    case 472u: goto L_08A35F6C;
    case 473u: goto L_08A35F74;
    case 474u: goto L_08A35F7C;
    case 475u: goto L_08A35F84;
    case 476u: goto L_08A35FA4;
    case 477u: goto L_08A35FB8;
    case 478u: goto L_08A35FE0;
    case 479u: goto L_08A35FE8;
    case 480u: goto L_08A35FFC;
    case 481u: goto L_08A3600C;
    case 482u: goto L_08A36014;
    case 483u: goto L_08A3601C;
    case 484u: goto L_08A36030;
    case 485u: goto L_08A36038;
    case 486u: goto L_08A3604C;
    case 487u: goto L_08A36054;
    case 488u: goto L_08A36060;
    case 489u: goto L_08A36068;
    case 490u: goto L_08A36074;
    case 491u: goto L_08A3607C;
    case 492u: goto L_08A36084;
    case 493u: goto L_08A3608C;
    case 494u: goto L_08A36094;
    case 495u: goto L_08A360A0;
    case 496u: goto L_08A360A8;
    case 497u: goto L_08A360B0;
    case 498u: goto L_08A360D0;
    case 499u: goto L_08A360F0;
    case 500u: goto L_08A36110;
    case 501u: goto L_08A36120;
    case 502u: goto L_08A36130;
    case 503u: goto L_08A36138;
    case 504u: goto L_08A36144;
    case 505u: goto L_08A36150;
    case 506u: goto L_08A36160;
    case 507u: goto L_08A36190;
    case 508u: goto L_08A361E4;
    case 509u: goto L_08A361F0;
    case 510u: goto L_08A361FC;
    case 511u: goto L_08A36204;
    case 512u: goto L_08A36208;
    case 513u: goto L_08A3620C;
    case 514u: goto L_08A36218;
    case 515u: goto L_08A36220;
    case 516u: goto L_08A3622C;
    case 517u: goto L_08A36230;
    case 518u: goto L_08A36260;
    case 519u: goto L_08A36268;
    case 520u: goto L_08A36274;
    case 521u: goto L_08A36294;
    case 522u: goto L_08A362A8;
    case 523u: goto L_08A362D0;
    case 524u: goto L_08A362D8;
    case 525u: goto L_08A362EC;
    case 526u: goto L_08A362FC;
    case 527u: goto L_08A36304;
    case 528u: goto L_08A3630C;
    case 529u: goto L_08A3631C;
    case 530u: goto L_08A36330;
    case 531u: goto L_08A36338;
    case 532u: goto L_08A3634C;
    case 533u: goto L_08A36354;
    case 534u: goto L_08A36360;
    case 535u: goto L_08A36368;
    case 536u: goto L_08A36374;
    case 537u: goto L_08A3637C;
    case 538u: goto L_08A36384;
    case 539u: goto L_08A3638C;
    case 540u: goto L_08A36394;
    case 541u: goto L_08A363A0;
    case 542u: goto L_08A363A8;
    case 543u: goto L_08A363B0;
    case 544u: goto L_08A363D0;
    case 545u: goto L_08A363F0;
    case 546u: goto L_08A36410;
    case 547u: goto L_08A36420;
    case 548u: goto L_08A36430;
    case 549u: goto L_08A36438;
    case 550u: goto L_08A36444;
    case 551u: goto L_08A36450;
    case 552u: goto L_08A36460;
    case 553u: goto L_08A36480;
    case 554u: goto L_08A364B0;
    case 555u: goto L_08A364BC;
    case 556u: goto L_08A364C4;
    case 557u: goto L_08A364D0;
    case 558u: goto L_08A364D4;
    case 559u: goto L_08A364DC;
    case 560u: goto L_08A364E4;
    case 561u: goto L_08A364EC;
    case 562u: goto L_08A364F4;
    case 563u: goto L_08A364F8;
    case 564u: goto L_08A36500;
    case 565u: goto L_08A3650C;
    case 566u: goto L_08A36510;
    case 567u: goto L_08A36518;
    case 568u: goto L_08A36524;
    case 569u: goto L_08A36528;
    case 570u: goto L_08A36530;
    case 571u: goto L_08A36538;
    case 572u: goto L_08A36548;
    case 573u: goto L_08A36554;
    case 574u: goto L_08A36560;
    case 575u: goto L_08A3656C;
    case 576u: goto L_08A36578;
    case 577u: goto L_08A36584;
    case 578u: goto L_08A3658C;
    case 579u: goto L_08A365A8;
    case 580u: goto L_08A365AC;
    case 581u: goto L_08A365E4;
    case 582u: goto L_08A365F4;
    case 583u: goto L_08A36608;
    case 584u: goto L_08A36610;
    case 585u: goto L_08A3661C;
    case 586u: goto L_08A36640;
    case 587u: goto L_08A36650;
    case 588u: goto L_08A3666C;
    case 589u: goto L_08A3667C;
    case 590u: goto L_08A36688;
    case 591u: goto L_08A36694;
    case 592u: goto L_08A366A0;
    case 593u: goto L_08A366AC;
    case 594u: goto L_08A366C8;
    case 595u: goto L_08A366CC;
    case 596u: goto L_08A366F0;
    case 597u: goto L_08A36700;
    case 598u: goto L_08A36708;
    case 599u: goto L_08A36710;
    case 600u: goto L_08A36718;
    case 601u: goto L_08A36720;
    case 602u: goto L_08A36730;
    case 603u: goto L_08A36740;
    case 604u: goto L_08A3674C;
    case 605u: goto L_08A3675C;
    case 606u: goto L_08A3676C;
    case 607u: goto L_08A36784;
    case 608u: goto L_08A367A0;
    case 609u: goto L_08A367AC;
    case 610u: goto L_08A367B8;
    case 611u: goto L_08A367DC;
    case 612u: goto L_08A367E4;
    case 613u: goto L_08A367FC;
    case 614u: goto L_08A36808;
    case 615u: goto L_08A36810;
    case 616u: goto L_08A36820;
    case 617u: goto L_08A36830;
    case 618u: goto L_08A3684C;
    case 619u: goto L_08A36868;
    case 620u: goto L_08A36870;
    case 621u: goto L_08A36874;
    case 622u: goto L_08A3687C;
    case 623u: goto L_08A368A4;
    case 624u: goto L_08A368B0;
    case 625u: goto L_08A368BC;
    case 626u: goto L_08A368C4;
    case 627u: goto L_08A368D0;
    case 628u: goto L_08A368D4;
    case 629u: goto L_08A368DC;
    case 630u: goto L_08A368E8;
    case 631u: goto L_08A368F0;
    case 632u: goto L_08A36904;
    case 633u: goto L_08A36914;
    case 634u: goto L_08A3691C;
    case 635u: goto L_08A36924;
    case 636u: goto L_08A3692C;
    case 637u: goto L_08A36938;
    case 638u: goto L_08A36940;
    case 639u: goto L_08A3695C;
    case 640u: goto L_08A36968;
    case 641u: goto L_08A36970;
    case 642u: goto L_08A36980;
    case 643u: goto L_08A36990;
    case 644u: goto L_08A369A0;
    case 645u: goto L_08A369B0;
    case 646u: goto L_08A369C4;
    case 647u: goto L_08A369CC;
    case 648u: goto L_08A369D4;
    case 649u: goto L_08A369DC;
    case 650u: goto L_08A369E4;
    case 651u: goto L_08A369F8;
    case 652u: goto L_08A36A00;
    case 653u: goto L_08A36A0C;
    case 654u: goto L_08A36A14;
    case 655u: goto L_08A36A1C;
    case 656u: goto L_08A36A24;
    case 657u: goto L_08A36A2C;
    case 658u: goto L_08A36A4C;
    case 659u: goto L_08A36A58;
    case 660u: goto L_08A36A60;
    case 661u: goto L_08A36A6C;
    case 662u: goto L_08A36A74;
    case 663u: goto L_08A36A7C;
    case 664u: goto L_08A36A84;
    case 665u: goto L_08A36A90;
    case 666u: goto L_08A36A98;
    case 667u: goto L_08A36AA0;
    case 668u: goto L_08A36AA8;
    case 669u: goto L_08A36AB0;
    case 670u: goto L_08A36ABC;
    case 671u: goto L_08A36AC4;
    case 672u: goto L_08A36ACC;
    case 673u: goto L_08A36AF0;
    case 674u: goto L_08A36AF8;
    case 675u: goto L_08A36B00;
    case 676u: goto L_08A36B08;
    case 677u: goto L_08A36B14;
    case 678u: goto L_08A36B1C;
    case 679u: goto L_08A36B24;
    case 680u: goto L_08A36B2C;
    case 681u: goto L_08A36B34;
    case 682u: goto L_08A36B44;
    case 683u: goto L_08A36B58;
    case 684u: goto L_08A36B60;
    case 685u: goto L_08A36B68;
    case 686u: goto L_08A36B84;
    case 687u: goto L_08A36BB8;
    case 688u: goto L_08A36BC0;
    case 689u: goto L_08A36BC8;
    case 690u: goto L_08A36BD0;
    case 691u: goto L_08A36BD8;
    case 692u: goto L_08A36BE0;
    case 693u: goto L_08A36BE8;
    case 694u: goto L_08A36BFC;
    case 695u: goto L_08A36C08;
    case 696u: goto L_08A36C14;
    case 697u: goto L_08A36C1C;
    case 698u: goto L_08A36C2C;
    case 699u: goto L_08A36C50;
    case 700u: goto L_08A36C5C;
    case 701u: goto L_08A36C6C;
    case 702u: goto L_08A36C74;
    case 703u: goto L_08A36C80;
    case 704u: goto L_08A36C88;
    case 705u: goto L_08A36C98;
    case 706u: goto L_08A36CBC;
    case 707u: goto L_08A36CC8;
    case 708u: goto L_08A36CD8;
    case 709u: goto L_08A36CE4;
    case 710u: goto L_08A36D00;
    case 711u: goto L_08A36D10;
    case 712u: goto L_08A36D28;
    case 713u: goto L_08A36D34;
    case 714u: goto L_08A36D40;
    case 715u: goto L_08A36D50;
    case 716u: goto L_08A36D78;
    case 717u: goto L_08A36D88;
    case 718u: goto L_08A36D98;
    case 719u: goto L_08A36DA4;
    case 720u: goto L_08A36DAC;
    case 721u: goto L_08A36DB0;
    case 722u: goto L_08A36DB8;
    case 723u: goto L_08A36DC4;
    case 724u: goto L_08A36DD0;
    case 725u: goto L_08A36DD8;
    case 726u: goto L_08A36DDC;
    case 727u: goto L_08A36DE4;
    case 728u: goto L_08A36E04;
    case 729u: goto L_08A36E0C;
    case 730u: goto L_08A36E34;
    case 731u: goto L_08A36E4C;
    case 732u: goto L_08A36E70;
    case 733u: goto L_08A36E88;
    case 734u: goto L_08A36E90;
    case 735u: goto L_08A36EA0;
    case 736u: goto L_08A36EA8;
    case 737u: goto L_08A36EB0;
    case 738u: goto L_08A36EC8;
    case 739u: goto L_08A36ED0;
    case 740u: goto L_08A36EDC;
    case 741u: goto L_08A36EE8;
    case 742u: goto L_08A36EF4;
    case 743u: goto L_08A36EFC;
    case 744u: goto L_08A36F00;
    case 745u: goto L_08A36F0C;
    case 746u: goto L_08A36F14;
    case 747u: goto L_08A36F24;
    case 748u: goto L_08A36F2C;
    case 749u: goto L_08A36F38;
    case 750u: goto L_08A36F50;
    case 751u: goto L_08A36F5C;
    case 752u: goto L_08A36F68;
    case 753u: goto L_08A36F74;
    case 754u: goto L_08A36F7C;
    case 755u: goto L_08A36F80;
    case 756u: goto L_08A36F88;
    case 757u: goto L_08A36F94;
    case 758u: goto L_08A36FA0;
    case 759u: goto L_08A36FA8;
    case 760u: goto L_08A36FB8;
    case 761u: goto L_08A36FDC;
    case 762u: goto L_08A36FE8;
    case 763u: goto L_08A36FF4;
    case 764u: goto L_08A37024;
    case 765u: goto L_08A3702C;
    case 766u: goto L_08A37064;
    case 767u: goto L_08A37084;
    case 768u: goto L_08A3708C;
    case 769u: goto L_08A3709C;
    case 770u: goto L_08A370AC;
    case 771u: goto L_08A370B0;
    case 772u: goto L_08A370B8;
    case 773u: goto L_08A370C0;
    case 774u: goto L_08A370D8;
    case 775u: goto L_08A370DC;
    case 776u: goto L_08A370E0;
    case 777u: goto L_08A37110;
    case 778u: goto L_08A37118;
    case 779u: goto L_08A3711C;
    case 780u: goto L_08A37124;
    case 781u: goto L_08A3715C;
    case 782u: goto L_08A37168;
    case 783u: goto L_08A37174;
    case 784u: goto L_08A37180;
    case 785u: goto L_08A37188;
    case 786u: goto L_08A3718C;
    case 787u: goto L_08A37194;
    case 788u: goto L_08A3719C;
    case 789u: goto L_08A371AC;
    case 790u: goto L_08A371C0;
    case 791u: goto L_08A371CC;
    case 792u: goto L_08A371E4;
    case 793u: goto L_08A371EC;
    case 794u: goto L_08A3720C;
    case 795u: goto L_08A37254;
    case 796u: goto L_08A37260;
    case 797u: goto L_08A37294;
    case 798u: goto L_08A372B0;
    case 799u: goto L_08A372B8;
    case 800u: goto L_08A372C8;
    case 801u: goto L_08A372D0;
    case 802u: goto L_08A372EC;
    case 803u: goto L_08A372F4;
    case 804u: goto L_08A3732C;
    case 805u: goto L_08A3733C;
    case 806u: goto L_08A37348;
    case 807u: goto L_08A37350;
    case 808u: goto L_08A37358;
    case 809u: goto L_08A37364;
    case 810u: goto L_08A37370;
    case 811u: goto L_08A3737C;
    case 812u: goto L_08A37380;
    case 813u: goto L_08A3738C;
    case 814u: goto L_08A37394;
    case 815u: goto L_08A373A0;
    case 816u: goto L_08A373B0;
    case 817u: goto L_08A373C0;
    case 818u: goto L_08A373D4;
    case 819u: goto L_08A37408;
    case 820u: goto L_08A37414;
    case 821u: goto L_08A37420;
    case 822u: goto L_08A3742C;
    case 823u: goto L_08A37438;
    case 824u: goto L_08A37444;
    case 825u: goto L_08A3744C;
    case 826u: goto L_08A37454;
    case 827u: goto L_08A3745C;
    case 828u: goto L_08A37464;
    case 829u: goto L_08A37474;
    case 830u: goto L_08A374A8;
    case 831u: goto L_08A374B4;
    case 832u: goto L_08A374C0;
    case 833u: goto L_08A374CC;
    case 834u: goto L_08A374D4;
    case 835u: goto L_08A374DC;
    case 836u: goto L_08A374E4;
    case 837u: goto L_08A374F0;
    case 838u: goto L_08A37500;
    case 839u: goto L_08A37534;
    case 840u: goto L_08A37550;
    case 841u: goto L_08A3755C;
    case 842u: goto L_08A37574;
    case 843u: goto L_08A37580;
    case 844u: goto L_08A37588;
    case 845u: goto L_08A37590;
    case 846u: goto L_08A375A8;
    case 847u: goto L_08A375B4;
    case 848u: goto L_08A375BC;
    case 849u: goto L_08A375C4;
    case 850u: goto L_08A375E0;
    case 851u: goto L_08A375EC;
    case 852u: goto L_08A375F8;
    case 853u: goto L_08A37604;
    case 854u: goto L_08A37614;
    case 855u: goto L_08A3761C;
    case 856u: goto L_08A37624;
    case 857u: goto L_08A3762C;
    case 858u: goto L_08A3763C;
    case 859u: goto L_08A37648;
    case 860u: goto L_08A37650;
    case 861u: goto L_08A37658;
    case 862u: goto L_08A37668;
    case 863u: goto L_08A37678;
    case 864u: goto L_08A37684;
    case 865u: goto L_08A3768C;
    case 866u: goto L_08A3769C;
    case 867u: goto L_08A376AC;
    case 868u: goto L_08A376E0;
    case 869u: goto L_08A376F0;
    case 870u: goto L_08A376FC;
    case 871u: goto L_08A37704;
    case 872u: goto L_08A3770C;
    case 873u: goto L_08A37718;
    case 874u: goto L_08A37724;
    case 875u: goto L_08A37730;
    case 876u: goto L_08A37738;
    case 877u: goto L_08A37754;
    case 878u: goto L_08A37764;
    case 879u: goto L_08A37798;
    case 880u: goto L_08A377A4;
    case 881u: goto L_08A377B0;
    case 882u: goto L_08A377BC;
    case 883u: goto L_08A377C4;
    case 884u: goto L_08A377CC;
    case 885u: goto L_08A377D4;
    case 886u: goto L_08A377F4;
    case 887u: goto L_08A37804;
    case 888u: goto L_08A37830;
    case 889u: goto L_08A3783C;
    case 890u: goto L_08A3784C;
    case 891u: goto L_08A37880;
    case 892u: goto L_08A378A0;
    case 893u: goto L_08A378AC;
    case 894u: goto L_08A378C8;
    case 895u: goto L_08A378D4;
    case 896u: goto L_08A37918;
    case 897u: goto L_08A37924;
    case 898u: goto L_08A3792C;
    case 899u: goto L_08A37934;
    case 900u: goto L_08A3793C;
    case 901u: goto L_08A3794C;
    case 902u: goto L_08A3795C;
    case 903u: goto L_08A37964;
    case 904u: goto L_08A3796C;
    case 905u: goto L_08A37978;
    case 906u: goto L_08A37994;
    case 907u: goto L_08A37A7C;
    case 908u: goto L_08A37A88;
    case 909u: goto L_08A37A90;
    case 910u: goto L_08A37A98;
    case 911u: goto L_08A37AA0;
    case 912u: goto L_08A37AB0;
    case 913u: goto L_08A37AC0;
    case 914u: goto L_08A37AC8;
    case 915u: goto L_08A37AD0;
    case 916u: goto L_08A37AD8;
    case 917u: goto L_08A37B0C;
    case 918u: goto L_08A37B38;
    case 919u: goto L_08A37B7C;
    case 920u: goto L_08A37B88;
    case 921u: goto L_08A37B90;
    case 922u: goto L_08A37B98;
    case 923u: goto L_08A37BA0;
    case 924u: goto L_08A37BB0;
    case 925u: goto L_08A37BC0;
    case 926u: goto L_08A37BC8;
    case 927u: goto L_08A37BD0;
    case 928u: goto L_08A37BD8;
    case 929u: goto L_08A37BE4;
    case 930u: goto L_08A37BE8;
    case 931u: goto L_08A37C04;
    case 932u: goto L_08A37C74;
    case 933u: goto L_08A37C80;
    case 934u: goto L_08A37C94;
    case 935u: goto L_08A37CA4;
    case 936u: goto L_08A37CAC;
    case 937u: goto L_08A37CB4;
    case 938u: goto L_08A37CBC;
    case 939u: goto L_08A37CC8;
    case 940u: goto L_08A37CE0;
    case 941u: goto L_08A37CE8;
    case 942u: goto L_08A37CF0;
    case 943u: goto L_08A37D08;
    case 944u: goto L_08A37D14;
    case 945u: goto L_08A37D1C;
    case 946u: goto L_08A37D30;
    case 947u: goto L_08A37D40;
    case 948u: goto L_08A37D48;
    case 949u: goto L_08A37D50;
    case 950u: goto L_08A37D58;
    case 951u: goto L_08A37D64;
    case 952u: goto L_08A37D6C;
    case 953u: goto L_08A37D74;
    case 954u: goto L_08A37D8C;
    case 955u: goto L_08A37DA4;
    case 956u: goto L_08A37DE4;
    case 957u: goto L_08A37DFC;
    case 958u: goto L_08A37E08;
    case 959u: goto L_08A37E0C;
    case 960u: goto L_08A37E14;
    case 961u: goto L_08A37E28;
    case 962u: goto L_08A37E38;
    case 963u: goto L_08A37E40;
    case 964u: goto L_08A37E48;
    case 965u: goto L_08A37E50;
    case 966u: goto L_08A37E5C;
    case 967u: goto L_08A37E7C;
    case 968u: goto L_08A37E84;
    case 969u: goto L_08A37E8C;
    case 970u: goto L_08A37EA4;
    case 971u: goto L_08A37EB0;
    case 972u: goto L_08A37EB8;
    case 973u: goto L_08A37ECC;
    case 974u: goto L_08A37EDC;
    case 975u: goto L_08A37EE4;
    case 976u: goto L_08A37EEC;
    case 977u: goto L_08A37EF4;
    case 978u: goto L_08A37F00;
    case 979u: goto L_08A37F08;
    case 980u: goto L_08A37F10;
    case 981u: goto L_08A37F30;
    case 982u: goto L_08A37F4C;
    case 983u: goto L_08A37F88;
    case 984u: goto L_08A37F94;
    case 985u: goto L_08A37FA8;
    case 986u: goto L_08A37FB8;
    case 987u: goto L_08A37FC0;
    case 988u: goto L_08A37FCC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08A34000:
    ctx.gpr[31] = (0x08A34008u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A34008u) goto L_08A34008;
    return;
L_08A34008:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A34010;
    }
L_08A34010:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2299)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3402C;
      }
      goto L_08A3401C;
    }
L_08A3401C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(27)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(2299), static_cast<std::uint8_t>(0u));
    goto L_08A3402C;
L_08A3402C:
    ctx.gpr[31] = (0x08A34034u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 41u, 0x08960578u>(ctx, &aot_mem) && ctx.pc == 0x08A34034u) goto L_08A34034;
    return;
L_08A34034:
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2292)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A34068;
    }
L_08A34068:
    ctx.gpr[31] = (0x08A34070u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 742u, 0x08A334F8u>(ctx, &aot_mem) && ctx.pc == 0x08A34070u) goto L_08A34070;
    return;
L_08A34070:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A34078;
    }
L_08A34078:
    ctx.gpr[31] = (0x08A34080u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 458u, 0x08A321CCu>(ctx, &aot_mem) && ctx.pc == 0x08A34080u) goto L_08A34080;
    return;
L_08A34080:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A340A0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A340A0u) goto L_08A340A0;
    return;
L_08A340A0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08A340C0u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 442u, 0x08909A64u>(ctx, &aot_mem) && ctx.pc == 0x08A340C0u) goto L_08A340C0;
    return;
L_08A340C0:
    ctx.gpr[31] = (0x08A340C8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 332u, 0x0890932Cu>(ctx, &aot_mem) && ctx.pc == 0x08A340C8u) goto L_08A340C8;
    return;
L_08A340C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 8192u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34104;
      }
      goto L_08A340D8;
    }
L_08A340D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 4096u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3453C;
      }
      goto L_08A340E8;
    }
L_08A340E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3453C;
      }
      goto L_08A34104;
    }
L_08A34104:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1744)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A342BC;
      }
      goto L_08A34118;
    }
L_08A34118:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2292)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A342A8;
      }
      goto L_08A3412C;
    }
L_08A3412C:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08A34144u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 621u, 0x0889EB08u>(ctx, &aot_mem) && ctx.pc == 0x08A34144u) goto L_08A34144;
    return;
L_08A34144:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(724)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08A34158u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0089_entry, 89u, 295u, 0x089694CCu>(ctx, &aot_mem) && ctx.pc == 0x08A34158u) goto L_08A34158;
    return;
L_08A34158:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A34164u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0089_entry, 89u, 294u, 0x089694C4u>(ctx, &aot_mem) && ctx.pc == 0x08A34164u) goto L_08A34164;
    return;
L_08A34164:
    ctx.gpr[7] = (ctx.gpr[18] << 6u);
    ctx.gpr[7] = (ctx.gpr[2] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A3417Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 239u, 0x088619ACu>(ctx, &aot_mem) && ctx.pc == 0x08A3417Cu) goto L_08A3417C;
    return;
L_08A3417C:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (0x08A341B8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 698u, 0x0889786Cu>(ctx, &aot_mem) && ctx.pc == 0x08A341B8u) goto L_08A341B8;
    return;
L_08A341B8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A341D8;
      }
      goto L_08A341C0;
    }
L_08A341C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34254;
      }
      goto L_08A341CC;
    }
L_08A341CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08A34254;
      }
      goto L_08A341D8;
    }
L_08A341D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(240));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A341F4u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A341F4u) goto L_08A341F4;
    return;
L_08A341F4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A34200u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0056_entry, 56u, 716u, 0x088E76D4u>(ctx, &aot_mem) && ctx.pc == 0x08A34200u) goto L_08A34200;
    return;
L_08A34200:
    ctx.gpr[31] = (0x08A34208u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08A34208u) goto L_08A34208;
    return;
L_08A34208:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6948)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6952)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A34224u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08A34224u) goto L_08A34224;
    return;
L_08A34224:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[16] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A34254u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 613u, 0x0890A5BCu>(ctx, &aot_mem) && ctx.pc == 0x08A34254u) goto L_08A34254;
    return;
L_08A34254:
    ctx.gpr[31] = (0x08A3425Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08A3425Cu) goto L_08A3425C;
    return;
L_08A3425C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6940)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6944)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A34270u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08A34270u) goto L_08A34270;
    return;
L_08A34270:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6932)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6936)));
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[6] = (ctx.gpr[2] >> 31u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[6] = (ctx.gpr[1] | ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[9] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A342A8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 598u, 0x0890A484u>(ctx, &aot_mem) && ctx.pc == 0x08A342A8u) goto L_08A342A8;
    return;
L_08A342A8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A342B4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08A342B4u) goto L_08A342B4;
    return;
L_08A342B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3453C;
      }
      goto L_08A342BC;
    }
L_08A342BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A3453C;
      }
      goto L_08A342CC;
    }
L_08A342CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A3453C;
      }
      goto L_08A342DC;
    }
L_08A342DC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2302)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3453C;
      }
      goto L_08A342E8;
    }
L_08A342E8:
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2292)));
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A343B4;
      }
      goto L_08A34320;
    }
L_08A34320:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 8192u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[20] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08A3433C;
      }
      goto L_08A34330;
    }
L_08A34330:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A3433Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 734u, 0x089AB834u>(ctx, &aot_mem) && ctx.pc == 0x08A3433Cu) goto L_08A3433C;
    return;
L_08A3433C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3453C;
      }
      goto L_08A34364;
    }
L_08A34364:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(2297), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (65408u << 16u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A34394u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 353u, 0x08A319E8u>(ctx, &aot_mem) && ctx.pc == 0x08A34394u) goto L_08A34394;
    return;
L_08A34394:
    ctx.gpr[31] = (0x08A3439Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3439Cu) goto L_08A3439C;
    return;
L_08A3439C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 9u);
    ctx.gpr[31] = (0x08A343ACu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08A343ACu) goto L_08A343AC;
    return;
L_08A343AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3453C;
      }
      goto L_08A343B4;
    }
L_08A343B4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2292)));
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3444C;
      }
      goto L_08A343D0;
    }
L_08A343D0:
    ctx.gpr[31] = (0x08A343D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A343D8u) goto L_08A343D8;
    return;
L_08A343D8:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
        goto L_08A3441C;
    }
    goto L_08A343E0;
L_08A343E0:
    ctx.gpr[31] = (0x08A343E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A343E8u) goto L_08A343E8;
    return;
L_08A343E8:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (14289u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 46871u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3444C;
      }
      goto L_08A34418;
    }
L_08A34418:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
    goto L_08A3441C;
L_08A3441C:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(2297), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (65408u << 16u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3453C;
      }
      goto L_08A3444C;
    }
L_08A3444C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2288)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08A344AC;
      }
      goto L_08A34458;
    }
L_08A34458:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2288)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[16];
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[17] = ctx.fpr[17] - ctx.fpr[18];
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[19];
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
      if (branch_taken) {
          goto L_08A344B4;
      }
      goto L_08A344AC;
    }
L_08A344AC:
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08A344B4;
L_08A344B4:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A34530;
      }
      goto L_08A344C4;
    }
L_08A344C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 8192u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
        goto L_08A344E4;
    }
    goto L_08A344D4;
L_08A344D4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A344E0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 734u, 0x089AB834u>(ctx, &aot_mem) && ctx.pc == 0x08A344E0u) goto L_08A344E0;
    return;
L_08A344E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
    goto L_08A344E4;
L_08A344E4:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(2297), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2049));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (65408u << 16u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A34528u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 353u, 0x08A319E8u>(ctx, &aot_mem) && ctx.pc == 0x08A34528u) goto L_08A34528;
    return;
L_08A34528:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3453C;
      }
      goto L_08A34530;
    }
L_08A34530:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    goto L_08A3453C;
L_08A3453C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A34544;
    }
L_08A34544:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2297)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A345F8;
      }
      goto L_08A34550;
    }
L_08A34550:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2302)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A345F8;
      }
      goto L_08A3455C;
    }
L_08A3455C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2296)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
        goto L_08A34584;
    }
    goto L_08A34568;
L_08A34568:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 22u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
        goto L_08A34584;
    }
    goto L_08A34578;
L_08A34578:
    ctx.gpr[31] = (0x08A34580u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 742u, 0x08A334F8u>(ctx, &aot_mem) && ctx.pc == 0x08A34580u) goto L_08A34580;
    return;
L_08A34580:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
    goto L_08A34584;
L_08A34584:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(2297), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2049));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (65408u << 16u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & 8192u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A345D4;
      }
      goto L_08A345C8;
    }
L_08A345C8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A345D4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 734u, 0x089AB834u>(ctx, &aot_mem) && ctx.pc == 0x08A345D4u) goto L_08A345D4;
    return;
L_08A345D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A345E0;
    }
L_08A345E0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A345F0u);
    ctx.gpr[5] = (0u | 18u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08A345F0u) goto L_08A345F0;
    return;
L_08A345F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A345F8;
    }
L_08A345F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 22u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A34608;
    }
L_08A34608:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2296)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3461C;
      }
      goto L_08A34614;
    }
L_08A34614:
    ctx.gpr[31] = (0x08A3461Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 742u, 0x08A334F8u>(ctx, &aot_mem) && ctx.pc == 0x08A3461Cu) goto L_08A3461C;
    return;
L_08A3461C:
    ctx.gpr[31] = (0x08A34624u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08A34624u) goto L_08A34624;
    return;
L_08A34624:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A3462C;
    }
L_08A3462C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3475C;
      }
      goto L_08A34638;
    }
L_08A34638:
    ctx.gpr[31] = (0x08A34640u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08A34640u) goto L_08A34640;
    return;
L_08A34640:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3475C;
      }
      goto L_08A34648;
    }
L_08A34648:
    ctx.gpr[31] = (0x08A34650u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 514u, 0x08B01F84u>(ctx, &aot_mem) && ctx.pc == 0x08A34650u) goto L_08A34650;
    return;
L_08A34650:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34700;
      }
      goto L_08A34658;
    }
L_08A34658:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A346D8;
      }
      goto L_08A34668;
    }
L_08A34668:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1360)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A346A8;
      }
      goto L_08A34680;
    }
L_08A34680:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A34690;
    }
L_08A34690:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A346A0u);
    ctx.gpr[5] = (0u | 17u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08A346A0u) goto L_08A346A0;
    return;
L_08A346A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A346A8;
    }
L_08A346A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[31] = (0x08A346B4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08A346B4u) goto L_08A346B4;
    return;
L_08A346B4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A346BC;
    }
L_08A346BC:
    ctx.gpr[31] = (0x08A346C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A346C4u) goto L_08A346C4;
    return;
L_08A346C4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A346D0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 674u, 0x089477E0u>(ctx, &aot_mem) && ctx.pc == 0x08A346D0u) goto L_08A346D0;
    return;
L_08A346D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A346D8;
    }
L_08A346D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A346E8;
    }
L_08A346E8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A346F8u);
    ctx.gpr[5] = (0u | 18u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08A346F8u) goto L_08A346F8;
    return;
L_08A346F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A34700;
    }
L_08A34700:
    ctx.gpr[31] = (0x08A34708u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 6u, 0x08AC8040u>(ctx, &aot_mem) && ctx.pc == 0x08A34708u) goto L_08A34708;
    return;
L_08A34708:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A34714u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x08A34714u) goto L_08A34714;
    return;
L_08A34714:
    ctx.gpr[31] = (0x08A3471Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08A3471Cu) goto L_08A3471C;
    return;
L_08A3471C:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) >= 0) {
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
        goto L_08A34740;
    }
    goto L_08A34728;
L_08A34728:
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
      if (branch_taken) {
          goto L_08A34748;
      }
      goto L_08A34740;
    }
L_08A34740:
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    goto L_08A34748;
L_08A34748:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A34754u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08A34754u) goto L_08A34754;
    return;
L_08A34754:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A3475C;
    }
L_08A3475C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A3476C;
    }
L_08A3476C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 14u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A3477C;
    }
L_08A3477C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2276)));
    ctx.gpr[23] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A3478C;
    }
L_08A3478C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (16840u << 16u);
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A347A0;
    }
L_08A347A0:
    ctx.gpr[21] = (0u | 6u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[30] = (0u | 5u);
    ctx.gpr[22] = (ctx.gpr[19] + static_cast<std::uint32_t>(48));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    ctx.gpr[17] = (ctx.gpr[19] | 0u);
    goto L_08A347B8;
L_08A347B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2276)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_08A34A00;
      }
      goto L_08A347C8;
    }
L_08A347C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1360)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A347EC;
      }
      goto L_08A347DC;
    }
L_08A347DC:
    ctx.gpr[31] = (0x08A347E4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 319u, 0x0890D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08A347E4u) goto L_08A347E4;
    return;
L_08A347E4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A348D4;
      }
      goto L_08A347EC;
    }
L_08A347EC:
    ctx.gpr[31] = (0x08A347F4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08A347F4u) goto L_08A347F4;
    return;
L_08A347F4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A348D4;
      }
      goto L_08A347FC;
    }
L_08A347FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-24276)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A348D4;
      }
      goto L_08A3482C;
    }
L_08A3482C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08A34890;
      }
      goto L_08A34844;
    }
L_08A34844:
    ctx.gpr[31] = (0x08A3484Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 20u, 0x08910150u>(ctx, &aot_mem) && ctx.pc == 0x08A3484Cu) goto L_08A3484C;
    return;
L_08A3484C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34890;
      }
      goto L_08A34854;
    }
L_08A34854:
    ctx.gpr[31] = (0x08A3485Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 20u, 0x08910150u>(ctx, &aot_mem) && ctx.pc == 0x08A3485Cu) goto L_08A3485C;
    return;
L_08A3485C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34890;
      }
      goto L_08A34878;
    }
L_08A34878:
    ctx.gpr[31] = (0x08A34880u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 20u, 0x08910150u>(ctx, &aot_mem) && ctx.pc == 0x08A34880u) goto L_08A34880;
    return;
L_08A34880:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1360)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08A34890;
      }
      goto L_08A3488C;
    }
L_08A3488C:
    ctx.gpr[16] = (ctx.gpr[23] | 0u);
    goto L_08A34890;
L_08A34890:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A348CC;
      }
      goto L_08A34898;
    }
L_08A34898:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A348A8u);
    ctx.gpr[5] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08A348A8u) goto L_08A348A8;
    return;
L_08A348A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[31] = (0x08A348B8u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08A348B8u) goto L_08A348B8;
    return;
L_08A348B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (ctx.gpr[5] | 1024u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(460), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A348CC;
    }
L_08A348CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A00;
      }
      goto L_08A348D4;
    }
L_08A348D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1360)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08A34A00;
      }
      goto L_08A348E4;
    }
L_08A348E4:
    ctx.gpr[31] = (0x08A348ECu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08A348ECu) goto L_08A348EC;
    return;
L_08A348EC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A00;
      }
      goto L_08A348F4;
    }
L_08A348F4:
    ctx.gpr[31] = (0x08A348FCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08A348FCu) goto L_08A348FC;
    return;
L_08A348FC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A00;
      }
      goto L_08A34904;
    }
L_08A34904:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2324)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A00;
      }
      goto L_08A34918;
    }
L_08A34918:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A00;
      }
      goto L_08A34928;
    }
L_08A34928:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08A34A00;
      }
      goto L_08A34934;
    }
L_08A34934:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1716)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A00;
      }
      goto L_08A34940;
    }
L_08A34940:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1736)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A00;
      }
      goto L_08A34954;
    }
L_08A34954:
    { const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A34A00;
      }
      goto L_08A34988;
    }
L_08A34988:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08A349B4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 527u, 0x088967ACu>(ctx, &aot_mem) && ctx.pc == 0x08A349B4u) goto L_08A349B4;
    return;
L_08A349B4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34A00;
      }
      goto L_08A349BC;
    }
L_08A349BC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A349C8u);
    ctx.gpr[5] = (0u | 133u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08A349C8u) goto L_08A349C8;
    return;
L_08A349C8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 14u);
    ctx.gpr[31] = (0x08A349D8u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08A349D8u) goto L_08A349D8;
    return;
L_08A349D8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08A349E8u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08A349E8u) goto L_08A349E8;
    return;
L_08A349E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (2u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-31072));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(2324), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A34A14;
      }
      goto L_08A34A00;
    }
L_08A34A00:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A347B8;
      }
      goto L_08A34A14;
    }
L_08A34A14:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(300)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(304)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(308)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(312)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(316)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(320)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(324)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(328)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(332)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(336));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A34A48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A34A6Cu);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08A34A6Cu) goto L_08A34A6C;
    return;
L_08A34A6C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34B04;
      }
      goto L_08A34A74;
    }
L_08A34A74:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34B04;
      }
      goto L_08A34A7C;
    }
L_08A34A7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A34A94u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A34A94u) goto L_08A34A94;
    return;
L_08A34A94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A34AACu);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A34AACu) goto L_08A34AAC;
    return;
L_08A34AAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (ctx.gpr[2] << 6u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(44))))));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A34B04;
      }
      goto L_08A34AD4;
    }
L_08A34AD4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A34AE0u);
    ctx.gpr[5] = (0u | 108u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08A34AE0u) goto L_08A34AE0;
    return;
L_08A34AE0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A34AECu);
    ctx.gpr[5] = (0u | 109u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08A34AECu) goto L_08A34AEC;
    return;
L_08A34AEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 61u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08A34B14;
      }
      goto L_08A34AFC;
    }
L_08A34AFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 59u);
      if (branch_taken) {
          goto L_08A34B0C;
      }
      goto L_08A34B04;
    }
L_08A34B04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34D68;
      }
      goto L_08A34B0C;
    }
L_08A34B0C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A34B78;
      }
      goto L_08A34B14;
    }
L_08A34B14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2072)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A34B70;
      }
      goto L_08A34B28;
    }
L_08A34B28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[31] = (0x08A34B3Cu);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A34B3Cu) goto L_08A34B3C;
    return;
L_08A34B3C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(3261));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3152), ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-9));
      if (branch_taken) {
          goto L_08A34C78;
      }
      goto L_08A34B5C;
    }
L_08A34B5C:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(3152));
    ctx.gpr[31] = (0x08A34B68u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08A34B68u) goto L_08A34B68;
    return;
L_08A34B68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34C78;
      }
      goto L_08A34B70;
    }
L_08A34B70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34D68;
      }
      goto L_08A34B78;
    }
L_08A34B78:
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-9));
      if (branch_taken) {
          goto L_08A34BE0;
      }
      goto L_08A34B84;
    }
L_08A34B84:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A34B90u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08A34B90u) goto L_08A34B90;
    return;
L_08A34B90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[31] = (0x08A34B9Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 475u, 0x08A3A0A4u>(ctx, &aot_mem) && ctx.pc == 0x08A34B9Cu) goto L_08A34B9C;
    return;
L_08A34B9C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A34BA8u);
    ctx.gpr[5] = (0u | 65u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08A34BA8u) goto L_08A34BA8;
    return;
L_08A34BA8:
    ctx.gpr[31] = (0x08A34BB0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A34BB0u) goto L_08A34BB0;
    return;
L_08A34BB0:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(3261));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3152), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08A34C78;
      }
      goto L_08A34BCC;
    }
L_08A34BCC:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(3152));
    ctx.gpr[31] = (0x08A34BD8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08A34BD8u) goto L_08A34BD8;
    return;
L_08A34BD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34C78;
      }
      goto L_08A34BE0;
    }
L_08A34BE0:
    ctx.gpr[5] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 58u);
      if (branch_taken) {
          goto L_08A34C78;
      }
      goto L_08A34BEC;
    }
L_08A34BEC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 65u);
      if (branch_taken) {
          goto L_08A34C78;
      }
      goto L_08A34BF4;
    }
L_08A34BF4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A34C78;
      }
      goto L_08A34BFC;
    }
L_08A34BFC:
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A34C1C;
      }
      goto L_08A34C08;
    }
L_08A34C08:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A34C14u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08A34C14u) goto L_08A34C14;
    return;
L_08A34C14:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34C28;
      }
      goto L_08A34C1C;
    }
L_08A34C1C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A34C28u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08A34C28u) goto L_08A34C28;
    return;
L_08A34C28:
    ctx.gpr[31] = (0x08A34C30u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08A34C30u) goto L_08A34C30;
    return;
L_08A34C30:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34C3C;
      }
      goto L_08A34C38;
    }
L_08A34C38:
    ctx.gpr[19] = (0u | 1u);
    goto L_08A34C3C;
L_08A34C3C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A34C48u);
    ctx.gpr[5] = (0u | 65u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08A34C48u) goto L_08A34C48;
    return;
L_08A34C48:
    ctx.gpr[31] = (0x08A34C50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A34C50u) goto L_08A34C50;
    return;
L_08A34C50:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(3261));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3152), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08A34C78;
      }
      goto L_08A34C6C;
    }
L_08A34C6C:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(3152));
    ctx.gpr[31] = (0x08A34C78u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08A34C78u) goto L_08A34C78;
    return;
L_08A34C78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A34C90u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A34C90u) goto L_08A34C90;
    return;
L_08A34C90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(40));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[6]);
    ctx.gpr[6] = (0u | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08A34CB4u);
    ctx.gpr[7] = (0u | 1u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A34CB4u) goto L_08A34CB4;
    return;
L_08A34CB4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A34CC0u);
    ctx.gpr[5] = (0u | 54u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08A34CC0u) goto L_08A34CC0;
    return;
L_08A34CC0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A34CCCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08A34CCCu) goto L_08A34CCC;
    return;
L_08A34CCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(640), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A34CE8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 50u, 0x0891034Cu>(ctx, &aot_mem) && ctx.pc == 0x08A34CE8u) goto L_08A34CE8;
    return;
L_08A34CE8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A34CF4u);
    ctx.gpr[5] = (0u | 19u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A34CF4u) goto L_08A34CF4;
    return;
L_08A34CF4:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1929))))));
        goto L_08A34D3C;
    }
    goto L_08A34CFC;
L_08A34CFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1929))))));
        goto L_08A34D3C;
    }
    goto L_08A34D08;
L_08A34D08:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(562), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(563), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08A34D20u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 63u, 0x08B00424u>(ctx, &aot_mem) && ctx.pc == 0x08A34D20u) goto L_08A34D20;
    return;
L_08A34D20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] | 208u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1929))))));
    goto L_08A34D3C;
L_08A34D3C:
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A34D68;
      }
      goto L_08A34D5C;
    }
L_08A34D5C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A34D68u);
    ctx.gpr[5] = (0u | 19u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A34D68u) goto L_08A34D68;
    return;
L_08A34D68:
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
L_08A34D84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-288));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2332)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A34DF8;
      }
      goto L_08A34DBC;
    }
L_08A34DBC:
    ctx.gpr[31] = (0x08A34DC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A34DC4u) goto L_08A34DC4;
    return;
L_08A34DC4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35250;
      }
      goto L_08A34DCC;
    }
L_08A34DCC:
    ctx.gpr[31] = (0x08A34DD4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A34DD4u) goto L_08A34DD4;
    return;
L_08A34DD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A34DF8;
      }
      goto L_08A34DE0;
    }
L_08A34DE0:
    ctx.gpr[31] = (0x08A34DE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A34DE8u) goto L_08A34DE8;
    return;
L_08A34DE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A35250;
      }
      goto L_08A34DF8;
    }
L_08A34DF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2332)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
        goto L_08A34E18;
    }
    goto L_08A34E08;
L_08A34E08:
    ctx.gpr[31] = (0x08A34E10u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2332)));
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 592u, 0x08AA7B04u>(ctx, &aot_mem) && ctx.pc == 0x08A34E10u) goto L_08A34E10;
    return;
L_08A34E10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35258;
      }
      goto L_08A34E18;
    }
L_08A34E18:
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2320)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08A35258;
      }
      goto L_08A34E48;
    }
L_08A34E48:
    ctx.gpr[31] = (0x08A34E50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A34E50u) goto L_08A34E50;
    return;
L_08A34E50:
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A34EBCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A34EBCu) goto L_08A34EBC;
    return;
L_08A34EBC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(320)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(324)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (17505u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A35248;
      }
      goto L_08A34F30;
    }
L_08A34F30:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A35248;
      }
      goto L_08A34F58;
    }
L_08A34F58:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A34F88;
      }
      goto L_08A34F80;
    }
L_08A34F80:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08A34FBC;
      }
      goto L_08A34F88;
    }
L_08A34F88:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A34FBC;
L_08A34FBC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A34FE8;
      }
      goto L_08A34FE0;
    }
L_08A34FE0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08A3501C;
      }
      goto L_08A34FE8;
    }
L_08A34FE8:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A3501C;
L_08A3501C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16204u << 16u);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[16]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A35248;
      }
      goto L_08A35054;
    }
L_08A35054:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08A35088u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 693u, 0x089772F4u>(ctx, &aot_mem) && ctx.pc == 0x08A35088u) goto L_08A35088;
    return;
L_08A35088:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A35248;
      }
      goto L_08A35098;
    }
L_08A35098:
    ctx.gpr[31] = (0x08A350A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 843u, 0x0890FCD8u>(ctx, &aot_mem) && ctx.pc == 0x08A350A0u) goto L_08A350A0;
    return;
L_08A350A0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35248;
      }
      goto L_08A350A8;
    }
L_08A350A8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08A350B4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 875u, 0x0890FE30u>(ctx, &aot_mem) && ctx.pc == 0x08A350B4u) goto L_08A350B4;
    return;
L_08A350B4:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 2u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A35248;
      }
      goto L_08A35108;
    }
L_08A35108:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A3511Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 771u, 0x08977B68u>(ctx, &aot_mem) && ctx.pc == 0x08A3511Cu) goto L_08A3511C;
    return;
L_08A3511C:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<2u, 4u>(vfpu_value); }
    ctx.execute_vfpu_cross_quat(0u, 1u, 2u, 3u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A351CC;
      }
      goto L_08A3515C;
    }
L_08A3515C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (16329u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A35198;
      }
      goto L_08A35180;
    }
L_08A35180:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[20])) && ctx.fpr[13] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A35198;
      }
      goto L_08A35190;
    }
L_08A35190:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[22];
      if (branch_taken) {
          goto L_08A351A4;
      }
      goto L_08A35198;
    }
L_08A35198:
    ctx.gpr[31] = (0x08A351A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08A351A0u) goto L_08A351A0;
    return;
L_08A351A0:
    ctx.fpr[20] = ctx.fpr[0] + ctx.fpr[22];
    goto L_08A351A4;
L_08A351A4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A351B0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 851u, 0x08AAFC40u>(ctx, &aot_mem) && ctx.pc == 0x08A351B0u) goto L_08A351B0;
    return;
L_08A351B0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2256), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2332)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A351C4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 575u, 0x08AA7A38u>(ctx, &aot_mem) && ctx.pc == 0x08A351C4u) goto L_08A351C4;
    return;
L_08A351C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35248;
      }
      goto L_08A351CC;
    }
L_08A351CC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A35248;
      }
      goto L_08A351E0;
    }
L_08A351E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (16329u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3521C;
      }
      goto L_08A35204;
    }
L_08A35204:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[20])) && ctx.fpr[13] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3521C;
      }
      goto L_08A35214;
    }
L_08A35214:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[22];
      if (branch_taken) {
          goto L_08A35228;
      }
      goto L_08A3521C;
    }
L_08A3521C:
    ctx.gpr[31] = (0x08A35224u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08A35224u) goto L_08A35224;
    return;
L_08A35224:
    ctx.fpr[20] = ctx.fpr[0] - ctx.fpr[22];
    goto L_08A35228;
L_08A35228:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A35234u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 851u, 0x08AAFC40u>(ctx, &aot_mem) && ctx.pc == 0x08A35234u) goto L_08A35234;
    return;
L_08A35234:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2256), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2332)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A35248u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 575u, 0x08AA7A38u>(ctx, &aot_mem) && ctx.pc == 0x08A35248u) goto L_08A35248;
    return;
L_08A35248:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35258;
      }
      goto L_08A35250;
    }
L_08A35250:
    ctx.gpr[31] = (0x08A35258u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 742u, 0x08A334F8u>(ctx, &aot_mem) && ctx.pc == 0x08A35258u) goto L_08A35258;
    return;
L_08A35258:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(248)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(252)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(256)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(260)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(264)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(268)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(272)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A35280:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6828));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A35294u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 252u, 0x0889D374u>(ctx, &aot_mem) && ctx.pc == 0x08A35294u) goto L_08A35294;
    return;
L_08A35294:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A352D0;
      }
      goto L_08A352A0;
    }
L_08A352A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A352D0;
      }
      goto L_08A352B0;
    }
L_08A352B0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08A352C8u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A352C8u) goto L_08A352C8;
    return;
L_08A352C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A352D4;
      }
      goto L_08A352D0;
    }
L_08A352D0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A352D4;
L_08A352D4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A352E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A35300u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 555u, 0x088079D0u>(ctx, &aot_mem) && ctx.pc == 0x08A35300u) goto L_08A35300;
    return;
L_08A35300:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6828));
    ctx.gpr[31] = (0x08A35310u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 249u, 0x0889D344u>(ctx, &aot_mem) && ctx.pc == 0x08A35310u) goto L_08A35310;
    return;
L_08A35310:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3531Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 492u, 0x08807510u>(ctx, &aot_mem) && ctx.pc == 0x08A3531Cu) goto L_08A3531C;
    return;
L_08A3531C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A35330:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A3536Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A3536Cu) goto L_08A3536C;
    return;
L_08A3536C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08A35380u);
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A35380u) goto L_08A35380;
    return;
L_08A35380:
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A35390u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A35390u) goto L_08A35390;
    return;
L_08A35390:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A353A0u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A353A0u) goto L_08A353A0;
    return;
L_08A353A0:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A353B0u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A353B0u) goto L_08A353B0;
    return;
L_08A353B0:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A353C0u);
    ctx.gpr[4] = (0u | 116u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A353C0u) goto L_08A353C0;
    return;
L_08A353C0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A353F0;
      }
      goto L_08A353CC;
    }
L_08A353CC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08A353E8u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 527u, 0x08B1EC64u>(ctx, &aot_mem) && ctx.pc == 0x08A353E8u) goto L_08A353E8;
    return;
L_08A353E8:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A353F0;
L_08A353F0:
    ctx.gpr[31] = (0x08A353F8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08A352E0;
L_08A353F8:
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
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
L_08A3542C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A35448u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08A35280;
L_08A35448:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35484;
      }
      goto L_08A35454;
    }
L_08A35454:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A35460u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08A35460u) goto L_08A35460;
    return;
L_08A35460:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3548C;
      }
      goto L_08A35468;
    }
L_08A35468:
    ctx.gpr[31] = (0x08A35470u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 582u, 0x08B1F198u>(ctx, &aot_mem) && ctx.pc == 0x08A35470u) goto L_08A35470;
    return;
L_08A35470:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A3547Cu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08A3547Cu) goto L_08A3547C;
    return;
L_08A3547C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A35504;
      }
      goto L_08A35484;
    }
L_08A35484:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A35504;
      }
      goto L_08A3548C;
    }
L_08A3548C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A35498u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A35498u) goto L_08A35498;
    return;
L_08A35498:
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A354BC;
      }
      goto L_08A354B4;
    }
L_08A354B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
      if (branch_taken) {
          goto L_08A354C0;
      }
      goto L_08A354BC;
    }
L_08A354BC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    goto L_08A354C0;
L_08A354C0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A354EC;
      }
      goto L_08A354E4;
    }
L_08A354E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
      if (branch_taken) {
          goto L_08A354EC;
      }
      goto L_08A354EC;
    }
L_08A354EC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A354FCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 578u, 0x08B1F140u>(ctx, &aot_mem) && ctx.pc == 0x08A354FCu) goto L_08A354FC;
    return;
L_08A354FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A35504;
      }
      goto L_08A35504;
    }
L_08A35504:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A35518:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A35534u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08A35280;
L_08A35534:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35574;
      }
      goto L_08A35540;
    }
L_08A35540:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3554Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3554Cu) goto L_08A3554C;
    return;
L_08A3554C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3557C;
      }
      goto L_08A35554;
    }
L_08A35554:
    ctx.gpr[31] = (0x08A3555Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 574u, 0x08B1F0F4u>(ctx, &aot_mem) && ctx.pc == 0x08A3555Cu) goto L_08A3555C;
    return;
L_08A3555C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3556Cu);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08A3556Cu) goto L_08A3556C;
    return;
L_08A3556C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A355A4;
      }
      goto L_08A35574;
    }
L_08A35574:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A355A4;
      }
      goto L_08A3557C;
    }
L_08A3557C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A35588u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A35588u) goto L_08A35588;
    return;
L_08A35588:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A3559Cu);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 570u, 0x08B1F09Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3559Cu) goto L_08A3559C;
    return;
L_08A3559C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A355A4;
      }
      goto L_08A355A4;
    }
L_08A355A4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A355B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A355D4u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08A35280;
L_08A355D4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35618;
      }
      goto L_08A355E0;
    }
L_08A355E0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A355ECu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08A355ECu) goto L_08A355EC;
    return;
L_08A355EC:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A35620;
      }
      goto L_08A355F8;
    }
L_08A355F8:
    ctx.gpr[31] = (0x08A35600u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 590u, 0x08B1F23Cu>(ctx, &aot_mem) && ctx.pc == 0x08A35600u) goto L_08A35600;
    return;
L_08A35600:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A35610u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08A35610u) goto L_08A35610;
    return;
L_08A35610:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A35640;
      }
      goto L_08A35618;
    }
L_08A35618:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A35640;
      }
      goto L_08A35620;
    }
L_08A35620:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3562Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08A3562Cu) goto L_08A3562C;
    return;
L_08A3562C:
    ctx.gpr[5] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[31] = (0x08A35638u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 586u, 0x08B1F1E4u>(ctx, &aot_mem) && ctx.pc == 0x08A35638u) goto L_08A35638;
    return;
L_08A35638:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A35640;
      }
      goto L_08A35640;
    }
L_08A35640:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A35654:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A35670u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08A35280;
L_08A35670:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35698;
      }
      goto L_08A3567C;
    }
L_08A3567C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A35688u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08A35688u) goto L_08A35688;
    return;
L_08A35688:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A356A0;
      }
      goto L_08A35690;
    }
L_08A35690:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A356E4;
      }
      goto L_08A35698;
    }
L_08A35698:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3572C;
      }
      goto L_08A356A0;
    }
L_08A356A0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A356ACu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 355u, 0x08931D08u>(ctx, &aot_mem) && ctx.pc == 0x08A356ACu) goto L_08A356AC;
    return;
L_08A356AC:
    ctx.gpr[4] = (ctx.gpr[2] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(255));
    ctx.gpr[5] = (ctx.gpr[4] >> 24u);
    ctx.gpr[6] = (ctx.gpr[4] >> 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] >> 8u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A356DCu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 93u, 0x089E8808u>(ctx, &aot_mem) && ctx.pc == 0x08A356DCu) goto L_08A356DC;
    return;
L_08A356DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3572C;
      }
      goto L_08A356E4;
    }
L_08A356E4:
    ctx.gpr[31] = (0x08A356ECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 97u, 0x089E8880u>(ctx, &aot_mem) && ctx.pc == 0x08A356ECu) goto L_08A356EC;
    return;
L_08A356EC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 8u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08A35720;
      }
      goto L_08A35714;
    }
L_08A35714:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08A35720;
L_08A35720:
    ctx.gpr[31] = (0x08A35728u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08A35728u) goto L_08A35728;
    return;
L_08A35728:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A3572C;
L_08A3572C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A35740:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A3575Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08A35280;
L_08A3575C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35784;
      }
      goto L_08A35768;
    }
L_08A35768:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A35774u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08A35774u) goto L_08A35774;
    return;
L_08A35774:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3578C;
      }
      goto L_08A3577C;
    }
L_08A3577C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A357AC;
      }
      goto L_08A35784;
    }
L_08A35784:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A357B0;
      }
      goto L_08A3578C;
    }
L_08A3578C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A35798u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A35798u) goto L_08A35798;
    return;
L_08A35798:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A357ACu);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 594u, 0x08B1F28Cu>(ctx, &aot_mem) && ctx.pc == 0x08A357ACu) goto L_08A357AC;
    return;
L_08A357AC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A357B0;
L_08A357B0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A357C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A357E0u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08A35280;
L_08A357E0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35808;
      }
      goto L_08A357EC;
    }
L_08A357EC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A357F8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 344u, 0x08806984u>(ctx, &aot_mem) && ctx.pc == 0x08A357F8u) goto L_08A357F8;
    return;
L_08A357F8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A35810;
      }
      goto L_08A35800;
    }
L_08A35800:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35828;
      }
      goto L_08A35808;
    }
L_08A35808:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3582C;
      }
      goto L_08A35810;
    }
L_08A35810:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3581Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 375u, 0x08806B2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3581Cu) goto L_08A3581C;
    return;
L_08A3581C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A35828u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 598u, 0x08B1F2E4u>(ctx, &aot_mem) && ctx.pc == 0x08A35828u) goto L_08A35828;
    return;
L_08A35828:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A3582C;
L_08A3582C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A35840:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2232u << 16u);
      if (branch_taken) {
          goto L_08A35864;
      }
      goto L_08A35854;
    }
L_08A35854:
    ctx.gpr[31] = (0x08A3585Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08A3585Cu) goto L_08A3585C;
    return;
L_08A3585C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[5] = (2232u << 16u);
    goto L_08A35864;
L_08A35864:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6828));
    ctx.gpr[31] = (0x08A35870u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6888));
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 270u, 0x08885284u>(ctx, &aot_mem) && ctx.pc == 0x08A35870u) goto L_08A35870;
    return;
L_08A35870:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6852));
      if (branch_taken) {
          goto L_08A3588C;
      }
      goto L_08A3587C;
    }
L_08A3587C:
    ctx.gpr[31] = (0x08A35884u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08A35884u) goto L_08A35884;
    return;
L_08A35884:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6852));
    goto L_08A3588C;
L_08A3588C:
    ctx.gpr[31] = (0x08A35894u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 266u, 0x08885220u>(ctx, &aot_mem) && ctx.pc == 0x08A35894u) goto L_08A35894;
    return;
L_08A35894:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A358A0:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[8]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A358B8:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9924), static_cast<std::uint16_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A358C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9924)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08A358F4;
      }
      goto L_08A358DC;
    }
L_08A358DC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A35A58;
      }
      goto L_08A358E4;
    }
L_08A358E4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_08A3590C;
      }
      goto L_08A358EC;
    }
L_08A358EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35A58;
      }
      goto L_08A358F4;
    }
L_08A358F4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08A35A50;
      }
      goto L_08A358FC;
    }
L_08A358FC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35A58;
      }
      goto L_08A35904;
    }
L_08A35904:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35A58;
      }
      goto L_08A3590C;
    }
L_08A3590C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8760)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8764)));
    ctx.gpr[16] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[16] = (ctx.gpr[4] - ctx.gpr[16]);
    if (static_cast<std::int32_t>(ctx.gpr[16]) > 0) {
    ctx.gpr[4] = (0u | 1000u);
        goto L_08A35990;
    }
    goto L_08A35928;
L_08A35928:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[4] = (0u | 1000u);
      if (branch_taken) {
          goto L_08A35990;
      }
      goto L_08A35930;
    }
L_08A35930:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3594C;
      }
      goto L_08A3593C;
    }
L_08A3593C:
    ctx.gpr[31] = (0x08A35944u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A35944u) goto L_08A35944;
    return;
L_08A35944:
    ctx.gpr[31] = (0x08A3594Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 760u, 0x08947C7Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3594Cu) goto L_08A3594C;
    return;
L_08A3594C:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9924), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-11832), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8764), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9972)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35980;
      }
      goto L_08A35970;
    }
L_08A35970:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 96u);
    ctx.gpr[31] = (0x08A35980u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08A35980u) goto L_08A35980;
    return;
L_08A35980:
    ctx.gpr[31] = (0x08A35988u);
    // nop
    goto L_08A3687C;
L_08A35988:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A359C4;
      }
      goto L_08A35990;
    }
L_08A35990:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[16]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9952)));
    ctx.gpr[16] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A359C4;
      }
      goto L_08A359A4;
    }
L_08A359A4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 12 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A359C0;
      }
      goto L_08A359B0;
    }
L_08A359B0:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 168u);
    ctx.gpr[31] = (0x08A359C0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08A359C0u) goto L_08A359C0;
    return;
L_08A359C0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9952), ctx.gpr[16]);
    goto L_08A359C4;
L_08A359C4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A35A48;
      }
      goto L_08A359D0;
    }
L_08A359D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9944)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_08A35A48;
      }
      goto L_08A359DC;
    }
L_08A359DC:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9924), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-11832), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9974)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35A0C;
      }
      goto L_08A359F8;
    }
L_08A359F8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8757)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35A0C;
      }
      goto L_08A35A04;
    }
L_08A35A04:
    ctx.gpr[31] = (0x08A35A0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 259u, 0x089913C0u>(ctx, &aot_mem) && ctx.pc == 0x08A35A0Cu) goto L_08A35A0C;
    return;
L_08A35A0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[31] = (0x08A35A18u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8764), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A35A18u) goto L_08A35A18;
    return;
L_08A35A18:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A35A24u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 670u, 0x089477A8u>(ctx, &aot_mem) && ctx.pc == 0x08A35A24u) goto L_08A35A24;
    return;
L_08A35A24:
    ctx.gpr[31] = (0x08A35A2Cu);
    // nop
    goto L_08A3687C;
L_08A35A2C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9972)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35A48;
      }
      goto L_08A35A38;
    }
L_08A35A38:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 95u);
    ctx.gpr[31] = (0x08A35A48u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08A35A48u) goto L_08A35A48;
    return;
L_08A35A48:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35A58;
      }
      goto L_08A35A50;
    }
L_08A35A50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35A58;
      }
      goto L_08A35A58;
    }
L_08A35A58:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A35A68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[6] = (0u | 60000u);
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[7] = (0u | 1000u);
    ctx.gpr[8] = (ctx.hi);
    // nop
    // nop
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[18]);
    ctx.gpr[18] = (2238u << 16u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(15264));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6816));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    ctx.gpr[6] = (ctx.lo);
    // nop
    // nop
    { const std::uint32_t dividend = ctx.gpr[8]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[31] = (0x08A35AD8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08A35AD8u) goto L_08A35AD8;
    return;
L_08A35AD8:
    ctx.gpr[5] = (17389u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.gpr[16] = (2238u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-7184));
      if (branch_taken) {
          goto L_08A35B00;
      }
      goto L_08A35AF4;
    }
L_08A35AF4:
    ctx.gpr[31] = (0x08A35AFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08A35AFCu) goto L_08A35AFC;
    return;
L_08A35AFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08A35B00;
L_08A35B00:
    ctx.gpr[31] = (0x08A35B08u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 709u, 0x089BB5D0u>(ctx, &aot_mem) && ctx.pc == 0x08A35B08u) goto L_08A35B08;
    return;
L_08A35B08:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A35B50;
      }
      goto L_08A35B44;
    }
L_08A35B44:
    ctx.gpr[31] = (0x08A35B4Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08A35B4Cu) goto L_08A35B4C;
    return;
L_08A35B4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08A35B50;
L_08A35B50:
    ctx.gpr[31] = (0x08A35B58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 574u, 0x089BADA0u>(ctx, &aot_mem) && ctx.pc == 0x08A35B58u) goto L_08A35B58;
    return;
L_08A35B58:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[31] = (0x08A35B64u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x08A35B64u) goto L_08A35B64;
    return;
L_08A35B64:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A35B70u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x08A35B70u) goto L_08A35B70;
    return;
L_08A35B70:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35C9C;
      }
      goto L_08A35B7C;
    }
L_08A35B7C:
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A35B90u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08A35B90u) goto L_08A35B90;
    return;
L_08A35B90:
    ctx.gpr[4] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A35BB0;
      }
      goto L_08A35B9C;
    }
L_08A35B9C:
    ctx.gpr[31] = (0x08A35BA4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08A35BA4u) goto L_08A35BA4;
    return;
L_08A35BA4:
    ctx.gpr[4] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A35BC8;
      }
      goto L_08A35BB0;
    }
L_08A35BB0:
    ctx.gpr[18] = (0u | 23u);
    ctx.gpr[31] = (0x08A35BBCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 204u, 0x08ADCB54u>(ctx, &aot_mem) && ctx.pc == 0x08A35BBCu) goto L_08A35BBC;
    return;
L_08A35BBC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08A35BC8;
      }
      goto L_08A35BC4;
    }
L_08A35BC4:
    ctx.gpr[18] = (0u | 53u);
    goto L_08A35BC8;
L_08A35BC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(69));
      if (branch_taken) {
          goto L_08A35BE0;
      }
      goto L_08A35BD4;
    }
L_08A35BD4:
    ctx.gpr[31] = (0x08A35BDCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A35BDCu) goto L_08A35BDC;
    return;
L_08A35BDC:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(69));
    goto L_08A35BE0;
L_08A35BE0:
    ctx.gpr[10] = (17363u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[10] = (ctx.gpr[10] | 32768u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[5] = (0u | 12u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[31] = (0x08A35C10u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x08A35C10u) goto L_08A35C10;
    return;
L_08A35C10:
    ctx.gpr[31] = (0x08A35C18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x08A35C18u) goto L_08A35C18;
    return;
L_08A35C18:
    ctx.gpr[31] = (0x08A35C20u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A35C20u) goto L_08A35C20;
    return;
L_08A35C20:
    ctx.gpr[31] = (0x08A35C28u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x08A35C28u) goto L_08A35C28;
    return;
L_08A35C28:
    ctx.gpr[4] = (16143u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 23593u);
    ctx.gpr[31] = (0x08A35C38u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x08A35C38u) goto L_08A35C38;
    return;
L_08A35C38:
    ctx.gpr[5] = (17372u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (16544u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (17288u << 16u);
    ctx.gpr[31] = (0x08A35C60u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x08A35C60u) goto L_08A35C60;
    return;
L_08A35C60:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(63));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A35C94u);
    ctx.gpr[9] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 55u, 0x08B0C590u>(ctx, &aot_mem) && ctx.pc == 0x08A35C94u) goto L_08A35C94;
    return;
L_08A35C94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35DC0;
      }
      goto L_08A35C9C;
    }
L_08A35C9C:
    ctx.gpr[31] = (0x08A35CA4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 109u, 0x08B0C9A8u>(ctx, &aot_mem) && ctx.pc == 0x08A35CA4u) goto L_08A35CA4;
    return;
L_08A35CA4:
    ctx.gpr[5] = (17391u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (17287u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08A35CCCu);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x08A35CCCu) goto L_08A35CCC;
    return;
L_08A35CCC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A35CE4u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 121u, 0x08B0CA40u>(ctx, &aot_mem) && ctx.pc == 0x08A35CE4u) goto L_08A35CE4;
    return;
L_08A35CE4:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08A35CF8u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 109u, 0x08B0C9A8u>(ctx, &aot_mem) && ctx.pc == 0x08A35CF8u) goto L_08A35CF8;
    return;
L_08A35CF8:
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08A35D08u);
    ctx.fpr[26] = ctx.fpr[24] - ctx.fpr[26];
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x08A35D08u) goto L_08A35D08;
    return;
L_08A35D08:
    ctx.fpr[15] = ctx.fpr[0] + ctx.fpr[20];
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A35D20u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x08A35D20u) goto L_08A35D20;
    return;
L_08A35D20:
    ctx.gpr[31] = (0x08A35D28u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x08A35D28u) goto L_08A35D28;
    return;
L_08A35D28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08A35D60;
    }
    goto L_08A35D34;
L_08A35D34:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A35D40u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A35D40u) goto L_08A35D40;
    return;
L_08A35D40:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35D58;
      }
      goto L_08A35D4C;
    }
L_08A35D4C:
    ctx.gpr[31] = (0x08A35D54u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08A35D54u) goto L_08A35D54;
    return;
L_08A35D54:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08A35D58;
L_08A35D58:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08A35D60;
L_08A35D60:
    ctx.gpr[31] = (0x08A35D68u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6808));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08A35D68u) goto L_08A35D68;
    return;
L_08A35D68:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A35D78u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x08A35D78u) goto L_08A35D78;
    return;
L_08A35D78:
    ctx.gpr[31] = (0x08A35D80u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x08A35D80u) goto L_08A35D80;
    return;
L_08A35D80:
    ctx.gpr[31] = (0x08A35D88u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 109u, 0x08B0C9A8u>(ctx, &aot_mem) && ctx.pc == 0x08A35D88u) goto L_08A35D88;
    return;
L_08A35D88:
    ctx.gpr[31] = (0x08A35D90u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x08A35D90u) goto L_08A35D90;
    return;
L_08A35D90:
    ctx.fpr[15] = ctx.fpr[0] + ctx.fpr[20];
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A35DA8u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x08A35DA8u) goto L_08A35DA8;
    return;
L_08A35DA8:
    ctx.gpr[31] = (0x08A35DB0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x08A35DB0u) goto L_08A35DB0;
    return;
L_08A35DB0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A35DC0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x08A35DC0u) goto L_08A35DC0;
    return;
L_08A35DC0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A35DEC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9924)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A35DF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[23]);
    ctx.gpr[19] = (ctx.gpr[6] & 65535u);
    ctx.gpr[23] = (0u | 45u);
    ctx.gpr[22] = (0u | 1u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[23];
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A35E58;
      }
      goto L_08A35E4C;
    }
L_08A35E4C:
    ctx.gpr[21] = (0u | 25u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_08A35E80;
      }
      goto L_08A35E58;
    }
L_08A35E58:
    ctx.gpr[4] = (0u | 43u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 42u);
      if (branch_taken) {
          goto L_08A35E6C;
      }
      goto L_08A35E64;
    }
L_08A35E64:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A35E78;
      }
      goto L_08A35E6C;
    }
L_08A35E6C:
    ctx.gpr[21] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_08A35E80;
      }
      goto L_08A35E78;
    }
L_08A35E78:
    ctx.gpr[21] = (ctx.gpr[18] | 0u);
    ctx.gpr[20] = (static_cast<std::int32_t>(ctx.gpr[21]) < 40 ? 1u : 0u);
    goto L_08A35E80;
L_08A35E80:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9924), static_cast<std::uint16_t>(ctx.gpr[22]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8908), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9944), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9948), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9928), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9932), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9936), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9940), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9968), ctx.gpr[8]);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[19] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08A35ED4;
      }
      goto L_08A35EAC;
    }
L_08A35EAC:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08A35EB8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A35EB8u) goto L_08A35EB8;
    return;
L_08A35EB8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A35ED0;
      }
      goto L_08A35EC4;
    }
L_08A35EC4:
    ctx.gpr[31] = (0x08A35ECCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08A35ECCu) goto L_08A35ECC;
    return;
L_08A35ECC:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08A35ED0;
L_08A35ED0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08A35ED4;
L_08A35ED4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6800));
    ctx.gpr[31] = (0x08A35EE0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08A35EE0u) goto L_08A35EE0;
    return;
L_08A35EE0:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08A35EF4;
      }
      goto L_08A35EE8;
    }
L_08A35EE8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9968), 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9974), static_cast<std::uint8_t>(ctx.gpr[22]));
      if (branch_taken) {
          goto L_08A35EF8;
      }
      goto L_08A35EF4;
    }
L_08A35EF4:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9974), static_cast<std::uint8_t>(0u));
    goto L_08A35EF8;
L_08A35EF8:
    ctx.gpr[4] = (0u | 1000u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[30]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9972), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9973), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8760), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8764), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9952), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A36144;
      }
      goto L_08A35F28;
    }
L_08A35F28:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_08A35F44;
      }
      goto L_08A35F30;
    }
L_08A35F30:
    ctx.gpr[31] = (0x08A35F38u);
    ctx.gpr[4] = (0u | 25u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A35F38u) goto L_08A35F38;
    return;
L_08A35F38:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08A35F7C;
      }
      goto L_08A35F44;
    }
L_08A35F44:
    ctx.gpr[4] = (0u | 42u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 43u);
      if (branch_taken) {
          goto L_08A35F58;
      }
      goto L_08A35F50;
    }
L_08A35F50:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A35F6C;
      }
      goto L_08A35F58;
    }
L_08A35F58:
    ctx.gpr[31] = (0x08A35F60u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A35F60u) goto L_08A35F60;
    return;
L_08A35F60:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08A35F7C;
      }
      goto L_08A35F6C;
    }
L_08A35F6C:
    ctx.gpr[31] = (0x08A35F74u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A35F74u) goto L_08A35F74;
    return;
L_08A35F74:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(104)));
    ctx.gpr[18] = (ctx.gpr[18] & 255u);
    goto L_08A35F7C;
L_08A35F7C:
    ctx.gpr[31] = (0x08A35F84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A35F84u) goto L_08A35F84;
    return;
L_08A35F84:
    ctx.gpr[4] = (ctx.gpr[18] << 5u);
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[16] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A35FA4u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9956), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A35FA4u) goto L_08A35FA4;
    return;
L_08A35FA4:
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A35FB8u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9960), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A35FB8u) goto L_08A35FB8;
    return;
L_08A35FB8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9956)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9964), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A36014;
      }
      goto L_08A35FE0;
    }
L_08A35FE0:
    ctx.gpr[31] = (0x08A35FE8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A35FE8u) goto L_08A35FE8;
    return;
L_08A35FE8:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3600C;
      }
      goto L_08A35FFC;
    }
L_08A35FFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08A3600C;
L_08A3600C:
    ctx.gpr[31] = (0x08A36014u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 458u, 0x088DF74Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36014u) goto L_08A36014;
    return;
L_08A36014:
    ctx.gpr[31] = (0x08A3601Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3601Cu) goto L_08A3601C;
    return;
L_08A3601C:
    ctx.gpr[6] = (50298u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9956)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08A36030u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0056_entry, 56u, 15u, 0x088E4294u>(ctx, &aot_mem) && ctx.pc == 0x08A36030u) goto L_08A36030;
    return;
L_08A36030:
    ctx.gpr[31] = (0x08A36038u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36038u) goto L_08A36038;
    return;
L_08A36038:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (0u | 30000u);
    ctx.gpr[31] = (0x08A3604Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08A3604Cu) goto L_08A3604C;
    return;
L_08A3604C:
    ctx.gpr[31] = (0x08A36054u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36054u) goto L_08A36054;
    return;
L_08A36054:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A36060u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36060u) goto L_08A36060;
    return;
L_08A36060:
    ctx.gpr[31] = (0x08A36068u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36068u) goto L_08A36068;
    return;
L_08A36068:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A36074u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 628u, 0x0894751Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36074u) goto L_08A36074;
    return;
L_08A36074:
    ctx.gpr[31] = (0x08A3607Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A3607Cu) goto L_08A3607C;
    return;
L_08A3607C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36144;
      }
      goto L_08A36084;
    }
L_08A36084:
    ctx.gpr[31] = (0x08A3608Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3608Cu) goto L_08A3608C;
    return;
L_08A3608C:
    ctx.gpr[31] = (0x08A36094u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36094u) goto L_08A36094;
    return;
L_08A36094:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3256))))));
    ctx.gpr[31] = (0x08A360A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 15u, 0x08908080u>(ctx, &aot_mem) && ctx.pc == 0x08A360A0u) goto L_08A360A0;
    return;
L_08A360A0:
    ctx.gpr[31] = (0x08A360A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A360A8u) goto L_08A360A8;
    return;
L_08A360A8:
    ctx.gpr[31] = (0x08A360B0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A360B0u) goto L_08A360B0;
    return;
L_08A360B0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A360D0u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A360D0u) goto L_08A360D0;
    return;
L_08A360D0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A360F0u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A360F0u) goto L_08A360F0;
    return;
L_08A360F0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A36110u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A36110u) goto L_08A36110;
    return;
L_08A36110:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
        goto L_08A36120;
    }
    goto L_08A36120;
L_08A36120:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A36130u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 66u, 0x089083B4u>(ctx, &aot_mem) && ctx.pc == 0x08A36130u) goto L_08A36130;
    return;
L_08A36130:
    ctx.gpr[31] = (0x08A36138u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36138u) goto L_08A36138;
    return;
L_08A36138:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A36144u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0081_entry, 81u, 83u, 0x0894844Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36144u) goto L_08A36144;
    return;
L_08A36144:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9972)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36160;
      }
      goto L_08A36150;
    }
L_08A36150:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 94u);
    ctx.gpr[31] = (0x08A36160u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08A36160u) goto L_08A36160;
    return;
L_08A36160:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A36190:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    ctx.gpr[18] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9924), static_cast<std::uint16_t>(ctx.gpr[18]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8908), ctx.gpr[4]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9944), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9928), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9932), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9936), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9940), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9968), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A3620C;
      }
      goto L_08A361E4;
    }
L_08A361E4:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x08A361F0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A361F0u) goto L_08A361F0;
    return;
L_08A361F0:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36208;
      }
      goto L_08A361FC;
    }
L_08A361FC:
    ctx.gpr[31] = (0x08A36204u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08A36204u) goto L_08A36204;
    return;
L_08A36204:
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
    goto L_08A36208;
L_08A36208:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[20]);
    goto L_08A3620C;
L_08A3620C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08A36218u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6800));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08A36218u) goto L_08A36218;
    return;
L_08A36218:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[2];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8908)));
      if (branch_taken) {
          goto L_08A3622C;
      }
      goto L_08A36220;
    }
L_08A36220:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9968), 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9974), static_cast<std::uint8_t>(ctx.gpr[18]));
      if (branch_taken) {
          goto L_08A36230;
      }
      goto L_08A3622C;
    }
L_08A3622C:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9974), static_cast<std::uint8_t>(0u));
    goto L_08A36230;
L_08A36230:
    ctx.gpr[5] = (0u | 1000u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[16]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9972), static_cast<std::uint8_t>(ctx.gpr[18]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9973), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8757), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8760), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8764), ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 40 ? 1u : 0u);
    ctx.gpr[6] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9952), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08A36444;
      }
      goto L_08A36260;
    }
L_08A36260:
    ctx.gpr[31] = (0x08A36268u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A36268u) goto L_08A36268;
    return;
L_08A36268:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x08A36274u);
    ctx.gpr[16] = (ctx.gpr[4] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36274u) goto L_08A36274;
    return;
L_08A36274:
    ctx.gpr[4] = (ctx.gpr[16] << 5u);
    ctx.gpr[5] = (ctx.gpr[16] << 2u);
    ctx.gpr[16] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A36294u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9956), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36294u) goto L_08A36294;
    return;
L_08A36294:
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A362A8u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9960), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A362A8u) goto L_08A362A8;
    return;
L_08A362A8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9956)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9964), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A36304;
      }
      goto L_08A362D0;
    }
L_08A362D0:
    ctx.gpr[31] = (0x08A362D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A362D8u) goto L_08A362D8;
    return;
L_08A362D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(96)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A362FC;
      }
      goto L_08A362EC;
    }
L_08A362EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08A362FC;
L_08A362FC:
    ctx.gpr[31] = (0x08A36304u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 458u, 0x088DF74Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36304u) goto L_08A36304;
    return;
L_08A36304:
    ctx.gpr[31] = (0x08A3630Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3630Cu) goto L_08A3630C;
    return;
L_08A3630C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3330)));
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    ctx.gpr[31] = (0x08A3631Cu);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(3330), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3631Cu) goto L_08A3631C;
    return;
L_08A3631C:
    ctx.gpr[6] = (50298u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9956)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08A36330u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0056_entry, 56u, 15u, 0x088E4294u>(ctx, &aot_mem) && ctx.pc == 0x08A36330u) goto L_08A36330;
    return;
L_08A36330:
    ctx.gpr[31] = (0x08A36338u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36338u) goto L_08A36338;
    return;
L_08A36338:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8908)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 30000u);
    ctx.gpr[31] = (0x08A3634Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08A3634Cu) goto L_08A3634C;
    return;
L_08A3634C:
    ctx.gpr[31] = (0x08A36354u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36354u) goto L_08A36354;
    return;
L_08A36354:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8908)));
    ctx.gpr[31] = (0x08A36360u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36360u) goto L_08A36360;
    return;
L_08A36360:
    ctx.gpr[31] = (0x08A36368u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36368u) goto L_08A36368;
    return;
L_08A36368:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8908)));
    ctx.gpr[31] = (0x08A36374u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 628u, 0x0894751Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36374u) goto L_08A36374;
    return;
L_08A36374:
    ctx.gpr[31] = (0x08A3637Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A3637Cu) goto L_08A3637C;
    return;
L_08A3637C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36444;
      }
      goto L_08A36384;
    }
L_08A36384:
    ctx.gpr[31] = (0x08A3638Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3638Cu) goto L_08A3638C;
    return;
L_08A3638C:
    ctx.gpr[31] = (0x08A36394u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36394u) goto L_08A36394;
    return;
L_08A36394:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3256))))));
    ctx.gpr[31] = (0x08A363A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 15u, 0x08908080u>(ctx, &aot_mem) && ctx.pc == 0x08A363A0u) goto L_08A363A0;
    return;
L_08A363A0:
    ctx.gpr[31] = (0x08A363A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A363A8u) goto L_08A363A8;
    return;
L_08A363A8:
    ctx.gpr[31] = (0x08A363B0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A363B0u) goto L_08A363B0;
    return;
L_08A363B0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A363D0u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A363D0u) goto L_08A363D0;
    return;
L_08A363D0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A363F0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A363F0u) goto L_08A363F0;
    return;
L_08A363F0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A36410u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A36410u) goto L_08A36410;
    return;
L_08A36410:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
        goto L_08A36420;
    }
    goto L_08A36420;
L_08A36420:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A36430u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 66u, 0x089083B4u>(ctx, &aot_mem) && ctx.pc == 0x08A36430u) goto L_08A36430;
    return;
L_08A36430:
    ctx.gpr[31] = (0x08A36438u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36438u) goto L_08A36438;
    return;
L_08A36438:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A36444u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0081_entry, 81u, 83u, 0x0894844Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36444u) goto L_08A36444;
    return;
L_08A36444:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9972)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36460;
      }
      goto L_08A36450;
    }
L_08A36450:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 94u);
    ctx.gpr[31] = (0x08A36460u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08A36460u) goto L_08A36460;
    return;
L_08A36460:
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
L_08A36480:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9924)));
    ctx.gpr[17] = (2279u << 16u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(18448));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A365A8;
      }
      goto L_08A364B0;
    }
L_08A364B0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8908)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    ctx.gpr[4] = (0u | 45u);
      if (branch_taken) {
          goto L_08A36538;
      }
      goto L_08A364BC;
    }
L_08A364BC:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[6] = (0u | 42u);
      if (branch_taken) {
          goto L_08A364D4;
      }
      goto L_08A364C4;
    }
L_08A364C4:
    ctx.gpr[4] = (0u | 25u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A36538;
      }
      goto L_08A364D0;
    }
L_08A364D0:
    ctx.gpr[6] = (0u | 42u);
    goto L_08A364D4;
L_08A364D4:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (0u | 43u);
      if (branch_taken) {
          goto L_08A364E4;
      }
      goto L_08A364DC;
    }
L_08A364DC:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A36538;
      }
      goto L_08A364E4;
    }
L_08A364E4:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[4] = (0u | 18u);
      if (branch_taken) {
          goto L_08A364F8;
      }
      goto L_08A364EC;
    }
L_08A364EC:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A36538;
      }
      goto L_08A364F4;
    }
L_08A364F4:
    ctx.gpr[4] = (0u | 18u);
    goto L_08A364F8;
L_08A364F8:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[4] = (0u | 33u);
      if (branch_taken) {
          goto L_08A36510;
      }
      goto L_08A36500;
    }
L_08A36500:
    ctx.gpr[4] = (0u | 32u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A36538;
      }
      goto L_08A3650C;
    }
L_08A3650C:
    ctx.gpr[4] = (0u | 33u);
    goto L_08A36510;
L_08A36510:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[4] = (0u | 12u);
      if (branch_taken) {
          goto L_08A36528;
      }
      goto L_08A36518;
    }
L_08A36518:
    ctx.gpr[4] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A36538;
      }
      goto L_08A36524;
    }
L_08A36524:
    ctx.gpr[4] = (0u | 12u);
    goto L_08A36528;
L_08A36528:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[4] = (0u | 13u);
      if (branch_taken) {
          goto L_08A365A8;
      }
      goto L_08A36530;
    }
L_08A36530:
    if (ctx.gpr[7] != ctx.gpr[4]) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
        goto L_08A365AC;
    }
    goto L_08A36538;
L_08A36538:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9928)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A36578;
      }
      goto L_08A36548;
    }
L_08A36548:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A36578;
      }
      goto L_08A36554;
    }
L_08A36554:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9932)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A36578;
      }
      goto L_08A36560;
    }
L_08A36560:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9936)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A36578;
      }
      goto L_08A3656C;
    }
L_08A3656C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9940)));
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
        goto L_08A365AC;
    }
    goto L_08A36578;
L_08A36578:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9973)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3658C;
      }
      goto L_08A36584;
    }
L_08A36584:
    if (ctx.gpr[18] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
        goto L_08A365AC;
    }
    goto L_08A3658C;
L_08A3658C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9944)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9944), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 97u);
    ctx.gpr[31] = (0x08A365A8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08A365A8u) goto L_08A365A8;
    return;
L_08A365A8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    goto L_08A365AC;
L_08A365AC:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(27520));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9332)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9332), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
        goto L_08A365F4;
    }
    goto L_08A365E4;
L_08A365E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A36608;
      }
      goto L_08A365F4;
    }
L_08A365F4:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08A36608;
L_08A36608:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3661C;
      }
      goto L_08A36610;
    }
L_08A36610:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8708)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8708), ctx.gpr[4]);
    goto L_08A3661C;
L_08A3661C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9440)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9440), ctx.gpr[4]);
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
L_08A36640:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9336)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9336), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A36650:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9924)));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A366C8;
      }
      goto L_08A3666C;
    }
L_08A3666C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9928)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A366AC;
      }
      goto L_08A3667C;
    }
L_08A3667C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A366AC;
      }
      goto L_08A36688;
    }
L_08A36688:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9932)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A366AC;
      }
      goto L_08A36694;
    }
L_08A36694:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9936)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A366AC;
      }
      goto L_08A366A0;
    }
L_08A366A0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9940)));
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
        goto L_08A366CC;
    }
    goto L_08A366AC;
L_08A366AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9944)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9944), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 98u);
    ctx.gpr[31] = (0x08A366C8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08A366C8u) goto L_08A366C8;
    return;
L_08A366C8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    goto L_08A366CC;
L_08A366CC:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(27520));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08A366F0u);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x08A366F0u) goto L_08A366F0;
    return;
L_08A366F0:
    ctx.gpr[16] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[16] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3674C;
      }
      goto L_08A36700;
    }
L_08A36700:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08A36730;
      }
      goto L_08A36708;
    }
L_08A36708:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A36730;
      }
      goto L_08A36710;
    }
L_08A36710:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A36740;
      }
      goto L_08A36718;
    }
L_08A36718:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08A36740;
      }
      goto L_08A36720;
    }
L_08A36720:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9344)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9344), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3674C;
      }
      goto L_08A36730;
    }
L_08A36730:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9340)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9340), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3674C;
      }
      goto L_08A36740;
    }
L_08A36740:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9352)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9352), ctx.gpr[4]);
    goto L_08A3674C;
L_08A3674C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3675C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9924)));
    ctx.gpr[2] = (ctx.gpr[4] ^ 1u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3676C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9924)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A367A0;
      }
      goto L_08A36784;
    }
L_08A36784:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9924), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-11832), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A367A0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8764), ctx.gpr[5]);
    goto L_08A3687C;
L_08A367A0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A367AC:
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(27520));
    goto L_08A367B8;
L_08A367B8:
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 310 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A367B8;
      }
      goto L_08A367DC;
    }
L_08A367DC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A367E4:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(27520));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A367FC:
    ctx.gpr[7] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08A36868;
      }
      goto L_08A36808;
    }
L_08A36808:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A36868;
      }
      goto L_08A36810;
    }
L_08A36810:
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(500));
    ctx.gpr[7] = (ctx.gpr[4] < ctx.gpr[7] ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
        goto L_08A3684C;
    }
    goto L_08A36820;
L_08A36820:
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-500));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A36870;
      }
      goto L_08A36830;
    }
L_08A36830:
    ctx.gpr[5] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (0u | 500u);
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[5]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[2] = (ctx.lo);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] & 255u);
      if (branch_taken) {
          goto L_08A36874;
      }
      goto L_08A3684C;
    }
L_08A3684C:
    ctx.gpr[5] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (0u | 500u);
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[5]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[2] = (ctx.lo);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] & 255u);
      if (branch_taken) {
          goto L_08A36874;
      }
      goto L_08A36868;
    }
L_08A36868:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A36874;
      }
      goto L_08A36870;
    }
L_08A36870:
    ctx.gpr[2] = (0u | 255u);
    goto L_08A36874;
L_08A36874:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3687C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8908)));
    ctx.gpr[4] = (0u | 45u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A368B0;
      }
      goto L_08A368A4;
    }
L_08A368A4:
    ctx.gpr[17] = (0u | 25u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 1u);
      if (branch_taken) {
          goto L_08A368D4;
      }
      goto L_08A368B0;
    }
L_08A368B0:
    ctx.gpr[4] = (0u | 42u);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 43u);
      if (branch_taken) {
          goto L_08A368C4;
      }
      goto L_08A368BC;
    }
L_08A368BC:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A368D0;
      }
      goto L_08A368C4;
    }
L_08A368C4:
    ctx.gpr[17] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 1u);
      if (branch_taken) {
          goto L_08A368D4;
      }
      goto L_08A368D0;
    }
L_08A368D0:
    ctx.gpr[16] = (static_cast<std::int32_t>(ctx.gpr[17]) < 40 ? 1u : 0u);
    goto L_08A368D4;
L_08A368D4:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3691C;
      }
      goto L_08A368DC;
    }
L_08A368DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9956)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3691C;
      }
      goto L_08A368E8;
    }
L_08A368E8:
    ctx.gpr[31] = (0x08A368F0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A368F0u) goto L_08A368F0;
    return;
L_08A368F0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(96)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A36914;
      }
      goto L_08A36904;
    }
L_08A36904:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08A36914;
L_08A36914:
    ctx.gpr[31] = (0x08A3691Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 460u, 0x088DF770u>(ctx, &aot_mem) && ctx.pc == 0x08A3691Cu) goto L_08A3691C;
    return;
L_08A3691C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A369C4;
      }
      goto L_08A36924;
    }
L_08A36924:
    ctx.gpr[31] = (0x08A3692Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A3692Cu) goto L_08A3692C;
    return;
L_08A3692C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x08A36938u);
    ctx.gpr[18] = (ctx.gpr[4] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36938u) goto L_08A36938;
    return;
L_08A36938:
    ctx.gpr[31] = (0x08A36940u);
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36940u) goto L_08A36940;
    return;
L_08A36940:
    ctx.gpr[4] = (ctx.gpr[18] << 5u);
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[18] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A3695Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A3695Cu) goto L_08A3695C;
    return;
L_08A3695C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(96)));
    ctx.gpr[31] = (0x08A36968u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 922u, 0x08907F9Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36968u) goto L_08A36968;
    return;
L_08A36968:
    ctx.gpr[31] = (0x08A36970u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36970u) goto L_08A36970;
    return;
L_08A36970:
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A36980u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36980u) goto L_08A36980;
    return;
L_08A36980:
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A36990u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36990u) goto L_08A36990;
    return;
L_08A36990:
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A369A0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A369A0u) goto L_08A369A0;
    return;
L_08A369A0:
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A369B0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A369B0u) goto L_08A369B0;
    return;
L_08A369B0:
    ctx.gpr[6] = (50298u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08A369C4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0056_entry, 56u, 15u, 0x088E4294u>(ctx, &aot_mem) && ctx.pc == 0x08A369C4u) goto L_08A369C4;
    return;
L_08A369C4:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36A0C;
      }
      goto L_08A369CC;
    }
L_08A369CC:
    ctx.gpr[31] = (0x08A369D4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9956)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A369D4u) goto L_08A369D4;
    return;
L_08A369D4:
    ctx.gpr[31] = (0x08A369DCu);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(104)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A369DCu) goto L_08A369DC;
    return;
L_08A369DC:
    ctx.gpr[31] = (0x08A369E4u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(3256), static_cast<std::uint8_t>(ctx.gpr[16]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A369E4u) goto L_08A369E4;
    return;
L_08A369E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9956)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9960)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A369F8u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08A369F8u) goto L_08A369F8;
    return;
L_08A369F8:
    ctx.gpr[31] = (0x08A36A00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36A00u) goto L_08A36A00;
    return;
L_08A36A00:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9964)));
    ctx.gpr[31] = (0x08A36A0Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36A0Cu) goto L_08A36A0C;
    return;
L_08A36A0C:
    ctx.gpr[31] = (0x08A36A14u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A36A14u) goto L_08A36A14;
    return;
L_08A36A14:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36B08;
      }
      goto L_08A36A1C;
    }
L_08A36A1C:
    ctx.gpr[31] = (0x08A36A24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36A24u) goto L_08A36A24;
    return;
L_08A36A24:
    ctx.gpr[31] = (0x08A36A2Cu);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36A2Cu) goto L_08A36A2C;
    return;
L_08A36A2C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A36A4Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A36A4Cu) goto L_08A36A4C;
    return;
L_08A36A4C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(96)));
    ctx.gpr[31] = (0x08A36A58u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 922u, 0x08907F9Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36A58u) goto L_08A36A58;
    return;
L_08A36A58:
    ctx.gpr[31] = (0x08A36A60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36A60u) goto L_08A36A60;
    return;
L_08A36A60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1540)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A36A98;
      }
      goto L_08A36A6C;
    }
L_08A36A6C:
    ctx.gpr[31] = (0x08A36A74u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36A74u) goto L_08A36A74;
    return;
L_08A36A74:
    ctx.gpr[31] = (0x08A36A7Cu);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(3256), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36A7Cu) goto L_08A36A7C;
    return;
L_08A36A7C:
    ctx.gpr[31] = (0x08A36A84u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36A84u) goto L_08A36A84;
    return;
L_08A36A84:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3256))))));
    ctx.gpr[31] = (0x08A36A90u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 15u, 0x08908080u>(ctx, &aot_mem) && ctx.pc == 0x08A36A90u) goto L_08A36A90;
    return;
L_08A36A90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36ABC;
      }
      goto L_08A36A98;
    }
L_08A36A98:
    ctx.gpr[31] = (0x08A36AA0u);
    ctx.gpr[16] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36AA0u) goto L_08A36AA0;
    return;
L_08A36AA0:
    ctx.gpr[31] = (0x08A36AA8u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(3256), static_cast<std::uint8_t>(ctx.gpr[16]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36AA8u) goto L_08A36AA8;
    return;
L_08A36AA8:
    ctx.gpr[31] = (0x08A36AB0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36AB0u) goto L_08A36AB0;
    return;
L_08A36AB0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3256))))));
    ctx.gpr[31] = (0x08A36ABCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 15u, 0x08908080u>(ctx, &aot_mem) && ctx.pc == 0x08A36ABCu) goto L_08A36ABC;
    return;
L_08A36ABC:
    ctx.gpr[31] = (0x08A36AC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36AC4u) goto L_08A36AC4;
    return;
L_08A36AC4:
    ctx.gpr[31] = (0x08A36ACCu);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36ACCu) goto L_08A36ACC;
    return;
L_08A36ACC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A36AF0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 628u, 0x0894751Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36AF0u) goto L_08A36AF0;
    return;
L_08A36AF0:
    ctx.gpr[31] = (0x08A36AF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36AF8u) goto L_08A36AF8;
    return;
L_08A36AF8:
    ctx.gpr[31] = (0x08A36B00u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 780u, 0x089ABB00u>(ctx, &aot_mem) && ctx.pc == 0x08A36B00u) goto L_08A36B00;
    return;
L_08A36B00:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36B68;
      }
      goto L_08A36B08;
    }
L_08A36B08:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A36B14u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 17u, 0x08A1C194u>(ctx, &aot_mem) && ctx.pc == 0x08A36B14u) goto L_08A36B14;
    return;
L_08A36B14:
    ctx.gpr[31] = (0x08A36B1Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0132_entry, 132u, 643u, 0x08A17D98u>(ctx, &aot_mem) && ctx.pc == 0x08A36B1Cu) goto L_08A36B1C;
    return;
L_08A36B1C:
    ctx.gpr[31] = (0x08A36B24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36B24u) goto L_08A36B24;
    return;
L_08A36B24:
    ctx.gpr[31] = (0x08A36B2Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 438u, 0x088E34ECu>(ctx, &aot_mem) && ctx.pc == 0x08A36B2Cu) goto L_08A36B2C;
    return;
L_08A36B2C:
    ctx.gpr[31] = (0x08A36B34u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36B34u) goto L_08A36B34;
    return;
L_08A36B34:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(2076), 0u);
    ctx.gpr[31] = (0x08A36B44u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(1928), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36B44u) goto L_08A36B44;
    return;
L_08A36B44:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A36B68;
      }
      goto L_08A36B58;
    }
L_08A36B58:
    ctx.gpr[31] = (0x08A36B60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36B60u) goto L_08A36B60;
    return;
L_08A36B60:
    ctx.gpr[31] = (0x08A36B68u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36B68u) goto L_08A36B68;
    return;
L_08A36B68:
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
L_08A36B84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9924)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08A36BC8;
      }
      goto L_08A36BB8;
    }
L_08A36BB8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08A3702C;
      }
      goto L_08A36BC0;
    }
L_08A36BC0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36BE0;
      }
      goto L_08A36BC8;
    }
L_08A36BC8:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08A36F2C;
      }
      goto L_08A36BD0;
    }
L_08A36BD0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3702C;
      }
      goto L_08A36BD8;
    }
L_08A36BD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3702C;
      }
      goto L_08A36BE0;
    }
L_08A36BE0:
    ctx.gpr[31] = (0x08A36BE8u);
    ctx.gpr[4] = (0u | 18u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A36BE8u) goto L_08A36BE8;
    return;
L_08A36BE8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8764)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9972)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A36C74;
      }
      goto L_08A36BFC;
    }
L_08A36BFC:
    ctx.gpr[4] = (ctx.gpr[16] < static_cast<std::uint32_t>(3000) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A36CD8;
      }
      goto L_08A36C08;
    }
L_08A36C08:
    ctx.gpr[4] = (ctx.gpr[16] < static_cast<std::uint32_t>(11000) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36CD8;
      }
      goto L_08A36C14;
    }
L_08A36C14:
    ctx.gpr[31] = (0x08A36C1Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x08A36C1Cu) goto L_08A36C1C;
    return;
L_08A36C1C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 3000u);
    ctx.gpr[31] = (0x08A36C2Cu);
    ctx.gpr[6] = (0u | 11000u);
    goto L_08A367FC;
L_08A36C2C:
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (0u | 128u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[2] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08A36C50u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x08A36C50u) goto L_08A36C50;
    return;
L_08A36C50:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9968)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36C6C;
      }
      goto L_08A36C5C;
    }
L_08A36C5C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A36C6Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x08A36C6Cu) goto L_08A36C6C;
    return;
L_08A36C6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36CD8;
      }
      goto L_08A36C74;
    }
L_08A36C74:
    ctx.gpr[4] = (ctx.gpr[16] < static_cast<std::uint32_t>(8000) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36CD8;
      }
      goto L_08A36C80;
    }
L_08A36C80:
    ctx.gpr[31] = (0x08A36C88u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x08A36C88u) goto L_08A36C88;
    return;
L_08A36C88:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A36C98u);
    ctx.gpr[6] = (0u | 8000u);
    goto L_08A367FC;
L_08A36C98:
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (0u | 128u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[2] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08A36CBCu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x08A36CBCu) goto L_08A36CBC;
    return;
L_08A36CBC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9968)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36CD8;
      }
      goto L_08A36CC8;
    }
L_08A36CC8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A36CD8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x08A36CD8u) goto L_08A36CD8;
    return;
L_08A36CD8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8760)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A36D34;
      }
      goto L_08A36CE4;
    }
L_08A36CE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8764)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] < static_cast<std::uint32_t>(4001) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36D10;
      }
      goto L_08A36D00;
    }
L_08A36D00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36D34;
      }
      goto L_08A36D10;
    }
L_08A36D10:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (0u | 237u);
    ctx.gpr[6] = (0u | 130u);
    ctx.gpr[7] = (0u | 180u);
    ctx.gpr[31] = (0x08A36D28u);
    ctx.gpr[8] = (0u | 255u);
    goto L_08A358A0;
L_08A36D28:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A36D34u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08A35A68;
L_08A36D34:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A36F24;
      }
      goto L_08A36D40;
    }
L_08A36D40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9944)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A36F24;
      }
      goto L_08A36D50;
    }
L_08A36D50:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9948)));
    ctx.gpr[17] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[16] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6776));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(15264));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-7184));
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (0u | 0u);
        goto L_08A36D78;
    }
    goto L_08A36D78;
L_08A36D78:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 0 ? 1u : 0u);
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
        goto L_08A36D88;
    }
    goto L_08A36D88;
L_08A36D88:
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A36D98u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08A36D98u) goto L_08A36D98;
    return;
L_08A36D98:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A36DB0;
      }
      goto L_08A36DA4;
    }
L_08A36DA4:
    ctx.gpr[31] = (0x08A36DACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08A36DACu) goto L_08A36DAC;
    return;
L_08A36DAC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08A36DB0;
L_08A36DB0:
    ctx.gpr[31] = (0x08A36DB8u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 709u, 0x089BB5D0u>(ctx, &aot_mem) && ctx.pc == 0x08A36DB8u) goto L_08A36DB8;
    return;
L_08A36DB8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A36DC4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x08A36DC4u) goto L_08A36DC4;
    return;
L_08A36DC4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A36DDC;
      }
      goto L_08A36DD0;
    }
L_08A36DD0:
    ctx.gpr[31] = (0x08A36DD8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08A36DD8u) goto L_08A36DD8;
    return;
L_08A36DD8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08A36DDC;
L_08A36DDC:
    ctx.gpr[31] = (0x08A36DE4u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 574u, 0x089BADA0u>(ctx, &aot_mem) && ctx.pc == 0x08A36DE4u) goto L_08A36DE4;
    return;
L_08A36DE4:
    ctx.gpr[5] = (0u | 200u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[2] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08A36E04u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x08A36E04u) goto L_08A36E04;
    return;
L_08A36E04:
    ctx.gpr[31] = (0x08A36E0Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 109u, 0x08B0C9A8u>(ctx, &aot_mem) && ctx.pc == 0x08A36E0Cu) goto L_08A36E0C;
    return;
L_08A36E0C:
    ctx.gpr[5] = (17391u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[5] = (17287u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A36E34u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x08A36E34u) goto L_08A36E34;
    return;
L_08A36E34:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A36E4Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 121u, 0x08B0CA40u>(ctx, &aot_mem) && ctx.pc == 0x08A36E4Cu) goto L_08A36E4C;
    return;
L_08A36E4C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17389u << 16u);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17136u << 16u);
    ctx.gpr[31] = (0x08A36E70u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x08A36E70u) goto L_08A36E70;
    return;
L_08A36E70:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[15] = ctx.fpr[0] + ctx.fpr[26];
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08A36E88u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x08A36E88u) goto L_08A36E88;
    return;
L_08A36E88:
    ctx.gpr[31] = (0x08A36E90u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x08A36E90u) goto L_08A36E90;
    return;
L_08A36E90:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A36EA0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x08A36EA0u) goto L_08A36EA0;
    return;
L_08A36EA0:
    ctx.gpr[31] = (0x08A36EA8u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 109u, 0x08B0C9A8u>(ctx, &aot_mem) && ctx.pc == 0x08A36EA8u) goto L_08A36EA8;
    return;
L_08A36EA8:
    ctx.gpr[31] = (0x08A36EB0u);
    ctx.fpr[22] = ctx.fpr[24] - ctx.fpr[22];
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x08A36EB0u) goto L_08A36EB0;
    return;
L_08A36EB0:
    ctx.fpr[15] = ctx.fpr[0] + ctx.fpr[26];
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08A36EC8u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x08A36EC8u) goto L_08A36EC8;
    return;
L_08A36EC8:
    ctx.gpr[31] = (0x08A36ED0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x08A36ED0u) goto L_08A36ED0;
    return;
L_08A36ED0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6768));
      if (branch_taken) {
          goto L_08A36F0C;
      }
      goto L_08A36EDC;
    }
L_08A36EDC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08A36EE8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36EE8u) goto L_08A36EE8;
    return;
L_08A36EE8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36F00;
      }
      goto L_08A36EF4;
    }
L_08A36EF4:
    ctx.gpr[31] = (0x08A36EFCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08A36EFCu) goto L_08A36EFC;
    return;
L_08A36EFC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08A36F00;
L_08A36F00:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6768));
    goto L_08A36F0C;
L_08A36F0C:
    ctx.gpr[31] = (0x08A36F14u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08A36F14u) goto L_08A36F14;
    return;
L_08A36F14:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A36F24u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x08A36F24u) goto L_08A36F24;
    return;
L_08A36F24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3702C;
      }
      goto L_08A36F2C;
    }
L_08A36F2C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9972)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37024;
      }
      goto L_08A36F38;
    }
L_08A36F38:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8764)));
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] < static_cast<std::uint32_t>(5000) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37024;
      }
      goto L_08A36F50;
    }
L_08A36F50:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A36F88;
      }
      goto L_08A36F5C;
    }
L_08A36F5C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08A36F68u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A36F68u) goto L_08A36F68;
    return;
L_08A36F68:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A36F80;
      }
      goto L_08A36F74;
    }
L_08A36F74:
    ctx.gpr[31] = (0x08A36F7Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08A36F7Cu) goto L_08A36F7C;
    return;
L_08A36F7C:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08A36F80;
L_08A36F80:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
    goto L_08A36F88;
L_08A36F88:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6760));
    ctx.gpr[31] = (0x08A36F94u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08A36F94u) goto L_08A36F94;
    return;
L_08A36F94:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A36FA0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x08A36FA0u) goto L_08A36FA0;
    return;
L_08A36FA0:
    ctx.gpr[31] = (0x08A36FA8u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x08A36FA8u) goto L_08A36FA8;
    return;
L_08A36FA8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A36FB8u);
    ctx.gpr[6] = (0u | 5000u);
    goto L_08A367FC;
L_08A36FB8:
    ctx.gpr[5] = (0u | 128u);
    ctx.gpr[6] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(45), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[2] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(47), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08A36FDCu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x08A36FDCu) goto L_08A36FDC;
    return;
L_08A36FDC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[18]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08A36FF4;
      }
      goto L_08A36FE8;
    }
L_08A36FE8:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08A36FF4;
L_08A36FF4:
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (17185u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A37024u);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x08A37024u) goto L_08A37024;
    return;
L_08A37024:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3702C;
      }
      goto L_08A3702C;
    }
L_08A3702C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A37064:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A370B8;
      }
      goto L_08A37084;
    }
L_08A37084:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    goto L_08A3708C;
L_08A3708C:
    ctx.gpr[8] = (ctx.gpr[8] < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
        goto L_08A370AC;
    }
    goto L_08A3709C;
L_08A3709C:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08A370B0;
      }
      goto L_08A370AC;
    }
L_08A370AC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08A370B0;
L_08A370B0:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
        goto L_08A3708C;
    }
    goto L_08A370B8;
L_08A370B8:
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_08A370DC;
    }
    goto L_08A370C0;
L_08A370C0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[7] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    if (ctx.gpr[6] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
        goto L_08A370E0;
    }
    goto L_08A370D8;
L_08A370D8:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08A370DC;
L_08A370DC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    goto L_08A370E0;
L_08A370E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37118;
      }
      goto L_08A37110;
    }
L_08A37110:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3711C;
      }
      goto L_08A37118;
    }
L_08A37118:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    goto L_08A3711C;
L_08A3711C:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A37124:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-27776));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08A3715Cu);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(3))))));
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 354u, 0x08A8980Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3715Cu) goto L_08A3715C;
    return;
L_08A3715C:
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[16] = (0u | 0u);
    goto L_08A37168;
L_08A37168:
    ctx.gpr[4] = (ctx.gpr[18] & ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A371AC;
      }
      goto L_08A37174;
    }
L_08A37174:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08A3718C;
    }
    goto L_08A37180;
L_08A37180:
    ctx.gpr[31] = (0x08A37188u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08A37188u) goto L_08A37188;
    return;
L_08A37188:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08A3718C;
L_08A3718C:
    ctx.gpr[31] = (0x08A37194u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 622u, 0x08A534B8u>(ctx, &aot_mem) && ctx.pc == 0x08A37194u) goto L_08A37194;
    return;
L_08A37194:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A371AC;
      }
      goto L_08A3719C;
    }
L_08A3719C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x08A371ACu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 406u, 0x08A89B5Cu>(ctx, &aot_mem) && ctx.pc == 0x08A371ACu) goto L_08A371AC;
    return;
L_08A371AC:
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08A37168;
      }
      goto L_08A371C0;
    }
L_08A371C0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x08A371CCu);
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(116));
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 759u, 0x08933F0Cu>(ctx, &aot_mem) && ctx.pc == 0x08A371CCu) goto L_08A371CC;
    return;
L_08A371CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(60)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(40));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A371E4u);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A371E4u) goto L_08A371E4;
    return;
L_08A371E4:
    ctx.gpr[31] = (0x08A371ECu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 447u, 0x08A89E60u>(ctx, &aot_mem) && ctx.pc == 0x08A371ECu) goto L_08A371EC;
    return;
L_08A371EC:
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
L_08A3720C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(6), ctx.gpr[5]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(7)));
    ctx.gpr[7] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[7]));
    ctx.gpr[7] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(11), ctx.gpr[7]));
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(15), ctx.gpr[8]));
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(19), ctx.gpr[9]));
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(21)));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A37254u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 55u, 0x089B8658u>(ctx, &aot_mem) && ctx.pc == 0x08A37254u) goto L_08A37254;
    return;
L_08A37254:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A37260:
    ctx.gpr[5] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(252)));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(6), ctx.gpr[6]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[8] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A372B0;
      }
      goto L_08A37294;
    }
L_08A37294:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A372B0;
L_08A372B0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A372B8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4233)));
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3)));
        goto L_08A372D0;
    }
    goto L_08A372C8;
L_08A372C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A372EC;
      }
      goto L_08A372D0;
    }
L_08A372D0:
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(7), ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(244), ctx.gpr[6]);
    goto L_08A372EC;
L_08A372EC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A372F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[6] + static_cast<std::uint32_t>(6), ctx.gpr[5]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A37350;
      }
      goto L_08A3732C;
    }
L_08A3732C:
    ctx.gpr[7] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(7), ctx.gpr[7]));
    ctx.gpr[7] = (rt.memory().aot_load_word_left(ctx.gpr[6] + static_cast<std::uint32_t>(10), ctx.gpr[7]));
    ctx.gpr[31] = (0x08A3733Cu);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3733Cu) goto L_08A3733C;
    return;
L_08A3733C:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A37358;
      }
      goto L_08A37348;
    }
L_08A37348:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A373C0;
      }
      goto L_08A37350;
    }
L_08A37350:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A373C0;
      }
      goto L_08A37358;
    }
L_08A37358:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3737C;
      }
      goto L_08A37364;
    }
L_08A37364:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3737C;
      }
      goto L_08A37370;
    }
L_08A37370:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3737Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 123u, 0x089AC99Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3737Cu) goto L_08A3737C;
    return;
L_08A3737C:
    ctx.gpr[17] = (0u | 0u);
    goto L_08A37380;
L_08A37380:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3738Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3738Cu) goto L_08A3738C;
    return;
L_08A3738C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A373B0;
      }
      goto L_08A37394;
    }
L_08A37394:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A373A0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08A373A0u) goto L_08A373A0;
    return;
L_08A373A0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A373B0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 123u, 0x089AC99Cu>(ctx, &aot_mem) && ctx.pc == 0x08A373B0u) goto L_08A373B0;
    return;
L_08A373B0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A37380;
      }
      goto L_08A373C0;
    }
L_08A373C0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A373D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(6), ctx.gpr[5]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A37454;
      }
      goto L_08A37408;
    }
L_08A37408:
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(7), ctx.gpr[6]));
    ctx.gpr[31] = (0x08A37414u);
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(10), ctx.gpr[6]));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A37414u) goto L_08A37414;
    return;
L_08A37414:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3744C;
      }
      goto L_08A37420;
    }
L_08A37420:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37444;
      }
      goto L_08A3742C;
    }
L_08A3742C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3745C;
      }
      goto L_08A37438;
    }
L_08A37438:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(860), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A37464;
      }
      goto L_08A37444;
    }
L_08A37444:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37464;
      }
      goto L_08A3744C;
    }
L_08A3744C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37464;
      }
      goto L_08A37454;
    }
L_08A37454:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37464;
      }
      goto L_08A3745C;
    }
L_08A3745C:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(860), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A37464;
L_08A37464:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A37474:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(6), ctx.gpr[5]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A374DC;
      }
      goto L_08A374A8;
    }
L_08A374A8:
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(7), ctx.gpr[6]));
    ctx.gpr[31] = (0x08A374B4u);
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(10), ctx.gpr[6]));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A374B4u) goto L_08A374B4;
    return;
L_08A374B4:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A374D4;
      }
      goto L_08A374C0;
    }
L_08A374C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A374E4;
      }
      goto L_08A374CC;
    }
L_08A374CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A374F0;
      }
      goto L_08A374D4;
    }
L_08A374D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A374F0;
      }
      goto L_08A374DC;
    }
L_08A374DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A374F0;
      }
      goto L_08A374E4;
    }
L_08A374E4:
    ctx.gpr[4] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(11), ctx.gpr[4]));
    ctx.gpr[4] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(14), ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(680), ctx.gpr[4]);
    goto L_08A374F0;
L_08A374F0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A37500:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(6), ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A375C4;
      }
      goto L_08A37534;
    }
L_08A37534:
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(6), ctx.gpr[5]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(7), ctx.gpr[6]));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(10), ctx.gpr[6]));
    ctx.gpr[31] = (0x08A37550u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A37550u) goto L_08A37550;
    return;
L_08A37550:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A375BC;
      }
      goto L_08A3755C;
    }
L_08A3755C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A37574u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A37574u) goto L_08A37574;
    return;
L_08A37574:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A37590;
      }
      goto L_08A37580;
    }
L_08A37580:
    ctx.gpr[31] = (0x08A37588u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 731u, 0x089F7D7Cu>(ctx, &aot_mem) && ctx.pc == 0x08A37588u) goto L_08A37588;
    return;
L_08A37588:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A375BC;
      }
      goto L_08A37590;
    }
L_08A37590:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A375A8u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A375A8u) goto L_08A375A8;
    return;
L_08A375A8:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A375BC;
      }
      goto L_08A375B4;
    }
L_08A375B4:
    ctx.gpr[31] = (0x08A375BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 229u, 0x08AA55D4u>(ctx, &aot_mem) && ctx.pc == 0x08A375BCu) goto L_08A375BC;
    return;
L_08A375BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3769C;
      }
      goto L_08A375C4;
    }
L_08A375C4:
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(6), ctx.gpr[5]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(7), ctx.gpr[6]));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(10), ctx.gpr[6]));
    ctx.gpr[31] = (0x08A375E0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A375E0u) goto L_08A375E0;
    return;
L_08A375E0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3769C;
      }
      goto L_08A375EC;
    }
L_08A375EC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3769C;
      }
      goto L_08A375F8;
    }
L_08A375F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A37658;
      }
      goto L_08A37604;
    }
L_08A37604:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A37614u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1752), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0011_entry, 11u, 576u, 0x088327B0u>(ctx, &aot_mem) && ctx.pc == 0x08A37614u) goto L_08A37614;
    return;
L_08A37614:
    ctx.gpr[31] = (0x08A3761Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0011_entry, 11u, 711u, 0x088331D0u>(ctx, &aot_mem) && ctx.pc == 0x08A3761Cu) goto L_08A3761C;
    return;
L_08A3761C:
    ctx.gpr[31] = (0x08A37624u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0011_entry, 11u, 681u, 0x08832FA8u>(ctx, &aot_mem) && ctx.pc == 0x08A37624u) goto L_08A37624;
    return;
L_08A37624:
    ctx.gpr[31] = (0x08A3762Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0011_entry, 11u, 696u, 0x088330BCu>(ctx, &aot_mem) && ctx.pc == 0x08A3762Cu) goto L_08A3762C;
    return;
L_08A3762C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3763Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    goto L_08A37064;
L_08A3763C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37650;
      }
      goto L_08A37648;
    }
L_08A37648:
    ctx.gpr[31] = (0x08A37650u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 731u, 0x089F7D7Cu>(ctx, &aot_mem) && ctx.pc == 0x08A37650u) goto L_08A37650;
    return;
L_08A37650:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3768C;
      }
      goto L_08A37658;
    }
L_08A37658:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A37668u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1400), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 357u, 0x08A59930u>(ctx, &aot_mem) && ctx.pc == 0x08A37668u) goto L_08A37668;
    return;
L_08A37668:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A37678u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    goto L_08A37064;
L_08A37678:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3768C;
      }
      goto L_08A37684;
    }
L_08A37684:
    ctx.gpr[31] = (0x08A3768Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 229u, 0x08AA55D4u>(ctx, &aot_mem) && ctx.pc == 0x08A3768Cu) goto L_08A3768C;
    return;
L_08A3768C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(632)));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(636), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(680), ctx.gpr[4]);
    goto L_08A3769C;
L_08A3769C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A376AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[6] + static_cast<std::uint32_t>(6), ctx.gpr[5]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A37704;
      }
      goto L_08A376E0;
    }
L_08A376E0:
    ctx.gpr[7] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(7), ctx.gpr[7]));
    ctx.gpr[7] = (rt.memory().aot_load_word_left(ctx.gpr[6] + static_cast<std::uint32_t>(10), ctx.gpr[7]));
    ctx.gpr[31] = (0x08A376F0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A376F0u) goto L_08A376F0;
    return;
L_08A376F0:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3770C;
      }
      goto L_08A376FC;
    }
L_08A376FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37754;
      }
      goto L_08A37704;
    }
L_08A37704:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37754;
      }
      goto L_08A3770C;
    }
L_08A3770C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37754;
      }
      goto L_08A37718;
    }
L_08A37718:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A37754;
      }
      goto L_08A37724;
    }
L_08A37724:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A37730u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x08A37730u) goto L_08A37730;
    return;
L_08A37730:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37754;
      }
      goto L_08A37738;
    }
L_08A37738:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A37754u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A37754u) goto L_08A37754;
    return;
L_08A37754:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A37764:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(6), ctx.gpr[5]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A377CC;
      }
      goto L_08A37798;
    }
L_08A37798:
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(7), ctx.gpr[6]));
    ctx.gpr[31] = (0x08A377A4u);
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(10), ctx.gpr[6]));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A377A4u) goto L_08A377A4;
    return;
L_08A377A4:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A377C4;
      }
      goto L_08A377B0;
    }
L_08A377B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A377D4;
      }
      goto L_08A377BC;
    }
L_08A377BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A377F4;
      }
      goto L_08A377C4;
    }
L_08A377C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A377F4;
      }
      goto L_08A377CC;
    }
L_08A377CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A377F4;
      }
      goto L_08A377D4;
    }
L_08A377D4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(617))))));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[6] = (ctx.gpr[6] & 1u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A377F4;
L_08A377F4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A37804:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A37830u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 437u, 0x08ADDA74u>(ctx, &aot_mem) && ctx.pc == 0x08A37830u) goto L_08A37830;
    return;
L_08A37830:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A3783Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 438u, 0x08ADDA7Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3783Cu) goto L_08A3783C;
    return;
L_08A3783C:
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(5), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[5]));
    ctx.gpr[31] = (0x08A3784Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 439u, 0x08ADDA84u>(ctx, &aot_mem) && ctx.pc == 0x08A3784Cu) goto L_08A3784C;
    return;
L_08A3784C:
    ctx.gpr[4] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(9), ctx.gpr[4]));
    ctx.gpr[4] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(256), ctx.gpr[4]);
    ctx.gpr[4] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(13), ctx.gpr[4]));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(260), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A37880:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3)));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A378A0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 451u, 0x08ADDB00u>(ctx, &aot_mem) && ctx.pc == 0x08A378A0u) goto L_08A378A0;
    return;
L_08A378A0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A378AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3)));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A378C8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 498u, 0x08ADDDFCu>(ctx, &aot_mem) && ctx.pc == 0x08A378C8u) goto L_08A378C8;
    return;
L_08A378C8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A378D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[7]));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[7] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(6), ctx.gpr[7]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[7] = (ctx.gpr[7] & 65535u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A37918u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A37918u) goto L_08A37918;
    return;
L_08A37918:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37934;
      }
      goto L_08A37924;
    }
L_08A37924:
    if (ctx.gpr[17] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(108)));
        goto L_08A3793C;
    }
    goto L_08A3792C;
L_08A3792C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37964;
      }
      goto L_08A37934;
    }
L_08A37934:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37978;
      }
      goto L_08A3793C;
    }
L_08A3793C:
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08A3794Cu);
    ctx.gpr[19] = (ctx.gpr[17] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0034_entry, 34u, 400u, 0x0888E51Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3794Cu) goto L_08A3794C;
    return;
L_08A3794C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A3795Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3795Cu) goto L_08A3795C;
    return;
L_08A3795C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3796C;
      }
      goto L_08A37964;
    }
L_08A37964:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3796C;
      }
      goto L_08A3796C;
    }
L_08A3796C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A37978u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0034_entry, 34u, 557u, 0x0888F948u>(ctx, &aot_mem) && ctx.pc == 0x08A37978u) goto L_08A37978;
    return;
L_08A37978:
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
L_08A37994:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[6]);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(6), ctx.gpr[5]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(7), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(10), ctx.gpr[6]));
    ctx.gpr[20] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(11), ctx.gpr[20]));
    ctx.gpr[20] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(14), ctx.gpr[20]));
    ctx.gpr[19] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(15), ctx.gpr[19]));
    ctx.gpr[19] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(18), ctx.gpr[19]));
    ctx.gpr[18] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(19), ctx.gpr[18]));
    ctx.gpr[18] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(22), ctx.gpr[18]));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(23));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[7] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(27));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[7] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(31));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[7] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(35));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[7] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(39));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[7] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(43));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[7] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(47), ctx.gpr[16]));
    ctx.gpr[16] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(50), ctx.gpr[16]));
    ctx.gpr[16] = (0u < ctx.gpr[16] ? 1u : 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A37A7Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A37A7Cu) goto L_08A37A7C;
    return;
L_08A37A7C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37A98;
      }
      goto L_08A37A88;
    }
L_08A37A88:
    if (ctx.gpr[21] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(108)));
        goto L_08A37AA0;
    }
    goto L_08A37A90;
L_08A37A90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37AC8;
      }
      goto L_08A37A98;
    }
L_08A37A98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37B0C;
      }
      goto L_08A37AA0;
    }
L_08A37AA0:
    ctx.gpr[22] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[22] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08A37AB0u);
    ctx.gpr[23] = (ctx.gpr[21] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 624u, 0x089F7588u>(ctx, &aot_mem) && ctx.pc == 0x08A37AB0u) goto L_08A37AB0;
    return;
L_08A37AB0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A37AC0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A37AC0u) goto L_08A37AC0;
    return;
L_08A37AC0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A37AD0;
      }
      goto L_08A37AC8;
    }
L_08A37AC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08A37AD0;
      }
      goto L_08A37AD0;
    }
L_08A37AD0:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37B0C;
      }
      goto L_08A37AD8;
    }
L_08A37AD8:
    ctx.gpr[7] = (ctx.gpr[18] << 16u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[8] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[9] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A37B0Cu);
    ctx.gpr[10] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 195u, 0x089F96D0u>(ctx, &aot_mem) && ctx.pc == 0x08A37B0Cu) goto L_08A37B0C;
    return;
L_08A37B0C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A37B38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(6), ctx.gpr[5]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(7), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(10), ctx.gpr[6]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[1] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(11), ctx.gpr[1]));
    ctx.gpr[1] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(14), ctx.gpr[1]));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[1]);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A37B7Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A37B7Cu) goto L_08A37B7C;
    return;
L_08A37B7C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37B98;
      }
      goto L_08A37B88;
    }
L_08A37B88:
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
        goto L_08A37BA0;
    }
    goto L_08A37B90;
L_08A37B90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A37BD0;
      }
      goto L_08A37B98;
    }
L_08A37B98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37BE8;
      }
      goto L_08A37BA0;
    }
L_08A37BA0:
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08A37BB0u);
    ctx.gpr[18] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 668u, 0x08A7FE38u>(ctx, &aot_mem) && ctx.pc == 0x08A37BB0u) goto L_08A37BB0;
    return;
L_08A37BB0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A37BC0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A37BC0u) goto L_08A37BC0;
    return;
L_08A37BC0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A37BD0;
      }
      goto L_08A37BC8;
    }
L_08A37BC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A37BD0;
      }
      goto L_08A37BD0;
    }
L_08A37BD0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37BE8;
      }
      goto L_08A37BD8;
    }
L_08A37BD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37BE8;
      }
      goto L_08A37BE4;
    }
L_08A37BE4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(636), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_08A37BE8;
L_08A37BE8:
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
L_08A37C04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(6), ctx.gpr[5]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(7), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(10), ctx.gpr[6]));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(11));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[7] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(15));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[7] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(19));
    ctx.gpr[7] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[7]));
    ctx.gpr[7] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A37C74u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A37C74u) goto L_08A37C74;
    return;
L_08A37C74:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A37CB4;
      }
      goto L_08A37C80;
    }
L_08A37C80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08A37C94u);
    ctx.gpr[18] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 205u, 0x08AACDF4u>(ctx, &aot_mem) && ctx.pc == 0x08A37C94u) goto L_08A37C94;
    return;
L_08A37C94:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A37CA4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A37CA4u) goto L_08A37CA4;
    return;
L_08A37CA4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A37CB4;
      }
      goto L_08A37CAC;
    }
L_08A37CAC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A37CB4;
      }
      goto L_08A37CB4;
    }
L_08A37CB4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37CE8;
      }
      goto L_08A37CBC;
    }
L_08A37CBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37CE0;
      }
      goto L_08A37CC8;
    }
L_08A37CC8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08A37CE0;
L_08A37CE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37D8C;
      }
      goto L_08A37CE8;
    }
L_08A37CE8:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37D8C;
      }
      goto L_08A37CF0;
    }
L_08A37CF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A37D08u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A37D08u) goto L_08A37D08;
    return;
L_08A37D08:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A37D8C;
      }
      goto L_08A37D14;
    }
L_08A37D14:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A37D50;
      }
      goto L_08A37D1C;
    }
L_08A37D1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08A37D30u);
    ctx.gpr[18] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 122u, 0x08AA4D14u>(ctx, &aot_mem) && ctx.pc == 0x08A37D30u) goto L_08A37D30;
    return;
L_08A37D30:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A37D40u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A37D40u) goto L_08A37D40;
    return;
L_08A37D40:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A37D50;
      }
      goto L_08A37D48;
    }
L_08A37D48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A37D50;
      }
      goto L_08A37D50;
    }
L_08A37D50:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37D6C;
      }
      goto L_08A37D58;
    }
L_08A37D58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A37D74;
      }
      goto L_08A37D64;
    }
L_08A37D64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37D8C;
      }
      goto L_08A37D6C;
    }
L_08A37D6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37D8C;
      }
      goto L_08A37D74;
    }
L_08A37D74:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08A37D8C;
L_08A37D8C:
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
L_08A37DA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(6), ctx.gpr[5]));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(7), ctx.gpr[6]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(10), ctx.gpr[6]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A37DE4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A37DE4u) goto L_08A37DE4;
    return;
L_08A37DE4:
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(11), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(14), ctx.gpr[5]));
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08A37DFCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 75u, 0x08ADC500u>(ctx, &aot_mem) && ctx.pc == 0x08A37DFCu) goto L_08A37DFC;
    return;
L_08A37DFC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37E0C;
      }
      goto L_08A37E08;
    }
L_08A37E08:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(112)));
    goto L_08A37E0C;
L_08A37E0C:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A37E48;
      }
      goto L_08A37E14;
    }
L_08A37E14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(108)));
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08A37E28u);
    ctx.gpr[19] = (ctx.gpr[17] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 205u, 0x08AACDF4u>(ctx, &aot_mem) && ctx.pc == 0x08A37E28u) goto L_08A37E28;
    return;
L_08A37E28:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A37E38u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A37E38u) goto L_08A37E38;
    return;
L_08A37E38:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A37E48;
      }
      goto L_08A37E40;
    }
L_08A37E40:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08A37E48;
      }
      goto L_08A37E48;
    }
L_08A37E48:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37E84;
      }
      goto L_08A37E50;
    }
L_08A37E50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37E7C;
      }
      goto L_08A37E5C;
    }
L_08A37E5C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(328));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08A37E7Cu);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A37E7Cu) goto L_08A37E7C;
    return;
L_08A37E7C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37F30;
      }
      goto L_08A37E84;
    }
L_08A37E84:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37F30;
      }
      goto L_08A37E8C;
    }
L_08A37E8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A37EA4u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A37EA4u) goto L_08A37EA4;
    return;
L_08A37EA4:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A37F30;
      }
      goto L_08A37EB0;
    }
L_08A37EB0:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A37EEC;
      }
      goto L_08A37EB8;
    }
L_08A37EB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(108)));
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08A37ECCu);
    ctx.gpr[19] = (ctx.gpr[17] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 122u, 0x08AA4D14u>(ctx, &aot_mem) && ctx.pc == 0x08A37ECCu) goto L_08A37ECC;
    return;
L_08A37ECC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A37EDCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A37EDCu) goto L_08A37EDC;
    return;
L_08A37EDC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A37EEC;
      }
      goto L_08A37EE4;
    }
L_08A37EE4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08A37EEC;
      }
      goto L_08A37EEC;
    }
L_08A37EEC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37F08;
      }
      goto L_08A37EF4;
    }
L_08A37EF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A37F10;
      }
      goto L_08A37F00;
    }
L_08A37F00:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37F30;
      }
      goto L_08A37F08;
    }
L_08A37F08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A37F30;
      }
      goto L_08A37F10;
    }
L_08A37F10:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(328));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08A37F30u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A37F30u) goto L_08A37F30;
    return;
L_08A37F30:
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
L_08A37F4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[6]);
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[17] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[17] + static_cast<std::uint32_t>(6), ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A37F88u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A37F88u) goto L_08A37F88;
    return;
L_08A37F88:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 2u, 0x08A38058u>(ctx, &aot_mem); return;
      }
      goto L_08A37F94;
    }
L_08A37F94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08A37FA8u);
    ctx.gpr[19] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 668u, 0x08A7FE38u>(ctx, &aot_mem) && ctx.pc == 0x08A37FA8u) goto L_08A37FA8;
    return;
L_08A37FA8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A37FB8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A37FB8u) goto L_08A37FB8;
    return;
L_08A37FB8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 2u, 0x08A38058u>(ctx, &aot_mem); return;
      }
      goto L_08A37FC0;
    }
L_08A37FC0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 2u, 0x08A38058u>(ctx, &aot_mem); return;
      }
      goto L_08A37FCC;
    }
L_08A37FCC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(11));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(15));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(19));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.pc = 0x08A38000u; return;
}

void recomp_unit_0140(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0140_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_140(Runtime &runtime) {
    runtime.register_generated_unit(140u, 0x08A34000u, 16384u, &recomp_unit_0140, &recomp_unit_0140_entry);
    runtime.register_function(0x08A34000u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34008u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34010u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3401Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3402Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34034u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34068u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34070u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34078u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34080u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A340A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A340C0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A340C8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A340D8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A340E8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34104u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34118u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3412Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34144u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34158u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34164u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3417Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A341B8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A341C0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A341CCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A341D8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A341F4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34200u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34208u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34224u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34254u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3425Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34270u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A342A8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A342B4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A342BCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A342CCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A342DCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A342E8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34320u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34330u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3433Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34364u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34394u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3439Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A343ACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A343B4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A343D0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A343D8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A343E0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A343E8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34418u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3441Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3444Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34458u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A344ACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A344B4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A344C4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A344D4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A344E0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A344E4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34528u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34530u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3453Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34544u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34550u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3455Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34568u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34578u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34580u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34584u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A345C8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A345D4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A345E0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A345F0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A345F8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34608u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34614u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3461Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34624u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3462Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34638u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34640u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34648u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34650u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34658u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34668u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34680u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34690u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A346A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A346A8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A346B4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A346BCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A346C4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A346D0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A346D8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A346E8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A346F8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34700u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34708u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34714u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3471Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34728u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34740u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34748u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34754u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3475Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3476Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3477Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3478Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A347A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A347B8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A347C8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A347DCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A347E4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A347ECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A347F4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A347FCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3482Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34844u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3484Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34854u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3485Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34878u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34880u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3488Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34890u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34898u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A348A8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A348B8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A348CCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A348D4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A348E4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A348ECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A348F4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A348FCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34904u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34918u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34928u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34934u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34940u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34954u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34988u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A349B4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A349BCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A349C8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A349D8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A349E8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34A00u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34A14u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34A48u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34A6Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34A74u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34A7Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34A94u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34AACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34AD4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34AE0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34AECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34AFCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34B04u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34B0Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34B14u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34B28u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34B3Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34B5Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34B68u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34B70u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34B78u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34B84u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34B90u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34B9Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34BA8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34BB0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34BCCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34BD8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34BE0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34BECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34BF4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34BFCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34C08u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34C14u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34C1Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34C28u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34C30u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34C38u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34C3Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34C48u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34C50u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34C6Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34C78u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34C90u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34CB4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34CC0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34CCCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34CE8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34CF4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34CFCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34D08u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34D20u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34D3Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34D5Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34D68u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34D84u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34DBCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34DC4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34DCCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34DD4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34DE0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34DE8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34DF8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34E08u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34E10u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34E18u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34E48u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34E50u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34EBCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34F30u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34F58u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34F80u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34F88u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34FBCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34FE0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A34FE8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3501Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35054u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35088u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35098u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A350A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A350A8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A350B4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35108u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3511Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3515Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35180u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35190u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35198u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A351A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A351A4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A351B0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A351C4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A351CCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A351E0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35204u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35214u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3521Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35224u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35228u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35234u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35248u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35250u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35258u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35280u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35294u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A352A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A352B0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A352C8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A352D0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A352D4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A352E0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35300u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35310u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3531Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35330u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3536Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35380u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35390u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A353A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A353B0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A353C0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A353CCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A353E8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A353F0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A353F8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3542Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35448u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35454u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35460u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35468u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35470u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3547Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35484u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3548Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35498u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A354B4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A354BCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A354C0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A354E4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A354ECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A354FCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35504u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35518u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35534u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35540u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3554Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35554u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3555Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3556Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35574u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3557Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35588u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3559Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A355A4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A355B8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A355D4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A355E0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A355ECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A355F8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35600u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35610u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35618u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35620u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3562Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35638u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35640u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35654u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35670u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3567Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35688u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35690u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35698u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A356A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A356ACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A356DCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A356E4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A356ECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35714u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35720u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35728u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3572Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35740u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3575Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35768u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35774u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3577Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35784u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3578Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35798u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A357ACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A357B0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A357C4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A357E0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A357ECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A357F8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35800u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35808u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35810u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3581Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35828u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3582Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35840u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35854u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3585Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35864u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35870u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3587Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35884u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3588Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35894u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A358A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A358B8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A358C0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A358DCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A358E4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A358ECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A358F4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A358FCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35904u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3590Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35928u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35930u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3593Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35944u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3594Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35970u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35980u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35988u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35990u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A359A4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A359B0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A359C0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A359C4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A359D0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A359DCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A359F8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35A04u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35A0Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35A18u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35A24u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35A2Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35A38u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35A48u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35A50u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35A58u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35A68u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35AD8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35AF4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35AFCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35B00u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35B08u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35B44u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35B4Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35B50u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35B58u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35B64u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35B70u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35B7Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35B90u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35B9Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35BA4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35BB0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35BBCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35BC4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35BC8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35BD4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35BDCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35BE0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35C10u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35C18u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35C20u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35C28u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35C38u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35C60u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35C94u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35C9Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35CA4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35CCCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35CE4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35CF8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35D08u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35D20u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35D28u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35D34u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35D40u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35D4Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35D54u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35D58u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35D60u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35D68u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35D78u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35D80u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35D88u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35D90u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35DA8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35DB0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35DC0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35DECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35DF4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35E4Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35E58u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35E64u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35E6Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35E78u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35E80u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35EACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35EB8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35EC4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35ECCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35ED0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35ED4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35EE0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35EE8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35EF4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35EF8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35F28u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35F30u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35F38u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35F44u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35F50u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35F58u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35F60u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35F6Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35F74u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35F7Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35F84u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35FA4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35FB8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35FE0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35FE8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A35FFCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3600Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36014u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3601Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36030u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36038u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3604Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36054u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36060u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36068u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36074u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3607Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36084u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3608Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36094u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A360A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A360A8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A360B0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A360D0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A360F0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36110u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36120u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36130u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36138u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36144u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36150u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36160u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36190u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A361E4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A361F0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A361FCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36204u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36208u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3620Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36218u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36220u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3622Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36230u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36260u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36268u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36274u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36294u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A362A8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A362D0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A362D8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A362ECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A362FCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36304u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3630Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3631Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36330u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36338u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3634Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36354u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36360u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36368u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36374u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3637Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36384u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3638Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36394u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A363A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A363A8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A363B0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A363D0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A363F0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36410u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36420u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36430u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36438u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36444u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36450u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36460u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36480u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A364B0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A364BCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A364C4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A364D0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A364D4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A364DCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A364E4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A364ECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A364F4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A364F8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36500u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3650Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36510u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36518u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36524u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36528u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36530u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36538u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36548u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36554u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36560u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3656Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36578u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36584u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3658Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A365A8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A365ACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A365E4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A365F4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36608u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36610u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3661Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36640u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36650u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3666Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3667Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36688u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36694u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A366A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A366ACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A366C8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A366CCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A366F0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36700u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36708u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36710u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36718u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36720u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36730u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36740u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3674Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3675Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3676Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36784u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A367A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A367ACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A367B8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A367DCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A367E4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A367FCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36808u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36810u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36820u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36830u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3684Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36868u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36870u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36874u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3687Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A368A4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A368B0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A368BCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A368C4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A368D0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A368D4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A368DCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A368E8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A368F0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36904u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36914u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3691Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36924u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3692Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36938u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36940u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3695Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36968u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36970u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36980u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36990u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A369A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A369B0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A369C4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A369CCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A369D4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A369DCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A369E4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A369F8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A00u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A0Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A14u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A1Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A24u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A2Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A4Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A58u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A60u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A6Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A74u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A7Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A84u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A90u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36A98u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36AA0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36AA8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36AB0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36ABCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36AC4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36ACCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36AF0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36AF8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36B00u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36B08u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36B14u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36B1Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36B24u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36B2Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36B34u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36B44u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36B58u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36B60u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36B68u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36B84u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36BB8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36BC0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36BC8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36BD0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36BD8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36BE0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36BE8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36BFCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36C08u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36C14u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36C1Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36C2Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36C50u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36C5Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36C6Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36C74u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36C80u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36C88u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36C98u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36CBCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36CC8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36CD8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36CE4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36D00u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36D10u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36D28u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36D34u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36D40u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36D50u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36D78u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36D88u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36D98u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36DA4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36DACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36DB0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36DB8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36DC4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36DD0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36DD8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36DDCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36DE4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36E04u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36E0Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36E34u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36E4Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36E70u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36E88u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36E90u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36EA0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36EA8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36EB0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36EC8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36ED0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36EDCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36EE8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36EF4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36EFCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36F00u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36F0Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36F14u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36F24u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36F2Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36F38u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36F50u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36F5Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36F68u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36F74u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36F7Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36F80u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36F88u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36F94u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36FA0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36FA8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36FB8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36FDCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36FE8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A36FF4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37024u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3702Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37064u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37084u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3708Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3709Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A370ACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A370B0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A370B8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A370C0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A370D8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A370DCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A370E0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37110u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37118u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3711Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37124u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3715Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37168u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37174u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37180u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37188u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3718Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37194u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3719Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A371ACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A371C0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A371CCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A371E4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A371ECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3720Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37254u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37260u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37294u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A372B0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A372B8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A372C8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A372D0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A372ECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A372F4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3732Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3733Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37348u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37350u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37358u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37364u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37370u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3737Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37380u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3738Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37394u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A373A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A373B0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A373C0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A373D4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37408u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37414u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37420u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3742Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37438u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37444u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3744Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37454u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3745Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37464u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37474u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A374A8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A374B4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A374C0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A374CCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A374D4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A374DCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A374E4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A374F0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37500u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37534u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37550u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3755Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37574u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37580u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37588u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37590u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A375A8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A375B4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A375BCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A375C4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A375E0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A375ECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A375F8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37604u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37614u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3761Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37624u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3762Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3763Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37648u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37650u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37658u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37668u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37678u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37684u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3768Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3769Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A376ACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A376E0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A376F0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A376FCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37704u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3770Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37718u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37724u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37730u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37738u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37754u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37764u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37798u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A377A4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A377B0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A377BCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A377C4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A377CCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A377D4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A377F4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37804u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37830u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3783Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3784Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37880u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A378A0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A378ACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A378C8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A378D4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37918u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37924u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3792Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37934u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3793Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3794Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3795Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37964u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A3796Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37978u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37994u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37A7Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37A88u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37A90u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37A98u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37AA0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37AB0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37AC0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37AC8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37AD0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37AD8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37B0Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37B38u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37B7Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37B88u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37B90u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37B98u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37BA0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37BB0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37BC0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37BC8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37BD0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37BD8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37BE4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37BE8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37C04u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37C74u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37C80u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37C94u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37CA4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37CACu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37CB4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37CBCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37CC8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37CE0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37CE8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37CF0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37D08u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37D14u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37D1Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37D30u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37D40u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37D48u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37D50u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37D58u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37D64u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37D6Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37D74u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37D8Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37DA4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37DE4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37DFCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37E08u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37E0Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37E14u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37E28u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37E38u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37E40u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37E48u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37E50u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37E5Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37E7Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37E84u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37E8Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37EA4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37EB0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37EB8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37ECCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37EDCu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37EE4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37EECu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37EF4u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37F00u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37F08u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37F10u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37F30u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37F4Cu, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37F88u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37F94u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37FA8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37FB8u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37FC0u, &recomp_unit_0140, "recomp_unit_0140");
    runtime.register_function(0x08A37FCCu, &recomp_unit_0140, "recomp_unit_0140");
}
} // namespace psprecomp
