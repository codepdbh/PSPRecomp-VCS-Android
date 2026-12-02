#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0196[4096] = {
    1, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 5, 6, 0, 7, 0, 0, 0, 0, 0, 0, 0,
    8, 0, 0, 0, 9, 0, 10, 11, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 14, 0, 15, 0, 0, 16, 0, 0, 0, 17,
    0, 18, 19, 0, 0, 0, 20, 0, 0, 21, 0, 22, 23, 0, 24, 0, 0, 0, 0, 0, 0, 0, 25, 0, 26, 27, 0, 28, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 29, 0, 30, 0, 31, 0, 32, 0, 0, 0, 0, 0, 0, 33, 0, 34, 0, 0, 35, 0, 36, 0, 37, 0, 38, 0,
    39, 40, 0, 0, 0, 41, 0, 0, 0, 0, 42, 0, 43, 0, 0, 0, 44, 0, 45, 0, 46, 0, 0, 47, 0, 48, 0, 0, 0, 49, 0, 50,
    0, 51, 0, 52, 0, 53, 54, 0, 0, 0, 55, 0, 0, 0, 0, 0, 0, 56, 0, 0, 0, 57, 0, 0, 58, 0, 59, 0, 0, 0, 0, 0,
    0, 60, 0, 0, 0, 0, 0, 0, 61, 0, 62, 0, 63, 0, 0, 64, 0, 65, 66, 0, 67, 0, 68, 0, 0, 0, 0, 69, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    71, 0, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 74,
    0, 0, 75, 0, 0, 0, 0, 0, 0, 0, 0, 76, 0, 0, 0, 77, 0, 0, 78, 0, 79, 0, 0, 80, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 81, 0, 0, 0, 0, 0, 82, 0, 0, 83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 85, 0, 0, 86,
    0, 0, 87, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 0, 0, 90, 0, 91, 0, 0,
    0, 92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 0, 0, 0, 0,
    0, 94, 0, 95, 0, 96, 0, 0, 0, 0, 0, 0, 97, 0, 0, 98, 0, 0, 0, 0, 0, 0, 0, 99, 0, 0, 0, 0, 0, 100, 0, 0,
    0, 0, 0, 0, 101, 0, 0, 0, 102, 0, 0, 103, 0, 104, 0, 105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 106, 0, 0, 107, 0, 0, 0,
    0, 0, 0, 0, 108, 0, 0, 109, 0, 0, 0, 0, 0, 0, 110, 0, 0, 111, 0, 0, 0, 0, 0, 0, 0, 112, 0, 113, 0, 0, 0, 0,
    0, 0, 0, 0, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 115, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 116, 0, 0, 0, 0, 0, 117, 0, 0, 0, 0, 0, 118, 0, 0, 119, 0, 120, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 121, 0, 122, 0, 0, 0, 0, 0, 0, 123, 0, 0, 0, 0, 0, 0, 124, 125, 0, 0, 0, 0, 0, 126, 0, 127, 128,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 0, 0, 0, 130, 131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 132, 0, 133, 0, 134,
    0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 137, 0, 0, 0, 0, 138, 0, 0, 0, 0, 139, 0, 0, 0, 140, 0, 0, 0, 0, 0, 0,
    141, 0, 0, 0, 0, 0, 0, 142, 0, 0, 143, 0, 144, 145, 0, 0, 0, 146, 147, 148, 0, 0, 0, 0, 0, 0, 0, 0, 0, 149, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 151, 152, 0, 0, 0, 0, 0,
    0, 153, 0, 154, 0, 155, 0, 0, 156, 0, 0, 157, 0, 0, 158, 0, 159, 0, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 161, 162, 0,
    0, 0, 0, 163, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 164, 0, 165, 0, 0, 0, 0, 0, 0, 166, 0, 167,
    0, 168, 0, 169, 0, 0, 0, 170, 0, 0, 0, 0, 171, 0, 0, 0, 0, 0, 0, 0, 0, 172, 0, 0, 0, 0, 173, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 174, 0, 175, 0, 0, 0, 0, 0, 0, 176, 0, 177, 0, 178, 0, 0, 179, 0, 180, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 181, 0, 0, 0, 0, 182, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 183, 0,
    0, 0, 0, 0, 0, 0, 184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 185, 0, 0, 0, 0, 186, 0, 0, 0, 0, 187, 0, 0, 0, 0,
    188, 0, 0, 189, 0, 190, 0, 0, 191, 0, 192, 0, 0, 193, 0, 194, 0, 195, 0, 196, 0, 197, 0, 198, 0, 199, 0, 0, 200, 0, 0, 201,
    202, 0, 203, 0, 0, 204, 0, 0, 205, 0, 0, 0, 206, 0, 0, 0, 0, 207, 0, 208, 0, 0, 0, 0, 209, 0, 0, 0, 0, 0, 210, 0,
    211, 0, 0, 0, 212, 0, 213, 0, 0, 0, 0, 214, 0, 215, 216, 0, 0, 217, 0, 218, 0, 0, 0, 219, 0, 0, 220, 0, 221, 0, 0, 222,
    0, 223, 0, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 229, 0, 230, 0, 0, 231, 0, 0, 232, 233, 0, 234, 0, 0, 235, 0, 0, 236,
    0, 0, 0, 237, 0, 0, 0, 0, 238, 239, 0, 240, 0, 0, 0, 241, 0, 0, 0, 0, 242, 0, 0, 0, 243, 0, 0, 0, 244, 0, 0, 0,
    245, 0, 0, 0, 0, 246, 0, 247, 0, 0, 0, 248, 0, 0, 0, 0, 249, 0, 0, 0, 250, 251, 0, 252, 0, 0, 253, 0, 254, 0, 0, 255,
    0, 0, 256, 0, 257, 0, 0, 0, 258, 0, 0, 0, 0, 259, 0, 0, 0, 260, 0, 261, 0, 0, 0, 262, 0, 0, 0, 0, 263, 0, 0, 0,
    264, 0, 265, 0, 0, 0, 266, 0, 0, 0, 0, 267, 0, 0, 0, 268, 0, 269, 0, 270, 0, 0, 0, 0, 0, 271, 0, 272, 0, 0, 0, 0,
    273, 0, 274, 0, 0, 0, 275, 0, 0, 0, 276, 0, 277, 0, 0, 278, 0, 0, 279, 0, 0, 0, 0, 0, 280, 0, 0, 0, 281, 0, 0, 0,
    282, 0, 0, 0, 0, 0, 0, 283, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 284, 0, 0, 0,
    0, 0, 0, 0, 285, 0, 286, 0, 287, 0, 0, 0, 288, 0, 289, 0, 290, 0, 291, 292, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 293, 0, 0, 0, 0, 0, 0, 0, 0, 294, 0, 0, 295, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 296,
    0, 0, 0, 0, 297, 0, 0, 298, 0, 0, 299, 0, 0, 300, 0, 301, 0, 302, 0, 0, 303, 0, 304, 305, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 306, 0, 307, 0, 308, 0, 0, 0, 0, 0, 0, 309, 0, 0, 0, 0, 0, 310, 0, 311, 0, 0, 0, 0, 312, 0, 313, 314, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 315, 0, 316, 0, 317, 0, 0, 0, 0, 0, 0, 318, 0, 0, 0, 0, 0, 0, 319, 0, 320, 0, 0, 0,
    0, 321, 0, 0, 0, 0, 0, 0, 322, 0, 0, 0, 0, 0, 323, 0, 324, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 325, 326, 0, 0,
    0, 0, 0, 327, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 328, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 329, 0, 0, 0, 0, 0, 0, 0, 330, 0, 331, 0, 0, 0, 332, 0, 0, 0, 333, 334, 0, 335, 0,
    336, 0, 0, 0, 0, 0, 337, 338, 339, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 340, 0, 341, 342, 0, 343, 0, 0, 0, 344, 0, 0,
    0, 345, 0, 0, 0, 346, 0, 0, 0, 347, 0, 0, 348, 0, 0, 0, 0, 0, 0, 0, 349, 0, 350, 0, 0, 0, 0, 351, 0, 352, 0, 0,
    0, 0, 353, 0, 0, 0, 0, 0, 0, 0, 354, 0, 0, 355, 0, 0, 0, 356, 0, 0, 357, 0, 358, 0, 0, 359, 0, 0, 360, 0, 0, 0,
    361, 0, 0, 362, 0, 0, 363, 0, 0, 0, 364, 0, 0, 365, 0, 366, 0, 0, 0, 0, 367, 0, 0, 0, 0, 0, 0, 368, 0, 0, 369, 0,
    0, 0, 370, 0, 0, 0, 371, 0, 0, 0, 372, 0, 0, 0, 0, 0, 373, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 374, 0, 0, 0,
    0, 375, 0, 0, 0, 0, 0, 0, 0, 0, 0, 376, 0, 0, 377, 0, 378, 0, 0, 0, 0, 0, 0, 379, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 380, 0, 0, 381, 0, 0, 0, 0, 0, 0, 0, 0, 0, 382, 0, 0, 383, 0, 384, 0, 0, 0, 0, 0, 0, 385, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 386, 0, 0, 387, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 388, 0, 0, 389, 0, 390, 0, 0,
    0, 0, 0, 0, 391, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 392, 0, 0, 393, 0, 0, 0, 0, 0, 0, 0, 0, 0, 394, 0, 0,
    395, 0, 396, 0, 0, 0, 0, 0, 0, 397, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 398, 0, 0, 0,
    0, 0, 0, 0, 399, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 400, 0, 0, 401, 0, 0, 402, 0, 403, 0, 0, 0, 404, 0, 0,
    405, 0, 0, 406, 0, 0, 0, 407, 0, 0, 0, 408, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 409, 0, 0, 410, 0, 411, 0, 412,
    0, 0, 413, 414, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 415, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 416,
    0, 0, 0, 0, 0, 0, 0, 417, 0, 0, 0, 0, 0, 0, 0, 418, 419, 0, 0, 0, 0, 0, 0, 0, 0, 420, 0, 0, 0, 0, 0, 421,
    0, 422, 0, 0, 0, 0, 423, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 424, 0, 0, 425, 0, 0, 0, 426, 0, 427, 0, 0, 0,
    428, 0, 0, 429, 0, 430, 0, 431, 0, 432, 0, 0, 433, 0, 0, 0, 434, 0, 0, 0, 435, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    436, 0, 0, 0, 0, 0, 0, 437, 0, 438, 0, 0, 0, 0, 0, 0, 439, 440, 0, 0, 441, 0, 442, 0, 443, 444, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 445, 0, 0, 0, 446, 0, 0, 447, 0, 0, 0, 0, 448, 0, 0, 449, 0, 450, 0, 451, 0, 0, 0, 452, 0, 0, 0,
    453, 0, 0, 0, 454, 0, 455, 0, 0, 0, 456, 457, 0, 0, 0, 458, 0, 0, 0, 0, 459, 0, 0, 460, 0, 461, 0, 462, 0, 0, 0, 463,
    0, 0, 0, 464, 0, 0, 0, 465, 0, 466, 0, 0, 0, 467, 468, 0, 0, 0, 469, 0, 0, 0, 0, 470, 0, 0, 471, 0, 0, 0, 0, 472,
    0, 0, 473, 0, 0, 0, 474, 0, 0, 475, 0, 0, 0, 0, 0, 0, 0, 0, 476, 0, 477, 0, 478, 0, 0, 479, 0, 480, 0, 481, 0, 482,
    0, 483, 0, 0, 0, 0, 0, 0, 0, 484, 0, 0, 0, 0, 0, 485, 0, 0, 0, 0, 0, 0, 0, 486, 487, 0, 0, 0, 0, 0, 488, 0,
    0, 0, 0, 0, 0, 0, 0, 489, 0, 490, 0, 491, 0, 0, 492, 0, 493, 0, 494, 0, 495, 0, 496, 0, 0, 0, 0, 0, 497, 0, 0, 0,
    0, 498, 0, 0, 0, 0, 0, 0, 0, 499, 500, 0, 0, 0, 0, 0, 501, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 502,
    0, 503, 0, 0, 504, 505, 0, 0, 0, 506, 0, 0, 507, 0, 508, 0, 0, 509, 0, 510, 511, 0, 0, 0, 0, 0, 0, 512, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 513, 0, 514, 0, 0, 515, 0, 0, 0, 516, 0, 517, 0, 0, 0, 518, 0, 0, 519, 0, 520, 0, 521, 0, 522,
    0, 0, 0, 523, 0, 0, 524, 0, 525, 526, 0, 527, 0, 528, 529, 0, 530, 0, 0, 0, 0, 0, 0, 0, 531, 0, 0, 0, 0, 0, 0, 0,
    532, 533, 0, 0, 0, 0, 0, 0, 534, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 535, 0, 536, 0, 0, 537, 0, 0, 0, 538, 0, 0, 539,
    0, 540, 0, 541, 0, 0, 542, 0, 543, 0, 0, 0, 544, 0, 0, 545, 0, 0, 0, 546, 0, 0, 547, 0, 548, 549, 0, 0, 550, 551, 0, 0,
    0, 0, 0, 0, 552, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 553, 0, 554, 0, 0, 555, 556, 0, 0, 0, 557, 0, 0,
    558, 0, 559, 0, 0, 560, 0, 561, 562, 0, 0, 0, 0, 0, 0, 563, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 564,
    0, 565, 0, 0, 566, 567, 0, 0, 0, 568, 0, 0, 569, 0, 0, 570, 0, 0, 0, 571, 0, 0, 0, 572, 0, 0, 573, 0, 574, 0, 0, 575,
    576, 0, 577, 0, 0, 578, 0, 0, 0, 579, 0, 0, 0, 0, 580, 0, 581, 0, 582, 0, 0, 583, 584, 0, 0, 585, 0, 586, 587, 0, 0, 0,
    0, 0, 0, 0, 588, 0, 0, 0, 0, 0, 0, 0, 589, 0, 590, 0, 0, 591, 0, 592, 0, 0, 593, 0, 0, 0, 594, 0, 595, 0, 596, 0,
    0, 0, 0, 0, 597, 598, 0, 0, 0, 0, 599, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 600, 0, 0, 601, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 602, 0, 0, 603, 0, 0, 604, 0, 605, 0, 0, 606, 0, 0, 0, 0, 607, 0, 0, 608, 0, 0, 0, 0, 0, 0, 0,
    609, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 610, 0, 0, 611, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 612, 0, 0, 613, 0, 0,
    614, 0, 0, 615, 0, 616, 0, 0, 617, 0, 0, 0, 0, 618, 0, 0, 619, 0, 0, 0, 0, 0, 0, 0, 620, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 621, 0, 622, 0, 623, 0, 0, 624, 0, 0, 0, 625, 0, 0, 0, 0, 626, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 627, 0, 0, 628, 0, 0, 629, 0, 630, 0, 631, 0, 632, 0, 0, 633, 0, 0, 0, 0, 634, 0, 0, 635, 636, 0, 0, 0, 0, 0, 0,
    0, 0, 637, 0, 0, 0, 0, 0, 0, 0, 0, 0, 638, 0, 0, 639, 0, 0, 0, 0, 640, 0, 641, 0, 642, 0, 0, 643, 0, 0, 644, 0,
    645, 0, 0, 646, 647, 0, 0, 648, 0, 649, 0, 0, 650, 0, 0, 651, 0, 652, 0, 0, 653, 654, 0, 0, 0, 0, 0, 0, 655, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 656, 0, 657, 0, 0, 658, 659, 0, 0, 0, 660, 0, 0, 0, 0, 0, 0, 661, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 662, 0, 663, 0, 0, 664, 665, 0, 0, 666, 0, 0, 667, 0, 0, 0, 0, 0, 0, 0, 668, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 669, 0, 670, 0, 0, 671, 672, 0, 0, 673, 0, 0, 0, 674, 0, 0, 0, 0, 0,
    0, 0, 675, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 676, 0, 677, 0, 0, 678, 679, 0, 0, 680, 0, 681, 0, 682, 0,
    683, 0, 684, 0, 0, 0, 0, 0, 685, 0, 686, 0, 687, 0, 688, 0, 689, 0, 0, 0, 0, 0, 690, 0, 0, 0, 0, 0, 0, 0, 691, 0,
    0, 0, 0, 0, 0, 0, 0, 692, 0, 0, 0, 693, 0, 694, 695, 0, 696, 0, 0, 0, 0, 0, 697, 0, 698, 0, 0, 699, 0, 0, 700, 701,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 702, 0, 0, 0, 0, 0, 0, 703, 0, 0, 0, 0, 0, 0, 0, 704, 0, 0, 0, 705, 0, 0, 706,
    0, 0, 0, 0, 0, 707, 0, 0, 0, 0, 0, 0, 0, 0, 708, 0, 0, 0, 709, 0, 0, 0, 0, 710, 0, 0, 711, 0, 0, 712, 713, 0,
    0, 0, 0, 0, 0, 714, 0, 0, 0, 0, 0, 0, 0, 715, 0, 0, 0, 0, 0, 716, 0, 0, 0, 717, 0, 0, 0, 0, 0, 0, 718, 0,
    0, 0, 719, 0, 0, 720, 0, 0, 721, 0, 722, 0, 0, 723, 0, 0, 0, 0, 0, 724, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 725,
    0, 0, 0, 726, 0, 0, 727, 0, 0, 0, 728, 0, 0, 729, 0, 730, 0, 0, 731, 0, 0, 0, 0, 0, 0, 0, 0, 0, 732, 0, 0, 0,
    733, 0, 0, 0, 734, 0, 0, 0, 735, 0, 0, 736, 0, 737, 0, 0, 738, 0, 739, 0, 0, 740, 0, 0, 0, 0, 0, 0, 741, 0, 0, 742,
    0, 0, 0, 743, 0, 0, 744, 0, 745, 0, 746, 0, 747, 0, 0, 748, 0, 749, 0, 0, 0, 0, 0, 0, 750, 0, 0, 0, 751, 0, 752, 0,
    0, 0, 0, 0, 753, 0, 754, 0, 0, 0, 0, 0, 0, 755, 0, 0, 0, 0, 0, 0, 0, 0, 756, 0, 0, 757, 0, 758, 0, 0, 0, 759,
    0, 0, 0, 760, 0, 0, 0, 761, 0, 0, 0, 0, 0, 0, 762, 0, 763, 0, 764, 0, 765, 0, 766, 0, 0, 767, 0, 768, 0, 769, 0, 0,
    0, 0, 770, 0, 771, 0, 0, 772, 0, 0, 773, 0, 0, 0, 0, 0, 0, 0, 774, 0, 0, 0, 0, 775, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 776, 0, 777, 0, 0, 0, 0, 0, 778, 0, 0, 0, 779, 0, 0, 0, 0, 0,
    0, 780, 0, 0, 0, 0, 0, 0, 0, 781, 0, 0, 0, 0, 782, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 783, 0, 784, 0, 0, 0, 0, 0, 785, 0, 0, 0, 786, 0, 0, 0, 0, 0, 0, 787, 0, 0, 0, 788, 0, 0, 789,
    0, 790, 0, 0, 0, 0, 791, 0, 792, 0, 0, 793, 0, 0, 0, 794, 0, 0, 0, 795, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 796, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 797, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 798, 0, 0, 0, 0, 0, 799, 0, 800, 0, 0, 801, 0, 0, 0, 0, 0, 0, 0, 802, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    803, 0, 0, 0, 0, 0, 0, 0, 804, 0, 0, 0, 0, 0, 0, 0, 805, 0, 0, 806, 0, 0, 0, 0, 0, 0, 0, 0, 0, 807, 0, 0,
    808, 0, 0, 809, 0, 810, 0, 0, 0, 0, 0, 0, 0, 0, 0, 811, 0, 0, 0, 0, 812, 0, 0, 0, 0, 0, 0, 0, 813, 0, 0, 0,
    0, 0, 0, 814, 0, 0, 815, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 816, 0, 0, 0, 817, 0, 0, 0, 0, 0,
    818, 0, 0, 0, 819, 0, 0, 0, 0, 0, 0, 820, 0, 0, 0, 0, 0, 0, 0, 821, 0, 0, 0, 822, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 823, 0, 0, 0, 824, 0, 0, 0, 0, 0, 825, 0, 0, 0, 826, 0, 0, 0, 0, 0, 0, 827, 0, 0, 0, 0, 0, 0, 0,
    828, 0, 0, 0, 829, 0, 0, 0, 0, 830, 0, 831, 0, 0, 832, 0, 833, 834, 0, 0, 0, 0, 835, 0, 0, 0, 0, 0, 0, 0, 0, 836,
    0, 0, 0, 837, 0, 0, 0, 0, 838, 0, 0, 839, 0, 840, 0, 841, 0, 842, 0, 843, 0, 844, 845, 846, 0, 847, 0, 848, 849, 0, 0, 0,
    0, 0, 850, 0, 0, 0, 0, 0, 0, 0, 0, 851, 0, 0, 0, 852, 0, 0, 0, 0, 853, 0, 0, 854, 0, 855, 0, 856, 0, 857, 0, 858,
    0, 859, 860, 861, 0, 862, 0, 863, 864, 0, 0, 0, 0, 0, 865, 0, 0, 0, 0, 0, 0, 0, 0, 866, 0, 0, 0, 867, 0, 0, 0, 0,
    868, 0, 0, 869, 0, 870, 0, 871, 0, 872, 0, 873, 0, 874, 875, 876, 0, 877, 0, 878, 879, 0, 0, 0, 0, 0, 880, 0, 0, 0, 0, 0,
    0, 0, 0, 881, 0, 0, 0, 882, 0, 0, 0, 0, 883, 0, 0, 884, 0, 885, 0, 886, 0, 887, 0, 888, 0, 889, 890, 891, 0, 892, 0, 893,
    894, 0, 0, 0, 0, 0, 895, 0, 0, 0, 0, 0, 0, 0, 896, 0, 0, 0, 897, 0, 0, 0, 0, 898, 0, 899, 0, 0, 900, 0, 901, 902,
};
void recomp_unit_0196_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B14000u;
        entry_id = (entry_delta < 16384u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0196[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B14000;
    case 2u: goto L_08B14008;
    case 3u: goto L_08B14028;
    case 4u: goto L_08B1404C;
    case 5u: goto L_08B14054;
    case 6u: goto L_08B14058;
    case 7u: goto L_08B14060;
    case 8u: goto L_08B14080;
    case 9u: goto L_08B14090;
    case 10u: goto L_08B14098;
    case 11u: goto L_08B1409C;
    case 12u: goto L_08B140A4;
    case 13u: goto L_08B140D0;
    case 14u: goto L_08B140D8;
    case 15u: goto L_08B140E0;
    case 16u: goto L_08B140EC;
    case 17u: goto L_08B140FC;
    case 18u: goto L_08B14104;
    case 19u: goto L_08B14108;
    case 20u: goto L_08B14118;
    case 21u: goto L_08B14124;
    case 22u: goto L_08B1412C;
    case 23u: goto L_08B14130;
    case 24u: goto L_08B14138;
    case 25u: goto L_08B14158;
    case 26u: goto L_08B14160;
    case 27u: goto L_08B14164;
    case 28u: goto L_08B1416C;
    case 29u: goto L_08B14198;
    case 30u: goto L_08B141A0;
    case 31u: goto L_08B141A8;
    case 32u: goto L_08B141B0;
    case 33u: goto L_08B141CC;
    case 34u: goto L_08B141D4;
    case 35u: goto L_08B141E0;
    case 36u: goto L_08B141E8;
    case 37u: goto L_08B141F0;
    case 38u: goto L_08B141F8;
    case 39u: goto L_08B14200;
    case 40u: goto L_08B14204;
    case 41u: goto L_08B14214;
    case 42u: goto L_08B14228;
    case 43u: goto L_08B14230;
    case 44u: goto L_08B14240;
    case 45u: goto L_08B14248;
    case 46u: goto L_08B14250;
    case 47u: goto L_08B1425C;
    case 48u: goto L_08B14264;
    case 49u: goto L_08B14274;
    case 50u: goto L_08B1427C;
    case 51u: goto L_08B14284;
    case 52u: goto L_08B1428C;
    case 53u: goto L_08B14294;
    case 54u: goto L_08B14298;
    case 55u: goto L_08B142A8;
    case 56u: goto L_08B142C4;
    case 57u: goto L_08B142D4;
    case 58u: goto L_08B142E0;
    case 59u: goto L_08B142E8;
    case 60u: goto L_08B14304;
    case 61u: goto L_08B14320;
    case 62u: goto L_08B14328;
    case 63u: goto L_08B14330;
    case 64u: goto L_08B1433C;
    case 65u: goto L_08B14344;
    case 66u: goto L_08B14348;
    case 67u: goto L_08B14350;
    case 68u: goto L_08B14358;
    case 69u: goto L_08B1436C;
    case 70u: goto L_08B143C0;
    case 71u: goto L_08B14400;
    case 72u: goto L_08B14408;
    case 73u: goto L_08B1443C;
    case 74u: goto L_08B144FC;
    case 75u: goto L_08B14508;
    case 76u: goto L_08B1452C;
    case 77u: goto L_08B1453C;
    case 78u: goto L_08B14548;
    case 79u: goto L_08B14550;
    case 80u: goto L_08B1455C;
    case 81u: goto L_08B145A0;
    case 82u: goto L_08B145B8;
    case 83u: goto L_08B145C4;
    case 84u: goto L_08B146E4;
    case 85u: goto L_08B146F0;
    case 86u: goto L_08B146FC;
    case 87u: goto L_08B14708;
    case 88u: goto L_08B14724;
    case 89u: goto L_08B1475C;
    case 90u: goto L_08B1476C;
    case 91u: goto L_08B14774;
    case 92u: goto L_08B14784;
    case 93u: goto L_08B147E4;
    case 94u: goto L_08B14804;
    case 95u: goto L_08B1480C;
    case 96u: goto L_08B14814;
    case 97u: goto L_08B14830;
    case 98u: goto L_08B1483C;
    case 99u: goto L_08B1485C;
    case 100u: goto L_08B14874;
    case 101u: goto L_08B14890;
    case 102u: goto L_08B148A0;
    case 103u: goto L_08B148AC;
    case 104u: goto L_08B148B4;
    case 105u: goto L_08B148BC;
    case 106u: goto L_08B148E4;
    case 107u: goto L_08B148F0;
    case 108u: goto L_08B14910;
    case 109u: goto L_08B1491C;
    case 110u: goto L_08B14938;
    case 111u: goto L_08B14944;
    case 112u: goto L_08B14964;
    case 113u: goto L_08B1496C;
    case 114u: goto L_08B14990;
    case 115u: goto L_08B149EC;
    case 116u: goto L_08B14A1C;
    case 117u: goto L_08B14A34;
    case 118u: goto L_08B14A4C;
    case 119u: goto L_08B14A58;
    case 120u: goto L_08B14A60;
    case 121u: goto L_08B14A94;
    case 122u: goto L_08B14A9C;
    case 123u: goto L_08B14AB8;
    case 124u: goto L_08B14AD4;
    case 125u: goto L_08B14AD8;
    case 126u: goto L_08B14AF0;
    case 127u: goto L_08B14AF8;
    case 128u: goto L_08B14AFC;
    case 129u: goto L_08B14B28;
    case 130u: goto L_08B14B38;
    case 131u: goto L_08B14B3C;
    case 132u: goto L_08B14B6C;
    case 133u: goto L_08B14B74;
    case 134u: goto L_08B14B7C;
    case 135u: goto L_08B14B8C;
    case 136u: goto L_08B14BC4;
    case 137u: goto L_08B14C2C;
    case 138u: goto L_08B14C40;
    case 139u: goto L_08B14C54;
    case 140u: goto L_08B14C64;
    case 141u: goto L_08B14C80;
    case 142u: goto L_08B14C9C;
    case 143u: goto L_08B14CA8;
    case 144u: goto L_08B14CB0;
    case 145u: goto L_08B14CB4;
    case 146u: goto L_08B14CC4;
    case 147u: goto L_08B14CC8;
    case 148u: goto L_08B14CCC;
    case 149u: goto L_08B14CF4;
    case 150u: goto L_08B14D20;
    case 151u: goto L_08B14D64;
    case 152u: goto L_08B14D68;
    case 153u: goto L_08B14D84;
    case 154u: goto L_08B14D8C;
    case 155u: goto L_08B14D94;
    case 156u: goto L_08B14DA0;
    case 157u: goto L_08B14DAC;
    case 158u: goto L_08B14DB8;
    case 159u: goto L_08B14DC0;
    case 160u: goto L_08B14DC8;
    case 161u: goto L_08B14DF4;
    case 162u: goto L_08B14DF8;
    case 163u: goto L_08B14E0C;
    case 164u: goto L_08B14E50;
    case 165u: goto L_08B14E58;
    case 166u: goto L_08B14E74;
    case 167u: goto L_08B14E7C;
    case 168u: goto L_08B14E84;
    case 169u: goto L_08B14E8C;
    case 170u: goto L_08B14E9C;
    case 171u: goto L_08B14EB0;
    case 172u: goto L_08B14ED4;
    case 173u: goto L_08B14EE8;
    case 174u: goto L_08B14F2C;
    case 175u: goto L_08B14F34;
    case 176u: goto L_08B14F50;
    case 177u: goto L_08B14F58;
    case 178u: goto L_08B14F60;
    case 179u: goto L_08B14F6C;
    case 180u: goto L_08B14F74;
    case 181u: goto L_08B14FA4;
    case 182u: goto L_08B14FB8;
    case 183u: goto L_08B14FF8;
    case 184u: goto L_08B15018;
    case 185u: goto L_08B15044;
    case 186u: goto L_08B15058;
    case 187u: goto L_08B1506C;
    case 188u: goto L_08B15080;
    case 189u: goto L_08B1508C;
    case 190u: goto L_08B15094;
    case 191u: goto L_08B150A0;
    case 192u: goto L_08B150A8;
    case 193u: goto L_08B150B4;
    case 194u: goto L_08B150BC;
    case 195u: goto L_08B150C4;
    case 196u: goto L_08B150CC;
    case 197u: goto L_08B150D4;
    case 198u: goto L_08B150DC;
    case 199u: goto L_08B150E4;
    case 200u: goto L_08B150F0;
    case 201u: goto L_08B150FC;
    case 202u: goto L_08B15100;
    case 203u: goto L_08B15108;
    case 204u: goto L_08B15114;
    case 205u: goto L_08B15120;
    case 206u: goto L_08B15130;
    case 207u: goto L_08B15144;
    case 208u: goto L_08B1514C;
    case 209u: goto L_08B15160;
    case 210u: goto L_08B15178;
    case 211u: goto L_08B15180;
    case 212u: goto L_08B15190;
    case 213u: goto L_08B15198;
    case 214u: goto L_08B151AC;
    case 215u: goto L_08B151B4;
    case 216u: goto L_08B151B8;
    case 217u: goto L_08B151C4;
    case 218u: goto L_08B151CC;
    case 219u: goto L_08B151DC;
    case 220u: goto L_08B151E8;
    case 221u: goto L_08B151F0;
    case 222u: goto L_08B151FC;
    case 223u: goto L_08B15204;
    case 224u: goto L_08B15210;
    case 225u: goto L_08B15218;
    case 226u: goto L_08B15220;
    case 227u: goto L_08B15228;
    case 228u: goto L_08B15230;
    case 229u: goto L_08B15238;
    case 230u: goto L_08B15240;
    case 231u: goto L_08B1524C;
    case 232u: goto L_08B15258;
    case 233u: goto L_08B1525C;
    case 234u: goto L_08B15264;
    case 235u: goto L_08B15270;
    case 236u: goto L_08B1527C;
    case 237u: goto L_08B1528C;
    case 238u: goto L_08B152A0;
    case 239u: goto L_08B152A4;
    case 240u: goto L_08B152AC;
    case 241u: goto L_08B152BC;
    case 242u: goto L_08B152D0;
    case 243u: goto L_08B152E0;
    case 244u: goto L_08B152F0;
    case 245u: goto L_08B15300;
    case 246u: goto L_08B15314;
    case 247u: goto L_08B1531C;
    case 248u: goto L_08B1532C;
    case 249u: goto L_08B15340;
    case 250u: goto L_08B15350;
    case 251u: goto L_08B15354;
    case 252u: goto L_08B1535C;
    case 253u: goto L_08B15368;
    case 254u: goto L_08B15370;
    case 255u: goto L_08B1537C;
    case 256u: goto L_08B15388;
    case 257u: goto L_08B15390;
    case 258u: goto L_08B153A0;
    case 259u: goto L_08B153B4;
    case 260u: goto L_08B153C4;
    case 261u: goto L_08B153CC;
    case 262u: goto L_08B153DC;
    case 263u: goto L_08B153F0;
    case 264u: goto L_08B15400;
    case 265u: goto L_08B15408;
    case 266u: goto L_08B15418;
    case 267u: goto L_08B1542C;
    case 268u: goto L_08B1543C;
    case 269u: goto L_08B15444;
    case 270u: goto L_08B1544C;
    case 271u: goto L_08B15464;
    case 272u: goto L_08B1546C;
    case 273u: goto L_08B15480;
    case 274u: goto L_08B15488;
    case 275u: goto L_08B15498;
    case 276u: goto L_08B154A8;
    case 277u: goto L_08B154B0;
    case 278u: goto L_08B154BC;
    case 279u: goto L_08B154C8;
    case 280u: goto L_08B154E0;
    case 281u: goto L_08B154F0;
    case 282u: goto L_08B15500;
    case 283u: goto L_08B1551C;
    case 284u: goto L_08B15570;
    case 285u: goto L_08B15590;
    case 286u: goto L_08B15598;
    case 287u: goto L_08B155A0;
    case 288u: goto L_08B155B0;
    case 289u: goto L_08B155B8;
    case 290u: goto L_08B155C0;
    case 291u: goto L_08B155C8;
    case 292u: goto L_08B155CC;
    case 293u: goto L_08B1561C;
    case 294u: goto L_08B15640;
    case 295u: goto L_08B1564C;
    case 296u: goto L_08B1567C;
    case 297u: goto L_08B15690;
    case 298u: goto L_08B1569C;
    case 299u: goto L_08B156A8;
    case 300u: goto L_08B156B4;
    case 301u: goto L_08B156BC;
    case 302u: goto L_08B156C4;
    case 303u: goto L_08B156D0;
    case 304u: goto L_08B156D8;
    case 305u: goto L_08B156DC;
    case 306u: goto L_08B1570C;
    case 307u: goto L_08B15714;
    case 308u: goto L_08B1571C;
    case 309u: goto L_08B15738;
    case 310u: goto L_08B15750;
    case 311u: goto L_08B15758;
    case 312u: goto L_08B1576C;
    case 313u: goto L_08B15774;
    case 314u: goto L_08B15778;
    case 315u: goto L_08B157A0;
    case 316u: goto L_08B157A8;
    case 317u: goto L_08B157B0;
    case 318u: goto L_08B157CC;
    case 319u: goto L_08B157E8;
    case 320u: goto L_08B157F0;
    case 321u: goto L_08B15804;
    case 322u: goto L_08B15820;
    case 323u: goto L_08B15838;
    case 324u: goto L_08B15840;
    case 325u: goto L_08B15870;
    case 326u: goto L_08B15874;
    case 327u: goto L_08B1588C;
    case 328u: goto L_08B158E4;
    case 329u: goto L_08B15924;
    case 330u: goto L_08B15944;
    case 331u: goto L_08B1594C;
    case 332u: goto L_08B1595C;
    case 333u: goto L_08B1596C;
    case 334u: goto L_08B15970;
    case 335u: goto L_08B15978;
    case 336u: goto L_08B15980;
    case 337u: goto L_08B15998;
    case 338u: goto L_08B1599C;
    case 339u: goto L_08B159A0;
    case 340u: goto L_08B159D0;
    case 341u: goto L_08B159D8;
    case 342u: goto L_08B159DC;
    case 343u: goto L_08B159E4;
    case 344u: goto L_08B159F4;
    case 345u: goto L_08B15A04;
    case 346u: goto L_08B15A14;
    case 347u: goto L_08B15A24;
    case 348u: goto L_08B15A30;
    case 349u: goto L_08B15A50;
    case 350u: goto L_08B15A58;
    case 351u: goto L_08B15A6C;
    case 352u: goto L_08B15A74;
    case 353u: goto L_08B15A88;
    case 354u: goto L_08B15AA8;
    case 355u: goto L_08B15AB4;
    case 356u: goto L_08B15AC4;
    case 357u: goto L_08B15AD0;
    case 358u: goto L_08B15AD8;
    case 359u: goto L_08B15AE4;
    case 360u: goto L_08B15AF0;
    case 361u: goto L_08B15B00;
    case 362u: goto L_08B15B0C;
    case 363u: goto L_08B15B18;
    case 364u: goto L_08B15B28;
    case 365u: goto L_08B15B34;
    case 366u: goto L_08B15B3C;
    case 367u: goto L_08B15B50;
    case 368u: goto L_08B15B6C;
    case 369u: goto L_08B15B78;
    case 370u: goto L_08B15B88;
    case 371u: goto L_08B15B98;
    case 372u: goto L_08B15BA8;
    case 373u: goto L_08B15BC0;
    case 374u: goto L_08B15BF0;
    case 375u: goto L_08B15C04;
    case 376u: goto L_08B15C2C;
    case 377u: goto L_08B15C38;
    case 378u: goto L_08B15C40;
    case 379u: goto L_08B15C5C;
    case 380u: goto L_08B15C8C;
    case 381u: goto L_08B15C98;
    case 382u: goto L_08B15CC0;
    case 383u: goto L_08B15CCC;
    case 384u: goto L_08B15CD4;
    case 385u: goto L_08B15CF0;
    case 386u: goto L_08B15D20;
    case 387u: goto L_08B15D2C;
    case 388u: goto L_08B15D60;
    case 389u: goto L_08B15D6C;
    case 390u: goto L_08B15D74;
    case 391u: goto L_08B15D90;
    case 392u: goto L_08B15DC0;
    case 393u: goto L_08B15DCC;
    case 394u: goto L_08B15DF4;
    case 395u: goto L_08B15E00;
    case 396u: goto L_08B15E08;
    case 397u: goto L_08B15E24;
    case 398u: goto L_08B15E70;
    case 399u: goto L_08B15E90;
    case 400u: goto L_08B15EC4;
    case 401u: goto L_08B15ED0;
    case 402u: goto L_08B15EDC;
    case 403u: goto L_08B15EE4;
    case 404u: goto L_08B15EF4;
    case 405u: goto L_08B15F00;
    case 406u: goto L_08B15F0C;
    case 407u: goto L_08B15F1C;
    case 408u: goto L_08B15F2C;
    case 409u: goto L_08B15F60;
    case 410u: goto L_08B15F6C;
    case 411u: goto L_08B15F74;
    case 412u: goto L_08B15F7C;
    case 413u: goto L_08B15F88;
    case 414u: goto L_08B15F8C;
    case 415u: goto L_08B15FBC;
    case 416u: goto L_08B15FFC;
    case 417u: goto L_08B1601C;
    case 418u: goto L_08B1603C;
    case 419u: goto L_08B16040;
    case 420u: goto L_08B16064;
    case 421u: goto L_08B1607C;
    case 422u: goto L_08B16084;
    case 423u: goto L_08B16098;
    case 424u: goto L_08B160CC;
    case 425u: goto L_08B160D8;
    case 426u: goto L_08B160E8;
    case 427u: goto L_08B160F0;
    case 428u: goto L_08B16100;
    case 429u: goto L_08B1610C;
    case 430u: goto L_08B16114;
    case 431u: goto L_08B1611C;
    case 432u: goto L_08B16124;
    case 433u: goto L_08B16130;
    case 434u: goto L_08B16140;
    case 435u: goto L_08B16150;
    case 436u: goto L_08B16180;
    case 437u: goto L_08B1619C;
    case 438u: goto L_08B161A4;
    case 439u: goto L_08B161C0;
    case 440u: goto L_08B161C4;
    case 441u: goto L_08B161D0;
    case 442u: goto L_08B161D8;
    case 443u: goto L_08B161E0;
    case 444u: goto L_08B161E4;
    case 445u: goto L_08B16214;
    case 446u: goto L_08B16224;
    case 447u: goto L_08B16230;
    case 448u: goto L_08B16244;
    case 449u: goto L_08B16250;
    case 450u: goto L_08B16258;
    case 451u: goto L_08B16260;
    case 452u: goto L_08B16270;
    case 453u: goto L_08B16280;
    case 454u: goto L_08B16290;
    case 455u: goto L_08B16298;
    case 456u: goto L_08B162A8;
    case 457u: goto L_08B162AC;
    case 458u: goto L_08B162BC;
    case 459u: goto L_08B162D0;
    case 460u: goto L_08B162DC;
    case 461u: goto L_08B162E4;
    case 462u: goto L_08B162EC;
    case 463u: goto L_08B162FC;
    case 464u: goto L_08B1630C;
    case 465u: goto L_08B1631C;
    case 466u: goto L_08B16324;
    case 467u: goto L_08B16334;
    case 468u: goto L_08B16338;
    case 469u: goto L_08B16348;
    case 470u: goto L_08B1635C;
    case 471u: goto L_08B16368;
    case 472u: goto L_08B1637C;
    case 473u: goto L_08B16388;
    case 474u: goto L_08B16398;
    case 475u: goto L_08B163A4;
    case 476u: goto L_08B163C8;
    case 477u: goto L_08B163D0;
    case 478u: goto L_08B163D8;
    case 479u: goto L_08B163E4;
    case 480u: goto L_08B163EC;
    case 481u: goto L_08B163F4;
    case 482u: goto L_08B163FC;
    case 483u: goto L_08B16404;
    case 484u: goto L_08B16424;
    case 485u: goto L_08B1643C;
    case 486u: goto L_08B1645C;
    case 487u: goto L_08B16460;
    case 488u: goto L_08B16478;
    case 489u: goto L_08B1649C;
    case 490u: goto L_08B164A4;
    case 491u: goto L_08B164AC;
    case 492u: goto L_08B164B8;
    case 493u: goto L_08B164C0;
    case 494u: goto L_08B164C8;
    case 495u: goto L_08B164D0;
    case 496u: goto L_08B164D8;
    case 497u: goto L_08B164F0;
    case 498u: goto L_08B16504;
    case 499u: goto L_08B16524;
    case 500u: goto L_08B16528;
    case 501u: goto L_08B16540;
    case 502u: goto L_08B1657C;
    case 503u: goto L_08B16584;
    case 504u: goto L_08B16590;
    case 505u: goto L_08B16594;
    case 506u: goto L_08B165A4;
    case 507u: goto L_08B165B0;
    case 508u: goto L_08B165B8;
    case 509u: goto L_08B165C4;
    case 510u: goto L_08B165CC;
    case 511u: goto L_08B165D0;
    case 512u: goto L_08B165EC;
    case 513u: goto L_08B1661C;
    case 514u: goto L_08B16624;
    case 515u: goto L_08B16630;
    case 516u: goto L_08B16640;
    case 517u: goto L_08B16648;
    case 518u: goto L_08B16658;
    case 519u: goto L_08B16664;
    case 520u: goto L_08B1666C;
    case 521u: goto L_08B16674;
    case 522u: goto L_08B1667C;
    case 523u: goto L_08B1668C;
    case 524u: goto L_08B16698;
    case 525u: goto L_08B166A0;
    case 526u: goto L_08B166A4;
    case 527u: goto L_08B166AC;
    case 528u: goto L_08B166B4;
    case 529u: goto L_08B166B8;
    case 530u: goto L_08B166C0;
    case 531u: goto L_08B166E0;
    case 532u: goto L_08B16700;
    case 533u: goto L_08B16704;
    case 534u: goto L_08B16720;
    case 535u: goto L_08B1674C;
    case 536u: goto L_08B16754;
    case 537u: goto L_08B16760;
    case 538u: goto L_08B16770;
    case 539u: goto L_08B1677C;
    case 540u: goto L_08B16784;
    case 541u: goto L_08B1678C;
    case 542u: goto L_08B16798;
    case 543u: goto L_08B167A0;
    case 544u: goto L_08B167B0;
    case 545u: goto L_08B167BC;
    case 546u: goto L_08B167CC;
    case 547u: goto L_08B167D8;
    case 548u: goto L_08B167E0;
    case 549u: goto L_08B167E4;
    case 550u: goto L_08B167F0;
    case 551u: goto L_08B167F4;
    case 552u: goto L_08B16810;
    case 553u: goto L_08B1684C;
    case 554u: goto L_08B16854;
    case 555u: goto L_08B16860;
    case 556u: goto L_08B16864;
    case 557u: goto L_08B16874;
    case 558u: goto L_08B16880;
    case 559u: goto L_08B16888;
    case 560u: goto L_08B16894;
    case 561u: goto L_08B1689C;
    case 562u: goto L_08B168A0;
    case 563u: goto L_08B168BC;
    case 564u: goto L_08B168FC;
    case 565u: goto L_08B16904;
    case 566u: goto L_08B16910;
    case 567u: goto L_08B16914;
    case 568u: goto L_08B16924;
    case 569u: goto L_08B16930;
    case 570u: goto L_08B1693C;
    case 571u: goto L_08B1694C;
    case 572u: goto L_08B1695C;
    case 573u: goto L_08B16968;
    case 574u: goto L_08B16970;
    case 575u: goto L_08B1697C;
    case 576u: goto L_08B16980;
    case 577u: goto L_08B16988;
    case 578u: goto L_08B16994;
    case 579u: goto L_08B169A4;
    case 580u: goto L_08B169B8;
    case 581u: goto L_08B169C0;
    case 582u: goto L_08B169C8;
    case 583u: goto L_08B169D4;
    case 584u: goto L_08B169D8;
    case 585u: goto L_08B169E4;
    case 586u: goto L_08B169EC;
    case 587u: goto L_08B169F0;
    case 588u: goto L_08B16A10;
    case 589u: goto L_08B16A30;
    case 590u: goto L_08B16A38;
    case 591u: goto L_08B16A44;
    case 592u: goto L_08B16A4C;
    case 593u: goto L_08B16A58;
    case 594u: goto L_08B16A68;
    case 595u: goto L_08B16A70;
    case 596u: goto L_08B16A78;
    case 597u: goto L_08B16A90;
    case 598u: goto L_08B16A94;
    case 599u: goto L_08B16AA8;
    case 600u: goto L_08B16AD4;
    case 601u: goto L_08B16AE0;
    case 602u: goto L_08B16B14;
    case 603u: goto L_08B16B20;
    case 604u: goto L_08B16B2C;
    case 605u: goto L_08B16B34;
    case 606u: goto L_08B16B40;
    case 607u: goto L_08B16B54;
    case 608u: goto L_08B16B60;
    case 609u: goto L_08B16B80;
    case 610u: goto L_08B16BAC;
    case 611u: goto L_08B16BB8;
    case 612u: goto L_08B16BE8;
    case 613u: goto L_08B16BF4;
    case 614u: goto L_08B16C00;
    case 615u: goto L_08B16C0C;
    case 616u: goto L_08B16C14;
    case 617u: goto L_08B16C20;
    case 618u: goto L_08B16C34;
    case 619u: goto L_08B16C40;
    case 620u: goto L_08B16C60;
    case 621u: goto L_08B16C90;
    case 622u: goto L_08B16C98;
    case 623u: goto L_08B16CA0;
    case 624u: goto L_08B16CAC;
    case 625u: goto L_08B16CBC;
    case 626u: goto L_08B16CD0;
    case 627u: goto L_08B16D04;
    case 628u: goto L_08B16D10;
    case 629u: goto L_08B16D1C;
    case 630u: goto L_08B16D24;
    case 631u: goto L_08B16D2C;
    case 632u: goto L_08B16D34;
    case 633u: goto L_08B16D40;
    case 634u: goto L_08B16D54;
    case 635u: goto L_08B16D60;
    case 636u: goto L_08B16D64;
    case 637u: goto L_08B16D88;
    case 638u: goto L_08B16DB0;
    case 639u: goto L_08B16DBC;
    case 640u: goto L_08B16DD0;
    case 641u: goto L_08B16DD8;
    case 642u: goto L_08B16DE0;
    case 643u: goto L_08B16DEC;
    case 644u: goto L_08B16DF8;
    case 645u: goto L_08B16E00;
    case 646u: goto L_08B16E0C;
    case 647u: goto L_08B16E10;
    case 648u: goto L_08B16E1C;
    case 649u: goto L_08B16E24;
    case 650u: goto L_08B16E30;
    case 651u: goto L_08B16E3C;
    case 652u: goto L_08B16E44;
    case 653u: goto L_08B16E50;
    case 654u: goto L_08B16E54;
    case 655u: goto L_08B16E70;
    case 656u: goto L_08B16EA8;
    case 657u: goto L_08B16EB0;
    case 658u: goto L_08B16EBC;
    case 659u: goto L_08B16EC0;
    case 660u: goto L_08B16ED0;
    case 661u: goto L_08B16EEC;
    case 662u: goto L_08B16F28;
    case 663u: goto L_08B16F30;
    case 664u: goto L_08B16F3C;
    case 665u: goto L_08B16F40;
    case 666u: goto L_08B16F4C;
    case 667u: goto L_08B16F58;
    case 668u: goto L_08B16F78;
    case 669u: goto L_08B16FB4;
    case 670u: goto L_08B16FBC;
    case 671u: goto L_08B16FC8;
    case 672u: goto L_08B16FCC;
    case 673u: goto L_08B16FD8;
    case 674u: goto L_08B16FE8;
    case 675u: goto L_08B17008;
    case 676u: goto L_08B17044;
    case 677u: goto L_08B1704C;
    case 678u: goto L_08B17058;
    case 679u: goto L_08B1705C;
    case 680u: goto L_08B17068;
    case 681u: goto L_08B17070;
    case 682u: goto L_08B17078;
    case 683u: goto L_08B17080;
    case 684u: goto L_08B17088;
    case 685u: goto L_08B170A0;
    case 686u: goto L_08B170A8;
    case 687u: goto L_08B170B0;
    case 688u: goto L_08B170B8;
    case 689u: goto L_08B170C0;
    case 690u: goto L_08B170D8;
    case 691u: goto L_08B170F8;
    case 692u: goto L_08B1711C;
    case 693u: goto L_08B1712C;
    case 694u: goto L_08B17134;
    case 695u: goto L_08B17138;
    case 696u: goto L_08B17140;
    case 697u: goto L_08B17158;
    case 698u: goto L_08B17160;
    case 699u: goto L_08B1716C;
    case 700u: goto L_08B17178;
    case 701u: goto L_08B1717C;
    case 702u: goto L_08B171A4;
    case 703u: goto L_08B171C0;
    case 704u: goto L_08B171E0;
    case 705u: goto L_08B171F0;
    case 706u: goto L_08B171FC;
    case 707u: goto L_08B17214;
    case 708u: goto L_08B17238;
    case 709u: goto L_08B17248;
    case 710u: goto L_08B1725C;
    case 711u: goto L_08B17268;
    case 712u: goto L_08B17274;
    case 713u: goto L_08B17278;
    case 714u: goto L_08B17294;
    case 715u: goto L_08B172B4;
    case 716u: goto L_08B172CC;
    case 717u: goto L_08B172DC;
    case 718u: goto L_08B172F8;
    case 719u: goto L_08B17308;
    case 720u: goto L_08B17314;
    case 721u: goto L_08B17320;
    case 722u: goto L_08B17328;
    case 723u: goto L_08B17334;
    case 724u: goto L_08B1734C;
    case 725u: goto L_08B1737C;
    case 726u: goto L_08B1738C;
    case 727u: goto L_08B17398;
    case 728u: goto L_08B173A8;
    case 729u: goto L_08B173B4;
    case 730u: goto L_08B173BC;
    case 731u: goto L_08B173C8;
    case 732u: goto L_08B173F0;
    case 733u: goto L_08B17400;
    case 734u: goto L_08B17410;
    case 735u: goto L_08B17420;
    case 736u: goto L_08B1742C;
    case 737u: goto L_08B17434;
    case 738u: goto L_08B17440;
    case 739u: goto L_08B17448;
    case 740u: goto L_08B17454;
    case 741u: goto L_08B17470;
    case 742u: goto L_08B1747C;
    case 743u: goto L_08B1748C;
    case 744u: goto L_08B17498;
    case 745u: goto L_08B174A0;
    case 746u: goto L_08B174A8;
    case 747u: goto L_08B174B0;
    case 748u: goto L_08B174BC;
    case 749u: goto L_08B174C4;
    case 750u: goto L_08B174E0;
    case 751u: goto L_08B174F0;
    case 752u: goto L_08B174F8;
    case 753u: goto L_08B17510;
    case 754u: goto L_08B17518;
    case 755u: goto L_08B17534;
    case 756u: goto L_08B17558;
    case 757u: goto L_08B17564;
    case 758u: goto L_08B1756C;
    case 759u: goto L_08B1757C;
    case 760u: goto L_08B1758C;
    case 761u: goto L_08B1759C;
    case 762u: goto L_08B175B8;
    case 763u: goto L_08B175C0;
    case 764u: goto L_08B175C8;
    case 765u: goto L_08B175D0;
    case 766u: goto L_08B175D8;
    case 767u: goto L_08B175E4;
    case 768u: goto L_08B175EC;
    case 769u: goto L_08B175F4;
    case 770u: goto L_08B17608;
    case 771u: goto L_08B17610;
    case 772u: goto L_08B1761C;
    case 773u: goto L_08B17628;
    case 774u: goto L_08B17648;
    case 775u: goto L_08B1765C;
    case 776u: goto L_08B176B8;
    case 777u: goto L_08B176C0;
    case 778u: goto L_08B176D8;
    case 779u: goto L_08B176E8;
    case 780u: goto L_08B17704;
    case 781u: goto L_08B17724;
    case 782u: goto L_08B17738;
    case 783u: goto L_08B17794;
    case 784u: goto L_08B1779C;
    case 785u: goto L_08B177B4;
    case 786u: goto L_08B177C4;
    case 787u: goto L_08B177E0;
    case 788u: goto L_08B177F0;
    case 789u: goto L_08B177FC;
    case 790u: goto L_08B17804;
    case 791u: goto L_08B17818;
    case 792u: goto L_08B17820;
    case 793u: goto L_08B1782C;
    case 794u: goto L_08B1783C;
    case 795u: goto L_08B1784C;
    case 796u: goto L_08B1788C;
    case 797u: goto L_08B178C4;
    case 798u: goto L_08B1790C;
    case 799u: goto L_08B17924;
    case 800u: goto L_08B1792C;
    case 801u: goto L_08B17938;
    case 802u: goto L_08B17958;
    case 803u: goto L_08B17980;
    case 804u: goto L_08B179A0;
    case 805u: goto L_08B179C0;
    case 806u: goto L_08B179CC;
    case 807u: goto L_08B179F4;
    case 808u: goto L_08B17A00;
    case 809u: goto L_08B17A0C;
    case 810u: goto L_08B17A14;
    case 811u: goto L_08B17A3C;
    case 812u: goto L_08B17A50;
    case 813u: goto L_08B17A70;
    case 814u: goto L_08B17A8C;
    case 815u: goto L_08B17A98;
    case 816u: goto L_08B17B58;
    case 817u: goto L_08B17B68;
    case 818u: goto L_08B17B80;
    case 819u: goto L_08B17B90;
    case 820u: goto L_08B17BAC;
    case 821u: goto L_08B17BCC;
    case 822u: goto L_08B17BDC;
    case 823u: goto L_08B17C0C;
    case 824u: goto L_08B17C1C;
    case 825u: goto L_08B17C34;
    case 826u: goto L_08B17C44;
    case 827u: goto L_08B17C60;
    case 828u: goto L_08B17C80;
    case 829u: goto L_08B17C90;
    case 830u: goto L_08B17CA4;
    case 831u: goto L_08B17CAC;
    case 832u: goto L_08B17CB8;
    case 833u: goto L_08B17CC0;
    case 834u: goto L_08B17CC4;
    case 835u: goto L_08B17CD8;
    case 836u: goto L_08B17CFC;
    case 837u: goto L_08B17D0C;
    case 838u: goto L_08B17D20;
    case 839u: goto L_08B17D2C;
    case 840u: goto L_08B17D34;
    case 841u: goto L_08B17D3C;
    case 842u: goto L_08B17D44;
    case 843u: goto L_08B17D4C;
    case 844u: goto L_08B17D54;
    case 845u: goto L_08B17D58;
    case 846u: goto L_08B17D5C;
    case 847u: goto L_08B17D64;
    case 848u: goto L_08B17D6C;
    case 849u: goto L_08B17D70;
    case 850u: goto L_08B17D88;
    case 851u: goto L_08B17DAC;
    case 852u: goto L_08B17DBC;
    case 853u: goto L_08B17DD0;
    case 854u: goto L_08B17DDC;
    case 855u: goto L_08B17DE4;
    case 856u: goto L_08B17DEC;
    case 857u: goto L_08B17DF4;
    case 858u: goto L_08B17DFC;
    case 859u: goto L_08B17E04;
    case 860u: goto L_08B17E08;
    case 861u: goto L_08B17E0C;
    case 862u: goto L_08B17E14;
    case 863u: goto L_08B17E1C;
    case 864u: goto L_08B17E20;
    case 865u: goto L_08B17E38;
    case 866u: goto L_08B17E5C;
    case 867u: goto L_08B17E6C;
    case 868u: goto L_08B17E80;
    case 869u: goto L_08B17E8C;
    case 870u: goto L_08B17E94;
    case 871u: goto L_08B17E9C;
    case 872u: goto L_08B17EA4;
    case 873u: goto L_08B17EAC;
    case 874u: goto L_08B17EB4;
    case 875u: goto L_08B17EB8;
    case 876u: goto L_08B17EBC;
    case 877u: goto L_08B17EC4;
    case 878u: goto L_08B17ECC;
    case 879u: goto L_08B17ED0;
    case 880u: goto L_08B17EE8;
    case 881u: goto L_08B17F0C;
    case 882u: goto L_08B17F1C;
    case 883u: goto L_08B17F30;
    case 884u: goto L_08B17F3C;
    case 885u: goto L_08B17F44;
    case 886u: goto L_08B17F4C;
    case 887u: goto L_08B17F54;
    case 888u: goto L_08B17F5C;
    case 889u: goto L_08B17F64;
    case 890u: goto L_08B17F68;
    case 891u: goto L_08B17F6C;
    case 892u: goto L_08B17F74;
    case 893u: goto L_08B17F7C;
    case 894u: goto L_08B17F80;
    case 895u: goto L_08B17F98;
    case 896u: goto L_08B17FB8;
    case 897u: goto L_08B17FC8;
    case 898u: goto L_08B17FDC;
    case 899u: goto L_08B17FE4;
    case 900u: goto L_08B17FF0;
    case 901u: goto L_08B17FF8;
    case 902u: goto L_08B17FFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B14000:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B14008:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 6u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14054;
      }
      goto L_08B14028;
    }
L_08B14028:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14054;
      }
      goto L_08B1404C;
    }
L_08B1404C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B14058;
      }
      goto L_08B14054;
    }
L_08B14054:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B14058;
L_08B14058:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B14060:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 6u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14098;
      }
      goto L_08B14080;
    }
L_08B14080:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B14098;
      }
      goto L_08B14090;
    }
L_08B14090:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B1409C;
      }
      goto L_08B14098;
    }
L_08B14098:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B1409C;
L_08B1409C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B140A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14104;
      }
      goto L_08B140D0;
    }
L_08B140D0:
    ctx.gpr[31] = (0x08B140D8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B140D8u) goto L_08B140D8;
    return;
L_08B140D8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14104;
      }
      goto L_08B140E0;
    }
L_08B140E0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14104;
      }
      goto L_08B140EC;
    }
L_08B140EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B14104;
      }
      goto L_08B140FC;
    }
L_08B140FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B14108;
      }
      goto L_08B14104;
    }
L_08B14104:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B14108;
L_08B14108:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B14118:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1412C;
      }
      goto L_08B14124;
    }
L_08B14124:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B14130;
      }
      goto L_08B1412C;
    }
L_08B1412C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B14130;
L_08B14130:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B14138:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 8u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14160;
      }
      goto L_08B14158;
    }
L_08B14158:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B14164;
      }
      goto L_08B14160;
    }
L_08B14160:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B14164;
L_08B14164:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1416C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14200;
      }
      goto L_08B14198;
    }
L_08B14198:
    ctx.gpr[31] = (0x08B141A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x08B141A0u) goto L_08B141A0;
    return;
L_08B141A0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14200;
      }
      goto L_08B141A8;
    }
L_08B141A8:
    ctx.gpr[31] = (0x08B141B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x08B141B0u) goto L_08B141B0;
    return;
L_08B141B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14200;
      }
      goto L_08B141CC;
    }
L_08B141CC:
    ctx.gpr[31] = (0x08B141D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x08B141D4u) goto L_08B141D4;
    return;
L_08B141D4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B141E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B141E0u) goto L_08B141E0;
    return;
L_08B141E0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B141F8;
      }
      goto L_08B141E8;
    }
L_08B141E8:
    ctx.gpr[31] = (0x08B141F0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B141F0u) goto L_08B141F0;
    return;
L_08B141F0:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08B14200;
      }
      goto L_08B141F8;
    }
L_08B141F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B14204;
      }
      goto L_08B14200;
    }
L_08B14200:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B14204;
L_08B14204:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B14214:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B14228u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 774u, 0x08B13F24u>(ctx, &aot_mem) && ctx.pc == 0x08B14228u) goto L_08B14228;
    return;
L_08B14228:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B1428C;
      }
      goto L_08B14230;
    }
L_08B14230:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2208)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_08B14284;
      }
      goto L_08B14240;
    }
L_08B14240:
    ctx.gpr[31] = (0x08B14248u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B1416C;
L_08B14248:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B1427C;
      }
      goto L_08B14250;
    }
L_08B14250:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-1040)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B14274;
      }
      goto L_08B1425C;
    }
L_08B1425C:
    ctx.gpr[31] = (0x08B14264u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B14264u) goto L_08B14264;
    return;
L_08B14264:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(3332)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B14294;
      }
      goto L_08B14274;
    }
L_08B14274:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B14298;
      }
      goto L_08B1427C;
    }
L_08B1427C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B14298;
      }
      goto L_08B14284;
    }
L_08B14284:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B14298;
      }
      goto L_08B1428C;
    }
L_08B1428C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B14298;
      }
      goto L_08B14294;
    }
L_08B14294:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B14298;
L_08B14298:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B142A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (0u | 36u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B142C4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B142C4u) goto L_08B142C4;
    return;
L_08B142C4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B142E8;
      }
      goto L_08B142D4;
    }
L_08B142D4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B142E0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B142E0u) goto L_08B142E0;
    return;
L_08B142E0:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08B142E8;
L_08B142E8:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B14304:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B14358;
      }
      goto L_08B14320;
    }
L_08B14320:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B14348;
      }
      goto L_08B14328;
    }
L_08B14328:
    ctx.gpr[31] = (0x08B14330u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 777u, 0x08B6BECCu>(ctx, &aot_mem) && ctx.pc == 0x08B14330u) goto L_08B14330;
    return;
L_08B14330:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08B14348;
    }
    goto L_08B1433C;
L_08B1433C:
    ctx.gpr[31] = (0x08B14344u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B14344u) goto L_08B14344;
    return;
L_08B14344:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B14348;
L_08B14348:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14358;
      }
      goto L_08B14350;
    }
L_08B14350:
    ctx.gpr[31] = (0x08B14358u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B14358u) goto L_08B14358;
    return;
L_08B14358:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1436C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.fpr[16] = ctx.fpr[16] - ctx.fpr[17];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[18];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[31]);
    ctx.fpr[12] = std::sqrt(ctx.fpr[12]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B145B8;
      }
      goto L_08B143C0;
    }
L_08B143C0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    ctx.gpr[5] = (16256u << 16u);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B14408;
      }
      goto L_08B14400;
    }
L_08B14400:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B1443C;
      }
      goto L_08B14408;
    }
L_08B14408:
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_08B1443C;
L_08B1443C:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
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
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<64u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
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
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<64u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08B14508;
      }
      goto L_08B144FC;
    }
L_08B144FC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B14508;
L_08B14508:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6000));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u | 36u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B1452Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1452Cu) goto L_08B1452C;
    return;
L_08B1452C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
      if (branch_taken) {
          goto L_08B14550;
      }
      goto L_08B1453C;
    }
L_08B1453C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B14548u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B14548u) goto L_08B14548;
    return;
L_08B14548:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    goto L_08B14550;
L_08B14550:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
        goto L_08B145A0;
    }
    goto L_08B1455C;
L_08B1455C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08B145A0;
L_08B145A0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    goto L_08B145B8;
L_08B145B8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B145C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (0u | 7u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6004), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (0u | 8u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6012), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (0u | 6u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6020), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6028), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (0u | 9u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6036), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6044), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6052), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6060), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6068), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6076), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (2225u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(15144));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6008), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (2225u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(15872));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6016), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (2225u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(15960));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6024), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (2225u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16096));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6032), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (2225u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16164));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6040), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (2225u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16392));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6048), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (2225u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16480));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6056), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (2225u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16548));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6064), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (2225u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16664));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6072), ctx.gpr[6]);
    ctx.gpr[6] = (2225u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16696));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B146E4u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6080), ctx.gpr[6]);
    goto L_08B146F0;
L_08B146E4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B146F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08B146FC;
L_08B146FC:
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    goto L_08B14708;
L_08B14708:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(6004)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(6012)));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[11]) < static_cast<std::int32_t>(ctx.gpr[2]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1475C;
      }
      goto L_08B14724;
    }
L_08B14724:
    ctx.gpr[10] = (ctx.gpr[7] + static_cast<std::uint32_t>(6004));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(6012));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(6012));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    goto L_08B1475C;
L_08B1475C:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[9]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B14708;
      }
      goto L_08B1476C;
    }
L_08B1476C:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B146FC;
      }
      goto L_08B14774;
    }
L_08B14774:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B14784:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2476)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2472)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 31u));
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[19] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B147E4u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 223u, 0x08B61264u>(ctx, &aot_mem) && ctx.pc == 0x08B147E4u) goto L_08B147E4;
    return;
L_08B147E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2484)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2480)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2492)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2488)));
    ctx.gpr[5] = (ctx.gpr[3] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[2] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B1480C;
      }
      goto L_08B14804;
    }
L_08B14804:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B148B4;
      }
      goto L_08B1480C;
    }
L_08B1480C:
    ctx.gpr[31] = (0x08B14814u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08B14814u) goto L_08B14814;
    return;
L_08B14814:
    ctx.gpr[5] = (16457u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 4059u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B14830u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08B14990;
L_08B14830:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B148AC;
      }
      goto L_08B1483C;
    }
L_08B1483C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(240));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B1485Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B1485Cu) goto L_08B1485C;
    return;
L_08B1485C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17963), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B14874u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 594u, 0x088EB074u>(ctx, &aot_mem) && ctx.pc == 0x08B14874u) goto L_08B14874;
    return;
L_08B14874:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B148AC;
      }
      goto L_08B14890;
    }
L_08B14890:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(468)));
    ctx.gpr[4] = (ctx.gpr[4] & 256u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B148AC;
      }
      goto L_08B148A0;
    }
L_08B148A0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B148ACu);
    ctx.gpr[5] = (0u | 116u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08B148ACu) goto L_08B148AC;
    return;
L_08B148AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1496C;
      }
      goto L_08B148B4;
    }
L_08B148B4:
    ctx.gpr[31] = (0x08B148BCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08B148BCu) goto L_08B148BC;
    return;
L_08B148BC:
    ctx.gpr[4] = (16329u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (16544u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B148E4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B14BC4;
L_08B148E4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1491C;
      }
      goto L_08B148F0;
    }
L_08B148F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(240));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B14910u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B14910u) goto L_08B14910;
    return;
L_08B14910:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17963), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B1496C;
      }
      goto L_08B1491C;
    }
L_08B1491C:
    ctx.gpr[5] = (16457u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[5] | 4059u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B14938u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B14990;
L_08B14938:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1496C;
      }
      goto L_08B14944;
    }
L_08B14944:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(240));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B14964u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B14964u) goto L_08B14964;
    return;
L_08B14964:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17963), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B1496C;
L_08B1496C:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B14990:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    ctx.gpr[4] = (18804u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 9200u);
    ctx.gpr[22] = (0u | 0u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (0u | 0u);
    goto L_08B149EC;
L_08B149EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6000));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14B6C;
      }
      goto L_08B14A1C;
    }
L_08B14A1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B14B38;
      }
      goto L_08B14A34;
    }
L_08B14A34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B14B38;
      }
      goto L_08B14A4C;
    }
L_08B14A4C:
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B14A58u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 571u, 0x089068C8u>(ctx, &aot_mem) && ctx.pc == 0x08B14A58u) goto L_08B14A58;
    return;
L_08B14A58:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
        goto L_08B14B3C;
    }
    goto L_08B14A60;
L_08B14A60:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B14A94u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0081_entry, 81u, 452u, 0x08949E8Cu>(ctx, &aot_mem) && ctx.pc == 0x08B14A94u) goto L_08B14A94;
    return;
L_08B14A94:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
        goto L_08B14B3C;
    }
    goto L_08B14A9C;
L_08B14A9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
        goto L_08B14AD8;
    }
    goto L_08B14AB8;
L_08B14AB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(2208)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(6004)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
        goto L_08B14AFC;
    }
    goto L_08B14AD4;
L_08B14AD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
    goto L_08B14AD8;
L_08B14AD8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(6008)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08B14AF0u);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B14AF0u) goto L_08B14AF0;
    return;
L_08B14AF0:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
        goto L_08B14B3C;
    }
    goto L_08B14AF8;
L_08B14AF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08B14AFC;
L_08B14AFC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2460)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2464)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[24] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B14B38;
      }
      goto L_08B14B28;
    }
L_08B14B28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    goto L_08B14B38;
L_08B14B38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08B14B3C;
L_08B14B3C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6000));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B14A1C;
      }
      goto L_08B14B6C;
    }
L_08B14B6C:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14B7C;
      }
      goto L_08B14B74;
    }
L_08B14B74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14B8C;
      }
      goto L_08B14B7C;
    }
L_08B14B7C:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B149EC;
      }
      goto L_08B14B8C;
    }
L_08B14B8C:
    ctx.gpr[2] = (ctx.gpr[22] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B14BC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(6000));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[7]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B14CF4;
      }
      goto L_08B14C2C;
    }
L_08B14C2C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B14CC8;
      }
      goto L_08B14C40;
    }
L_08B14C40:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[20]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08B14CCC;
    }
    goto L_08B14C54;
L_08B14C54:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    goto L_08B14C64;
L_08B14C64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 6u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14CB4;
      }
      goto L_08B14C80;
    }
L_08B14C80:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2208)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(6004)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14CB0;
      }
      goto L_08B14C9C;
    }
L_08B14C9C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(6008)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08B14CA8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B14CA8u) goto L_08B14CA8;
    return;
L_08B14CA8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B14CB4;
      }
      goto L_08B14CB0;
    }
L_08B14CB0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[20]);
    goto L_08B14CB4;
L_08B14CB4:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[20]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B14C64;
      }
      goto L_08B14CC4;
    }
L_08B14CC4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
    goto L_08B14CC8;
L_08B14CC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B14CCC;
L_08B14CCC:
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(6000));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B14C2C;
      }
      goto L_08B14CF4;
    }
L_08B14CF4:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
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
L_08B14D20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6000));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[6]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B14DF4;
      }
      goto L_08B14D64;
    }
L_08B14D64:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B14D68;
L_08B14D68:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 6u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08B14DC8;
    }
    goto L_08B14D84;
L_08B14D84:
    ctx.gpr[31] = (0x08B14D8Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    goto L_08B14214;
L_08B14D8C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B14DC0;
      }
      goto L_08B14D94;
    }
L_08B14D94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2076)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B14DC0;
      }
      goto L_08B14DA0;
    }
L_08B14DA0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-1040)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B14DB8;
      }
      goto L_08B14DAC;
    }
L_08B14DAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3332)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B14DC0;
      }
      goto L_08B14DB8;
    }
L_08B14DB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B14DF8;
      }
      goto L_08B14DC0;
    }
L_08B14DC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B14DC8;
L_08B14DC8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3292)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(6000));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B14D68;
    }
    goto L_08B14DF4;
L_08B14DF4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B14DF8;
L_08B14DF8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B14E0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6000));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[6]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B14ED4;
      }
      goto L_08B14E50;
    }
L_08B14E50:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B14E58;
L_08B14E58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 6u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14E9C;
      }
      goto L_08B14E74;
    }
L_08B14E74:
    ctx.gpr[31] = (0x08B14E7Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    goto L_08B14214;
L_08B14E7C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B14E8C;
      }
      goto L_08B14E84;
    }
L_08B14E84:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08B14E8C;
L_08B14E8C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6000));
      if (branch_taken) {
          goto L_08B14EB0;
      }
      goto L_08B14E9C;
    }
L_08B14E9C:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6000));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B14EB0;
L_08B14EB0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B14E58;
    }
    goto L_08B14ED4;
L_08B14ED4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B14EE8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6000));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[6]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B14FA4;
      }
      goto L_08B14F2C;
    }
L_08B14F2C:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B14F34;
L_08B14F34:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 6u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B14F6C;
      }
      goto L_08B14F50;
    }
L_08B14F50:
    ctx.gpr[31] = (0x08B14F58u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    goto L_08B14214;
L_08B14F58:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B14F74;
      }
      goto L_08B14F60;
    }
L_08B14F60:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[17]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B14F74;
      }
      goto L_08B14F6C;
    }
L_08B14F6C:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08B14F74;
L_08B14F74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3292)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(6000));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B14F34;
    }
    goto L_08B14FA4;
L_08B14FA4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B14FB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(3292)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B14FF8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6000));
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 777u, 0x08B6BECCu>(ctx, &aot_mem) && ctx.pc == 0x08B14FF8u) goto L_08B14FF8;
    return;
L_08B14FF8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08B15018u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08B15018u) goto L_08B15018;
    return;
L_08B15018:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-13362))))));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1514C;
      }
      goto L_08B15044;
    }
L_08B15044:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (0u | 45u);
      if (branch_taken) {
          goto L_08B15144;
      }
      goto L_08B15058;
    }
L_08B15058:
    ctx.gpr[23] = (0u | 48u);
    ctx.gpr[22] = (0u | 46u);
    ctx.gpr[21] = (0u | 6u);
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    ctx.gpr[20] = (512u << 16u);
    goto L_08B1506C;
L_08B1506C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[6] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-1040)));
      if (branch_taken) {
          goto L_08B1508C;
      }
      goto L_08B15080;
    }
L_08B15080:
    ctx.gpr[6] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B150B4;
      }
      goto L_08B1508C;
    }
L_08B1508C:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B150A0;
      }
      goto L_08B15094;
    }
L_08B15094:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2076)));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B150B4;
      }
      goto L_08B150A0;
    }
L_08B150A0:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B15130;
      }
      goto L_08B150A8;
    }
L_08B150A8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(3332)));
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B15130;
      }
      goto L_08B150B4;
    }
L_08B150B4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B150D4;
      }
      goto L_08B150BC;
    }
L_08B150BC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08B15130;
      }
      goto L_08B150C4;
    }
L_08B150C4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_08B15130;
      }
      goto L_08B150CC;
    }
L_08B150CC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08B15130;
      }
      goto L_08B150D4;
    }
L_08B150D4:
    ctx.gpr[31] = (0x08B150DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B150DCu) goto L_08B150DC;
    return;
L_08B150DC:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
        goto L_08B15100;
    }
    goto L_08B150E4;
L_08B150E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B15130;
      }
      goto L_08B150F0;
    }
L_08B150F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08B15130;
      }
      goto L_08B150FC;
    }
L_08B150FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
    goto L_08B15100;
L_08B15100:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[18];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(468)));
      if (branch_taken) {
          goto L_08B15114;
      }
      goto L_08B15108;
    }
L_08B15108:
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B15130;
      }
      goto L_08B15114;
    }
L_08B15114:
    ctx.gpr[4] = (ctx.gpr[4] & 256u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B15130;
      }
      goto L_08B15120;
    }
L_08B15120:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08B15130u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08B1436C;
L_08B15130:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B1506C;
      }
      goto L_08B15144;
    }
L_08B15144:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
      if (branch_taken) {
          goto L_08B152A4;
      }
      goto L_08B1514C;
    }
L_08B1514C:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B152A0;
      }
      goto L_08B15160;
    }
L_08B15160:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[17])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[30] = (0u | 46u);
    ctx.gpr[23] = (0u | 6u);
    ctx.gpr[22] = (512u << 16u);
    ctx.gpr[19] = (ctx.lo);
    goto L_08B15178;
L_08B15178:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B15190;
      }
      goto L_08B15180;
    }
L_08B15180:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
        goto L_08B15198;
    }
    goto L_08B15190;
L_08B15190:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B151B8;
      }
      goto L_08B15198;
    }
L_08B15198:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
        goto L_08B151B4;
    }
    goto L_08B151AC;
L_08B151AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B151B8;
      }
      goto L_08B151B4;
    }
L_08B151B4:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    goto L_08B151B8;
L_08B151B8:
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1528C;
      }
      goto L_08B151C4;
    }
L_08B151C4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B1528C;
      }
      goto L_08B151CC;
    }
L_08B151CC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[7] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-1040)));
      if (branch_taken) {
          goto L_08B151E8;
      }
      goto L_08B151DC;
    }
L_08B151DC:
    ctx.gpr[7] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B15210;
      }
      goto L_08B151E8;
    }
L_08B151E8:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B151FC;
      }
      goto L_08B151F0;
    }
L_08B151F0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2076)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B15210;
      }
      goto L_08B151FC;
    }
L_08B151FC:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B1528C;
      }
      goto L_08B15204;
    }
L_08B15204:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(3332)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B1528C;
      }
      goto L_08B15210;
    }
L_08B15210:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (0u | 45u);
      if (branch_taken) {
          goto L_08B15230;
      }
      goto L_08B15218;
    }
L_08B15218:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 48u);
      if (branch_taken) {
          goto L_08B1528C;
      }
      goto L_08B15220;
    }
L_08B15220:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B1528C;
      }
      goto L_08B15228;
    }
L_08B15228:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08B1528C;
      }
      goto L_08B15230;
    }
L_08B15230:
    ctx.gpr[31] = (0x08B15238u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B15238u) goto L_08B15238;
    return;
L_08B15238:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
        goto L_08B1525C;
    }
    goto L_08B15240;
L_08B15240:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1528C;
      }
      goto L_08B1524C;
    }
L_08B1524C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_08B1528C;
      }
      goto L_08B15258;
    }
L_08B15258:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
    goto L_08B1525C;
L_08B1525C:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[18];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(468)));
      if (branch_taken) {
          goto L_08B15270;
      }
      goto L_08B15264;
    }
L_08B15264:
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[22]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1528C;
      }
      goto L_08B15270;
    }
L_08B15270:
    ctx.gpr[4] = (ctx.gpr[4] & 256u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B1528C;
      }
      goto L_08B1527C;
    }
L_08B1527C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08B1528Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08B1436C;
L_08B1528C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    ctx.gpr[21] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_08B15178;
      }
      goto L_08B152A0;
    }
L_08B152A0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    goto L_08B152A4;
L_08B152A4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B154A8;
      }
      goto L_08B152AC;
    }
L_08B152AC:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9656)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9660)));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[20] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B154A8;
      }
      goto L_08B152BC;
    }
L_08B152BC:
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(18));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(19));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(21));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-27776));
    goto L_08B152D0;
L_08B152D0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
      if (branch_taken) {
          goto L_08B15300;
      }
      goto L_08B152E0;
    }
L_08B152E0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(17));
    ctx.gpr[31] = (0x08B152F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B152F0u) goto L_08B152F0;
    return;
L_08B152F0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(17)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B15300;
L_08B15300:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(180));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 57u);
    if (ctx.gpr[4] == ctx.gpr[6]) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-1040)));
        goto L_08B15354;
    }
    goto L_08B15314;
L_08B15314:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(180));
      if (branch_taken) {
          goto L_08B15340;
      }
      goto L_08B1531C;
    }
L_08B1531C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1532Cu);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B1532Cu) goto L_08B1532C;
    return;
L_08B1532C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(18)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(180));
    goto L_08B15340;
L_08B15340:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B1537C;
      }
      goto L_08B15350;
    }
L_08B15350:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-1040)));
    goto L_08B15354;
L_08B15354:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B15368;
      }
      goto L_08B1535C;
    }
L_08B1535C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2076)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B1537C;
      }
      goto L_08B15368;
    }
L_08B15368:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B15498;
      }
      goto L_08B15370;
    }
L_08B15370:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(3332)));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B15498;
      }
      goto L_08B1537C;
    }
L_08B1537C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-1040)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B1543C;
      }
      goto L_08B15388;
    }
L_08B15388:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(180));
      if (branch_taken) {
          goto L_08B153B4;
      }
      goto L_08B15390;
    }
L_08B15390:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B153A0u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B153A0u) goto L_08B153A0;
    return;
L_08B153A0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(180));
    goto L_08B153B4;
L_08B153B4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B15498;
      }
      goto L_08B153C4;
    }
L_08B153C4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(180));
      if (branch_taken) {
          goto L_08B153F0;
      }
      goto L_08B153CC;
    }
L_08B153CC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B153DCu);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B153DCu) goto L_08B153DC;
    return;
L_08B153DC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(180));
    goto L_08B153F0;
L_08B153F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 48u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B15498;
      }
      goto L_08B15400;
    }
L_08B15400:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(180));
      if (branch_taken) {
          goto L_08B1542C;
      }
      goto L_08B15408;
    }
L_08B15408:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B15418u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B15418u) goto L_08B15418;
    return;
L_08B15418:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(21)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(180));
    goto L_08B1542C;
L_08B1542C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 46u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B15498;
      }
      goto L_08B1543C;
    }
L_08B1543C:
    ctx.gpr[31] = (0x08B15444u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 125u, 0x08AD09E0u>(ctx, &aot_mem) && ctx.pc == 0x08B15444u) goto L_08B15444;
    return;
L_08B15444:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B15498;
      }
      goto L_08B1544C;
    }
L_08B1544C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B15488;
      }
      goto L_08B15464;
    }
L_08B15464:
    ctx.gpr[31] = (0x08B1546Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 624u, 0x089D37ECu>(ctx, &aot_mem) && ctx.pc == 0x08B1546Cu) goto L_08B1546C;
    return;
L_08B1546C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(100)));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08B15480u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x08B15480u) goto L_08B15480;
    return;
L_08B15480:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08B15498;
      }
      goto L_08B15488;
    }
L_08B15488:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08B15498u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B1436C;
L_08B15498:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9660)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B152D0;
      }
      goto L_08B154A8;
    }
L_08B154A8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08B154B0;
L_08B154B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    ctx.gpr[31] = (0x08B154BCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3176)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 489u, 0x08B66108u>(ctx, &aot_mem) && ctx.pc == 0x08B154BCu) goto L_08B154BC;
    return;
L_08B154BC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B154F0;
      }
      goto L_08B154C8;
    }
L_08B154C8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(482))))));
    ctx.gpr[5] = (ctx.gpr[5] & 64u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B154F0;
      }
      goto L_08B154E0;
    }
L_08B154E0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08B154F0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B1436C;
L_08B154F0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B154B0;
      }
      goto L_08B15500;
    }
L_08B15500:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6000));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x08B1551Cu);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 517u, 0x08B72C80u>(ctx, &aot_mem) && ctx.pc == 0x08B1551Cu) goto L_08B1551C;
    return;
L_08B1551C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6000));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[4] & 255u);
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B15570:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B15590u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    goto L_08B14FB8;
L_08B15590:
    ctx.gpr[31] = (0x08B15598u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B14D20;
L_08B15598:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
        goto L_08B155CC;
    }
    goto L_08B155A0;
L_08B155A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B155C0;
      }
      goto L_08B155B0;
    }
L_08B155B0:
    ctx.gpr[31] = (0x08B155B8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B14E0C;
L_08B155B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
      if (branch_taken) {
          goto L_08B155CC;
      }
      goto L_08B155C0;
    }
L_08B155C0:
    ctx.gpr[31] = (0x08B155C8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B14EE8;
L_08B155C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
    goto L_08B155CC;
L_08B155CC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6000));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B15640;
      }
      goto L_08B1561C;
    }
L_08B1561C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B1561C;
      }
      goto L_08B15640;
    }
L_08B15640:
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B15870;
      }
      goto L_08B1564C;
    }
L_08B1564C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6000));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08B15870;
      }
      goto L_08B1567C;
    }
L_08B1567C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2076)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B156A8;
      }
      goto L_08B15690;
    }
L_08B15690:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-1040)));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
        goto L_08B15840;
    }
    goto L_08B1569C;
L_08B1569C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3332)));
    if (ctx.gpr[5] != ctx.gpr[4]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
        goto L_08B15840;
    }
    goto L_08B156A8;
L_08B156A8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B156C4;
      }
      goto L_08B156B4;
    }
L_08B156B4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B15804;
      }
      goto L_08B156BC;
    }
L_08B156BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B156D8;
      }
      goto L_08B156C4;
    }
L_08B156C4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B15774;
      }
      goto L_08B156D0;
    }
L_08B156D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B15804;
      }
      goto L_08B156D8;
    }
L_08B156D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08B156DC;
L_08B156DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6000));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B15738;
      }
      goto L_08B1570C;
    }
L_08B1570C:
    if (ctx.gpr[16] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
        goto L_08B1571C;
    }
    goto L_08B15714;
L_08B15714:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B15874;
      }
      goto L_08B1571C;
    }
L_08B1571C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6000));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B15738;
L_08B15738:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B15750u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 579u, 0x089069ACu>(ctx, &aot_mem) && ctx.pc == 0x08B15750u) goto L_08B15750;
    return;
L_08B15750:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
        goto L_08B156DC;
    }
    goto L_08B15758;
L_08B15758:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
        goto L_08B156DC;
    }
    goto L_08B1576C;
L_08B1576C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B15804;
      }
      goto L_08B15774;
    }
L_08B15774:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
    goto L_08B15778;
L_08B15778:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6000));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
        goto L_08B157CC;
    }
    goto L_08B157A0;
L_08B157A0:
    if (ctx.gpr[16] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
        goto L_08B157B0;
    }
    goto L_08B157A8;
L_08B157A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B15874;
      }
      goto L_08B157B0;
    }
L_08B157B0:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6000));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08B157CC;
L_08B157CC:
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B157E8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 579u, 0x089069ACu>(ctx, &aot_mem) && ctx.pc == 0x08B157E8u) goto L_08B157E8;
    return;
L_08B157E8:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
        goto L_08B15778;
    }
    goto L_08B157F0;
L_08B157F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
        goto L_08B15778;
    }
    goto L_08B15804;
L_08B15804:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(240));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B15820u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B15820u) goto L_08B15820;
    return;
L_08B15820:
    ctx.gpr[16] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17963), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B15838u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 594u, 0x088EB074u>(ctx, &aot_mem) && ctx.pc == 0x08B15838u) goto L_08B15838;
    return;
L_08B15838:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B15874;
      }
      goto L_08B15840;
    }
L_08B15840:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6000));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B1567C;
      }
      goto L_08B15870;
    }
L_08B15870:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B15874;
L_08B15874:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1588C:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (2280u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(21040));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(21040), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[4] = (2280u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(21072));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(21072), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B158E4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    rt.memory().aot_store_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[6]);
    rt.memory().aot_store_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    rt.memory().aot_store_word_left(ctx.gpr[7] + static_cast<std::uint32_t>(3), ctx.gpr[6]);
    rt.memory().aot_store_word_right(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    rt.memory().aot_store_word_left(ctx.gpr[6] + static_cast<std::uint32_t>(3), ctx.gpr[5]);
    rt.memory().aot_store_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B15924:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B15978;
      }
      goto L_08B15944;
    }
L_08B15944:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    goto L_08B1594C;
L_08B1594C:
    ctx.gpr[8] = (ctx.gpr[8] < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
        goto L_08B1596C;
    }
    goto L_08B1595C;
L_08B1595C:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B15970;
      }
      goto L_08B1596C;
    }
L_08B1596C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08B15970;
L_08B15970:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
        goto L_08B1594C;
    }
    goto L_08B15978;
L_08B15978:
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_08B1599C;
    }
    goto L_08B15980;
L_08B15980:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[7] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    if (ctx.gpr[6] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
        goto L_08B159A0;
    }
    goto L_08B15998;
L_08B15998:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B1599C;
L_08B1599C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    goto L_08B159A0;
L_08B159A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B159D8;
      }
      goto L_08B159D0;
    }
L_08B159D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B159DC;
      }
      goto L_08B159D8;
    }
L_08B159D8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    goto L_08B159DC;
L_08B159DC:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B159E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B159F4u);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(2908));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 252u, 0x0889D374u>(ctx, &aot_mem) && ctx.pc == 0x08B159F4u) goto L_08B159F4;
    return;
L_08B159F4:
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B15A04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B15A14u);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(2908));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 252u, 0x0889D374u>(ctx, &aot_mem) && ctx.pc == 0x08B15A14u) goto L_08B15A14;
    return;
L_08B15A14:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08B15A24;
    }
    goto L_08B15A24;
L_08B15A24:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B15A30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B15A50u);
    // nop
    goto L_08B15A04;
L_08B15A50:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B15A74;
      }
      goto L_08B15A58;
    }
L_08B15A58:
    ctx.gpr[6] = (2233u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-31200));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B15A6Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 201u, 0x0889CFFCu>(ctx, &aot_mem) && ctx.pc == 0x08B15A6Cu) goto L_08B15A6C;
    return;
L_08B15A6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B15A74;
      }
      goto L_08B15A74;
    }
L_08B15A74:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B15A88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B15AA8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B15AA8u) goto L_08B15AA8;
    return;
L_08B15AA8:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(2908));
    ctx.gpr[31] = (0x08B15AB4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 249u, 0x0889D344u>(ctx, &aot_mem) && ctx.pc == 0x08B15AB4u) goto L_08B15AB4;
    return;
L_08B15AB4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08B15AC4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08B15AC4u) goto L_08B15AC4;
    return;
L_08B15AC4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B15AD0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08B15AD0u) goto L_08B15AD0;
    return;
L_08B15AD0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B15B28;
      }
      goto L_08B15AD8;
    }
L_08B15AD8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B15AE4u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 303u, 0x08806654u>(ctx, &aot_mem) && ctx.pc == 0x08B15AE4u) goto L_08B15AE4;
    return;
L_08B15AE4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B15AF0u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 555u, 0x088079D0u>(ctx, &aot_mem) && ctx.pc == 0x08B15AF0u) goto L_08B15AF0;
    return;
L_08B15AF0:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B15B00u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 322u, 0x0880682Cu>(ctx, &aot_mem) && ctx.pc == 0x08B15B00u) goto L_08B15B00;
    return;
L_08B15B00:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B15B0Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 492u, 0x08807510u>(ctx, &aot_mem) && ctx.pc == 0x08B15B0Cu) goto L_08B15B0C;
    return;
L_08B15B0C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B15B18u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 322u, 0x0880682Cu>(ctx, &aot_mem) && ctx.pc == 0x08B15B18u) goto L_08B15B18;
    return;
L_08B15B18:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[31] = (0x08B15B28u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 489u, 0x0880748Cu>(ctx, &aot_mem) && ctx.pc == 0x08B15B28u) goto L_08B15B28;
    return;
L_08B15B28:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B15B34u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 310u, 0x088066C0u>(ctx, &aot_mem) && ctx.pc == 0x08B15B34u) goto L_08B15B34;
    return;
L_08B15B34:
    ctx.gpr[31] = (0x08B15B3Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B15B3Cu) goto L_08B15B3C;
    return;
L_08B15B3C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B15B50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B15B6Cu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(3152));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08B15B6Cu) goto L_08B15B6C;
    return;
L_08B15B6C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B15B78u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 453u, 0x088070DCu>(ctx, &aot_mem) && ctx.pc == 0x08B15B78u) goto L_08B15B78;
    return;
L_08B15B78:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B15B88u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B15B88:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B15B98u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B15B98u) goto L_08B15B98;
    return;
L_08B15B98:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08B15BA8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 508u, 0x08807644u>(ctx, &aot_mem) && ctx.pc == 0x08B15BA8u) goto L_08B15BA8;
    return;
L_08B15BA8:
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
L_08B15BC0:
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
    ctx.gpr[31] = (0x08B15BF0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B15BF0u) goto L_08B15BF0;
    return;
L_08B15BF0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[31] = (0x08B15C04u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 214u, 0x08ADCBB8u>(ctx, &aot_mem) && ctx.pc == 0x08B15C04u) goto L_08B15C04;
    return;
L_08B15C04:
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
          goto L_08B15C38;
      }
      goto L_08B15C2C;
    }
L_08B15C2C:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08B15C38;
L_08B15C38:
    ctx.gpr[31] = (0x08B15C40u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B15C40u) goto L_08B15C40;
    return;
L_08B15C40:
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
L_08B15C5C:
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
    ctx.gpr[31] = (0x08B15C8Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A30;
L_08B15C8C:
    ctx.gpr[5] = (ctx.gpr[2] & 255u);
    ctx.gpr[31] = (0x08B15C98u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 226u, 0x08ADCC6Cu>(ctx, &aot_mem) && ctx.pc == 0x08B15C98u) goto L_08B15C98;
    return;
L_08B15C98:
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
          goto L_08B15CCC;
      }
      goto L_08B15CC0;
    }
L_08B15CC0:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08B15CCC;
L_08B15CCC:
    ctx.gpr[31] = (0x08B15CD4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B15CD4u) goto L_08B15CD4;
    return;
L_08B15CD4:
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
L_08B15CF0:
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
    ctx.gpr[31] = (0x08B15D20u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A30;
L_08B15D20:
    ctx.gpr[5] = (ctx.gpr[2] & 255u);
    ctx.gpr[31] = (0x08B15D2Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 226u, 0x08ADCC6Cu>(ctx, &aot_mem) && ctx.pc == 0x08B15D2Cu) goto L_08B15D2C;
    return;
L_08B15D2C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[5] = (ctx.gpr[5] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08B15D6C;
      }
      goto L_08B15D60;
    }
L_08B15D60:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08B15D6C;
L_08B15D6C:
    ctx.gpr[31] = (0x08B15D74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B15D74u) goto L_08B15D74;
    return;
L_08B15D74:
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
L_08B15D90:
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
    ctx.gpr[31] = (0x08B15DC0u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A30;
L_08B15DC0:
    ctx.gpr[5] = (ctx.gpr[2] & 255u);
    ctx.gpr[31] = (0x08B15DCCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 215u, 0x08ADCBD0u>(ctx, &aot_mem) && ctx.pc == 0x08B15DCCu) goto L_08B15DCC;
    return;
L_08B15DCC:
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
          goto L_08B15E00;
      }
      goto L_08B15DF4;
    }
L_08B15DF4:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08B15E00;
L_08B15E00:
    ctx.gpr[31] = (0x08B15E08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B15E08u) goto L_08B15E08;
    return;
L_08B15E08:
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
L_08B15E24:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[31]);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B15E70u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x08B15E70u) goto L_08B15E70;
    return;
L_08B15E70:
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[20] = (2237u << 16u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    goto L_08B15E90;
L_08B15E90:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_08B15EC4;
    }
    goto L_08B15EC4;
L_08B15EC4:
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B15F7C;
      }
      goto L_08B15ED0;
    }
L_08B15ED0:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B15EDCu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 71u, 0x08ADC4D0u>(ctx, &aot_mem) && ctx.pc == 0x08B15EDCu) goto L_08B15EDC;
    return;
L_08B15EDC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B15F74;
      }
      goto L_08B15EE4;
    }
L_08B15EE4:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B15EF4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B15EF4u) goto L_08B15EF4;
    return;
L_08B15EF4:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B15F74;
      }
      goto L_08B15F00;
    }
L_08B15F00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(96)));
        goto L_08B15F2C;
    }
    goto L_08B15F0C;
L_08B15F0C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B15F1Cu);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B15F1Cu) goto L_08B15F1C;
    return;
L_08B15F1C:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(96)));
    goto L_08B15F2C;
L_08B15F2C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
      const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B15F74;
      }
      goto L_08B15F60;
    }
L_08B15F60:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B15F6Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B15F6Cu) goto L_08B15F6C;
    return;
L_08B15F6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B15F8C;
      }
      goto L_08B15F74;
    }
L_08B15F74:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B15E90;
      }
      goto L_08B15F7C;
    }
L_08B15F7C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B15F88u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B15F88u) goto L_08B15F88;
    return;
L_08B15F88:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08B15F8C;
L_08B15F8C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B15FBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[31]);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[30] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08B15FFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B15FFCu) goto L_08B15FFC;
    return;
L_08B15FFC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[23] = (0u | 1u);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B1601Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x08B1601Cu) goto L_08B1601C;
    return;
L_08B1601C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B16040;
      }
      goto L_08B1603C;
    }
L_08B1603C:
    ctx.gpr[23] = (0u | 0u);
    goto L_08B16040;
L_08B16040:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[6]);
    ctx.gpr[4] = (16416u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B16084;
      }
      goto L_08B16064;
    }
L_08B16064:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[6]);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08B1607Cu);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 406u, 0x08932014u>(ctx, &aot_mem) && ctx.pc == 0x08B1607Cu) goto L_08B1607C;
    return;
L_08B1607C:
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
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
    goto L_08B16084;
L_08B16084:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    goto L_08B16098;
L_08B16098:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_08B160CC;
    }
    goto L_08B160CC;
L_08B160CC:
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B161E0;
      }
      goto L_08B160D8;
    }
L_08B160D8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08B160E8u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 69u, 0x08ADC4B4u>(ctx, &aot_mem) && ctx.pc == 0x08B160E8u) goto L_08B160E8;
    return;
L_08B160E8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B161D8;
      }
      goto L_08B160F0;
    }
L_08B160F0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B16100u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B16100u) goto L_08B16100;
    return;
L_08B16100:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B161D8;
      }
      goto L_08B1610C;
    }
L_08B1610C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16124;
      }
      goto L_08B16114;
    }
L_08B16114:
    jump_target = ctx.gpr[19];
    ctx.gpr[31] = (0x08B1611Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B1611Cu) goto L_08B1611C;
    return;
L_08B1611C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B161D8;
      }
      goto L_08B16124;
    }
L_08B16124:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
        goto L_08B16150;
    }
    goto L_08B16130;
L_08B16130:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16140u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B16140u) goto L_08B16140;
    return;
L_08B16140:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    goto L_08B16150;
L_08B16150:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B161D8;
      }
      goto L_08B16180;
    }
L_08B16180:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B161D8;
      }
      goto L_08B1619C;
    }
L_08B1619C:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.gpr[16] = (0u | 1u);
      if (branch_taken) {
          goto L_08B161C4;
      }
      goto L_08B161A4;
    }
L_08B161A4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B161D8;
      }
      goto L_08B161C0;
    }
L_08B161C0:
    ctx.gpr[16] = (0u | 1u);
    goto L_08B161C4;
L_08B161C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[31] = (0x08B161D0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B15A88;
L_08B161D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B161E4;
      }
      goto L_08B161D8;
    }
L_08B161D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B16098;
      }
      goto L_08B161E0;
    }
L_08B161E0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B161E4;
L_08B161E4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B16214:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B16224u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08B15FBC;
L_08B16224:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B16230:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B16258;
      }
      goto L_08B16244;
    }
L_08B16244:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16260;
      }
      goto L_08B16250;
    }
L_08B16250:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
      if (branch_taken) {
          goto L_08B16280;
      }
      goto L_08B16258;
    }
L_08B16258:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B162AC;
      }
      goto L_08B16260;
    }
L_08B16260:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B16270u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B16270u) goto L_08B16270;
    return;
L_08B16270:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    goto L_08B16280;
L_08B16280:
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(176)));
    ctx.gpr[4] = (0u | 65535u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B16298;
      }
      goto L_08B16290;
    }
L_08B16290:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B162AC;
      }
      goto L_08B16298;
    }
L_08B16298:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x08B162A8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B162A8u) goto L_08B162A8;
    return;
L_08B162A8:
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    goto L_08B162AC;
L_08B162AC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B162BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B162E4;
      }
      goto L_08B162D0;
    }
L_08B162D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B162EC;
      }
      goto L_08B162DC;
    }
L_08B162DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
      if (branch_taken) {
          goto L_08B1630C;
      }
      goto L_08B162E4;
    }
L_08B162E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B16338;
      }
      goto L_08B162EC;
    }
L_08B162EC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B162FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B162FCu) goto L_08B162FC;
    return;
L_08B162FC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    goto L_08B1630C;
L_08B1630C:
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(176)));
    ctx.gpr[4] = (0u | 65535u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B16324;
      }
      goto L_08B1631C;
    }
L_08B1631C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B16338;
      }
      goto L_08B16324;
    }
L_08B16324:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x08B16334u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B16334u) goto L_08B16334;
    return;
L_08B16334:
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    goto L_08B16338;
L_08B16338:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B16348:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (2225u << 16u);
    ctx.gpr[31] = (0x08B1635Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(25136));
    goto L_08B15FBC;
L_08B1635C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B16368:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (2225u << 16u);
    ctx.gpr[31] = (0x08B1637Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(25276));
    goto L_08B15FBC;
L_08B1637C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B16388:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B16398u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 295u, 0x08B11380u>(ctx, &aot_mem) && ctx.pc == 0x08B16398u) goto L_08B16398;
    return;
L_08B16398:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B163A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B163C8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B163C8u) goto L_08B163C8;
    return;
L_08B163C8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B163F4;
      }
      goto L_08B163D0;
    }
L_08B163D0:
    ctx.gpr[31] = (0x08B163D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B163D8u) goto L_08B163D8;
    return;
L_08B163D8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B163E4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B163E4u) goto L_08B163E4;
    return;
L_08B163E4:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1152)));
        goto L_08B163FC;
    }
    goto L_08B163EC;
L_08B163EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16424;
      }
      goto L_08B163F4;
    }
L_08B163F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B16460;
      }
      goto L_08B163FC;
    }
L_08B163FC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16424;
      }
      goto L_08B16404;
    }
L_08B16404:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
      if (branch_taken) {
          goto L_08B1643C;
      }
      goto L_08B16424;
    }
L_08B16424:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
    goto L_08B1643C;
L_08B1643C:
    ctx.fpr[12] = std::sqrt(ctx.fpr[12]);
    ctx.fpr[14] = ctx.fpr[14] / ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1645Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 313u, 0x08931AD0u>(ctx, &aot_mem) && ctx.pc == 0x08B1645Cu) goto L_08B1645C;
    return;
L_08B1645C:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08B16460;
L_08B16460:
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
L_08B16478:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B1649Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1649Cu) goto L_08B1649C;
    return;
L_08B1649C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B164C8;
      }
      goto L_08B164A4;
    }
L_08B164A4:
    ctx.gpr[31] = (0x08B164ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B164ACu) goto L_08B164AC;
    return;
L_08B164AC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B164B8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B164B8u) goto L_08B164B8;
    return;
L_08B164B8:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1152)));
        goto L_08B164D0;
    }
    goto L_08B164C0;
L_08B164C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B164F0;
      }
      goto L_08B164C8;
    }
L_08B164C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B16528;
      }
      goto L_08B164D0;
    }
L_08B164D0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B164F0;
      }
      goto L_08B164D8;
    }
L_08B164D8:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
      if (branch_taken) {
          goto L_08B16504;
      }
      goto L_08B164F0;
    }
L_08B164F0:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
    goto L_08B16504;
L_08B16504:
    ctx.fpr[12] = std::sqrt(ctx.fpr[12]);
    ctx.fpr[14] = ctx.fpr[14] / ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16524u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 313u, 0x08931AD0u>(ctx, &aot_mem) && ctx.pc == 0x08B16524u) goto L_08B16524;
    return;
L_08B16524:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08B16528;
L_08B16528:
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
L_08B16540:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (2237u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1657Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B159E4;
L_08B1657C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16594;
      }
      goto L_08B16584;
    }
L_08B16584:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16590u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B16590:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    goto L_08B16594;
L_08B16594:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B165A4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B165A4u) goto L_08B165A4;
    return;
L_08B165A4:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B165CC;
      }
      goto L_08B165B0;
    }
L_08B165B0:
    ctx.gpr[31] = (0x08B165B8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 30u, 0x088242B0u>(ctx, &aot_mem) && ctx.pc == 0x08B165B8u) goto L_08B165B8;
    return;
L_08B165B8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B165C4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B165C4u) goto L_08B165C4;
    return;
L_08B165C4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B165D0;
      }
      goto L_08B165CC;
    }
L_08B165CC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B165D0;
L_08B165D0:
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
L_08B165EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B1661Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B159E4;
L_08B1661C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B16674;
      }
      goto L_08B16624;
    }
L_08B16624:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16630u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B16630:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16640u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08B16640u) goto L_08B16640;
    return;
L_08B16640:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08B1666C;
      }
      goto L_08B16648;
    }
L_08B16648:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B16658u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B16658u) goto L_08B16658;
    return;
L_08B16658:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B1667C;
      }
      goto L_08B16664;
    }
L_08B16664:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16700;
      }
      goto L_08B1666C;
    }
L_08B1666C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B16704;
      }
      goto L_08B16674;
    }
L_08B16674:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B16704;
      }
      goto L_08B1667C;
    }
L_08B1667C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B16700;
      }
      goto L_08B1668C;
    }
L_08B1668C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_08B166A4;
    }
    goto L_08B16698;
L_08B16698:
    ctx.gpr[31] = (0x08B166A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08B166A0u) goto L_08B166A0;
    return;
L_08B166A0:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08B166A4;
L_08B166A4:
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_08B166B8;
    }
    goto L_08B166AC;
L_08B166AC:
    ctx.gpr[31] = (0x08B166B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08B166B4u) goto L_08B166B4;
    return;
L_08B166B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08B166B8;
L_08B166B8:
    ctx.gpr[31] = (0x08B166C0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(112)));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 495u, 0x0880E450u>(ctx, &aot_mem) && ctx.pc == 0x08B166C0u) goto L_08B166C0;
    return;
L_08B166C0:
    ctx.gpr[4] = (ctx.gpr[2] << 4u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(656));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B166E0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08B166E0u) goto L_08B166E0;
    return;
L_08B166E0:
    ctx.gpr[4] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B16700;
L_08B16700:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B16704;
L_08B16704:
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
L_08B16720:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08B1674Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B159E4;
L_08B1674C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16784;
      }
      goto L_08B16754;
    }
L_08B16754:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B16760u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B16760:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08B16770u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B16770u) goto L_08B16770;
    return;
L_08B16770:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1678C;
      }
      goto L_08B1677C;
    }
L_08B1677C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B167A0;
      }
      goto L_08B16784;
    }
L_08B16784:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B167F4;
      }
      goto L_08B1678C;
    }
L_08B1678C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B16798u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B16798u) goto L_08B16798;
    return;
L_08B16798:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[16] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B167A0;
L_08B167A0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B167B0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B167B0u) goto L_08B167B0;
    return;
L_08B167B0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B167F0;
      }
      goto L_08B167BC;
    }
L_08B167BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B167F0;
      }
      goto L_08B167CC;
    }
L_08B167CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_08B167E4;
    }
    goto L_08B167D8;
L_08B167D8:
    ctx.gpr[31] = (0x08B167E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08B167E0u) goto L_08B167E0;
    return;
L_08B167E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08B167E4;
L_08B167E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(112)));
    ctx.gpr[31] = (0x08B167F0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 466u, 0x0880E240u>(ctx, &aot_mem) && ctx.pc == 0x08B167F0u) goto L_08B167F0;
    return;
L_08B167F0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B167F4;
L_08B167F4:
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
L_08B16810:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (2237u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1684Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B159E4;
L_08B1684C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16864;
      }
      goto L_08B16854;
    }
L_08B16854:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16860u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B16860:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    goto L_08B16864;
L_08B16864:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B16874u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B16874u) goto L_08B16874;
    return;
L_08B16874:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1689C;
      }
      goto L_08B16880;
    }
L_08B16880:
    ctx.gpr[31] = (0x08B16888u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 34u, 0x08824300u>(ctx, &aot_mem) && ctx.pc == 0x08B16888u) goto L_08B16888;
    return;
L_08B16888:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16894u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B16894u) goto L_08B16894;
    return;
L_08B16894:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B168A0;
      }
      goto L_08B1689C;
    }
L_08B1689C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B168A0;
L_08B168A0:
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
L_08B168BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B168FCu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B159E4;
L_08B168FC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16914;
      }
      goto L_08B16904;
    }
L_08B16904:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16910u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B16910:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    goto L_08B16914;
L_08B16914:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B16924u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B16924u) goto L_08B16924;
    return;
L_08B16924:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B169EC;
      }
      goto L_08B16930;
    }
L_08B16930:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (0u | 65535u);
      if (branch_taken) {
          goto L_08B1695C;
      }
      goto L_08B1693C;
    }
L_08B1693C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B1694Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B1694Cu) goto L_08B1694C;
    return;
L_08B1694C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    goto L_08B1695C;
L_08B1695C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B16970;
      }
      goto L_08B16968;
    }
L_08B16968:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B16980;
      }
      goto L_08B16970;
    }
L_08B16970:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x08B1697Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1697Cu) goto L_08B1697C;
    return;
L_08B1697C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08B16980;
L_08B16980:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B169EC;
      }
      goto L_08B16988;
    }
L_08B16988:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
        goto L_08B169B8;
    }
    goto L_08B16994;
L_08B16994:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(17));
    ctx.gpr[31] = (0x08B169A4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B169A4u) goto L_08B169A4;
    return;
L_08B169A4:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(17)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    goto L_08B169B8;
L_08B169B8:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B169C8;
      }
      goto L_08B169C0;
    }
L_08B169C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08B169D8;
      }
      goto L_08B169C8;
    }
L_08B169C8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x08B169D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B169D4u) goto L_08B169D4;
    return;
L_08B169D4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08B169D8;
L_08B169D8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B169E4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 281u, 0x08B1129Cu>(ctx, &aot_mem) && ctx.pc == 0x08B169E4u) goto L_08B169E4;
    return;
L_08B169E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08B169F0;
      }
      goto L_08B169EC;
    }
L_08B169EC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B169F0;
L_08B169F0:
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
L_08B16A10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B16A30u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B159E4;
L_08B16A30:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B16A70;
      }
      goto L_08B16A38;
    }
L_08B16A38:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16A44u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08B16A44u) goto L_08B16A44;
    return;
L_08B16A44:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16A78;
      }
      goto L_08B16A4C;
    }
L_08B16A4C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16A58u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B16A58u) goto L_08B16A58;
    return;
L_08B16A58:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B16A68u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B15A88;
L_08B16A68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16A90;
      }
      goto L_08B16A70;
    }
L_08B16A70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B16A94;
      }
      goto L_08B16A78;
    }
L_08B16A78:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08B16A90u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B15A88;
L_08B16A90:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08B16A94;
L_08B16A94:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B16AA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B16AD4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 462u, 0x08807220u>(ctx, &aot_mem) && ctx.pc == 0x08B16AD4u) goto L_08B16AD4;
    return;
L_08B16AD4:
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    goto L_08B16AE0;
L_08B16AE0:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_08B16B14;
    }
    goto L_08B16B14;
L_08B16B14:
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16B60;
      }
      goto L_08B16B20;
    }
L_08B16B20:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B16B2Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 71u, 0x08ADC4D0u>(ctx, &aot_mem) && ctx.pc == 0x08B16B2Cu) goto L_08B16B2C;
    return;
L_08B16B2C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16B54;
      }
      goto L_08B16B34;
    }
L_08B16B34:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16B40u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08B15A88;
L_08B16B40:
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16B54u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 489u, 0x0880748Cu>(ctx, &aot_mem) && ctx.pc == 0x08B16B54u) goto L_08B16B54;
    return;
L_08B16B54:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
      if (branch_taken) {
          goto L_08B16AE0;
      }
      goto L_08B16B60;
    }
L_08B16B60:
    ctx.gpr[2] = (0u | 1u);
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
L_08B16B80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B16BACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 462u, 0x08807220u>(ctx, &aot_mem) && ctx.pc == 0x08B16BACu) goto L_08B16BAC;
    return;
L_08B16BAC:
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    goto L_08B16BB8;
L_08B16BB8:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(112)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_08B16BE8;
    }
    goto L_08B16BE8;
L_08B16BE8:
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16C40;
      }
      goto L_08B16BF4;
    }
L_08B16BF4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B16C34;
      }
      goto L_08B16C00;
    }
L_08B16C00:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B16C0Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 71u, 0x08ADC4D0u>(ctx, &aot_mem) && ctx.pc == 0x08B16C0Cu) goto L_08B16C0C;
    return;
L_08B16C0C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16C34;
      }
      goto L_08B16C14;
    }
L_08B16C14:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16C20u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08B15A88;
L_08B16C20:
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16C34u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 489u, 0x0880748Cu>(ctx, &aot_mem) && ctx.pc == 0x08B16C34u) goto L_08B16C34;
    return;
L_08B16C34:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
      if (branch_taken) {
          goto L_08B16BB8;
      }
      goto L_08B16C40;
    }
L_08B16C40:
    ctx.gpr[2] = (0u | 1u);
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
L_08B16C60:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[21] = (0u | 1u);
    ctx.gpr[31] = (0x08B16C90u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08B16C90u) goto L_08B16C90;
    return;
L_08B16C90:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B16CA0;
      }
      goto L_08B16C98;
    }
L_08B16C98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B16D64;
      }
      goto L_08B16CA0;
    }
L_08B16CA0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16CACu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B16CACu) goto L_08B16CAC;
    return;
L_08B16CAC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[20] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B16CBCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 462u, 0x08807220u>(ctx, &aot_mem) && ctx.pc == 0x08B16CBCu) goto L_08B16CBC;
    return;
L_08B16CBC:
    ctx.gpr[19] = (ctx.gpr[21] | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    goto L_08B16CD0;
L_08B16CD0:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_08B16D04;
    }
    goto L_08B16D04;
L_08B16D04:
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16D60;
      }
      goto L_08B16D10;
    }
L_08B16D10:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B16D1Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 71u, 0x08ADC4D0u>(ctx, &aot_mem) && ctx.pc == 0x08B16D1Cu) goto L_08B16D1C;
    return;
L_08B16D1C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B16D54;
      }
      goto L_08B16D24;
    }
L_08B16D24:
    ctx.gpr[31] = (0x08B16D2Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x08B16D2Cu) goto L_08B16D2C;
    return;
L_08B16D2C:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08B16D54;
      }
      goto L_08B16D34;
    }
L_08B16D34:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16D40u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08B15A88;
L_08B16D40:
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16D54u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 489u, 0x0880748Cu>(ctx, &aot_mem) && ctx.pc == 0x08B16D54u) goto L_08B16D54;
    return;
L_08B16D54:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
      if (branch_taken) {
          goto L_08B16CD0;
      }
      goto L_08B16D60;
    }
L_08B16D60:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    goto L_08B16D64;
L_08B16D64:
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
L_08B16D88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[31] = (0x08B16DB0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 344u, 0x08806984u>(ctx, &aot_mem) && ctx.pc == 0x08B16DB0u) goto L_08B16DB0;
    return;
L_08B16DB0:
    ctx.gpr[18] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08B16DE0;
      }
      goto L_08B16DBC;
    }
L_08B16DBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(100)));
    ctx.gpr[17] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16DD0u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B159E4;
L_08B16DD0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B16E00;
      }
      goto L_08B16DD8;
    }
L_08B16DD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16E10;
      }
      goto L_08B16DE0;
    }
L_08B16DE0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16DECu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 375u, 0x08806B2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B16DECu) goto L_08B16DEC;
    return;
L_08B16DEC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B16DF8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 83u, 0x08ADC56Cu>(ctx, &aot_mem) && ctx.pc == 0x08B16DF8u) goto L_08B16DF8;
    return;
L_08B16DF8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B16E54;
      }
      goto L_08B16E00;
    }
L_08B16E00:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16E0Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B16E0C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08B16E10;
L_08B16E10:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B16E1Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 79u, 0x08ADC530u>(ctx, &aot_mem) && ctx.pc == 0x08B16E1Cu) goto L_08B16E1C;
    return;
L_08B16E1C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16E44;
      }
      goto L_08B16E24;
    }
L_08B16E24:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B16E30u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 91u, 0x08ADC5E4u>(ctx, &aot_mem) && ctx.pc == 0x08B16E30u) goto L_08B16E30;
    return;
L_08B16E30:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16E3Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08B16E3Cu) goto L_08B16E3C;
    return;
L_08B16E3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16E50;
      }
      goto L_08B16E44;
    }
L_08B16E44:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(3164));
    ctx.gpr[31] = (0x08B16E50u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08B16E50u) goto L_08B16E50;
    return;
L_08B16E50:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    goto L_08B16E54;
L_08B16E54:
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
L_08B16E70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16EA8u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B159E4;
L_08B16EA8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16EC0;
      }
      goto L_08B16EB0;
    }
L_08B16EB0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16EBCu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B16EBC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    goto L_08B16EC0;
L_08B16EC0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B16ED0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B16ED0u) goto L_08B16ED0;
    return;
L_08B16ED0:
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
L_08B16EEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (2237u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16F28u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B159E4;
L_08B16F28:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16F40;
      }
      goto L_08B16F30;
    }
L_08B16F30:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16F3Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B16F3C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    goto L_08B16F40;
L_08B16F40:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B16F4Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 150u, 0x08ADC8A4u>(ctx, &aot_mem) && ctx.pc == 0x08B16F4Cu) goto L_08B16F4C;
    return;
L_08B16F4C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16F58u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08B16F58u) goto L_08B16F58;
    return;
L_08B16F58:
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
L_08B16F78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (2237u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16FB4u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B159E4;
L_08B16FB4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B16FCC;
      }
      goto L_08B16FBC;
    }
L_08B16FBC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B16FC8u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B16FC8:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    goto L_08B16FCC;
L_08B16FCC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B16FD8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x08B16FD8u) goto L_08B16FD8;
    return;
L_08B16FD8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B16FE8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B16FE8u) goto L_08B16FE8;
    return;
L_08B16FE8:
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
L_08B17008:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (2237u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B17044u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B159E4;
L_08B17044:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1705C;
      }
      goto L_08B1704C;
    }
L_08B1704C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B17058u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B17058:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    goto L_08B1705C;
L_08B1705C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B17068u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x08B17068u) goto L_08B17068;
    return;
L_08B17068:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
      if (branch_taken) {
          goto L_08B170A8;
      }
      goto L_08B17070;
    }
L_08B17070:
    if (ctx.gpr[19] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(28)));
        goto L_08B17088;
    }
    goto L_08B17078;
L_08B17078:
    ctx.gpr[31] = (0x08B17080u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08B17080u) goto L_08B17080;
    return;
L_08B17080:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(28)));
    goto L_08B17088;
L_08B17088:
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B170A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B170A0u) goto L_08B170A0;
    return;
L_08B170A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B170D8;
      }
      goto L_08B170A8;
    }
L_08B170A8:
    if (ctx.gpr[19] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(32)));
        goto L_08B170C0;
    }
    goto L_08B170B0;
L_08B170B0:
    ctx.gpr[31] = (0x08B170B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08B170B8u) goto L_08B170B8;
    return;
L_08B170B8:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(32)));
    goto L_08B170C0;
L_08B170C0:
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B170D8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B170D8u) goto L_08B170D8;
    return;
L_08B170D8:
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
L_08B170F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B1711Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A30;
L_08B1711C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08B17138;
    }
    goto L_08B1712C;
L_08B1712C:
    ctx.gpr[31] = (0x08B17134u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08B17134u) goto L_08B17134;
    return;
L_08B17134:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08B17138;
L_08B17138:
    ctx.gpr[31] = (0x08B17140u);
    ctx.gpr[5] = (ctx.gpr[17] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 610u, 0x08A5342Cu>(ctx, &aot_mem) && ctx.pc == 0x08B17140u) goto L_08B17140;
    return;
L_08B17140:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (ctx.gpr[17] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] == 0u) {
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
        goto L_08B17160;
    }
    goto L_08B17158;
L_08B17158:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08B1717C;
      }
      goto L_08B17160;
    }
L_08B17160:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08B17178;
      }
      goto L_08B1716C;
    }
L_08B1716C:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    goto L_08B17178;
L_08B17178:
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[12];
    goto L_08B1717C;
L_08B1717C:
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<3u>(ctx.fpr[12]));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B171A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B171A4u) goto L_08B171A4;
    return;
L_08B171A4:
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
L_08B171C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B171E0u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A30;
L_08B171E0:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08B171F0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 79u, 0x08ADC530u>(ctx, &aot_mem) && ctx.pc == 0x08B171F0u) goto L_08B171F0;
    return;
L_08B171F0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B171FCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B171FCu) goto L_08B171FC;
    return;
L_08B171FC:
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
L_08B17214:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B17238u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B17238u) goto L_08B17238;
    return;
L_08B17238:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B17248u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B17248u) goto L_08B17248;
    return;
L_08B17248:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08B1725Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B1725Cu) goto L_08B1725C;
    return;
L_08B1725C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B17278;
      }
      goto L_08B17268;
    }
L_08B17268:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B17274u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B17274u) goto L_08B17274;
    return;
L_08B17274:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08B17278;
L_08B17278:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08B17294u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 575u, 0x08ADE338u>(ctx, &aot_mem) && ctx.pc == 0x08B17294u) goto L_08B17294;
    return;
L_08B17294:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B172B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08B172CCu);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(304)));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B172CCu) goto L_08B172CC;
    return;
L_08B172CC:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B172DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B172F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B172F8u) goto L_08B172F8;
    return;
L_08B172F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 59u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08B17314;
      }
      goto L_08B17308;
    }
L_08B17308:
    ctx.gpr[5] = (0u | 61u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B17328;
      }
      goto L_08B17314;
    }
L_08B17314:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B17320u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B17320u) goto L_08B17320;
    return;
L_08B17320:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B17334;
      }
      goto L_08B17328;
    }
L_08B17328:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B17334u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B17334u) goto L_08B17334;
    return;
L_08B17334:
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
L_08B1734C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1737Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B1737Cu) goto L_08B1737C;
    return;
L_08B1737C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B1738Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 75u, 0x08ADC500u>(ctx, &aot_mem) && ctx.pc == 0x08B1738Cu) goto L_08B1738C;
    return;
L_08B1738C:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B17398u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B17398u) goto L_08B17398;
    return;
L_08B17398:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B173A8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B173A8u) goto L_08B173A8;
    return;
L_08B173A8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B17434;
      }
      goto L_08B173B4;
    }
L_08B173B4:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B17410;
      }
      goto L_08B173BC;
    }
L_08B173BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B17410;
      }
      goto L_08B173C8;
    }
L_08B173C8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B17410;
      }
      goto L_08B173F0;
    }
L_08B173F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 59u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B17410;
      }
      goto L_08B17400;
    }
L_08B17400:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 61u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B17448;
      }
      goto L_08B17410;
    }
L_08B17410:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08B17420u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 323u, 0x08ADD280u>(ctx, &aot_mem) && ctx.pc == 0x08B17420u) goto L_08B17420;
    return;
L_08B17420:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1742Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B1742Cu) goto L_08B1742C;
    return;
L_08B1742C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B17518;
      }
      goto L_08B17434;
    }
L_08B17434:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B17440u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B17440u) goto L_08B17440;
    return;
L_08B17440:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B17518;
      }
      goto L_08B17448;
    }
L_08B17448:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B17454u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0081_entry, 81u, 83u, 0x0894844Cu>(ctx, &aot_mem) && ctx.pc == 0x08B17454u) goto L_08B17454;
    return;
L_08B17454:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(104)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(104)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(2116), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(104)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x08B17470u);
    ctx.gpr[5] = (0u | 18u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08B17470u) goto L_08B17470;
    return;
L_08B17470:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x08B1747Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(104)));
    if (rt.invoke_chained_direct<&recomp_unit_0073_entry, 73u, 878u, 0x0892BA54u>(ctx, &aot_mem) && ctx.pc == 0x08B1747Cu) goto L_08B1747C;
    return;
L_08B1747C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(104)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(2116), 0u);
    ctx.gpr[31] = (0x08B1748Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(104)));
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 73u, 0x08AC8344u>(ctx, &aot_mem) && ctx.pc == 0x08B1748Cu) goto L_08B1748C;
    return;
L_08B1748C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B17498u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B17498u) goto L_08B17498;
    return;
L_08B17498:
    ctx.gpr[31] = (0x08B174A0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B174A0u) goto L_08B174A0;
    return;
L_08B174A0:
    ctx.gpr[31] = (0x08B174A8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 321u, 0x08809958u>(ctx, &aot_mem) && ctx.pc == 0x08B174A8u) goto L_08B174A8;
    return;
L_08B174A8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B174C4;
      }
      goto L_08B174B0;
    }
L_08B174B0:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B174BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B174BCu) goto L_08B174BC;
    return;
L_08B174BC:
    ctx.gpr[31] = (0x08B174C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 654u, 0x08AD3958u>(ctx, &aot_mem) && ctx.pc == 0x08B174C4u) goto L_08B174C4;
    return;
L_08B174C4:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B174E0u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 204u, 0x08A1D310u>(ctx, &aot_mem) && ctx.pc == 0x08B174E0u) goto L_08B174E0;
    return;
L_08B174E0:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B174F0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 52u, 0x08A1C3D8u>(ctx, &aot_mem) && ctx.pc == 0x08B174F0u) goto L_08B174F0;
    return;
L_08B174F0:
    ctx.gpr[31] = (0x08B174F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 139u, 0x08A1CC64u>(ctx, &aot_mem) && ctx.pc == 0x08B174F8u) goto L_08B174F8;
    return;
L_08B174F8:
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[31] = (0x08B17510u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 52u, 0x08A1C3D8u>(ctx, &aot_mem) && ctx.pc == 0x08B17510u) goto L_08B17510;
    return;
L_08B17510:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B17518;
      }
      goto L_08B17518;
    }
L_08B17518:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B17534:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08B17564;
      }
      goto L_08B17558;
    }
L_08B17558:
    ctx.gpr[5] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08B17564;
L_08B17564:
    ctx.gpr[31] = (0x08B1756Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B1756Cu) goto L_08B1756C;
    return;
L_08B1756C:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1757C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B1758Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 586u, 0x089471E0u>(ctx, &aot_mem) && ctx.pc == 0x08B1758Cu) goto L_08B1758C;
    return;
L_08B1758C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1759C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
      if (branch_taken) {
          goto L_08B175E4;
      }
      goto L_08B175B8;
    }
L_08B175B8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B175D0;
      }
      goto L_08B175C0;
    }
L_08B175C0:
    ctx.gpr[31] = (0x08B175C8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B175C8u) goto L_08B175C8;
    return;
L_08B175C8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(156), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B1761C;
      }
      goto L_08B175D0;
    }
L_08B175D0:
    ctx.gpr[31] = (0x08B175D8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B175D8u) goto L_08B175D8;
    return;
L_08B175D8:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(156), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B1761C;
      }
      goto L_08B175E4;
    }
L_08B175E4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B17608;
      }
      goto L_08B175EC;
    }
L_08B175EC:
    ctx.gpr[31] = (0x08B175F4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B175F4u) goto L_08B175F4;
    return;
L_08B175F4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B1761C;
      }
      goto L_08B17608;
    }
L_08B17608:
    ctx.gpr[31] = (0x08B17610u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B17610u) goto L_08B17610;
    return;
L_08B17610:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[4] = (ctx.gpr[4] | 32u);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08B1761C;
L_08B1761C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B17628:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B17648u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B17648u) goto L_08B17648;
    return;
L_08B17648:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1765Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08B1765Cu) goto L_08B1765C;
    return;
L_08B1765C:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10580)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B176B8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 67u, 0x08ADC498u>(ctx, &aot_mem) && ctx.pc == 0x08B176B8u) goto L_08B176B8;
    return;
L_08B176B8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B176D8;
      }
      goto L_08B176C0;
    }
L_08B176C0:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B176D8u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B1759C;
L_08B176D8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B176E8u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B176E8u) goto L_08B176E8;
    return;
L_08B176E8:
    ctx.gpr[2] = (0u | 0u);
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
L_08B17704:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B17724u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B17724u) goto L_08B17724;
    return;
L_08B17724:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B17738u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08B17738u) goto L_08B17738;
    return;
L_08B17738:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10580)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B17794u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 67u, 0x08ADC498u>(ctx, &aot_mem) && ctx.pc == 0x08B17794u) goto L_08B17794;
    return;
L_08B17794:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B177B4;
      }
      goto L_08B1779C;
    }
L_08B1779C:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B177B4u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B1759C;
L_08B177B4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B177C4u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B177C4u) goto L_08B177C4;
    return;
L_08B177C4:
    ctx.gpr[2] = (0u | 0u);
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
L_08B177E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B177F0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08B177F0u) goto L_08B177F0;
    return;
L_08B177F0:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B17818;
      }
      goto L_08B177FC;
    }
L_08B177FC:
    ctx.gpr[31] = (0x08B17804u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B17804u) goto L_08B17804;
    return;
L_08B17804:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B1782C;
      }
      goto L_08B17818;
    }
L_08B17818:
    ctx.gpr[31] = (0x08B17820u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B17820u) goto L_08B17820;
    return;
L_08B17820:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[4] = (ctx.gpr[4] | 32u);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08B1782C;
L_08B1782C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1783C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B1784Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B1784Cu) goto L_08B1784C;
    return;
L_08B1784C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[6] = (ctx.gpr[5] << 8u);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (2238u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(328), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1788C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[6]);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B178C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B178C4u) goto L_08B178C4;
    return;
L_08B178C4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(3));
    ctx.gpr[19] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[19]));
    ctx.gpr[19] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[19]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(7));
    ctx.gpr[18] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[18]));
    ctx.gpr[18] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[18]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(11));
    ctx.gpr[17] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[17]));
    ctx.gpr[17] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[17]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[31] = (0x08B1790Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 519u, 0x08893460u>(ctx, &aot_mem) && ctx.pc == 0x08B1790Cu) goto L_08B1790C;
    return;
L_08B1790C:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B17924u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B17924u) goto L_08B17924;
    return;
L_08B17924:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B17958;
      }
      goto L_08B1792C;
    }
L_08B1792C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B17958;
      }
      goto L_08B17938;
    }
L_08B17938:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08B17980;
      }
      goto L_08B17958;
    }
L_08B17958:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B17980u);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B17980u) goto L_08B17980;
    return;
L_08B17980:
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
L_08B179A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B179C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B179C0u) goto L_08B179C0;
    return;
L_08B179C0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B179CCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B179CCu) goto L_08B179CC;
    return;
L_08B179CC:
    ctx.gpr[1] = (rt.memory().aot_load_word_right(ctx.gpr[17] + static_cast<std::uint32_t>(3), ctx.gpr[1]));
    ctx.gpr[1] = (rt.memory().aot_load_word_left(ctx.gpr[17] + static_cast<std::uint32_t>(6), ctx.gpr[1]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[1]);
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (17204u << 16u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B17A14;
      }
      goto L_08B179F4;
    }
L_08B179F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B17A14;
      }
      goto L_08B17A00;
    }
L_08B17A00:
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[31] = (0x08B17A0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 851u, 0x08AAFC40u>(ctx, &aot_mem) && ctx.pc == 0x08B17A0Cu) goto L_08B17A0C;
    return;
L_08B17A0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B17A3C;
      }
      goto L_08B17A14;
    }
L_08B17A14:
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2256), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[1] = (rt.memory().aot_load_word_right(ctx.gpr[17] + static_cast<std::uint32_t>(3), ctx.gpr[1]));
    ctx.gpr[1] = (rt.memory().aot_load_word_left(ctx.gpr[17] + static_cast<std::uint32_t>(6), ctx.gpr[1]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[1]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[31] = (0x08B17A3Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 851u, 0x08AAFC40u>(ctx, &aot_mem) && ctx.pc == 0x08B17A3Cu) goto L_08B17A3C;
    return;
L_08B17A3C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B17A50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B17A70u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B17A70:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B17A8Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x08B17A8Cu) goto L_08B17A8C;
    return;
L_08B17A8C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B17A98u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B158E4;
L_08B17A98:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(66), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(68), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(70), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(26))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(72), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(74), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(76), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (0u | 15u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10581)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(51));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(66))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(67))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(68))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(69))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(70))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(71))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(72))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(73))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(74))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(75))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(76))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(77))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08B17B68;
      }
      goto L_08B17B58;
    }
L_08B17B58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B17B80;
      }
      goto L_08B17B68;
    }
L_08B17B68:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(64), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(64))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B17B80u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B1788C;
L_08B17B80:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B17B90u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B17B90u) goto L_08B17B90;
    return;
L_08B17B90:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B17BAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B17BCCu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B17BCC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B17BDCu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B17BDCu) goto L_08B17BDC;
    return;
L_08B17BDC:
    ctx.gpr[4] = (0u | 7u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10582)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[1] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[1]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[1]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08B17C1C;
      }
      goto L_08B17C0C;
    }
L_08B17C0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B17C34;
      }
      goto L_08B17C1C;
    }
L_08B17C1C:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B17C34u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B179A0;
L_08B17C34:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B17C44u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B17C44u) goto L_08B17C44;
    return;
L_08B17C44:
    ctx.gpr[2] = (0u | 0u);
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
L_08B17C60:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B17C80u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B17C80:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B17CA4;
      }
      goto L_08B17C90;
    }
L_08B17C90:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B17CC0;
      }
      goto L_08B17CA4;
    }
L_08B17CA4:
    ctx.gpr[31] = (0x08B17CACu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B17CACu) goto L_08B17CAC;
    return;
L_08B17CAC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(34))))));
    ctx.gpr[31] = (0x08B17CB8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B17CB8u) goto L_08B17CB8;
    return;
L_08B17CB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B17CC4;
      }
      goto L_08B17CC0;
    }
L_08B17CC0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B17CC4;
L_08B17CC4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B17CD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B17CFCu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B17CFC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B17D20;
      }
      goto L_08B17D0C;
    }
L_08B17D0C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B17D6C;
      }
      goto L_08B17D20;
    }
L_08B17D20:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08B17D2Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B17D2Cu) goto L_08B17D2C;
    return;
L_08B17D2C:
    ctx.gpr[31] = (0x08B17D34u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1008u, 0x0898BFC4u>(ctx, &aot_mem) && ctx.pc == 0x08B17D34u) goto L_08B17D34;
    return;
L_08B17D34:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
        goto L_08B17D58;
    }
    goto L_08B17D3C;
L_08B17D3C:
    ctx.gpr[31] = (0x08B17D44u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B17D44u) goto L_08B17D44;
    return;
L_08B17D44:
    ctx.gpr[31] = (0x08B17D4Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 181u, 0x0898C758u>(ctx, &aot_mem) && ctx.pc == 0x08B17D4Cu) goto L_08B17D4C;
    return;
L_08B17D4C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B17D5C;
      }
      goto L_08B17D54;
    }
L_08B17D54:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08B17D58;
L_08B17D58:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B17D5C;
L_08B17D5C:
    ctx.gpr[31] = (0x08B17D64u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B17D64u) goto L_08B17D64;
    return;
L_08B17D64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B17D70;
      }
      goto L_08B17D6C;
    }
L_08B17D6C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B17D70;
L_08B17D70:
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
L_08B17D88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B17DACu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B17DAC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B17DD0;
      }
      goto L_08B17DBC;
    }
L_08B17DBC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B17E1C;
      }
      goto L_08B17DD0;
    }
L_08B17DD0:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08B17DDCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B17DDCu) goto L_08B17DDC;
    return;
L_08B17DDC:
    ctx.gpr[31] = (0x08B17DE4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1012u, 0x0898BFE4u>(ctx, &aot_mem) && ctx.pc == 0x08B17DE4u) goto L_08B17DE4;
    return;
L_08B17DE4:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
        goto L_08B17E08;
    }
    goto L_08B17DEC;
L_08B17DEC:
    ctx.gpr[31] = (0x08B17DF4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B17DF4u) goto L_08B17DF4;
    return;
L_08B17DF4:
    ctx.gpr[31] = (0x08B17DFCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 181u, 0x0898C758u>(ctx, &aot_mem) && ctx.pc == 0x08B17DFCu) goto L_08B17DFC;
    return;
L_08B17DFC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B17E0C;
      }
      goto L_08B17E04;
    }
L_08B17E04:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08B17E08;
L_08B17E08:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B17E0C;
L_08B17E0C:
    ctx.gpr[31] = (0x08B17E14u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B17E14u) goto L_08B17E14;
    return;
L_08B17E14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B17E20;
      }
      goto L_08B17E1C;
    }
L_08B17E1C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B17E20;
L_08B17E20:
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
L_08B17E38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B17E5Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B17E5C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B17E80;
      }
      goto L_08B17E6C;
    }
L_08B17E6C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B17ECC;
      }
      goto L_08B17E80;
    }
L_08B17E80:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08B17E8Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B17E8Cu) goto L_08B17E8C;
    return;
L_08B17E8C:
    ctx.gpr[31] = (0x08B17E94u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1000u, 0x0898BF84u>(ctx, &aot_mem) && ctx.pc == 0x08B17E94u) goto L_08B17E94;
    return;
L_08B17E94:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
        goto L_08B17EB8;
    }
    goto L_08B17E9C;
L_08B17E9C:
    ctx.gpr[31] = (0x08B17EA4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B17EA4u) goto L_08B17EA4;
    return;
L_08B17EA4:
    ctx.gpr[31] = (0x08B17EACu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 215u, 0x0898C93Cu>(ctx, &aot_mem) && ctx.pc == 0x08B17EACu) goto L_08B17EAC;
    return;
L_08B17EAC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B17EBC;
      }
      goto L_08B17EB4;
    }
L_08B17EB4:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08B17EB8;
L_08B17EB8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B17EBC;
L_08B17EBC:
    ctx.gpr[31] = (0x08B17EC4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B17EC4u) goto L_08B17EC4;
    return;
L_08B17EC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B17ED0;
      }
      goto L_08B17ECC;
    }
L_08B17ECC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B17ED0;
L_08B17ED0:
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
L_08B17EE8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B17F0Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B17F0C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B17F30;
      }
      goto L_08B17F1C;
    }
L_08B17F1C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B17F7C;
      }
      goto L_08B17F30;
    }
L_08B17F30:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08B17F3Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B17F3Cu) goto L_08B17F3C;
    return;
L_08B17F3C:
    ctx.gpr[31] = (0x08B17F44u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1004u, 0x0898BFA4u>(ctx, &aot_mem) && ctx.pc == 0x08B17F44u) goto L_08B17F44;
    return;
L_08B17F44:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
        goto L_08B17F68;
    }
    goto L_08B17F4C;
L_08B17F4C:
    ctx.gpr[31] = (0x08B17F54u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B17F54u) goto L_08B17F54;
    return;
L_08B17F54:
    ctx.gpr[31] = (0x08B17F5Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 215u, 0x0898C93Cu>(ctx, &aot_mem) && ctx.pc == 0x08B17F5Cu) goto L_08B17F5C;
    return;
L_08B17F5C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B17F6C;
      }
      goto L_08B17F64;
    }
L_08B17F64:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08B17F68;
L_08B17F68:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B17F6C;
L_08B17F6C:
    ctx.gpr[31] = (0x08B17F74u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B17F74u) goto L_08B17F74;
    return;
L_08B17F74:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B17F80;
      }
      goto L_08B17F7C;
    }
L_08B17F7C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B17F80;
L_08B17F80:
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
L_08B17F98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B17FB8u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B15A04;
L_08B17FB8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B17FDC;
      }
      goto L_08B17FC8;
    }
L_08B17FC8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B17FF8;
      }
      goto L_08B17FDC;
    }
L_08B17FDC:
    ctx.gpr[31] = (0x08B17FE4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B17FE4u) goto L_08B17FE4;
    return;
L_08B17FE4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[31] = (0x08B17FF0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B17FF0u) goto L_08B17FF0;
    return;
L_08B17FF0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B17FFC;
      }
      goto L_08B17FF8;
    }
L_08B17FF8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B17FFC;
L_08B17FFC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.pc = 0x08B18000u; return;
}

void recomp_unit_0196(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0196_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_196(Runtime &runtime) {
    runtime.register_generated_unit(196u, 0x08B14000u, 16384u, &recomp_unit_0196, &recomp_unit_0196_entry);
    runtime.register_function(0x08B14000u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14008u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14028u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1404Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14054u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14058u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14060u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14080u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14090u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14098u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1409Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B140A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B140D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B140D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B140E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B140ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B140FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14104u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14108u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14118u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14124u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1412Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14130u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14138u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14158u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14160u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14164u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1416Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14198u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B141A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B141A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B141B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B141CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B141D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B141E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B141E8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B141F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B141F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14200u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14204u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14214u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14228u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14230u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14240u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14248u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14250u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1425Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14264u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14274u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1427Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14284u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1428Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14294u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14298u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B142A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B142C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B142D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B142E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B142E8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14304u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14320u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14328u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14330u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1433Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14344u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14348u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14350u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14358u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1436Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B143C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14400u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14408u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1443Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B144FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14508u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1452Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1453Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14548u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14550u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1455Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B145A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B145B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B145C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B146E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B146F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B146FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14708u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14724u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1475Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1476Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14774u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14784u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B147E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14804u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1480Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14814u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14830u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1483Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1485Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14874u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14890u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B148A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B148ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B148B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B148BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B148E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B148F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14910u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1491Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14938u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14944u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14964u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1496Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14990u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B149ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14A1Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14A34u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14A4Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14A58u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14A60u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14A94u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14A9Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14AB8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14AD4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14AD8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14AF0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14AF8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14AFCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B28u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B38u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B3Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B6Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B74u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B7Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B8Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14BC4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14C2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14C40u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14C54u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14C64u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14C80u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14C9Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14CA8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14CB0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14CB4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14CC4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14CC8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14CCCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14CF4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14D20u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14D64u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14D68u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14D84u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14D8Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14D94u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14DA0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14DACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14DB8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14DC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14DC8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14DF4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14DF8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14E0Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14E50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14E58u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14E74u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14E7Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14E84u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14E8Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14E9Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14EB0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14ED4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14EE8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14F2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14F34u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14F50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14F58u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14F60u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14F6Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14F74u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14FA4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14FB8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14FF8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15018u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15044u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15058u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1506Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15080u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1508Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15094u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B150A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B150A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B150B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B150BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B150C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B150CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B150D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B150DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B150E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B150F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B150FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15100u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15108u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15114u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15120u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15130u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15144u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1514Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15160u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15178u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15180u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15190u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15198u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151E8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15204u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15210u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15218u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15220u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15228u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15230u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15238u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15240u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1524Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15258u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1525Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15264u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15270u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1527Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1528Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B152A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B152A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B152ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B152BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B152D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B152E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B152F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15300u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15314u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1531Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1532Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15340u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15350u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15354u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1535Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15368u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15370u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1537Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15388u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15390u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15400u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15408u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15418u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1542Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1543Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15444u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1544Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15464u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1546Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15480u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15488u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15498u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15500u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1551Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15570u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15590u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15598u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1561Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15640u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1564Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1567Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15690u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1569Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1570Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15714u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1571Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15738u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15750u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15758u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1576Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15774u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15778u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157E8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15804u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15820u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15838u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15840u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15870u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15874u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1588Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B158E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15924u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15944u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1594Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1595Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1596Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15970u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15978u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15980u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15998u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1599Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A04u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A14u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A24u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A30u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A58u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A6Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A74u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A88u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AA8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AB4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AC4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AD0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AD8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AE4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AF0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B00u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B0Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B18u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B28u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B34u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B3Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B6Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B78u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B88u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B98u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15BA8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15BC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15BF0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C04u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C38u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C40u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C5Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C8Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C98u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15CC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15CCCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15CD4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15CF0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D20u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D60u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D6Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D74u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D90u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15DC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15DCCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15DF4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E00u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E08u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E24u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E70u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E90u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15EC4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15ED0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15EDCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15EE4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15EF4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F00u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F0Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F1Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F60u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F6Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F74u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F7Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F88u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F8Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15FBCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15FFCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1601Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1603Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16040u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16064u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1607Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16084u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16098u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B160CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B160D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B160E8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B160F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16100u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1610Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16114u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1611Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16124u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16130u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16140u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16150u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16180u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1619Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B161A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B161C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B161C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B161D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B161D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B161E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B161E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16214u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16224u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16230u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16244u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16250u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16258u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16260u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16270u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16280u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16290u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16298u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B162A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B162ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B162BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B162D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B162DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B162E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B162ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B162FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1630Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1631Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16324u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16334u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16338u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16348u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1635Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16368u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1637Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16388u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16398u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16404u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16424u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1643Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1645Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16460u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16478u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1649Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16504u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16524u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16528u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16540u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1657Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16584u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16590u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16594u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1661Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16624u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16630u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16640u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16648u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16658u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16664u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1666Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16674u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1667Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1668Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16698u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16700u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16704u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16720u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1674Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16754u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16760u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16770u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1677Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16784u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1678Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16798u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16810u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1684Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16854u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16860u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16864u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16874u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16880u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16888u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16894u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1689Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B168A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B168BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B168FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16904u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16910u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16914u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16924u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16930u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1693Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1694Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1695Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16968u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16970u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1697Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16980u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16988u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16994u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A10u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A30u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A38u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A44u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A4Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A58u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A68u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A70u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A78u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A90u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A94u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16AA8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16AD4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16AE0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B14u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B20u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B34u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B40u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B54u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B60u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B80u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16BACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16BB8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16BE8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16BF4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C00u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C0Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C14u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C20u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C34u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C40u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C60u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C90u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C98u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16CA0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16CACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16CBCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16CD0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D04u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D10u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D1Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D24u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D34u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D40u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D54u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D60u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D64u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D88u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DB0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DBCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DD0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DD8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DE0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DF8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E00u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E0Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E10u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E1Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E24u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E30u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E3Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E44u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E54u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E70u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16EA8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16EB0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16EBCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16EC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16ED0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16EECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F28u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F30u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F3Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F40u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F4Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F58u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F78u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FB4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FBCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FC8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FCCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FD8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FE8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17008u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17044u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1704Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17058u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1705Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17068u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17070u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17078u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17080u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17088u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1711Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1712Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17134u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17138u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17140u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17158u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17160u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1716Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17178u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1717Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B171A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B171C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B171E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B171F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B171FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17214u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17238u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17248u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1725Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17268u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17274u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17278u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17294u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B172B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B172CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B172DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B172F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17308u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17314u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17320u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17328u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17334u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1734Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1737Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1738Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17398u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B173A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B173B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B173BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B173C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B173F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17400u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17410u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17420u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1742Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17434u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17440u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17448u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17454u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17470u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1747Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1748Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17498u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17510u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17518u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17534u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17558u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17564u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1756Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1757Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1758Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1759Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17608u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17610u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1761Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17628u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17648u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1765Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176E8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17704u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17724u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17738u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17794u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1779Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B177B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B177C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B177E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B177F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B177FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17804u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17818u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17820u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1782Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1783Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1784Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1788Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B178C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1790Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17924u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1792Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17938u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17958u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17980u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B179A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B179C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B179CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B179F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17A00u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17A0Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17A14u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17A3Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17A50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17A70u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17A8Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17A98u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17B58u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17B68u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17B80u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17B90u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17BACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17BCCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17BDCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17C0Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17C1Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17C34u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17C44u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17C60u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17C80u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17C90u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17CA4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17CACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17CB8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17CC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17CC4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17CD8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17CFCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D0Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D20u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D34u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D3Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D44u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D4Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D54u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D58u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D5Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D64u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D6Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D70u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D88u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17DACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17DBCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17DD0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17DDCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17DE4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17DECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17DF4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17DFCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E04u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E08u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E0Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E14u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E1Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E20u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E38u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E5Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E6Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E80u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E8Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E94u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E9Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17EA4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17EACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17EB4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17EB8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17EBCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17EC4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17ECCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17ED0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17EE8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F0Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F1Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F30u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F3Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F44u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F4Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F54u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F5Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F64u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F68u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F6Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F74u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F7Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F80u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F98u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17FB8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17FC8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17FDCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17FE4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17FF0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17FF8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17FFCu, &recomp_unit_0196, "recomp_unit_0196");
}
} // namespace psprecomp
