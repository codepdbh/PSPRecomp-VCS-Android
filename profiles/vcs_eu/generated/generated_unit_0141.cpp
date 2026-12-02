#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0141[4095] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 3, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 5, 0, 0, 6, 0, 0, 7, 0, 8, 0, 9, 0, 10, 0, 0, 0, 0, 0, 0,
    0, 11, 0, 0, 0, 12, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 15, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 18, 0, 0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 20, 0, 0, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 23, 0, 0, 24, 0, 0, 0, 25, 0, 0, 26, 0, 0, 0,
    27, 0, 28, 0, 0, 0, 29, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 31, 0, 32, 0, 0, 33, 0, 0, 0, 34, 0, 0, 35,
    0, 0, 0, 36, 0, 37, 0, 0, 0, 38, 0, 0, 39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 41, 0, 0, 42, 0, 0, 0, 43,
    0, 0, 44, 0, 0, 0, 45, 0, 46, 0, 0, 0, 47, 0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 50, 0, 0, 51, 0,
    0, 0, 52, 0, 0, 53, 0, 0, 0, 54, 0, 55, 0, 0, 0, 56, 0, 0, 57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 58, 0, 59, 0,
    0, 60, 0, 0, 0, 61, 0, 0, 62, 0, 0, 0, 63, 0, 64, 0, 0, 0, 65, 0, 0, 66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 67,
    0, 68, 0, 0, 69, 0, 0, 0, 70, 0, 0, 71, 0, 0, 0, 72, 0, 73, 0, 0, 0, 74, 0, 0, 75, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 76, 0, 77, 0, 0, 78, 0, 0, 0, 79, 0, 0, 80, 0, 0, 0, 81, 0, 82, 0, 0, 0, 83, 0, 0, 84, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 85, 0, 86, 0, 0, 87, 0, 0, 0, 88, 0, 0, 89, 0, 0, 0, 90, 0, 91, 0, 0, 0, 92, 0, 0, 93, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 94, 0, 95, 0, 0, 96, 0, 0, 0, 97, 0, 0, 98, 0, 0, 0, 99, 0, 100, 0, 0, 0, 101, 0,
    0, 102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 103, 0, 104, 0, 0, 105, 0, 0, 0, 106, 0, 0, 107, 0, 0, 0, 108, 0, 109, 0, 0,
    0, 110, 0, 0, 111, 0, 0, 0, 0, 0, 0, 0, 0, 0, 112, 0, 113, 0, 0, 114, 0, 0, 0, 115, 0, 0, 116, 0, 0, 0, 117, 0,
    118, 0, 0, 0, 119, 0, 0, 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 121, 0, 122, 0, 0, 123, 0, 0, 0, 124, 0, 0, 125, 0, 0,
    0, 126, 0, 127, 0, 0, 0, 128, 0, 0, 129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 130, 0, 131, 0, 0, 132, 0, 0, 0, 133, 0, 0,
    134, 0, 0, 0, 135, 0, 136, 0, 0, 0, 137, 0, 0, 138, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 0, 140, 0, 0, 141, 0, 0, 0,
    142, 0, 0, 143, 0, 0, 0, 144, 0, 145, 0, 0, 0, 146, 0, 0, 147, 0, 0, 0, 0, 0, 0, 0, 0, 0, 148, 0, 149, 0, 0, 150,
    0, 0, 0, 151, 0, 0, 152, 0, 0, 0, 153, 0, 154, 0, 0, 0, 155, 0, 0, 156, 0, 0, 0, 0, 0, 0, 0, 0, 0, 157, 0, 158,
    0, 0, 159, 0, 0, 0, 160, 0, 0, 161, 0, 0, 0, 162, 0, 163, 0, 0, 0, 164, 0, 0, 165, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    166, 0, 167, 0, 0, 168, 0, 0, 0, 169, 0, 0, 170, 0, 0, 0, 171, 0, 172, 0, 0, 0, 173, 0, 0, 174, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 175, 0, 176, 0, 0, 177, 0, 0, 0, 178, 0, 0, 179, 0, 0, 0, 180, 0, 181, 0, 0, 0, 182, 0, 0, 183, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 184, 0, 185, 0, 0, 186, 0, 0, 0, 187, 0, 0, 188, 0, 0, 0, 189, 0, 190, 0, 0, 0, 191, 0, 0, 192,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 193, 0, 194, 0, 0, 195, 0, 0, 0, 196, 0, 0, 197, 0, 0, 0, 198, 0, 199, 0, 0, 0, 200,
    0, 0, 201, 0, 0, 0, 0, 0, 0, 0, 0, 0, 202, 0, 203, 0, 0, 204, 0, 0, 0, 205, 0, 0, 206, 0, 0, 0, 207, 0, 208, 0,
    0, 0, 209, 0, 0, 210, 0, 0, 0, 0, 0, 0, 0, 0, 0, 211, 0, 212, 0, 0, 213, 0, 0, 0, 214, 0, 0, 215, 0, 0, 0, 216,
    0, 217, 0, 0, 0, 218, 0, 0, 219, 0, 0, 0, 0, 0, 0, 0, 0, 0, 220, 0, 221, 0, 0, 222, 0, 0, 0, 223, 0, 0, 224, 0,
    0, 0, 225, 0, 226, 0, 0, 0, 227, 0, 0, 228, 0, 0, 0, 0, 0, 0, 0, 0, 0, 229, 0, 230, 0, 0, 231, 0, 0, 0, 232, 0,
    0, 233, 0, 0, 0, 234, 0, 235, 0, 0, 0, 236, 0, 0, 237, 0, 0, 0, 0, 0, 0, 0, 0, 0, 238, 0, 239, 0, 0, 240, 0, 0,
    0, 241, 0, 0, 242, 0, 0, 0, 243, 0, 244, 0, 0, 0, 245, 0, 0, 246, 0, 0, 0, 0, 0, 0, 0, 0, 0, 247, 0, 248, 0, 0,
    249, 0, 0, 0, 250, 0, 0, 251, 0, 0, 0, 252, 0, 253, 0, 0, 0, 254, 0, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 256, 0,
    257, 0, 0, 258, 0, 0, 0, 259, 0, 0, 260, 0, 0, 0, 261, 0, 262, 0, 0, 0, 263, 0, 0, 264, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 265, 0, 266, 0, 0, 267, 0, 0, 0, 268, 0, 0, 269, 0, 0, 0, 270, 0, 271, 0, 0, 0, 272, 0, 0, 273, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 274, 0, 275, 0, 0, 276, 0, 0, 0, 277, 0, 0, 278, 0, 0, 0, 279, 0, 280, 0, 0, 0, 281, 0, 0, 282, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 283, 0, 284, 0, 0, 285, 0, 0, 0, 286, 0, 0, 287, 0, 0, 0, 288, 0, 289, 0, 0, 0, 290, 0, 0,
    291, 0, 0, 0, 0, 0, 0, 0, 0, 0, 292, 0, 293, 0, 0, 294, 0, 0, 0, 295, 0, 0, 296, 0, 0, 0, 297, 0, 298, 0, 0, 0,
    299, 0, 0, 300, 0, 0, 0, 0, 0, 0, 0, 0, 0, 301, 0, 302, 0, 0, 303, 0, 0, 0, 304, 0, 0, 305, 0, 0, 0, 306, 0, 307,
    0, 0, 0, 308, 0, 0, 309, 0, 0, 0, 0, 0, 0, 0, 0, 0, 310, 0, 311, 0, 0, 312, 0, 0, 0, 313, 0, 0, 314, 0, 0, 0,
    315, 0, 316, 0, 0, 0, 317, 0, 0, 318, 0, 0, 0, 0, 0, 0, 0, 0, 0, 319, 0, 320, 0, 0, 321, 0, 0, 0, 322, 0, 0, 323,
    0, 0, 0, 324, 0, 325, 0, 0, 0, 326, 0, 0, 327, 0, 0, 0, 0, 0, 0, 0, 0, 0, 328, 0, 329, 0, 0, 330, 0, 0, 0, 331,
    0, 0, 332, 0, 0, 0, 333, 0, 334, 0, 0, 0, 335, 0, 0, 336, 0, 0, 0, 0, 0, 0, 0, 0, 0, 337, 0, 338, 0, 0, 339, 0,
    0, 0, 340, 0, 0, 341, 0, 0, 0, 342, 0, 343, 0, 0, 0, 344, 0, 0, 345, 0, 0, 0, 0, 0, 0, 0, 0, 0, 346, 0, 347, 0,
    0, 348, 0, 0, 0, 349, 0, 0, 350, 0, 0, 0, 351, 0, 352, 0, 0, 0, 353, 0, 0, 354, 0, 0, 0, 0, 0, 0, 0, 0, 0, 355,
    0, 356, 0, 0, 357, 0, 0, 0, 358, 0, 0, 359, 0, 0, 0, 360, 0, 361, 0, 0, 0, 362, 0, 0, 363, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 364, 0, 365, 0, 0, 366, 0, 0, 0, 367, 0, 0, 368, 0, 0, 0, 369, 0, 370, 0, 0, 0, 371, 0, 0, 372, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 373, 0, 374, 0, 0, 375, 0, 0, 0, 376, 0, 0, 377, 0, 0, 0, 378, 0, 379, 0, 0, 0, 380, 0, 0, 381, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 382, 0, 383, 0, 0, 384, 0, 0, 0, 385, 0, 0, 386, 0, 0, 0, 387, 0, 388, 0, 0, 0, 389, 0,
    0, 390, 0, 0, 0, 0, 0, 0, 0, 0, 0, 391, 0, 392, 0, 0, 393, 0, 0, 0, 394, 0, 0, 395, 0, 0, 0, 396, 0, 397, 0, 0,
    0, 398, 0, 0, 399, 0, 0, 0, 0, 0, 0, 0, 0, 0, 400, 0, 401, 0, 0, 402, 0, 0, 0, 403, 0, 0, 404, 0, 0, 0, 405, 0,
    406, 0, 0, 0, 407, 0, 0, 408, 0, 0, 0, 0, 0, 0, 0, 0, 0, 409, 0, 410, 0, 0, 411, 0, 0, 0, 412, 0, 0, 413, 0, 0,
    0, 414, 0, 415, 0, 0, 0, 416, 0, 0, 417, 0, 0, 0, 0, 0, 0, 0, 0, 0, 418, 0, 419, 0, 0, 420, 0, 0, 0, 421, 0, 0,
    422, 0, 0, 0, 423, 0, 424, 0, 0, 0, 425, 0, 0, 426, 0, 0, 0, 0, 0, 0, 0, 0, 0, 427, 0, 428, 0, 0, 429, 0, 0, 0,
    430, 0, 0, 431, 0, 0, 0, 432, 0, 433, 0, 0, 0, 0, 0, 0, 434, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 435, 0,
    0, 0, 0, 0, 0, 436, 0, 437, 0, 0, 0, 0, 0, 438, 0, 0, 0, 0, 0, 439, 0, 0, 0, 0, 440, 0, 0, 0, 0, 0, 0, 0,
    441, 0, 442, 0, 0, 0, 0, 443, 0, 0, 0, 0, 444, 0, 0, 0, 0, 0, 445, 0, 0, 0, 0, 446, 0, 0, 447, 0, 0, 448, 0, 449,
    450, 0, 451, 0, 452, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 453, 0, 0, 0, 0, 0, 0, 0, 0, 0, 454, 0, 0, 0, 455, 0,
    0, 456, 0, 457, 0, 458, 459, 0, 460, 0, 461, 0, 462, 0, 0, 0, 463, 0, 464, 0, 465, 0, 466, 467, 0, 468, 0, 469, 470, 0, 0, 0,
    0, 0, 471, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 472, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 473, 0, 0,
    0, 0, 0, 0, 474, 0, 0, 0, 0, 475, 0, 0, 476, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 477, 0, 478, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 479, 0, 0, 0, 0, 0, 480, 0, 0, 481, 0, 0, 482, 0, 0, 483, 0, 484, 0, 485, 0, 486, 0, 487, 0, 488,
    0, 0, 0, 0, 489, 0, 0, 0, 0, 0, 0, 490, 0, 0, 0, 491, 0, 0, 492, 0, 0, 0, 0, 493, 0, 0, 0, 0, 0, 0, 0, 494,
    0, 0, 0, 0, 495, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 496, 0, 0, 0, 0, 0, 0, 497, 0, 0, 0, 498, 0, 0, 0, 499, 0, 0,
    0, 500, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 501, 0, 0, 502, 0, 0, 0, 503, 0, 0, 0, 504, 0, 0, 505,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 506, 0, 0, 0, 507, 0, 0, 0, 508, 0, 0, 0,
    0, 509, 0, 0, 510, 0, 0, 0, 0, 511, 0, 0, 0, 0, 0, 0, 0, 512, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 513, 0, 0, 514, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 515, 0, 0, 0, 516, 0, 0,
    0, 517, 0, 0, 0, 518, 0, 0, 0, 0, 519, 0, 0, 520, 0, 0, 0, 0, 0, 0, 521, 0, 522, 0, 523, 0, 0, 0, 524, 0, 525, 0,
    526, 0, 527, 0, 0, 0, 0, 528, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 529, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 530, 0, 0, 0, 0, 0, 531, 0, 0, 0, 532, 0,
    533, 0, 0, 0, 0, 0, 534, 0, 0, 535, 0, 536, 0, 537, 0, 0, 0, 0, 538, 0, 539, 0, 540, 0, 0, 0, 0, 541, 0, 542, 0, 0,
    0, 0, 0, 543, 0, 0, 0, 544, 0, 545, 0, 0, 0, 0, 0, 546, 0, 0, 547, 0, 548, 0, 549, 0, 0, 0, 0, 550, 0, 551, 0, 552,
    0, 0, 0, 0, 553, 0, 554, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 555, 0, 0, 0, 0, 0, 556, 0, 0, 0, 0, 0, 557, 0,
    0, 0, 0, 558, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 559, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 560, 0, 0, 0, 0, 0, 0, 561, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 562, 0, 563, 0, 0, 0, 564, 0, 565, 0, 0, 566, 0, 0, 0, 0, 0, 0, 567, 0, 0, 0, 0, 0, 568, 0, 569, 0, 0, 570,
    0, 0, 0, 571, 0, 0, 0, 0, 0, 0, 0, 0, 572, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 573, 0, 0, 0, 0, 0, 0, 574, 0,
    0, 0, 0, 575, 0, 0, 0, 0, 0, 576, 0, 0, 577, 0, 578, 0, 0, 0, 579, 0, 580, 0, 581, 0, 0, 0, 582, 583, 0, 0, 584, 0,
    0, 0, 585, 0, 0, 0, 586, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 587, 0, 0, 0, 0, 0, 0, 0, 588, 0, 0, 0, 0, 0,
    0, 589, 0, 590, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 591, 0, 0, 592, 0, 0, 593, 0, 0, 0, 594, 0, 0, 0, 0,
    0, 0, 0, 595, 0, 0, 596, 0, 597, 0, 0, 0, 598, 599, 0, 600, 0, 0, 0, 0, 601, 0, 0, 0, 602, 0, 0, 0, 0, 0, 603, 0,
    604, 0, 0, 0, 0, 0, 605, 0, 0, 606, 0, 0, 607, 0, 0, 608, 0, 0, 609, 0, 610, 0, 0, 611, 0, 0, 0, 0, 0, 612, 613, 0,
    614, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 615, 0, 0, 616, 0, 0, 0, 0, 0, 617, 0, 0, 0, 0,
    0, 0, 0, 0, 618, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 619, 0, 0, 0, 0, 0, 0, 0, 620, 0, 0, 0, 0, 621, 0, 0, 0,
    622, 0, 0, 0, 623, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 624, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 625, 626, 0, 0, 627, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 628, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 629, 0, 0, 0, 0, 0, 630, 0, 0, 0, 0, 631, 0, 0, 0, 0, 0, 632, 0, 0, 0, 633, 0, 0, 0, 0, 0, 0,
    0, 634, 0, 0, 635, 0, 636, 0, 0, 0, 0, 0, 0, 637, 0, 0, 0, 0, 0, 638, 0, 0, 0, 0, 0, 639, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 640, 0, 0, 0, 0, 641, 0, 0, 0, 0, 642, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 643, 0, 0, 0, 0, 0, 0, 644,
    0, 0, 0, 0, 0, 0, 0, 0, 645, 0, 0, 0, 646, 0, 647, 0, 648, 0, 649, 0, 650, 0, 0, 651, 0, 652, 0, 0, 0, 0, 0, 653,
    0, 0, 0, 0, 0, 654, 0, 0, 655, 0, 0, 0, 0, 0, 656, 0, 0, 0, 0, 657, 0, 0, 658, 0, 0, 0, 0, 0, 0, 0, 0, 659,
    0, 0, 0, 660, 0, 0, 0, 0, 0, 661, 0, 0, 662, 0, 0, 663, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 664,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 665, 0, 0, 0, 0, 666, 0, 667, 0, 668, 0,
    0, 669, 0, 0, 670, 671, 672, 0, 673, 0, 0, 0, 674, 0, 0, 675, 0, 676, 0, 0, 677, 678, 679, 0, 680, 0, 0, 681, 0, 0, 682, 0,
    0, 683, 0, 0, 684, 685, 686, 0, 687, 0, 0, 0, 688, 0, 0, 689, 0, 690, 0, 0, 691, 692, 693, 0, 694, 0, 0, 695, 0, 0, 696, 0,
    0, 697, 0, 0, 698, 699, 700, 0, 701, 0, 0, 0, 702, 0, 0, 703, 0, 704, 0, 0, 705, 706, 707, 0, 708, 0, 0, 709, 0, 0, 710, 0,
    0, 711, 0, 0, 712, 713, 714, 0, 715, 0, 0, 0, 716, 0, 0, 717, 0, 718, 0, 0, 719, 720, 721, 0, 722, 0, 0, 723, 0, 0, 724, 0,
    0, 725, 0, 0, 726, 727, 728, 0, 729, 0, 0, 0, 730, 0, 0, 731, 0, 732, 0, 0, 733, 734, 735, 0, 736, 0, 0, 737, 0, 0, 738, 0,
    0, 739, 0, 0, 740, 741, 742, 0, 743, 0, 0, 0, 744, 0, 0, 745, 0, 746, 0, 0, 747, 748, 749, 0, 750, 0, 0, 751, 0, 752, 0, 0,
    753, 0, 0, 754, 0, 0, 755, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 756, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 757, 0, 0, 0, 0, 0, 0, 758, 0, 0, 0, 0, 0, 759, 0, 0, 0, 0, 0, 760, 0, 0, 0, 0, 0, 0, 761, 0, 0,
    0, 0, 0, 762, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 763, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 764, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 765, 0, 766, 0, 0, 0, 0,
    0, 0, 767, 768, 0, 0, 0, 0, 769, 0, 770, 0, 0, 0, 0, 0, 0, 771, 772, 773, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 774, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 775, 0, 0, 776, 0, 777, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 778, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 779, 0, 780, 0, 0, 0, 0, 781, 782,
    0, 0, 783, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 784, 0, 785, 0, 0, 0, 0, 0, 0, 0, 0, 786, 0, 787, 0, 788, 789, 0,
    0, 0, 790, 0, 0, 791, 0, 792, 0, 793, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 794, 0, 0, 795, 0, 0, 0, 796, 0,
    797, 0, 0, 0, 798, 0, 0, 799, 0, 0, 800, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 801, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 802, 0, 0, 0, 803, 0, 0, 0, 0, 804, 0, 805, 0, 0, 0, 806, 0, 807, 0, 0, 0, 0, 808, 0, 809,
    0, 0, 810, 0, 811, 0, 0, 0, 0, 0, 0, 0, 0, 812, 0, 813, 0, 0, 0, 0, 0, 0, 0, 0, 814, 0, 815, 816, 0, 817, 0, 818,
    0, 0, 819, 0, 0, 0, 0, 0, 0, 0, 820, 0, 0, 0, 821, 0, 822, 0, 0, 0, 0, 823, 0, 0, 0, 0, 0, 0, 824, 0, 0, 0,
    0, 825, 0, 0, 0, 826, 827, 0, 828, 0, 0, 0, 0, 829, 0, 0, 0, 0, 0, 0, 0, 0, 830, 0, 831, 0, 0, 0, 832, 0, 833, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 834, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 835,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 836, 0, 0, 0, 0, 0, 0, 0, 0, 837, 0, 838, 0, 0, 0, 839, 0, 840, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 841, 0, 0, 0, 0, 0, 0, 0, 842, 0, 0, 0, 843, 0, 0, 0, 0, 0, 844, 845, 0, 0,
    0, 0, 0, 0, 846, 0, 0, 0, 847, 0, 0, 0, 848, 0, 0, 0, 0, 0, 0, 0, 849, 0, 0, 850, 0, 0, 0, 851, 0, 0, 0, 0,
    0, 0, 0, 0, 852, 0, 0, 0, 0, 0, 0, 0, 853, 0, 854, 0, 0, 0, 855, 0, 0, 0, 856, 0, 857, 0, 0, 858, 0, 859, 0, 0,
    0, 0, 860, 0, 0, 0, 0, 0, 0, 0, 861, 0, 0, 0, 862, 0, 863, 864, 0, 0, 865, 0, 866, 867, 0, 0, 868, 0, 869, 0, 870, 0,
    0, 871, 0, 0, 0, 0, 0, 872, 0, 873, 0, 0, 874, 0, 0, 0, 0, 0, 875, 0, 0, 0, 0, 0, 876, 0, 0, 0, 877, 0, 878,
};
void recomp_unit_0141_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08A38000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0141[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08A38000;
    case 2u: goto L_08A38058;
    case 3u: goto L_08A38074;
    case 4u: goto L_08A380A8;
    case 5u: goto L_08A380B4;
    case 6u: goto L_08A380C0;
    case 7u: goto L_08A380CC;
    case 8u: goto L_08A380D4;
    case 9u: goto L_08A380DC;
    case 10u: goto L_08A380E4;
    case 11u: goto L_08A38104;
    case 12u: goto L_08A38114;
    case 13u: goto L_08A38124;
    case 14u: goto L_08A38144;
    case 15u: goto L_08A38150;
    case 16u: goto L_08A3815C;
    case 17u: goto L_08A381B0;
    case 18u: goto L_08A381C0;
    case 19u: goto L_08A381D8;
    case 20u: goto L_08A38208;
    case 21u: goto L_08A38214;
    case 22u: goto L_08A38240;
    case 23u: goto L_08A38248;
    case 24u: goto L_08A38254;
    case 25u: goto L_08A38264;
    case 26u: goto L_08A38270;
    case 27u: goto L_08A38280;
    case 28u: goto L_08A38288;
    case 29u: goto L_08A38298;
    case 30u: goto L_08A382A4;
    case 31u: goto L_08A382CC;
    case 32u: goto L_08A382D4;
    case 33u: goto L_08A382E0;
    case 34u: goto L_08A382F0;
    case 35u: goto L_08A382FC;
    case 36u: goto L_08A3830C;
    case 37u: goto L_08A38314;
    case 38u: goto L_08A38324;
    case 39u: goto L_08A38330;
    case 40u: goto L_08A38358;
    case 41u: goto L_08A38360;
    case 42u: goto L_08A3836C;
    case 43u: goto L_08A3837C;
    case 44u: goto L_08A38388;
    case 45u: goto L_08A38398;
    case 46u: goto L_08A383A0;
    case 47u: goto L_08A383B0;
    case 48u: goto L_08A383BC;
    case 49u: goto L_08A383E4;
    case 50u: goto L_08A383EC;
    case 51u: goto L_08A383F8;
    case 52u: goto L_08A38408;
    case 53u: goto L_08A38414;
    case 54u: goto L_08A38424;
    case 55u: goto L_08A3842C;
    case 56u: goto L_08A3843C;
    case 57u: goto L_08A38448;
    case 58u: goto L_08A38470;
    case 59u: goto L_08A38478;
    case 60u: goto L_08A38484;
    case 61u: goto L_08A38494;
    case 62u: goto L_08A384A0;
    case 63u: goto L_08A384B0;
    case 64u: goto L_08A384B8;
    case 65u: goto L_08A384C8;
    case 66u: goto L_08A384D4;
    case 67u: goto L_08A384FC;
    case 68u: goto L_08A38504;
    case 69u: goto L_08A38510;
    case 70u: goto L_08A38520;
    case 71u: goto L_08A3852C;
    case 72u: goto L_08A3853C;
    case 73u: goto L_08A38544;
    case 74u: goto L_08A38554;
    case 75u: goto L_08A38560;
    case 76u: goto L_08A38588;
    case 77u: goto L_08A38590;
    case 78u: goto L_08A3859C;
    case 79u: goto L_08A385AC;
    case 80u: goto L_08A385B8;
    case 81u: goto L_08A385C8;
    case 82u: goto L_08A385D0;
    case 83u: goto L_08A385E0;
    case 84u: goto L_08A385EC;
    case 85u: goto L_08A38614;
    case 86u: goto L_08A3861C;
    case 87u: goto L_08A38628;
    case 88u: goto L_08A38638;
    case 89u: goto L_08A38644;
    case 90u: goto L_08A38654;
    case 91u: goto L_08A3865C;
    case 92u: goto L_08A3866C;
    case 93u: goto L_08A38678;
    case 94u: goto L_08A386A0;
    case 95u: goto L_08A386A8;
    case 96u: goto L_08A386B4;
    case 97u: goto L_08A386C4;
    case 98u: goto L_08A386D0;
    case 99u: goto L_08A386E0;
    case 100u: goto L_08A386E8;
    case 101u: goto L_08A386F8;
    case 102u: goto L_08A38704;
    case 103u: goto L_08A3872C;
    case 104u: goto L_08A38734;
    case 105u: goto L_08A38740;
    case 106u: goto L_08A38750;
    case 107u: goto L_08A3875C;
    case 108u: goto L_08A3876C;
    case 109u: goto L_08A38774;
    case 110u: goto L_08A38784;
    case 111u: goto L_08A38790;
    case 112u: goto L_08A387B8;
    case 113u: goto L_08A387C0;
    case 114u: goto L_08A387CC;
    case 115u: goto L_08A387DC;
    case 116u: goto L_08A387E8;
    case 117u: goto L_08A387F8;
    case 118u: goto L_08A38800;
    case 119u: goto L_08A38810;
    case 120u: goto L_08A3881C;
    case 121u: goto L_08A38844;
    case 122u: goto L_08A3884C;
    case 123u: goto L_08A38858;
    case 124u: goto L_08A38868;
    case 125u: goto L_08A38874;
    case 126u: goto L_08A38884;
    case 127u: goto L_08A3888C;
    case 128u: goto L_08A3889C;
    case 129u: goto L_08A388A8;
    case 130u: goto L_08A388D0;
    case 131u: goto L_08A388D8;
    case 132u: goto L_08A388E4;
    case 133u: goto L_08A388F4;
    case 134u: goto L_08A38900;
    case 135u: goto L_08A38910;
    case 136u: goto L_08A38918;
    case 137u: goto L_08A38928;
    case 138u: goto L_08A38934;
    case 139u: goto L_08A3895C;
    case 140u: goto L_08A38964;
    case 141u: goto L_08A38970;
    case 142u: goto L_08A38980;
    case 143u: goto L_08A3898C;
    case 144u: goto L_08A3899C;
    case 145u: goto L_08A389A4;
    case 146u: goto L_08A389B4;
    case 147u: goto L_08A389C0;
    case 148u: goto L_08A389E8;
    case 149u: goto L_08A389F0;
    case 150u: goto L_08A389FC;
    case 151u: goto L_08A38A0C;
    case 152u: goto L_08A38A18;
    case 153u: goto L_08A38A28;
    case 154u: goto L_08A38A30;
    case 155u: goto L_08A38A40;
    case 156u: goto L_08A38A4C;
    case 157u: goto L_08A38A74;
    case 158u: goto L_08A38A7C;
    case 159u: goto L_08A38A88;
    case 160u: goto L_08A38A98;
    case 161u: goto L_08A38AA4;
    case 162u: goto L_08A38AB4;
    case 163u: goto L_08A38ABC;
    case 164u: goto L_08A38ACC;
    case 165u: goto L_08A38AD8;
    case 166u: goto L_08A38B00;
    case 167u: goto L_08A38B08;
    case 168u: goto L_08A38B14;
    case 169u: goto L_08A38B24;
    case 170u: goto L_08A38B30;
    case 171u: goto L_08A38B40;
    case 172u: goto L_08A38B48;
    case 173u: goto L_08A38B58;
    case 174u: goto L_08A38B64;
    case 175u: goto L_08A38B8C;
    case 176u: goto L_08A38B94;
    case 177u: goto L_08A38BA0;
    case 178u: goto L_08A38BB0;
    case 179u: goto L_08A38BBC;
    case 180u: goto L_08A38BCC;
    case 181u: goto L_08A38BD4;
    case 182u: goto L_08A38BE4;
    case 183u: goto L_08A38BF0;
    case 184u: goto L_08A38C18;
    case 185u: goto L_08A38C20;
    case 186u: goto L_08A38C2C;
    case 187u: goto L_08A38C3C;
    case 188u: goto L_08A38C48;
    case 189u: goto L_08A38C58;
    case 190u: goto L_08A38C60;
    case 191u: goto L_08A38C70;
    case 192u: goto L_08A38C7C;
    case 193u: goto L_08A38CA4;
    case 194u: goto L_08A38CAC;
    case 195u: goto L_08A38CB8;
    case 196u: goto L_08A38CC8;
    case 197u: goto L_08A38CD4;
    case 198u: goto L_08A38CE4;
    case 199u: goto L_08A38CEC;
    case 200u: goto L_08A38CFC;
    case 201u: goto L_08A38D08;
    case 202u: goto L_08A38D30;
    case 203u: goto L_08A38D38;
    case 204u: goto L_08A38D44;
    case 205u: goto L_08A38D54;
    case 206u: goto L_08A38D60;
    case 207u: goto L_08A38D70;
    case 208u: goto L_08A38D78;
    case 209u: goto L_08A38D88;
    case 210u: goto L_08A38D94;
    case 211u: goto L_08A38DBC;
    case 212u: goto L_08A38DC4;
    case 213u: goto L_08A38DD0;
    case 214u: goto L_08A38DE0;
    case 215u: goto L_08A38DEC;
    case 216u: goto L_08A38DFC;
    case 217u: goto L_08A38E04;
    case 218u: goto L_08A38E14;
    case 219u: goto L_08A38E20;
    case 220u: goto L_08A38E48;
    case 221u: goto L_08A38E50;
    case 222u: goto L_08A38E5C;
    case 223u: goto L_08A38E6C;
    case 224u: goto L_08A38E78;
    case 225u: goto L_08A38E88;
    case 226u: goto L_08A38E90;
    case 227u: goto L_08A38EA0;
    case 228u: goto L_08A38EAC;
    case 229u: goto L_08A38ED4;
    case 230u: goto L_08A38EDC;
    case 231u: goto L_08A38EE8;
    case 232u: goto L_08A38EF8;
    case 233u: goto L_08A38F04;
    case 234u: goto L_08A38F14;
    case 235u: goto L_08A38F1C;
    case 236u: goto L_08A38F2C;
    case 237u: goto L_08A38F38;
    case 238u: goto L_08A38F60;
    case 239u: goto L_08A38F68;
    case 240u: goto L_08A38F74;
    case 241u: goto L_08A38F84;
    case 242u: goto L_08A38F90;
    case 243u: goto L_08A38FA0;
    case 244u: goto L_08A38FA8;
    case 245u: goto L_08A38FB8;
    case 246u: goto L_08A38FC4;
    case 247u: goto L_08A38FEC;
    case 248u: goto L_08A38FF4;
    case 249u: goto L_08A39000;
    case 250u: goto L_08A39010;
    case 251u: goto L_08A3901C;
    case 252u: goto L_08A3902C;
    case 253u: goto L_08A39034;
    case 254u: goto L_08A39044;
    case 255u: goto L_08A39050;
    case 256u: goto L_08A39078;
    case 257u: goto L_08A39080;
    case 258u: goto L_08A3908C;
    case 259u: goto L_08A3909C;
    case 260u: goto L_08A390A8;
    case 261u: goto L_08A390B8;
    case 262u: goto L_08A390C0;
    case 263u: goto L_08A390D0;
    case 264u: goto L_08A390DC;
    case 265u: goto L_08A39104;
    case 266u: goto L_08A3910C;
    case 267u: goto L_08A39118;
    case 268u: goto L_08A39128;
    case 269u: goto L_08A39134;
    case 270u: goto L_08A39144;
    case 271u: goto L_08A3914C;
    case 272u: goto L_08A3915C;
    case 273u: goto L_08A39168;
    case 274u: goto L_08A39190;
    case 275u: goto L_08A39198;
    case 276u: goto L_08A391A4;
    case 277u: goto L_08A391B4;
    case 278u: goto L_08A391C0;
    case 279u: goto L_08A391D0;
    case 280u: goto L_08A391D8;
    case 281u: goto L_08A391E8;
    case 282u: goto L_08A391F4;
    case 283u: goto L_08A3921C;
    case 284u: goto L_08A39224;
    case 285u: goto L_08A39230;
    case 286u: goto L_08A39240;
    case 287u: goto L_08A3924C;
    case 288u: goto L_08A3925C;
    case 289u: goto L_08A39264;
    case 290u: goto L_08A39274;
    case 291u: goto L_08A39280;
    case 292u: goto L_08A392A8;
    case 293u: goto L_08A392B0;
    case 294u: goto L_08A392BC;
    case 295u: goto L_08A392CC;
    case 296u: goto L_08A392D8;
    case 297u: goto L_08A392E8;
    case 298u: goto L_08A392F0;
    case 299u: goto L_08A39300;
    case 300u: goto L_08A3930C;
    case 301u: goto L_08A39334;
    case 302u: goto L_08A3933C;
    case 303u: goto L_08A39348;
    case 304u: goto L_08A39358;
    case 305u: goto L_08A39364;
    case 306u: goto L_08A39374;
    case 307u: goto L_08A3937C;
    case 308u: goto L_08A3938C;
    case 309u: goto L_08A39398;
    case 310u: goto L_08A393C0;
    case 311u: goto L_08A393C8;
    case 312u: goto L_08A393D4;
    case 313u: goto L_08A393E4;
    case 314u: goto L_08A393F0;
    case 315u: goto L_08A39400;
    case 316u: goto L_08A39408;
    case 317u: goto L_08A39418;
    case 318u: goto L_08A39424;
    case 319u: goto L_08A3944C;
    case 320u: goto L_08A39454;
    case 321u: goto L_08A39460;
    case 322u: goto L_08A39470;
    case 323u: goto L_08A3947C;
    case 324u: goto L_08A3948C;
    case 325u: goto L_08A39494;
    case 326u: goto L_08A394A4;
    case 327u: goto L_08A394B0;
    case 328u: goto L_08A394D8;
    case 329u: goto L_08A394E0;
    case 330u: goto L_08A394EC;
    case 331u: goto L_08A394FC;
    case 332u: goto L_08A39508;
    case 333u: goto L_08A39518;
    case 334u: goto L_08A39520;
    case 335u: goto L_08A39530;
    case 336u: goto L_08A3953C;
    case 337u: goto L_08A39564;
    case 338u: goto L_08A3956C;
    case 339u: goto L_08A39578;
    case 340u: goto L_08A39588;
    case 341u: goto L_08A39594;
    case 342u: goto L_08A395A4;
    case 343u: goto L_08A395AC;
    case 344u: goto L_08A395BC;
    case 345u: goto L_08A395C8;
    case 346u: goto L_08A395F0;
    case 347u: goto L_08A395F8;
    case 348u: goto L_08A39604;
    case 349u: goto L_08A39614;
    case 350u: goto L_08A39620;
    case 351u: goto L_08A39630;
    case 352u: goto L_08A39638;
    case 353u: goto L_08A39648;
    case 354u: goto L_08A39654;
    case 355u: goto L_08A3967C;
    case 356u: goto L_08A39684;
    case 357u: goto L_08A39690;
    case 358u: goto L_08A396A0;
    case 359u: goto L_08A396AC;
    case 360u: goto L_08A396BC;
    case 361u: goto L_08A396C4;
    case 362u: goto L_08A396D4;
    case 363u: goto L_08A396E0;
    case 364u: goto L_08A39708;
    case 365u: goto L_08A39710;
    case 366u: goto L_08A3971C;
    case 367u: goto L_08A3972C;
    case 368u: goto L_08A39738;
    case 369u: goto L_08A39748;
    case 370u: goto L_08A39750;
    case 371u: goto L_08A39760;
    case 372u: goto L_08A3976C;
    case 373u: goto L_08A39794;
    case 374u: goto L_08A3979C;
    case 375u: goto L_08A397A8;
    case 376u: goto L_08A397B8;
    case 377u: goto L_08A397C4;
    case 378u: goto L_08A397D4;
    case 379u: goto L_08A397DC;
    case 380u: goto L_08A397EC;
    case 381u: goto L_08A397F8;
    case 382u: goto L_08A39820;
    case 383u: goto L_08A39828;
    case 384u: goto L_08A39834;
    case 385u: goto L_08A39844;
    case 386u: goto L_08A39850;
    case 387u: goto L_08A39860;
    case 388u: goto L_08A39868;
    case 389u: goto L_08A39878;
    case 390u: goto L_08A39884;
    case 391u: goto L_08A398AC;
    case 392u: goto L_08A398B4;
    case 393u: goto L_08A398C0;
    case 394u: goto L_08A398D0;
    case 395u: goto L_08A398DC;
    case 396u: goto L_08A398EC;
    case 397u: goto L_08A398F4;
    case 398u: goto L_08A39904;
    case 399u: goto L_08A39910;
    case 400u: goto L_08A39938;
    case 401u: goto L_08A39940;
    case 402u: goto L_08A3994C;
    case 403u: goto L_08A3995C;
    case 404u: goto L_08A39968;
    case 405u: goto L_08A39978;
    case 406u: goto L_08A39980;
    case 407u: goto L_08A39990;
    case 408u: goto L_08A3999C;
    case 409u: goto L_08A399C4;
    case 410u: goto L_08A399CC;
    case 411u: goto L_08A399D8;
    case 412u: goto L_08A399E8;
    case 413u: goto L_08A399F4;
    case 414u: goto L_08A39A04;
    case 415u: goto L_08A39A0C;
    case 416u: goto L_08A39A1C;
    case 417u: goto L_08A39A28;
    case 418u: goto L_08A39A50;
    case 419u: goto L_08A39A58;
    case 420u: goto L_08A39A64;
    case 421u: goto L_08A39A74;
    case 422u: goto L_08A39A80;
    case 423u: goto L_08A39A90;
    case 424u: goto L_08A39A98;
    case 425u: goto L_08A39AA8;
    case 426u: goto L_08A39AB4;
    case 427u: goto L_08A39ADC;
    case 428u: goto L_08A39AE4;
    case 429u: goto L_08A39AF0;
    case 430u: goto L_08A39B00;
    case 431u: goto L_08A39B0C;
    case 432u: goto L_08A39B1C;
    case 433u: goto L_08A39B24;
    case 434u: goto L_08A39B40;
    case 435u: goto L_08A39DF8;
    case 436u: goto L_08A39E14;
    case 437u: goto L_08A39E1C;
    case 438u: goto L_08A39E34;
    case 439u: goto L_08A39E4C;
    case 440u: goto L_08A39E60;
    case 441u: goto L_08A39E80;
    case 442u: goto L_08A39E88;
    case 443u: goto L_08A39E9C;
    case 444u: goto L_08A39EB0;
    case 445u: goto L_08A39EC8;
    case 446u: goto L_08A39EDC;
    case 447u: goto L_08A39EE8;
    case 448u: goto L_08A39EF4;
    case 449u: goto L_08A39EFC;
    case 450u: goto L_08A39F00;
    case 451u: goto L_08A39F08;
    case 452u: goto L_08A39F10;
    case 453u: goto L_08A39F40;
    case 454u: goto L_08A39F68;
    case 455u: goto L_08A39F78;
    case 456u: goto L_08A39F84;
    case 457u: goto L_08A39F8C;
    case 458u: goto L_08A39F94;
    case 459u: goto L_08A39F98;
    case 460u: goto L_08A39FA0;
    case 461u: goto L_08A39FA8;
    case 462u: goto L_08A39FB0;
    case 463u: goto L_08A39FC0;
    case 464u: goto L_08A39FC8;
    case 465u: goto L_08A39FD0;
    case 466u: goto L_08A39FD8;
    case 467u: goto L_08A39FDC;
    case 468u: goto L_08A39FE4;
    case 469u: goto L_08A39FEC;
    case 470u: goto L_08A39FF0;
    case 471u: goto L_08A3A008;
    case 472u: goto L_08A3A048;
    case 473u: goto L_08A3A074;
    case 474u: goto L_08A3A090;
    case 475u: goto L_08A3A0A4;
    case 476u: goto L_08A3A0B0;
    case 477u: goto L_08A3A0DC;
    case 478u: goto L_08A3A0E4;
    case 479u: goto L_08A3A118;
    case 480u: goto L_08A3A130;
    case 481u: goto L_08A3A13C;
    case 482u: goto L_08A3A148;
    case 483u: goto L_08A3A154;
    case 484u: goto L_08A3A15C;
    case 485u: goto L_08A3A164;
    case 486u: goto L_08A3A16C;
    case 487u: goto L_08A3A174;
    case 488u: goto L_08A3A17C;
    case 489u: goto L_08A3A190;
    case 490u: goto L_08A3A1AC;
    case 491u: goto L_08A3A1BC;
    case 492u: goto L_08A3A1C8;
    case 493u: goto L_08A3A1DC;
    case 494u: goto L_08A3A1FC;
    case 495u: goto L_08A3A210;
    case 496u: goto L_08A3A2B8;
    case 497u: goto L_08A3A2D4;
    case 498u: goto L_08A3A2E4;
    case 499u: goto L_08A3A2F4;
    case 500u: goto L_08A3A304;
    case 501u: goto L_08A3A344;
    case 502u: goto L_08A3A350;
    case 503u: goto L_08A3A360;
    case 504u: goto L_08A3A370;
    case 505u: goto L_08A3A37C;
    case 506u: goto L_08A3A3D0;
    case 507u: goto L_08A3A3E0;
    case 508u: goto L_08A3A3F0;
    case 509u: goto L_08A3A404;
    case 510u: goto L_08A3A410;
    case 511u: goto L_08A3A424;
    case 512u: goto L_08A3A444;
    case 513u: goto L_08A3A484;
    case 514u: goto L_08A3A490;
    case 515u: goto L_08A3A4E4;
    case 516u: goto L_08A3A4F4;
    case 517u: goto L_08A3A504;
    case 518u: goto L_08A3A514;
    case 519u: goto L_08A3A528;
    case 520u: goto L_08A3A534;
    case 521u: goto L_08A3A550;
    case 522u: goto L_08A3A558;
    case 523u: goto L_08A3A560;
    case 524u: goto L_08A3A570;
    case 525u: goto L_08A3A578;
    case 526u: goto L_08A3A580;
    case 527u: goto L_08A3A588;
    case 528u: goto L_08A3A59C;
    case 529u: goto L_08A3A5E0;
    case 530u: goto L_08A3A650;
    case 531u: goto L_08A3A668;
    case 532u: goto L_08A3A678;
    case 533u: goto L_08A3A680;
    case 534u: goto L_08A3A698;
    case 535u: goto L_08A3A6A4;
    case 536u: goto L_08A3A6AC;
    case 537u: goto L_08A3A6B4;
    case 538u: goto L_08A3A6C8;
    case 539u: goto L_08A3A6D0;
    case 540u: goto L_08A3A6D8;
    case 541u: goto L_08A3A6EC;
    case 542u: goto L_08A3A6F4;
    case 543u: goto L_08A3A70C;
    case 544u: goto L_08A3A71C;
    case 545u: goto L_08A3A724;
    case 546u: goto L_08A3A73C;
    case 547u: goto L_08A3A748;
    case 548u: goto L_08A3A750;
    case 549u: goto L_08A3A758;
    case 550u: goto L_08A3A76C;
    case 551u: goto L_08A3A774;
    case 552u: goto L_08A3A77C;
    case 553u: goto L_08A3A790;
    case 554u: goto L_08A3A798;
    case 555u: goto L_08A3A7C8;
    case 556u: goto L_08A3A7E0;
    case 557u: goto L_08A3A7F8;
    case 558u: goto L_08A3A80C;
    case 559u: goto L_08A3A854;
    case 560u: goto L_08A3A8B8;
    case 561u: goto L_08A3A8D4;
    case 562u: goto L_08A3A908;
    case 563u: goto L_08A3A910;
    case 564u: goto L_08A3A920;
    case 565u: goto L_08A3A928;
    case 566u: goto L_08A3A934;
    case 567u: goto L_08A3A950;
    case 568u: goto L_08A3A968;
    case 569u: goto L_08A3A970;
    case 570u: goto L_08A3A97C;
    case 571u: goto L_08A3A98C;
    case 572u: goto L_08A3A9B0;
    case 573u: goto L_08A3A9DC;
    case 574u: goto L_08A3A9F8;
    case 575u: goto L_08A3AA0C;
    case 576u: goto L_08A3AA24;
    case 577u: goto L_08A3AA30;
    case 578u: goto L_08A3AA38;
    case 579u: goto L_08A3AA48;
    case 580u: goto L_08A3AA50;
    case 581u: goto L_08A3AA58;
    case 582u: goto L_08A3AA68;
    case 583u: goto L_08A3AA6C;
    case 584u: goto L_08A3AA78;
    case 585u: goto L_08A3AA88;
    case 586u: goto L_08A3AA98;
    case 587u: goto L_08A3AAC8;
    case 588u: goto L_08A3AAE8;
    case 589u: goto L_08A3AB04;
    case 590u: goto L_08A3AB0C;
    case 591u: goto L_08A3AB44;
    case 592u: goto L_08A3AB50;
    case 593u: goto L_08A3AB5C;
    case 594u: goto L_08A3AB6C;
    case 595u: goto L_08A3AB8C;
    case 596u: goto L_08A3AB98;
    case 597u: goto L_08A3ABA0;
    case 598u: goto L_08A3ABB0;
    case 599u: goto L_08A3ABB4;
    case 600u: goto L_08A3ABBC;
    case 601u: goto L_08A3ABD0;
    case 602u: goto L_08A3ABE0;
    case 603u: goto L_08A3ABF8;
    case 604u: goto L_08A3AC00;
    case 605u: goto L_08A3AC18;
    case 606u: goto L_08A3AC24;
    case 607u: goto L_08A3AC30;
    case 608u: goto L_08A3AC3C;
    case 609u: goto L_08A3AC48;
    case 610u: goto L_08A3AC50;
    case 611u: goto L_08A3AC5C;
    case 612u: goto L_08A3AC74;
    case 613u: goto L_08A3AC78;
    case 614u: goto L_08A3AC80;
    case 615u: goto L_08A3ACC8;
    case 616u: goto L_08A3ACD4;
    case 617u: goto L_08A3ACEC;
    case 618u: goto L_08A3AD10;
    case 619u: goto L_08A3AD3C;
    case 620u: goto L_08A3AD5C;
    case 621u: goto L_08A3AD70;
    case 622u: goto L_08A3AD80;
    case 623u: goto L_08A3AD90;
    case 624u: goto L_08A3ADC0;
    case 625u: goto L_08A3AE24;
    case 626u: goto L_08A3AE28;
    case 627u: goto L_08A3AE34;
    case 628u: goto L_08A3AE64;
    case 629u: goto L_08A3AE90;
    case 630u: goto L_08A3AEA8;
    case 631u: goto L_08A3AEBC;
    case 632u: goto L_08A3AED4;
    case 633u: goto L_08A3AEE4;
    case 634u: goto L_08A3AF04;
    case 635u: goto L_08A3AF10;
    case 636u: goto L_08A3AF18;
    case 637u: goto L_08A3AF34;
    case 638u: goto L_08A3AF4C;
    case 639u: goto L_08A3AF64;
    case 640u: goto L_08A3AF8C;
    case 641u: goto L_08A3AFA0;
    case 642u: goto L_08A3AFB4;
    case 643u: goto L_08A3AFE0;
    case 644u: goto L_08A3AFFC;
    case 645u: goto L_08A3B020;
    case 646u: goto L_08A3B030;
    case 647u: goto L_08A3B038;
    case 648u: goto L_08A3B040;
    case 649u: goto L_08A3B048;
    case 650u: goto L_08A3B050;
    case 651u: goto L_08A3B05C;
    case 652u: goto L_08A3B064;
    case 653u: goto L_08A3B07C;
    case 654u: goto L_08A3B094;
    case 655u: goto L_08A3B0A0;
    case 656u: goto L_08A3B0B8;
    case 657u: goto L_08A3B0CC;
    case 658u: goto L_08A3B0D8;
    case 659u: goto L_08A3B0FC;
    case 660u: goto L_08A3B10C;
    case 661u: goto L_08A3B124;
    case 662u: goto L_08A3B130;
    case 663u: goto L_08A3B13C;
    case 664u: goto L_08A3B17C;
    case 665u: goto L_08A3B1D4;
    case 666u: goto L_08A3B1E8;
    case 667u: goto L_08A3B1F0;
    case 668u: goto L_08A3B1F8;
    case 669u: goto L_08A3B204;
    case 670u: goto L_08A3B210;
    case 671u: goto L_08A3B214;
    case 672u: goto L_08A3B218;
    case 673u: goto L_08A3B220;
    case 674u: goto L_08A3B230;
    case 675u: goto L_08A3B23C;
    case 676u: goto L_08A3B244;
    case 677u: goto L_08A3B250;
    case 678u: goto L_08A3B254;
    case 679u: goto L_08A3B258;
    case 680u: goto L_08A3B260;
    case 681u: goto L_08A3B26C;
    case 682u: goto L_08A3B278;
    case 683u: goto L_08A3B284;
    case 684u: goto L_08A3B290;
    case 685u: goto L_08A3B294;
    case 686u: goto L_08A3B298;
    case 687u: goto L_08A3B2A0;
    case 688u: goto L_08A3B2B0;
    case 689u: goto L_08A3B2BC;
    case 690u: goto L_08A3B2C4;
    case 691u: goto L_08A3B2D0;
    case 692u: goto L_08A3B2D4;
    case 693u: goto L_08A3B2D8;
    case 694u: goto L_08A3B2E0;
    case 695u: goto L_08A3B2EC;
    case 696u: goto L_08A3B2F8;
    case 697u: goto L_08A3B304;
    case 698u: goto L_08A3B310;
    case 699u: goto L_08A3B314;
    case 700u: goto L_08A3B318;
    case 701u: goto L_08A3B320;
    case 702u: goto L_08A3B330;
    case 703u: goto L_08A3B33C;
    case 704u: goto L_08A3B344;
    case 705u: goto L_08A3B350;
    case 706u: goto L_08A3B354;
    case 707u: goto L_08A3B358;
    case 708u: goto L_08A3B360;
    case 709u: goto L_08A3B36C;
    case 710u: goto L_08A3B378;
    case 711u: goto L_08A3B384;
    case 712u: goto L_08A3B390;
    case 713u: goto L_08A3B394;
    case 714u: goto L_08A3B398;
    case 715u: goto L_08A3B3A0;
    case 716u: goto L_08A3B3B0;
    case 717u: goto L_08A3B3BC;
    case 718u: goto L_08A3B3C4;
    case 719u: goto L_08A3B3D0;
    case 720u: goto L_08A3B3D4;
    case 721u: goto L_08A3B3D8;
    case 722u: goto L_08A3B3E0;
    case 723u: goto L_08A3B3EC;
    case 724u: goto L_08A3B3F8;
    case 725u: goto L_08A3B404;
    case 726u: goto L_08A3B410;
    case 727u: goto L_08A3B414;
    case 728u: goto L_08A3B418;
    case 729u: goto L_08A3B420;
    case 730u: goto L_08A3B430;
    case 731u: goto L_08A3B43C;
    case 732u: goto L_08A3B444;
    case 733u: goto L_08A3B450;
    case 734u: goto L_08A3B454;
    case 735u: goto L_08A3B458;
    case 736u: goto L_08A3B460;
    case 737u: goto L_08A3B46C;
    case 738u: goto L_08A3B478;
    case 739u: goto L_08A3B484;
    case 740u: goto L_08A3B490;
    case 741u: goto L_08A3B494;
    case 742u: goto L_08A3B498;
    case 743u: goto L_08A3B4A0;
    case 744u: goto L_08A3B4B0;
    case 745u: goto L_08A3B4BC;
    case 746u: goto L_08A3B4C4;
    case 747u: goto L_08A3B4D0;
    case 748u: goto L_08A3B4D4;
    case 749u: goto L_08A3B4D8;
    case 750u: goto L_08A3B4E0;
    case 751u: goto L_08A3B4EC;
    case 752u: goto L_08A3B4F4;
    case 753u: goto L_08A3B500;
    case 754u: goto L_08A3B50C;
    case 755u: goto L_08A3B518;
    case 756u: goto L_08A3B550;
    case 757u: goto L_08A3B58C;
    case 758u: goto L_08A3B5A8;
    case 759u: goto L_08A3B5C0;
    case 760u: goto L_08A3B5D8;
    case 761u: goto L_08A3B5F4;
    case 762u: goto L_08A3B60C;
    case 763u: goto L_08A3B640;
    case 764u: goto L_08A3B734;
    case 765u: goto L_08A3B764;
    case 766u: goto L_08A3B76C;
    case 767u: goto L_08A3B788;
    case 768u: goto L_08A3B78C;
    case 769u: goto L_08A3B7A0;
    case 770u: goto L_08A3B7A8;
    case 771u: goto L_08A3B7C4;
    case 772u: goto L_08A3B7C8;
    case 773u: goto L_08A3B7CC;
    case 774u: goto L_08A3B80C;
    case 775u: goto L_08A3B850;
    case 776u: goto L_08A3B85C;
    case 777u: goto L_08A3B864;
    case 778u: goto L_08A3B89C;
    case 779u: goto L_08A3B8DC;
    case 780u: goto L_08A3B8E4;
    case 781u: goto L_08A3B8F8;
    case 782u: goto L_08A3B8FC;
    case 783u: goto L_08A3B908;
    case 784u: goto L_08A3B938;
    case 785u: goto L_08A3B940;
    case 786u: goto L_08A3B964;
    case 787u: goto L_08A3B96C;
    case 788u: goto L_08A3B974;
    case 789u: goto L_08A3B978;
    case 790u: goto L_08A3B988;
    case 791u: goto L_08A3B994;
    case 792u: goto L_08A3B99C;
    case 793u: goto L_08A3B9A4;
    case 794u: goto L_08A3B9DC;
    case 795u: goto L_08A3B9E8;
    case 796u: goto L_08A3B9F8;
    case 797u: goto L_08A3BA00;
    case 798u: goto L_08A3BA10;
    case 799u: goto L_08A3BA1C;
    case 800u: goto L_08A3BA28;
    case 801u: goto L_08A3BA58;
    case 802u: goto L_08A3BA9C;
    case 803u: goto L_08A3BAAC;
    case 804u: goto L_08A3BAC0;
    case 805u: goto L_08A3BAC8;
    case 806u: goto L_08A3BAD8;
    case 807u: goto L_08A3BAE0;
    case 808u: goto L_08A3BAF4;
    case 809u: goto L_08A3BAFC;
    case 810u: goto L_08A3BB08;
    case 811u: goto L_08A3BB10;
    case 812u: goto L_08A3BB34;
    case 813u: goto L_08A3BB3C;
    case 814u: goto L_08A3BB60;
    case 815u: goto L_08A3BB68;
    case 816u: goto L_08A3BB6C;
    case 817u: goto L_08A3BB74;
    case 818u: goto L_08A3BB7C;
    case 819u: goto L_08A3BB88;
    case 820u: goto L_08A3BBA8;
    case 821u: goto L_08A3BBB8;
    case 822u: goto L_08A3BBC0;
    case 823u: goto L_08A3BBD4;
    case 824u: goto L_08A3BBF0;
    case 825u: goto L_08A3BC04;
    case 826u: goto L_08A3BC14;
    case 827u: goto L_08A3BC18;
    case 828u: goto L_08A3BC20;
    case 829u: goto L_08A3BC34;
    case 830u: goto L_08A3BC58;
    case 831u: goto L_08A3BC60;
    case 832u: goto L_08A3BC70;
    case 833u: goto L_08A3BC78;
    case 834u: goto L_08A3BCA8;
    case 835u: goto L_08A3BCFC;
    case 836u: goto L_08A3BD24;
    case 837u: goto L_08A3BD48;
    case 838u: goto L_08A3BD50;
    case 839u: goto L_08A3BD60;
    case 840u: goto L_08A3BD68;
    case 841u: goto L_08A3BDA8;
    case 842u: goto L_08A3BDC8;
    case 843u: goto L_08A3BDD8;
    case 844u: goto L_08A3BDF0;
    case 845u: goto L_08A3BDF4;
    case 846u: goto L_08A3BE10;
    case 847u: goto L_08A3BE20;
    case 848u: goto L_08A3BE30;
    case 849u: goto L_08A3BE50;
    case 850u: goto L_08A3BE5C;
    case 851u: goto L_08A3BE6C;
    case 852u: goto L_08A3BE90;
    case 853u: goto L_08A3BEB0;
    case 854u: goto L_08A3BEB8;
    case 855u: goto L_08A3BEC8;
    case 856u: goto L_08A3BED8;
    case 857u: goto L_08A3BEE0;
    case 858u: goto L_08A3BEEC;
    case 859u: goto L_08A3BEF4;
    case 860u: goto L_08A3BF08;
    case 861u: goto L_08A3BF28;
    case 862u: goto L_08A3BF38;
    case 863u: goto L_08A3BF40;
    case 864u: goto L_08A3BF44;
    case 865u: goto L_08A3BF50;
    case 866u: goto L_08A3BF58;
    case 867u: goto L_08A3BF5C;
    case 868u: goto L_08A3BF68;
    case 869u: goto L_08A3BF70;
    case 870u: goto L_08A3BF78;
    case 871u: goto L_08A3BF84;
    case 872u: goto L_08A3BF9C;
    case 873u: goto L_08A3BFA4;
    case 874u: goto L_08A3BFB0;
    case 875u: goto L_08A3BFC8;
    case 876u: goto L_08A3BFE0;
    case 877u: goto L_08A3BFF0;
    case 878u: goto L_08A3BFF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08A38000:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(23));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(27));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(31));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(35)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A38058u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 684u, 0x08B029F0u>(ctx, &aot_mem) && ctx.pc == 0x08A38058u) goto L_08A38058;
    return;
L_08A38058:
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
L_08A38074:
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
          goto L_08A380DC;
      }
      goto L_08A380A8;
    }
L_08A380A8:
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(7), ctx.gpr[6]));
    ctx.gpr[31] = (0x08A380B4u);
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(10), ctx.gpr[6]));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A380B4u) goto L_08A380B4;
    return;
L_08A380B4:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A380D4;
      }
      goto L_08A380C0;
    }
L_08A380C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A380E4;
      }
      goto L_08A380CC;
    }
L_08A380CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38104;
      }
      goto L_08A380D4;
    }
L_08A380D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38104;
      }
      goto L_08A380DC;
    }
L_08A380DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38104;
      }
      goto L_08A380E4;
    }
L_08A380E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(236)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[6] = (ctx.gpr[6] & 1u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    goto L_08A38104;
L_08A38104:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A38114:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    rt.unsupported(0x08A38118u, 0x0000000Du, "special? not lowered yet"); return;
L_08A38124:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38150;
      }
      goto L_08A38144;
    }
L_08A38144:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A38150u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 567u, 0x08ADE2C8u>(ctx, &aot_mem) && ctx.pc == 0x08A38150u) goto L_08A38150;
    return;
L_08A38150:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A381B0;
      }
      goto L_08A3815C;
    }
L_08A3815C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(17), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[5]));
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(5));
    ctx.gpr[7] = (rt.memory().aot_load_word_left(ctx.gpr[6] + static_cast<std::uint32_t>(3), ctx.gpr[7]));
    ctx.gpr[7] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(9));
    ctx.gpr[7] = (rt.memory().aot_load_word_left(ctx.gpr[6] + static_cast<std::uint32_t>(3), ctx.gpr[7]));
    ctx.gpr[7] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(13));
    ctx.gpr[7] = (rt.memory().aot_load_word_left(ctx.gpr[6] + static_cast<std::uint32_t>(3), ctx.gpr[7]));
    ctx.gpr[7] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[31] = (0x08A381B0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 551u, 0x08ADE108u>(ctx, &aot_mem) && ctx.pc == 0x08A381B0u) goto L_08A381B0;
    return;
L_08A381B0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A381C0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(142), static_cast<std::uint8_t>(ctx.gpr[4]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A381D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[16] = (2237u << 16u);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9975))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (0u | 12u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A38208u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38208u) goto L_08A38208;
    return;
L_08A38208:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A38240;
      }
      goto L_08A38214;
    }
L_08A38214:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(28964));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38240;
L_08A38240:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38254;
      }
      goto L_08A38248;
    }
L_08A38248:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38254;
L_08A38254:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38264u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38264u) goto L_08A38264;
    return;
L_08A38264:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38288;
      }
      goto L_08A38270;
    }
L_08A38270:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38288;
      }
      goto L_08A38280;
    }
L_08A38280:
    ctx.gpr[31] = (0x08A38288u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38288u) goto L_08A38288;
    return;
L_08A38288:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9779))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38298u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38298u) goto L_08A38298;
    return;
L_08A38298:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A382CC;
      }
      goto L_08A382A4;
    }
L_08A382A4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(29196));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A382CC;
L_08A382CC:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A382E0;
      }
      goto L_08A382D4;
    }
L_08A382D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A382E0;
L_08A382E0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A382F0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A382F0u) goto L_08A382F0;
    return;
L_08A382F0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38314;
      }
      goto L_08A382FC;
    }
L_08A382FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38314;
      }
      goto L_08A3830C;
    }
L_08A3830C:
    ctx.gpr[31] = (0x08A38314u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38314u) goto L_08A38314;
    return;
L_08A38314:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8917))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38324u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38324u) goto L_08A38324;
    return;
L_08A38324:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38358;
      }
      goto L_08A38330;
    }
L_08A38330:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(29280));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38358;
L_08A38358:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A3836C;
      }
      goto L_08A38360;
    }
L_08A38360:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A3836C;
L_08A3836C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A3837Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A3837Cu) goto L_08A3837C;
    return;
L_08A3837C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A383A0;
      }
      goto L_08A38388;
    }
L_08A38388:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A383A0;
      }
      goto L_08A38398;
    }
L_08A38398:
    ctx.gpr[31] = (0x08A383A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A383A0u) goto L_08A383A0;
    return;
L_08A383A0:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8916))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A383B0u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A383B0u) goto L_08A383B0;
    return;
L_08A383B0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A383E4;
      }
      goto L_08A383BC;
    }
L_08A383BC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(29368));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A383E4;
L_08A383E4:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A383F8;
      }
      goto L_08A383EC;
    }
L_08A383EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A383F8;
L_08A383F8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38408u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38408u) goto L_08A38408;
    return;
L_08A38408:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3842C;
      }
      goto L_08A38414;
    }
L_08A38414:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3842C;
      }
      goto L_08A38424;
    }
L_08A38424:
    ctx.gpr[31] = (0x08A3842Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A3842Cu) goto L_08A3842C;
    return;
L_08A3842C:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9976))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A3843Cu);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3843Cu) goto L_08A3843C;
    return;
L_08A3843C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38470;
      }
      goto L_08A38448;
    }
L_08A38448:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(29428));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38470;
L_08A38470:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38484;
      }
      goto L_08A38478;
    }
L_08A38478:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38484;
L_08A38484:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38494u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38494u) goto L_08A38494;
    return;
L_08A38494:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A384B8;
      }
      goto L_08A384A0;
    }
L_08A384A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A384B8;
      }
      goto L_08A384B0;
    }
L_08A384B0:
    ctx.gpr[31] = (0x08A384B8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A384B8u) goto L_08A384B8;
    return;
L_08A384B8:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9977))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A384C8u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A384C8u) goto L_08A384C8;
    return;
L_08A384C8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A384FC;
      }
      goto L_08A384D4;
    }
L_08A384D4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(29652));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A384FC;
L_08A384FC:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38510;
      }
      goto L_08A38504;
    }
L_08A38504:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38510;
L_08A38510:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38520u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38520u) goto L_08A38520;
    return;
L_08A38520:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38544;
      }
      goto L_08A3852C;
    }
L_08A3852C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38544;
      }
      goto L_08A3853C;
    }
L_08A3853C:
    ctx.gpr[31] = (0x08A38544u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38544u) goto L_08A38544;
    return;
L_08A38544:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9978))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38554u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38554u) goto L_08A38554;
    return;
L_08A38554:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38588;
      }
      goto L_08A38560;
    }
L_08A38560:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(29812));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38588;
L_08A38588:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A3859C;
      }
      goto L_08A38590;
    }
L_08A38590:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A3859C;
L_08A3859C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A385ACu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A385ACu) goto L_08A385AC;
    return;
L_08A385AC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A385D0;
      }
      goto L_08A385B8;
    }
L_08A385B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A385D0;
      }
      goto L_08A385C8;
    }
L_08A385C8:
    ctx.gpr[31] = (0x08A385D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A385D0u) goto L_08A385D0;
    return;
L_08A385D0:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8756))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A385E0u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A385E0u) goto L_08A385E0;
    return;
L_08A385E0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38614;
      }
      goto L_08A385EC;
    }
L_08A385EC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(29952));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38614;
L_08A38614:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38628;
      }
      goto L_08A3861C;
    }
L_08A3861C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38628;
L_08A38628:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38638u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38638u) goto L_08A38638;
    return;
L_08A38638:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3865C;
      }
      goto L_08A38644;
    }
L_08A38644:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3865C;
      }
      goto L_08A38654;
    }
L_08A38654:
    ctx.gpr[31] = (0x08A3865Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A3865Cu) goto L_08A3865C;
    return;
L_08A3865C:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9979))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A3866Cu);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3866Cu) goto L_08A3866C;
    return;
L_08A3866C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A386A0;
      }
      goto L_08A38678;
    }
L_08A38678:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(30380));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A386A0;
L_08A386A0:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A386B4;
      }
      goto L_08A386A8;
    }
L_08A386A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A386B4;
L_08A386B4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A386C4u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A386C4u) goto L_08A386C4;
    return;
L_08A386C4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A386E8;
      }
      goto L_08A386D0;
    }
L_08A386D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A386E8;
      }
      goto L_08A386E0;
    }
L_08A386E0:
    ctx.gpr[31] = (0x08A386E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A386E8u) goto L_08A386E8;
    return;
L_08A386E8:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9980))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A386F8u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A386F8u) goto L_08A386F8;
    return;
L_08A386F8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A3872C;
      }
      goto L_08A38704;
    }
L_08A38704:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(30564));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A3872C;
L_08A3872C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38740;
      }
      goto L_08A38734;
    }
L_08A38734:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38740;
L_08A38740:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38750u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38750u) goto L_08A38750;
    return;
L_08A38750:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38774;
      }
      goto L_08A3875C;
    }
L_08A3875C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38774;
      }
      goto L_08A3876C;
    }
L_08A3876C:
    ctx.gpr[31] = (0x08A38774u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38774u) goto L_08A38774;
    return;
L_08A38774:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9981))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38784u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38784u) goto L_08A38784;
    return;
L_08A38784:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A387B8;
      }
      goto L_08A38790;
    }
L_08A38790:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(30724));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A387B8;
L_08A387B8:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A387CC;
      }
      goto L_08A387C0;
    }
L_08A387C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A387CC;
L_08A387CC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A387DCu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A387DCu) goto L_08A387DC;
    return;
L_08A387DC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38800;
      }
      goto L_08A387E8;
    }
L_08A387E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38800;
      }
      goto L_08A387F8;
    }
L_08A387F8:
    ctx.gpr[31] = (0x08A38800u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38800u) goto L_08A38800;
    return;
L_08A38800:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9982))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38810u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38810u) goto L_08A38810;
    return;
L_08A38810:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38844;
      }
      goto L_08A3881C;
    }
L_08A3881C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(30848));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38844;
L_08A38844:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38858;
      }
      goto L_08A3884C;
    }
L_08A3884C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38858;
L_08A38858:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38868u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38868u) goto L_08A38868;
    return;
L_08A38868:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3888C;
      }
      goto L_08A38874;
    }
L_08A38874:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3888C;
      }
      goto L_08A38884;
    }
L_08A38884:
    ctx.gpr[31] = (0x08A3888Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A3888Cu) goto L_08A3888C;
    return;
L_08A3888C:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9983))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A3889Cu);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3889Cu) goto L_08A3889C;
    return;
L_08A3889C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A388D0;
      }
      goto L_08A388A8;
    }
L_08A388A8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(30892));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A388D0;
L_08A388D0:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A388E4;
      }
      goto L_08A388D8;
    }
L_08A388D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A388E4;
L_08A388E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A388F4u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A388F4u) goto L_08A388F4;
    return;
L_08A388F4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38918;
      }
      goto L_08A38900;
    }
L_08A38900:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38918;
      }
      goto L_08A38910;
    }
L_08A38910:
    ctx.gpr[31] = (0x08A38918u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38918u) goto L_08A38918;
    return;
L_08A38918:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8713))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38928u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38928u) goto L_08A38928;
    return;
L_08A38928:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A3895C;
      }
      goto L_08A38934;
    }
L_08A38934:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2190u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20880));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A3895C;
L_08A3895C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38970;
      }
      goto L_08A38964;
    }
L_08A38964:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38970;
L_08A38970:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38980u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38980u) goto L_08A38980;
    return;
L_08A38980:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A389A4;
      }
      goto L_08A3898C;
    }
L_08A3898C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A389A4;
      }
      goto L_08A3899C;
    }
L_08A3899C:
    ctx.gpr[31] = (0x08A389A4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A389A4u) goto L_08A389A4;
    return;
L_08A389A4:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9669))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A389B4u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A389B4u) goto L_08A389B4;
    return;
L_08A389B4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A389E8;
      }
      goto L_08A389C0;
    }
L_08A389C0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16776));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A389E8;
L_08A389E8:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A389FC;
      }
      goto L_08A389F0;
    }
L_08A389F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A389FC;
L_08A389FC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38A0Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38A0Cu) goto L_08A38A0C;
    return;
L_08A38A0C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38A30;
      }
      goto L_08A38A18;
    }
L_08A38A18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38A30;
      }
      goto L_08A38A28;
    }
L_08A38A28:
    ctx.gpr[31] = (0x08A38A30u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38A30u) goto L_08A38A30;
    return;
L_08A38A30:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9674))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38A40u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38A40u) goto L_08A38A40;
    return;
L_08A38A40:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38A74;
      }
      goto L_08A38A4C;
    }
L_08A38A4C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1908));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38A74;
L_08A38A74:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38A88;
      }
      goto L_08A38A7C;
    }
L_08A38A7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38A88;
L_08A38A88:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38A98u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38A98u) goto L_08A38A98;
    return;
L_08A38A98:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38ABC;
      }
      goto L_08A38AA4;
    }
L_08A38AA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38ABC;
      }
      goto L_08A38AB4;
    }
L_08A38AB4:
    ctx.gpr[31] = (0x08A38ABCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38ABCu) goto L_08A38ABC;
    return;
L_08A38ABC:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9670))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38ACCu);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38ACCu) goto L_08A38ACC;
    return;
L_08A38ACC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38B00;
      }
      goto L_08A38AD8;
    }
L_08A38AD8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-40));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38B00;
L_08A38B00:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38B14;
      }
      goto L_08A38B08;
    }
L_08A38B08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38B14;
L_08A38B14:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38B24u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38B24u) goto L_08A38B24;
    return;
L_08A38B24:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38B48;
      }
      goto L_08A38B30;
    }
L_08A38B30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38B48;
      }
      goto L_08A38B40;
    }
L_08A38B40:
    ctx.gpr[31] = (0x08A38B48u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38B48u) goto L_08A38B48;
    return;
L_08A38B48:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9671))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38B58u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38B58u) goto L_08A38B58;
    return;
L_08A38B58:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38B8C;
      }
      goto L_08A38B64;
    }
L_08A38B64:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1128));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38B8C;
L_08A38B8C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38BA0;
      }
      goto L_08A38B94;
    }
L_08A38B94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38BA0;
L_08A38BA0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38BB0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38BB0u) goto L_08A38BB0;
    return;
L_08A38BB0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38BD4;
      }
      goto L_08A38BBC;
    }
L_08A38BBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38BD4;
      }
      goto L_08A38BCC;
    }
L_08A38BCC:
    ctx.gpr[31] = (0x08A38BD4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38BD4u) goto L_08A38BD4;
    return;
L_08A38BD4:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9672))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38BE4u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38BE4u) goto L_08A38BE4;
    return;
L_08A38BE4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38C18;
      }
      goto L_08A38BF0;
    }
L_08A38BF0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(360));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38C18;
L_08A38C18:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38C2C;
      }
      goto L_08A38C20;
    }
L_08A38C20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38C2C;
L_08A38C2C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38C3Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38C3Cu) goto L_08A38C3C;
    return;
L_08A38C3C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38C60;
      }
      goto L_08A38C48;
    }
L_08A38C48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38C60;
      }
      goto L_08A38C58;
    }
L_08A38C58:
    ctx.gpr[31] = (0x08A38C60u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38C60u) goto L_08A38C60;
    return;
L_08A38C60:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8096))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38C70u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38C70u) goto L_08A38C70;
    return;
L_08A38C70:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38CA4;
      }
      goto L_08A38C7C;
    }
L_08A38C7C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2184u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-56));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38CA4;
L_08A38CA4:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38CB8;
      }
      goto L_08A38CAC;
    }
L_08A38CAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38CB8;
L_08A38CB8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38CC8u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38CC8u) goto L_08A38CC8;
    return;
L_08A38CC8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38CEC;
      }
      goto L_08A38CD4;
    }
L_08A38CD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38CEC;
      }
      goto L_08A38CE4;
    }
L_08A38CE4:
    ctx.gpr[31] = (0x08A38CECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38CECu) goto L_08A38CEC;
    return;
L_08A38CEC:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8465))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38CFCu);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38CFCu) goto L_08A38CFC;
    return;
L_08A38CFC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38D30;
      }
      goto L_08A38D08;
    }
L_08A38D08:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2185u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6364));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38D30;
L_08A38D30:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38D44;
      }
      goto L_08A38D38;
    }
L_08A38D38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38D44;
L_08A38D44:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38D54u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38D54u) goto L_08A38D54;
    return;
L_08A38D54:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38D78;
      }
      goto L_08A38D60;
    }
L_08A38D60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38D78;
      }
      goto L_08A38D70;
    }
L_08A38D70:
    ctx.gpr[31] = (0x08A38D78u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38D78u) goto L_08A38D78;
    return;
L_08A38D78:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9673))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38D88u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38D88u) goto L_08A38D88;
    return;
L_08A38D88:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38DBC;
      }
      goto L_08A38D94;
    }
L_08A38D94:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(852));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38DBC;
L_08A38DBC:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38DD0;
      }
      goto L_08A38DC4;
    }
L_08A38DC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38DD0;
L_08A38DD0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38DE0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38DE0u) goto L_08A38DE0;
    return;
L_08A38DE0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38E04;
      }
      goto L_08A38DEC;
    }
L_08A38DEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38E04;
      }
      goto L_08A38DFC;
    }
L_08A38DFC:
    ctx.gpr[31] = (0x08A38E04u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38E04u) goto L_08A38E04;
    return;
L_08A38E04:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9675))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38E14u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38E14u) goto L_08A38E14;
    return;
L_08A38E14:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38E48;
      }
      goto L_08A38E20;
    }
L_08A38E20:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2752));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38E48;
L_08A38E48:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38E5C;
      }
      goto L_08A38E50;
    }
L_08A38E50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38E5C;
L_08A38E5C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38E6Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38E6Cu) goto L_08A38E6C;
    return;
L_08A38E6C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38E90;
      }
      goto L_08A38E78;
    }
L_08A38E78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38E90;
      }
      goto L_08A38E88;
    }
L_08A38E88:
    ctx.gpr[31] = (0x08A38E90u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38E90u) goto L_08A38E90;
    return;
L_08A38E90:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9677))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38EA0u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38EA0u) goto L_08A38EA0;
    return;
L_08A38EA0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38ED4;
      }
      goto L_08A38EAC;
    }
L_08A38EAC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(3352));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38ED4;
L_08A38ED4:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38EE8;
      }
      goto L_08A38EDC;
    }
L_08A38EDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38EE8;
L_08A38EE8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38EF8u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38EF8u) goto L_08A38EF8;
    return;
L_08A38EF8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38F1C;
      }
      goto L_08A38F04;
    }
L_08A38F04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38F1C;
      }
      goto L_08A38F14;
    }
L_08A38F14:
    ctx.gpr[31] = (0x08A38F1Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38F1Cu) goto L_08A38F1C;
    return;
L_08A38F1C:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9678))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38F2Cu);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38F2Cu) goto L_08A38F2C;
    return;
L_08A38F2C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38F60;
      }
      goto L_08A38F38;
    }
L_08A38F38:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18836));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38F60;
L_08A38F60:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A38F74;
      }
      goto L_08A38F68;
    }
L_08A38F68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A38F74;
L_08A38F74:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A38F84u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A38F84u) goto L_08A38F84;
    return;
L_08A38F84:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A38FA8;
      }
      goto L_08A38F90;
    }
L_08A38F90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A38FA8;
      }
      goto L_08A38FA0;
    }
L_08A38FA0:
    ctx.gpr[31] = (0x08A38FA8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A38FA8u) goto L_08A38FA8;
    return;
L_08A38FA8:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9777))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A38FB8u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A38FB8u) goto L_08A38FB8;
    return;
L_08A38FB8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A38FEC;
      }
      goto L_08A38FC4;
    }
L_08A38FC4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2209u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-19892));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A38FEC;
L_08A38FEC:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A39000;
      }
      goto L_08A38FF4;
    }
L_08A38FF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A39000;
L_08A39000:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A39010u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A39010u) goto L_08A39010;
    return;
L_08A39010:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39034;
      }
      goto L_08A3901C;
    }
L_08A3901C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A39034;
      }
      goto L_08A3902C;
    }
L_08A3902C:
    ctx.gpr[31] = (0x08A39034u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A39034u) goto L_08A39034;
    return;
L_08A39034:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9776))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A39044u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A39044u) goto L_08A39044;
    return;
L_08A39044:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A39078;
      }
      goto L_08A39050;
    }
L_08A39050:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2209u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20108));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A39078;
L_08A39078:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A3908C;
      }
      goto L_08A39080;
    }
L_08A39080:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A3908C;
L_08A3908C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A3909Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A3909Cu) goto L_08A3909C;
    return;
L_08A3909C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A390C0;
      }
      goto L_08A390A8;
    }
L_08A390A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A390C0;
      }
      goto L_08A390B8;
    }
L_08A390B8:
    ctx.gpr[31] = (0x08A390C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A390C0u) goto L_08A390C0;
    return;
L_08A390C0:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9778))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A390D0u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A390D0u) goto L_08A390D0;
    return;
L_08A390D0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A39104;
      }
      goto L_08A390DC;
    }
L_08A390DC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2209u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-19032));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A39104;
L_08A39104:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A39118;
      }
      goto L_08A3910C;
    }
L_08A3910C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A39118;
L_08A39118:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A39128u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A39128u) goto L_08A39128;
    return;
L_08A39128:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3914C;
      }
      goto L_08A39134;
    }
L_08A39134:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3914C;
      }
      goto L_08A39144;
    }
L_08A39144:
    ctx.gpr[31] = (0x08A3914Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A3914Cu) goto L_08A3914C;
    return;
L_08A3914C:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9716))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A3915Cu);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3915Cu) goto L_08A3915C;
    return;
L_08A3915C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A39190;
      }
      goto L_08A39168;
    }
L_08A39168:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2207u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26300));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A39190;
L_08A39190:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A391A4;
      }
      goto L_08A39198;
    }
L_08A39198:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A391A4;
L_08A391A4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A391B4u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A391B4u) goto L_08A391B4;
    return;
L_08A391B4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A391D8;
      }
      goto L_08A391C0;
    }
L_08A391C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A391D8;
      }
      goto L_08A391D0;
    }
L_08A391D0:
    ctx.gpr[31] = (0x08A391D8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A391D8u) goto L_08A391D8;
    return;
L_08A391D8:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9668))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A391E8u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A391E8u) goto L_08A391E8;
    return;
L_08A391E8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A3921C;
      }
      goto L_08A391F4;
    }
L_08A391F4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2205u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2092));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A3921C;
L_08A3921C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A39230;
      }
      goto L_08A39224;
    }
L_08A39224:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A39230;
L_08A39230:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A39240u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A39240u) goto L_08A39240;
    return;
L_08A39240:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39264;
      }
      goto L_08A3924C;
    }
L_08A3924C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A39264;
      }
      goto L_08A3925C;
    }
L_08A3925C:
    ctx.gpr[31] = (0x08A39264u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A39264u) goto L_08A39264;
    return;
L_08A39264:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7916))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A39274u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A39274u) goto L_08A39274;
    return;
L_08A39274:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A392A8;
      }
      goto L_08A39280;
    }
L_08A39280:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(31124));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A392A8;
L_08A392A8:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A392BC;
      }
      goto L_08A392B0;
    }
L_08A392B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A392BC;
L_08A392BC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A392CCu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A392CCu) goto L_08A392CC;
    return;
L_08A392CC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A392F0;
      }
      goto L_08A392D8;
    }
L_08A392D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A392F0;
      }
      goto L_08A392E8;
    }
L_08A392E8:
    ctx.gpr[31] = (0x08A392F0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A392F0u) goto L_08A392F0;
    return;
L_08A392F0:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9988))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A39300u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A39300u) goto L_08A39300;
    return;
L_08A39300:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A39334;
      }
      goto L_08A3930C;
    }
L_08A3930C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(31544));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A39334;
L_08A39334:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A39348;
      }
      goto L_08A3933C;
    }
L_08A3933C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A39348;
L_08A39348:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A39358u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A39358u) goto L_08A39358;
    return;
L_08A39358:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3937C;
      }
      goto L_08A39364;
    }
L_08A39364:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3937C;
      }
      goto L_08A39374;
    }
L_08A39374:
    ctx.gpr[31] = (0x08A3937Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A3937Cu) goto L_08A3937C;
    return;
L_08A3937C:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9986))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A3938Cu);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3938Cu) goto L_08A3938C;
    return;
L_08A3938C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A393C0;
      }
      goto L_08A39398;
    }
L_08A39398:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(31748));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A393C0;
L_08A393C0:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A393D4;
      }
      goto L_08A393C8;
    }
L_08A393C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A393D4;
L_08A393D4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A393E4u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A393E4u) goto L_08A393E4;
    return;
L_08A393E4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39408;
      }
      goto L_08A393F0;
    }
L_08A393F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A39408;
      }
      goto L_08A39400;
    }
L_08A39400:
    ctx.gpr[31] = (0x08A39408u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A39408u) goto L_08A39408;
    return;
L_08A39408:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9987))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A39418u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A39418u) goto L_08A39418;
    return;
L_08A39418:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A3944C;
      }
      goto L_08A39424;
    }
L_08A39424:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32164));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A3944C;
L_08A3944C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A39460;
      }
      goto L_08A39454;
    }
L_08A39454:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A39460;
L_08A39460:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A39470u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A39470u) goto L_08A39470;
    return;
L_08A39470:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39494;
      }
      goto L_08A3947C;
    }
L_08A3947C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A39494;
      }
      goto L_08A3948C;
    }
L_08A3948C:
    ctx.gpr[31] = (0x08A39494u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A39494u) goto L_08A39494;
    return;
L_08A39494:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9992))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A394A4u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A394A4u) goto L_08A394A4;
    return;
L_08A394A4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A394D8;
      }
      goto L_08A394B0;
    }
L_08A394B0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-540));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A394D8;
L_08A394D8:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A394EC;
      }
      goto L_08A394E0;
    }
L_08A394E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A394EC;
L_08A394EC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A394FCu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A394FCu) goto L_08A394FC;
    return;
L_08A394FC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39520;
      }
      goto L_08A39508;
    }
L_08A39508:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A39520;
      }
      goto L_08A39518;
    }
L_08A39518:
    ctx.gpr[31] = (0x08A39520u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A39520u) goto L_08A39520;
    return;
L_08A39520:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9993))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A39530u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A39530u) goto L_08A39530;
    return;
L_08A39530:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A39564;
      }
      goto L_08A3953C;
    }
L_08A3953C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-448));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A39564;
L_08A39564:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A39578;
      }
      goto L_08A3956C;
    }
L_08A3956C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A39578;
L_08A39578:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A39588u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A39588u) goto L_08A39588;
    return;
L_08A39588:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A395AC;
      }
      goto L_08A39594;
    }
L_08A39594:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A395AC;
      }
      goto L_08A395A4;
    }
L_08A395A4:
    ctx.gpr[31] = (0x08A395ACu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A395ACu) goto L_08A395AC;
    return;
L_08A395AC:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8712))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A395BCu);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A395BCu) goto L_08A395BC;
    return;
L_08A395BC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A395F0;
      }
      goto L_08A395C8;
    }
L_08A395C8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2190u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(10520));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A395F0;
L_08A395F0:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A39604;
      }
      goto L_08A395F8;
    }
L_08A395F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A39604;
L_08A39604:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A39614u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A39614u) goto L_08A39614;
    return;
L_08A39614:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39638;
      }
      goto L_08A39620;
    }
L_08A39620:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A39638;
      }
      goto L_08A39630;
    }
L_08A39630:
    ctx.gpr[31] = (0x08A39638u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A39638u) goto L_08A39638;
    return;
L_08A39638:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9985))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A39648u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A39648u) goto L_08A39648;
    return;
L_08A39648:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A3967C;
      }
      goto L_08A39654;
    }
L_08A39654:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32588));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A3967C;
L_08A3967C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A39690;
      }
      goto L_08A39684;
    }
L_08A39684:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A39690;
L_08A39690:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A396A0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A396A0u) goto L_08A396A0;
    return;
L_08A396A0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A396C4;
      }
      goto L_08A396AC;
    }
L_08A396AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A396C4;
      }
      goto L_08A396BC;
    }
L_08A396BC:
    ctx.gpr[31] = (0x08A396C4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A396C4u) goto L_08A396C4;
    return;
L_08A396C4:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9676))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A396D4u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A396D4u) goto L_08A396D4;
    return;
L_08A396D4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A39708;
      }
      goto L_08A396E0;
    }
L_08A396E0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2205u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20056));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A39708;
L_08A39708:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A3971C;
      }
      goto L_08A39710;
    }
L_08A39710:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A3971C;
L_08A3971C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A3972Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A3972Cu) goto L_08A3972C;
    return;
L_08A3972C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39750;
      }
      goto L_08A39738;
    }
L_08A39738:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A39750;
      }
      goto L_08A39748;
    }
L_08A39748:
    ctx.gpr[31] = (0x08A39750u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A39750u) goto L_08A39750;
    return;
L_08A39750:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7820))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A39760u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A39760u) goto L_08A39760;
    return;
L_08A39760:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A39794;
      }
      goto L_08A3976C;
    }
L_08A3976C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2178u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20996));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A39794;
L_08A39794:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A397A8;
      }
      goto L_08A3979C;
    }
L_08A3979C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A397A8;
L_08A397A8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A397B8u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A397B8u) goto L_08A397B8;
    return;
L_08A397B8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A397DC;
      }
      goto L_08A397C4;
    }
L_08A397C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A397DC;
      }
      goto L_08A397D4;
    }
L_08A397D4:
    ctx.gpr[31] = (0x08A397DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A397DCu) goto L_08A397DC;
    return;
L_08A397DC:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7821))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A397ECu);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A397ECu) goto L_08A397EC;
    return;
L_08A397EC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A39820;
      }
      goto L_08A397F8;
    }
L_08A397F8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2178u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(21120));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A39820;
L_08A39820:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A39834;
      }
      goto L_08A39828;
    }
L_08A39828:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A39834;
L_08A39834:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A39844u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A39844u) goto L_08A39844;
    return;
L_08A39844:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39868;
      }
      goto L_08A39850;
    }
L_08A39850:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A39868;
      }
      goto L_08A39860;
    }
L_08A39860:
    ctx.gpr[31] = (0x08A39868u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A39868u) goto L_08A39868;
    return;
L_08A39868:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9989))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A39878u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A39878u) goto L_08A39878;
    return;
L_08A39878:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A398AC;
      }
      goto L_08A39884;
    }
L_08A39884:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32652));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A398AC;
L_08A398AC:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A398C0;
      }
      goto L_08A398B4;
    }
L_08A398B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A398C0;
L_08A398C0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A398D0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A398D0u) goto L_08A398D0;
    return;
L_08A398D0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A398F4;
      }
      goto L_08A398DC;
    }
L_08A398DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A398F4;
      }
      goto L_08A398EC;
    }
L_08A398EC:
    ctx.gpr[31] = (0x08A398F4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A398F4u) goto L_08A398F4;
    return;
L_08A398F4:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8649))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A39904u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A39904u) goto L_08A39904;
    return;
L_08A39904:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A39938;
      }
      goto L_08A39910;
    }
L_08A39910:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2211u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(30932));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A39938;
L_08A39938:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A3994C;
      }
      goto L_08A39940;
    }
L_08A39940:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A3994C;
L_08A3994C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A3995Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A3995Cu) goto L_08A3995C;
    return;
L_08A3995C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39980;
      }
      goto L_08A39968;
    }
L_08A39968:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A39980;
      }
      goto L_08A39978;
    }
L_08A39978:
    ctx.gpr[31] = (0x08A39980u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A39980u) goto L_08A39980;
    return;
L_08A39980:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9984))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A39990u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A39990u) goto L_08A39990;
    return;
L_08A39990:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A399C4;
      }
      goto L_08A3999C;
    }
L_08A3999C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32492));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A399C4;
L_08A399C4:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A399D8;
      }
      goto L_08A399CC;
    }
L_08A399CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A399D8;
L_08A399D8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A399E8u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A399E8u) goto L_08A399E8;
    return;
L_08A399E8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39A0C;
      }
      goto L_08A399F4;
    }
L_08A399F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A39A0C;
      }
      goto L_08A39A04;
    }
L_08A39A04:
    ctx.gpr[31] = (0x08A39A0Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A39A0Cu) goto L_08A39A0C;
    return;
L_08A39A0C:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9990))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A39A1Cu);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A39A1Cu) goto L_08A39A1C;
    return;
L_08A39A1C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A39A50;
      }
      goto L_08A39A28;
    }
L_08A39A28:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32476));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A39A50;
L_08A39A50:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A39A64;
      }
      goto L_08A39A58;
    }
L_08A39A58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A39A64;
L_08A39A64:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A39A74u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A39A74u) goto L_08A39A74;
    return;
L_08A39A74:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39A98;
      }
      goto L_08A39A80;
    }
L_08A39A80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A39A98;
      }
      goto L_08A39A90;
    }
L_08A39A90:
    ctx.gpr[31] = (0x08A39A98u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A39A98u) goto L_08A39A98;
    return;
L_08A39A98:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9991))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A39AA8u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A39AA8u) goto L_08A39AA8;
    return;
L_08A39AA8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08A39ADC;
      }
      goto L_08A39AB4;
    }
L_08A39AB4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2212u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32320));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08A39ADC;
L_08A39ADC:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A39AF0;
      }
      goto L_08A39AE4;
    }
L_08A39AE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A39AF0;
L_08A39AF0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A39B00u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08A39B00u) goto L_08A39B00;
    return;
L_08A39B00:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39B24;
      }
      goto L_08A39B0C;
    }
L_08A39B0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A39B24;
      }
      goto L_08A39B1C;
    }
L_08A39B1C:
    ctx.gpr[31] = (0x08A39B24u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A39B24u) goto L_08A39B24;
    return;
L_08A39B24:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A39B40:
    ctx.gpr[4] = (0u | 61u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9975), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9975)));
    ctx.gpr[6] = (0u | 15u);
    ctx.gpr[7] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-29184));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9779), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6736));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9779)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8916), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6720));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8916)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8917), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6704));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8917)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9976), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6688));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9976)));
    ctx.gpr[5] = (0u | 9u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9977), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6944));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9977)));
    ctx.gpr[5] = (0u | 10u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9978), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6964));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9978)));
    ctx.gpr[5] = (0u | 11u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8756), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6996));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8756)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 13u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9979), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6672));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9979)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 12u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9980), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6660));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9980)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 19u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9981), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6644));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9981)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 20u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9982), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6628));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9982)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9983), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6616));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9983)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 60u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8649), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6600));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8649)));
    ctx.gpr[5] = (0u | 62u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9984), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(7016));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9984)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 58u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9985), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6588));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9985)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 57u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9986), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6576));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9986)));
    ctx.gpr[5] = (0u | 63u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9987), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(7036));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9987)));
    ctx.gpr[5] = (0u | 56u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9988), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(7064));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9988)));
    ctx.gpr[5] = (0u | 55u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(7916), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(7084));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7916)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 26u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9989), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6560));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9989)));
    ctx.gpr[5] = (0u | 64u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9990), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(7104));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9990)));
    ctx.gpr[5] = (0u | 65u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9991), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(7128));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9991)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(7148));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A39DF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(300)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A39E1C;
      }
      goto L_08A39E14;
    }
L_08A39E14:
    ctx.gpr[31] = (0x08A39E1Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A39E60;
L_08A39E1C:
    ctx.gpr[4] = (12u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28672));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A39E34u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08A39E34u) goto L_08A39E34;
    return;
L_08A39E34:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(300), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A39E4Cu);
    ctx.gpr[7] = (8u << 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 531u, 0x08ABE778u>(ctx, &aot_mem) && ctx.pc == 0x08A39E4Cu) goto L_08A39E4C;
    return;
L_08A39E4C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A39E60:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(300)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A39E80u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A39E80u) goto L_08A39E80;
    return;
L_08A39E80:
    ctx.gpr[31] = (0x08A39E88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 546u, 0x08ABE8F8u>(ctx, &aot_mem) && ctx.pc == 0x08A39E88u) goto L_08A39E88;
    return;
L_08A39E88:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(300), 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A39E9C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A39EB0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 530u, 0x08ABE750u>(ctx, &aot_mem) && ctx.pc == 0x08A39EB0u) goto L_08A39EB0;
    return;
L_08A39EB0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(300), 0u);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A39EC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A39EDCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    goto L_08A39E9C;
L_08A39EDC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A39EE8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(168)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39EFC;
      }
      goto L_08A39EF4;
    }
L_08A39EF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39F00;
      }
      goto L_08A39EFC;
    }
L_08A39EFC:
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6544));
    goto L_08A39F00;
L_08A39F00:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A39F08:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A39F10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[7] << 6u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08A39FEC;
      }
      goto L_08A39F40;
    }
L_08A39F40:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[6] = (ctx.gpr[6] & 14u);
    ctx.gpr[6] = (ctx.gpr[6] ^ 6u);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[2] = (ctx.gpr[2] & 7u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (0u | 4u);
      if (branch_taken) {
          goto L_08A39F98;
      }
      goto L_08A39F68;
    }
L_08A39F68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[7] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08A39F84;
      }
      goto L_08A39F78;
    }
L_08A39F78:
    ctx.gpr[7] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_08A39F8C;
      }
      goto L_08A39F84;
    }
L_08A39F84:
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
    goto L_08A39F8C;
L_08A39F8C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39F98;
      }
      goto L_08A39F94;
    }
L_08A39F94:
    ctx.gpr[17] = (0u | 0u);
    goto L_08A39F98;
L_08A39F98:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[16];
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A39FB0;
      }
      goto L_08A39FA0;
    }
L_08A39FA0:
    ctx.gpr[31] = (0x08A39FA8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0081_entry, 81u, 147u, 0x08948884u>(ctx, &aot_mem) && ctx.pc == 0x08A39FA8u) goto L_08A39FA8;
    return;
L_08A39FA8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39FC8;
      }
      goto L_08A39FB0;
    }
L_08A39FB0:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[2] = (ctx.gpr[2] & 7u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08A39FD8;
      }
      goto L_08A39FC0;
    }
L_08A39FC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 5u);
      if (branch_taken) {
          goto L_08A39FD0;
      }
      goto L_08A39FC8;
    }
L_08A39FC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08A39FF0;
      }
      goto L_08A39FD0;
    }
L_08A39FD0:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A39FDC;
      }
      goto L_08A39FD8;
    }
L_08A39FD8:
    ctx.gpr[17] = (0u | 0u);
    goto L_08A39FDC;
L_08A39FDC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39FEC;
      }
      goto L_08A39FE4;
    }
L_08A39FE4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A39FF0;
      }
      goto L_08A39FEC;
    }
L_08A39FEC:
    ctx.gpr[2] = (0u | 5u);
    goto L_08A39FF0;
L_08A39FF0:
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
L_08A3A008:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (17279u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(28));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A3A048u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[6]));
    goto L_08A3A8B8;
L_08A3A048:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[6] = (ctx.gpr[5] & 992u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] >> 5u);
    ctx.gpr[31] = (0x08A3A074u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 26u, 0x088201D0u>(ctx, &aot_mem) && ctx.pc == 0x08A3A074u) goto L_08A3A074;
    return;
L_08A3A074:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08A3A090u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 115u, 0x08820850u>(ctx, &aot_mem) && ctx.pc == 0x08A3A090u) goto L_08A3A090;
    return;
L_08A3A090:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3A0A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A0DC;
      }
      goto L_08A3A0B0;
    }
L_08A3A0B0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] | 2u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] | 8u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] | 4u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    goto L_08A3A0DC;
L_08A3A0DC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3A0E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A3A118u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08A3A118u) goto L_08A3A118;
    return;
L_08A3A118:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(28));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(7)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A3A154;
      }
      goto L_08A3A130;
    }
L_08A3A130:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(6)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A3A154;
      }
      goto L_08A3A13C;
    }
L_08A3A13C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A3A154;
      }
      goto L_08A3A148;
    }
L_08A3A148:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(9)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A3A17C;
      }
      goto L_08A3A154;
    }
L_08A3A154:
    ctx.gpr[31] = (0x08A3A15Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3A15Cu) goto L_08A3A15C;
    return;
L_08A3A15C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A17C;
      }
      goto L_08A3A164;
    }
L_08A3A164:
    ctx.gpr[31] = (0x08A3A16Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0081_entry, 81u, 147u, 0x08948884u>(ctx, &aot_mem) && ctx.pc == 0x08A3A16Cu) goto L_08A3A16C;
    return;
L_08A3A16C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A17C;
      }
      goto L_08A3A174;
    }
L_08A3A174:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 12u);
      if (branch_taken) {
          goto L_08A3A190;
      }
      goto L_08A3A17C;
    }
L_08A3A17C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A3A190u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 576u, 0x088230BCu>(ctx, &aot_mem) && ctx.pc == 0x08A3A190u) goto L_08A3A190;
    return;
L_08A3A190:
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
L_08A3A1AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A3A1BCu);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A3A8B8;
L_08A3A1BC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3A1C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A3A1DCu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 424u, 0x0881E6E4u>(ctx, &aot_mem) && ctx.pc == 0x08A3A1DCu) goto L_08A3A1DC;
    return;
L_08A3A1DC:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30600));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(145), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(146), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3A1FCu);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A3A8B8;
L_08A3A1FC:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3A210:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-224));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[31]);
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16752u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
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
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (21352u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 54437u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[4]);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(1912)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (16256u << 16u);
      if (branch_taken) {
          goto L_08A3A404;
      }
      goto L_08A3A2B8;
    }
L_08A3A2B8:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[30] = (0u | 58u);
    ctx.gpr[23] = (ctx.gpr[21] + static_cast<std::uint32_t>(16));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (ctx.gpr[21] | 0u);
    goto L_08A3A2D4;
L_08A3A2D4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1824)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
        goto L_08A3A304;
    }
    goto L_08A3A2E4;
L_08A3A2E4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08A3A2F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08A3A2F4u) goto L_08A3A2F4;
    return;
L_08A3A2F4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    goto L_08A3A304;
L_08A3A304:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[28] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3A3F0;
      }
      goto L_08A3A344;
    }
L_08A3A344:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
        goto L_08A3A370;
    }
    goto L_08A3A350;
L_08A3A350:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08A3A360u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08A3A360u) goto L_08A3A360;
    return;
L_08A3A360:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    goto L_08A3A370;
L_08A3A370:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(180)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08A3A3F0;
      }
      goto L_08A3A37C;
    }
L_08A3A37C:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 1u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3A3F0;
      }
      goto L_08A3A3D0;
    }
L_08A3A3D0:
    ctx.set_fpu_condition((ctx.fpr[24] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3A3F0;
      }
      goto L_08A3A3E0;
    }
L_08A3A3E0:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[16]);
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08A3A3F0;
L_08A3A3F0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(1912)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A3A2D4;
      }
      goto L_08A3A404;
    }
L_08A3A404:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A534;
      }
      goto L_08A3A410;
    }
L_08A3A410:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
      if (branch_taken) {
          goto L_08A3A528;
      }
      goto L_08A3A424;
    }
L_08A3A424:
    ctx.gpr[10] = (16256u << 16u);
    ctx.gpr[11] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (0u | 58u);
    ctx.gpr[6] = (ctx.gpr[21] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[9] = (ctx.gpr[21] | 0u);
    goto L_08A3A444;
L_08A3A444:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[3] = (ctx.gpr[10] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[3] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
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
      const std::uint32_t vfpu_address = ctx.gpr[11] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[11] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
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
    ctx.gpr[3] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[3]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3A514;
      }
      goto L_08A3A484;
    }
L_08A3A484:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A3A514;
      }
      goto L_08A3A490;
    }
L_08A3A490:
    ctx.gpr[3] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[3]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[3] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[3]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[3]);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[3] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[3]);
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 1u, 3u>();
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
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[3] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[3]);
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3A514;
      }
      goto L_08A3A4E4;
    }
L_08A3A4E4:
    ctx.set_fpu_condition((ctx.fpr[24] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3A514;
      }
      goto L_08A3A4F4;
    }
L_08A3A4F4:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(468)));
    ctx.gpr[3] = (ctx.gpr[3] & 256u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A514;
      }
      goto L_08A3A504;
    }
L_08A3A504:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[10]);
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08A3A514;
L_08A3A514:
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A3A444;
      }
      goto L_08A3A528;
    }
L_08A3A528:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A558;
      }
      goto L_08A3A534;
    }
L_08A3A534:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[14])) && ctx.fpr[12] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08A3A560;
      }
      goto L_08A3A550;
    }
L_08A3A550:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A570;
      }
      goto L_08A3A558;
    }
L_08A3A558:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A59C;
      }
      goto L_08A3A560;
    }
L_08A3A560:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[14])) && ctx.fpr[13] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3A580;
      }
      goto L_08A3A570;
    }
L_08A3A570:
    ctx.gpr[31] = (0x08A3A578u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08A3A578u) goto L_08A3A578;
    return;
L_08A3A578:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08A3A580;
      }
      goto L_08A3A580;
    }
L_08A3A580:
    ctx.gpr[31] = (0x08A3A588u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 616u, 0x08A8F448u>(ctx, &aot_mem) && ctx.pc == 0x08A3A588u) goto L_08A3A588;
    return;
L_08A3A588:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(2256), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08A3A59Cu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 851u, 0x08AAFC40u>(ctx, &aot_mem) && ctx.pc == 0x08A3A59Cu) goto L_08A3A59C;
    return;
L_08A3A59C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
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
L_08A3A5E0:
    ctx.gpr[4] = (16025u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16181u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 1153u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[9] | 0u);
    ctx.gpr[9] = (17152u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[3] = (ctx.gpr[8] | 0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (ctx.gpr[8] << 16u);
    ctx.gpr[15] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 16u));
    ctx.gpr[24] = (0u - ctx.gpr[15]);
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[24]) ? 1u : 0u);
    ctx.gpr[13] = (static_cast<std::int32_t>(ctx.gpr[15]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[24]) ? 1u : 0u);
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[24]) ? 1u : 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[24]) ? 1u : 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[15]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[15]) < static_cast<std::int32_t>(ctx.gpr[3]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[14] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[15]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08A3A678;
      }
      goto L_08A3A650;
    }
L_08A3A650:
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[15] = (0u | 1u);
    ctx.gpr[15] = (ctx.gpr[15] << (ctx.gpr[10] & 31u));
    ctx.gpr[24] = (ctx.gpr[24] | ctx.gpr[15]);
    { const bool branch_taken = ctx.gpr[12] != 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[24]);
      if (branch_taken) {
          goto L_08A3A6A4;
      }
      goto L_08A3A668;
    }
L_08A3A668:
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[15] = (ctx.gpr[24] | ctx.gpr[15]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[15]);
      if (branch_taken) {
          goto L_08A3A6A4;
      }
      goto L_08A3A678;
    }
L_08A3A678:
    { const bool branch_taken = ctx.gpr[13] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A6A4;
      }
      goto L_08A3A680;
    }
L_08A3A680:
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[15] = (0u | 1u);
    ctx.gpr[15] = (ctx.gpr[15] << (ctx.gpr[11] & 31u));
    ctx.gpr[24] = (ctx.gpr[24] | ctx.gpr[15]);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[24]);
      if (branch_taken) {
          goto L_08A3A6A4;
      }
      goto L_08A3A698;
    }
L_08A3A698:
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[15] = (ctx.gpr[24] | ctx.gpr[15]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[15]);
    goto L_08A3A6A4;
L_08A3A6A4:
    { const bool branch_taken = ctx.gpr[12] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A6C8;
      }
      goto L_08A3A6AC;
    }
L_08A3A6AC:
    { const bool branch_taken = ctx.gpr[14] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A6C8;
      }
      goto L_08A3A6B4;
    }
L_08A3A6B4:
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[14] = (0u | 1u);
    ctx.gpr[10] = (ctx.gpr[14] << (ctx.gpr[10] & 31u));
    ctx.gpr[10] = (ctx.gpr[12] | ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    goto L_08A3A6C8;
L_08A3A6C8:
    { const bool branch_taken = ctx.gpr[3] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A6EC;
      }
      goto L_08A3A6D0;
    }
L_08A3A6D0:
    { const bool branch_taken = ctx.gpr[13] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A6EC;
      }
      goto L_08A3A6D8;
    }
L_08A3A6D8:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (0u | 1u);
    ctx.gpr[11] = (ctx.gpr[3] << (ctx.gpr[11] & 31u));
    ctx.gpr[10] = (ctx.gpr[10] | ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    goto L_08A3A6EC;
L_08A3A6EC:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A71C;
      }
      goto L_08A3A6F4;
    }
L_08A3A6F4:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[10] = (ctx.gpr[10] << (ctx.gpr[2] & 31u));
    ctx.gpr[11] = (ctx.gpr[11] | ctx.gpr[10]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
      if (branch_taken) {
          goto L_08A3A748;
      }
      goto L_08A3A70C;
    }
L_08A3A70C:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (ctx.gpr[11] | ctx.gpr[10]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[10]);
      if (branch_taken) {
          goto L_08A3A748;
      }
      goto L_08A3A71C;
    }
L_08A3A71C:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A748;
      }
      goto L_08A3A724;
    }
L_08A3A724:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[10] = (ctx.gpr[10] << (ctx.gpr[9] & 31u));
    ctx.gpr[11] = (ctx.gpr[11] | ctx.gpr[10]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
      if (branch_taken) {
          goto L_08A3A748;
      }
      goto L_08A3A73C;
    }
L_08A3A73C:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (ctx.gpr[11] | ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[10]);
    goto L_08A3A748;
L_08A3A748:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A76C;
      }
      goto L_08A3A750;
    }
L_08A3A750:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A76C;
      }
      goto L_08A3A758;
    }
L_08A3A758:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[8] = (ctx.gpr[8] << (ctx.gpr[2] & 31u));
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08A3A76C;
L_08A3A76C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A790;
      }
      goto L_08A3A774;
    }
L_08A3A774:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A790;
      }
      goto L_08A3A77C;
    }
L_08A3A77C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[6] << (ctx.gpr[9] & 31u));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A3A790;
L_08A3A790:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3A798:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A3A7C8u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3A7C8u) goto L_08A3A7C8;
    return;
L_08A3A7C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[6] = (ctx.gpr[2] << 6u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A3A7E0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 348u, 0x0881E25Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3A7E0u) goto L_08A3A7E0;
    return;
L_08A3A7E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[31] = (0x08A3A7F8u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 426u, 0x0881E7E0u>(ctx, &aot_mem) && ctx.pc == 0x08A3A7F8u) goto L_08A3A7F8;
    return;
L_08A3A7F8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3A80C:
    ctx.gpr[6] = (0u | 5u);
    { const std::uint32_t dividend = ctx.gpr[5]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(40));
    ctx.gpr[7] = (ctx.hi);
    // nop
    // nop
    { const std::uint32_t dividend = ctx.gpr[5]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> (ctx.gpr[5] & 31u)));
    ctx.gpr[2] = (ctx.gpr[4] & 7u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] & 65535u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3A854:
    ctx.gpr[7] = (0u | 5u);
    { const std::uint32_t dividend = ctx.gpr[5]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[8] = (0u | 7u);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[9] = (ctx.hi);
    // nop
    // nop
    { const std::uint32_t dividend = ctx.gpr[5]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[5] = (ctx.gpr[9] + ctx.gpr[9]);
    ctx.gpr[5] = (ctx.gpr[9] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[7] = (ctx.gpr[8] << (ctx.gpr[5] & 31u));
    ctx.gpr[5] = (ctx.gpr[6] << (ctx.gpr[5] & 31u));
    ctx.gpr[7] = (ctx.gpr[7] & 65535u);
    ctx.gpr[7] = (~(ctx.gpr[7] | 0u));
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3A8B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A3A8D4u);
    ctx.gpr[17] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 726u, 0x0881FF4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3A8D4u) goto L_08A3A8D4;
    return;
L_08A3A8D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (65535u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(88), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32767));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(92), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(144), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(40));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A3A908u);
    ctx.gpr[6] = (0u | 48u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3A908u) goto L_08A3A908;
    return;
L_08A3A908:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A920;
      }
      goto L_08A3A910;
    }
L_08A3A910:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(96));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[31] = (0x08A3A920u);
    ctx.gpr[6] = (0u | 48u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3A920u) goto L_08A3A920;
    return;
L_08A3A920:
    ctx.gpr[31] = (0x08A3A928u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 664u, 0x0881FA54u>(ctx, &aot_mem) && ctx.pc == 0x08A3A928u) goto L_08A3A928;
    return;
L_08A3A928:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A97C;
      }
      goto L_08A3A934;
    }
L_08A3A934:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 6u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3A97C;
      }
      goto L_08A3A950;
    }
L_08A3A950:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(216));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08A3A968u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3A968u) goto L_08A3A968;
    return;
L_08A3A968:
    ctx.gpr[31] = (0x08A3A970u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 563u, 0x0881F274u>(ctx, &aot_mem) && ctx.pc == 0x08A3A970u) goto L_08A3A970;
    return;
L_08A3A970:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A3A98C;
      }
      goto L_08A3A97C;
    }
L_08A3A97C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08A3A98C;
L_08A3A98C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-257));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3A9B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A3A9DCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 620u, 0x0881F7A0u>(ctx, &aot_mem) && ctx.pc == 0x08A3A9DCu) goto L_08A3A9DC;
    return;
L_08A3A9DC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[19] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[31] = (0x08A3A9F8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 344u, 0x0881E21Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3A9F8u) goto L_08A3A9F8;
    return;
L_08A3A9F8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3AA48;
      }
      goto L_08A3AA0C;
    }
L_08A3AA0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(88)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[6] << (ctx.gpr[18] & 31u));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3AA38;
      }
      goto L_08A3AA24;
    }
L_08A3AA24:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A3AA30u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08A3AA30u) goto L_08A3AA30;
    return;
L_08A3AA30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08A3AA48;
      }
      goto L_08A3AA38;
    }
L_08A3AA38:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3AA0C;
      }
      goto L_08A3AA48;
    }
L_08A3AA48:
    ctx.gpr[31] = (0x08A3AA50u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 344u, 0x0881E21Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3AA50u) goto L_08A3AA50;
    return;
L_08A3AA50:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08A3AA6C;
      }
      goto L_08A3AA58;
    }
L_08A3AA58:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A3AA68u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08A3AA68u) goto L_08A3AA68;
    return;
L_08A3AA68:
    ctx.gpr[20] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    goto L_08A3AA6C;
L_08A3AA6C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A3AA78u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08A3AA78u) goto L_08A3AA78;
    return;
L_08A3AA78:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A3AA88u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08A3AA88u) goto L_08A3AA88;
    return;
L_08A3AA88:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A3AA98u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08A3A798;
L_08A3AA98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (0u | 4u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    jump_target = ctx.gpr[11];
    ctx.gpr[31] = (0x08A3AAC8u);
    ctx.gpr[10] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3AAC8u) goto L_08A3AAC8;
    return;
L_08A3AAC8:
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
L_08A3AAE8:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (0u | 255u);
    if (ctx.gpr[5] != ctx.gpr[4]) {
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
        goto L_08A3AB0C;
    }
    goto L_08A3AB04;
L_08A3AB04:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    goto L_08A3AB0C;
L_08A3AB0C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3)));
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[9]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.hi);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
    ctx.gpr[5] = (ctx.hi);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3AB8C;
      }
      goto L_08A3AB44;
    }
L_08A3AB44:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3AB6C;
      }
      goto L_08A3AB50;
    }
L_08A3AB50:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3ABB0;
      }
      goto L_08A3AB5C;
    }
L_08A3AB5C:
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A3ABB4;
      }
      goto L_08A3AB6C;
    }
L_08A3AB6C:
    ctx.gpr[5] = (ctx.gpr[7] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(255));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A3ABB4;
      }
      goto L_08A3AB8C;
    }
L_08A3AB8C:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08A3ABB0;
      }
      goto L_08A3AB98;
    }
L_08A3AB98:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3ABB0;
      }
      goto L_08A3ABA0;
    }
L_08A3ABA0:
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A3ABB4;
      }
      goto L_08A3ABB0;
    }
L_08A3ABB0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A3ABB4;
L_08A3ABB4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3ABBC:
    ctx.gpr[4] = (ctx.gpr[6] & 65535u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 20u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A3ABF8;
      }
      goto L_08A3ABD0;
    }
L_08A3ABD0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3AC74;
      }
      goto L_08A3ABE0;
    }
L_08A3ABE0:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[5]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(7176)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3ABF8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A3AC78;
      }
      goto L_08A3AC00;
    }
L_08A3AC00:
    ctx.gpr[5] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 5u);
    ctx.gpr[2] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3AC78;
      }
      goto L_08A3AC18;
    }
L_08A3AC18:
    ctx.gpr[2] = (ctx.gpr[4] ^ 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08A3AC78;
      }
      goto L_08A3AC24;
    }
L_08A3AC24:
    ctx.gpr[2] = (ctx.gpr[4] ^ 3u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08A3AC78;
      }
      goto L_08A3AC30;
    }
L_08A3AC30:
    ctx.gpr[2] = (ctx.gpr[4] ^ 5u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08A3AC78;
      }
      goto L_08A3AC3C;
    }
L_08A3AC3C:
    ctx.gpr[2] = (ctx.gpr[4] ^ 7u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08A3AC78;
      }
      goto L_08A3AC48;
    }
L_08A3AC48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08A3AC78;
      }
      goto L_08A3AC50;
    }
L_08A3AC50:
    ctx.gpr[2] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08A3AC78;
      }
      goto L_08A3AC5C;
    }
L_08A3AC5C:
    ctx.gpr[5] = (ctx.gpr[4] ^ 7u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 5u);
    ctx.gpr[2] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3AC78;
      }
      goto L_08A3AC74;
    }
L_08A3AC74:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A3AC78;
L_08A3AC78:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3AC80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.gpr[18] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A3ACEC;
      }
      goto L_08A3ACC8;
    }
L_08A3ACC8:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A3ACD4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08A3ACD4u) goto L_08A3ACD4;
    return;
L_08A3ACD4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(13)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3ACC8;
      }
      goto L_08A3ACEC;
    }
L_08A3ACEC:
    ctx.gpr[2] = (ctx.gpr[19] + ctx.gpr[16]);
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
L_08A3AD10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A3AD3Cu);
    ctx.gpr[6] = (0u | 0u);
    goto L_08A3AC80;
L_08A3AD3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A3AD5Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08A3AD5Cu) goto L_08A3AD5C;
    return;
L_08A3AD5C:
    ctx.gpr[19] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(13)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3AD90;
      }
      goto L_08A3AD70;
    }
L_08A3AD70:
    ctx.gpr[5] = (ctx.gpr[20] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A3AD80u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08A3A854;
L_08A3AD80:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3AD70;
      }
      goto L_08A3AD90;
    }
L_08A3AD90:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(96), static_cast<std::uint8_t>(ctx.gpr[5]));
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
L_08A3ADC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6536)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-6536), ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(2076)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[8] & 255u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[19] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08A3AE28;
      }
      goto L_08A3AE24;
    }
L_08A3AE24:
    ctx.gpr[21] = (0u | 0u);
    goto L_08A3AE28;
L_08A3AE28:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3AE34u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 727u, 0x0881FF54u>(ctx, &aot_mem) && ctx.pc == 0x08A3AE34u) goto L_08A3AE34;
    return;
L_08A3AE34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(28));
    ctx.gpr[22] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[30] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A3AE64u);
    ctx.gpr[9] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 55u, 0x08820384u>(ctx, &aot_mem) && ctx.pc == 0x08A3AE64u) goto L_08A3AE64;
    return;
L_08A3AE64:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (ctx.gpr[20] << 6u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(44))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3AEBC;
      }
      goto L_08A3AE90;
    }
L_08A3AE90:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A3AEA8u);
    ctx.gpr[8] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 4u, 0x0882001Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3AEA8u) goto L_08A3AEA8;
    return;
L_08A3AEA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08A3AEE4;
      }
      goto L_08A3AEBC;
    }
L_08A3AEBC:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A3AED4u);
    ctx.gpr[8] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 4u, 0x0882001Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3AED4u) goto L_08A3AED4;
    return;
L_08A3AED4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    goto L_08A3AEE4;
L_08A3AEE4:
    ctx.gpr[5] = (ctx.gpr[5] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3AFA0;
      }
      goto L_08A3AF04;
    }
L_08A3AF04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3AFA0;
      }
      goto L_08A3AF10;
    }
L_08A3AF10:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3AF8C;
      }
      goto L_08A3AF18;
    }
L_08A3AF18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3AFA0;
      }
      goto L_08A3AF34;
    }
L_08A3AF34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A3AF4Cu);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3AF4Cu) goto L_08A3AF4C;
    return;
L_08A3AF4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A3AF64u);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3AF64u) goto L_08A3AF64;
    return;
L_08A3AF64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (ctx.gpr[2] << 6u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3AFA0;
      }
      goto L_08A3AF8C;
    }
L_08A3AF8C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A3AFA0u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 613u, 0x0881F6CCu>(ctx, &aot_mem) && ctx.pc == 0x08A3AFA0u) goto L_08A3AFA0;
    return;
L_08A3AFA0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[30]));
    ctx.gpr[30] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3AFB4u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A3A8B8;
L_08A3AFB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[5] << 6u);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] & 992u);
    ctx.gpr[6] = (ctx.gpr[6] >> 5u);
    ctx.gpr[31] = (0x08A3AFE0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 26u, 0x088201D0u>(ctx, &aot_mem) && ctx.pc == 0x08A3AFE0u) goto L_08A3AFE0;
    return;
L_08A3AFE0:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A3AFFCu);
    ctx.gpr[9] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 115u, 0x08820850u>(ctx, &aot_mem) && ctx.pc == 0x08A3AFFCu) goto L_08A3AFFC;
    return;
L_08A3AFFC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    ctx.gpr[9] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A3B020u);
    ctx.gpr[10] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 468u, 0x0881EB44u>(ctx, &aot_mem) && ctx.pc == 0x08A3B020u) goto L_08A3B020;
    return;
L_08A3B020:
    ctx.gpr[19] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[22];
    ctx.gpr[30] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(9)));
      if (branch_taken) {
          goto L_08A3B038;
      }
      goto L_08A3B030;
    }
L_08A3B030:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08A3B0A0;
      }
      goto L_08A3B038;
    }
L_08A3B038:
    ctx.gpr[31] = (0x08A3B040u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0081_entry, 81u, 147u, 0x08948884u>(ctx, &aot_mem) && ctx.pc == 0x08A3B040u) goto L_08A3B040;
    return;
L_08A3B040:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3B0A0;
      }
      goto L_08A3B048;
    }
L_08A3B048:
    ctx.gpr[31] = (0x08A3B050u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 271u, 0x0884D5D4u>(ctx, &aot_mem) && ctx.pc == 0x08A3B050u) goto L_08A3B050;
    return;
L_08A3B050:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (49024u << 16u);
      if (branch_taken) {
          goto L_08A3B0A0;
      }
      goto L_08A3B05C;
    }
L_08A3B05C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (1u << 16u);
    goto L_08A3B064;
L_08A3B064:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[5]);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3B094;
      }
      goto L_08A3B07C;
    }
L_08A3B07C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[6] | 4u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] | 8u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    goto L_08A3B094;
L_08A3B094:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3B064;
      }
      goto L_08A3B0A0;
    }
L_08A3B0A0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(44))))));
    ctx.gpr[4] = (ctx.gpr[4] & 61440u);
    ctx.gpr[4] = (ctx.gpr[4] >> 12u);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3B0FC;
      }
      goto L_08A3B0B8;
    }
L_08A3B0B8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08A3B0D8;
      }
      goto L_08A3B0CC;
    }
L_08A3B0CC:
    ctx.gpr[5] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08A3B0D8;
L_08A3B0D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (17530u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1732), ctx.gpr[4]);
    goto L_08A3B0FC;
L_08A3B0FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A3B130;
      }
      goto L_08A3B10C;
    }
L_08A3B10C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(28));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A3B130;
      }
      goto L_08A3B124;
    }
L_08A3B124:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3B130u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08A3A210;
L_08A3B130:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3B13Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 203u, 0x08820E28u>(ctx, &aot_mem) && ctx.pc == 0x08A3B13Cu) goto L_08A3B13C;
    return;
L_08A3B13C:
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6536)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-6536), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3B17C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-400));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(368), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(372), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(376), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(352), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(356), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(360), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(364), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(380), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(384), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(388), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(392), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(396), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08A3B1F0;
      }
      goto L_08A3B1D4;
    }
L_08A3B1D4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(38))))));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (49920u << 16u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A3B1F8;
      }
      goto L_08A3B1E8;
    }
L_08A3B1E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(38))))));
      if (branch_taken) {
          goto L_08A3B23C;
      }
      goto L_08A3B1F0;
    }
L_08A3B1F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3B864;
      }
      goto L_08A3B1F8;
    }
L_08A3B1F8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(38))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3B214;
      }
      goto L_08A3B204;
    }
L_08A3B204:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(88))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A3B218;
      }
      goto L_08A3B210;
    }
L_08A3B210:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A3B214;
L_08A3B214:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A3B218;
L_08A3B218:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
        goto L_08A3B230;
    }
    goto L_08A3B220;
L_08A3B220:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    goto L_08A3B230;
L_08A3B230:
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3B26C;
      }
      goto L_08A3B23C;
    }
L_08A3B23C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3B254;
      }
      goto L_08A3B244;
    }
L_08A3B244:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(88))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A3B258;
      }
      goto L_08A3B250;
    }
L_08A3B250:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A3B254;
L_08A3B254:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A3B258;
L_08A3B258:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3B26C;
      }
      goto L_08A3B260;
    }
L_08A3B260:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A3B26C;
L_08A3B26C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(40))))));
    if (static_cast<std::int32_t>(ctx.gpr[4]) <= 0) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(40))))));
        goto L_08A3B2BC;
    }
    goto L_08A3B278;
L_08A3B278:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(40))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3B294;
      }
      goto L_08A3B284;
    }
L_08A3B284:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(90))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A3B298;
      }
      goto L_08A3B290;
    }
L_08A3B290:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A3B294;
L_08A3B294:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A3B298;
L_08A3B298:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
        goto L_08A3B2B0;
    }
    goto L_08A3B2A0;
L_08A3B2A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    goto L_08A3B2B0;
L_08A3B2B0:
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3B2EC;
      }
      goto L_08A3B2BC;
    }
L_08A3B2BC:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3B2D4;
      }
      goto L_08A3B2C4;
    }
L_08A3B2C4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(90))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A3B2D8;
      }
      goto L_08A3B2D0;
    }
L_08A3B2D0:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A3B2D4;
L_08A3B2D4:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A3B2D8;
L_08A3B2D8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3B2EC;
      }
      goto L_08A3B2E0;
    }
L_08A3B2E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A3B2EC;
L_08A3B2EC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(44))))));
    if (static_cast<std::int32_t>(ctx.gpr[4]) <= 0) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(44))))));
        goto L_08A3B33C;
    }
    goto L_08A3B2F8;
L_08A3B2F8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(44))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3B314;
      }
      goto L_08A3B304;
    }
L_08A3B304:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(94))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A3B318;
      }
      goto L_08A3B310;
    }
L_08A3B310:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A3B314;
L_08A3B314:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A3B318;
L_08A3B318:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
        goto L_08A3B330;
    }
    goto L_08A3B320;
L_08A3B320:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    goto L_08A3B330;
L_08A3B330:
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3B36C;
      }
      goto L_08A3B33C;
    }
L_08A3B33C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3B354;
      }
      goto L_08A3B344;
    }
L_08A3B344:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(94))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A3B358;
      }
      goto L_08A3B350;
    }
L_08A3B350:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A3B354;
L_08A3B354:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A3B358;
L_08A3B358:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3B36C;
      }
      goto L_08A3B360;
    }
L_08A3B360:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A3B36C;
L_08A3B36C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(42))))));
    if (static_cast<std::int32_t>(ctx.gpr[4]) <= 0) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(42))))));
        goto L_08A3B3BC;
    }
    goto L_08A3B378;
L_08A3B378:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3B394;
      }
      goto L_08A3B384;
    }
L_08A3B384:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A3B398;
      }
      goto L_08A3B390;
    }
L_08A3B390:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A3B394;
L_08A3B394:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A3B398;
L_08A3B398:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
        goto L_08A3B3B0;
    }
    goto L_08A3B3A0;
L_08A3B3A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    goto L_08A3B3B0;
L_08A3B3B0:
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3B3EC;
      }
      goto L_08A3B3BC;
    }
L_08A3B3BC:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3B3D4;
      }
      goto L_08A3B3C4;
    }
L_08A3B3C4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A3B3D8;
      }
      goto L_08A3B3D0;
    }
L_08A3B3D0:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A3B3D4;
L_08A3B3D4:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A3B3D8;
L_08A3B3D8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3B3EC;
      }
      goto L_08A3B3E0;
    }
L_08A3B3E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A3B3EC;
L_08A3B3EC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    if (static_cast<std::int32_t>(ctx.gpr[4]) <= 0) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
        goto L_08A3B43C;
    }
    goto L_08A3B3F8;
L_08A3B3F8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3B414;
      }
      goto L_08A3B404;
    }
L_08A3B404:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(60))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A3B418;
      }
      goto L_08A3B410;
    }
L_08A3B410:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A3B414;
L_08A3B414:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A3B418;
L_08A3B418:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
        goto L_08A3B430;
    }
    goto L_08A3B420;
L_08A3B420:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] | 32u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    goto L_08A3B430;
L_08A3B430:
    ctx.gpr[4] = (ctx.gpr[4] | 32u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3B46C;
      }
      goto L_08A3B43C;
    }
L_08A3B43C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3B454;
      }
      goto L_08A3B444;
    }
L_08A3B444:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(60))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A3B458;
      }
      goto L_08A3B450;
    }
L_08A3B450:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A3B454;
L_08A3B454:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A3B458;
L_08A3B458:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3B46C;
      }
      goto L_08A3B460;
    }
L_08A3B460:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] | 32u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A3B46C;
L_08A3B46C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    if (static_cast<std::int32_t>(ctx.gpr[4]) <= 0) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08A3B4BC;
    }
    goto L_08A3B478;
L_08A3B478:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3B494;
      }
      goto L_08A3B484;
    }
L_08A3B484:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(64))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A3B498;
      }
      goto L_08A3B490;
    }
L_08A3B490:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A3B494;
L_08A3B494:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A3B498;
L_08A3B498:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
        goto L_08A3B4B0;
    }
    goto L_08A3B4A0;
L_08A3B4A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    goto L_08A3B4B0;
L_08A3B4B0:
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A3B4EC;
      }
      goto L_08A3B4BC;
    }
L_08A3B4BC:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3B4D4;
      }
      goto L_08A3B4C4;
    }
L_08A3B4C4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(64))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A3B4D8;
      }
      goto L_08A3B4D0;
    }
L_08A3B4D0:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A3B4D4;
L_08A3B4D4:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A3B4D8;
L_08A3B4D8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3B4EC;
      }
      goto L_08A3B4E0;
    }
L_08A3B4E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A3B4EC;
L_08A3B4EC:
    ctx.gpr[31] = (0x08A3B4F4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x08A3B4F4u) goto L_08A3B4F4;
    return;
L_08A3B4F4:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A3B500u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 988u, 0x0898BEC4u>(ctx, &aot_mem) && ctx.pc == 0x08A3B500u) goto L_08A3B500;
    return;
L_08A3B500:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A3B50Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 992u, 0x0898BF04u>(ctx, &aot_mem) && ctx.pc == 0x08A3B50Cu) goto L_08A3B50C;
    return;
L_08A3B50C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A3B518u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 996u, 0x0898BF44u>(ctx, &aot_mem) && ctx.pc == 0x08A3B518u) goto L_08A3B518;
    return;
L_08A3B518:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[2] = (0u | 18u);
    ctx.gpr[3] = (0u | 19u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[8] = (ctx.gpr[18] | 0u);
    ctx.gpr[9] = (ctx.gpr[22] | 0u);
    ctx.gpr[10] = (0u | 16u);
    ctx.gpr[11] = (0u | 17u);
    ctx.gpr[31] = (0x08A3B550u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
    goto L_08A3A5E0;
L_08A3B550:
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]) & 0x7FFFFFFFu);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[21]);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]) & 0x7FFFFFFFu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[22]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
      if (branch_taken) {
          goto L_08A3B5A8;
      }
      goto L_08A3B58C;
    }
L_08A3B58C:
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08A3B5C0;
      }
      goto L_08A3B5A8;
    }
L_08A3B5A8:
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    goto L_08A3B5C0;
L_08A3B5C0:
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) & 0x7FFFFFFFu);
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3B5F4;
      }
      goto L_08A3B5D8;
    }
L_08A3B5D8:
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A3B60C;
      }
      goto L_08A3B5F4;
    }
L_08A3B5F4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_08A3B60C;
L_08A3B60C:
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[2] = (0u | 13u);
    ctx.gpr[3] = (0u | 14u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[10] = (0u | 11u);
    ctx.gpr[11] = (0u | 12u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[31] = (0x08A3B640u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
    goto L_08A3A5E0;
L_08A3B640:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; vfpu_value[0u] = 1.0f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 1u, 1u, 3u>();
    ctx.execute_vfpu_vcmp_ct<28u, 32u, 1u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<1u, 1u, 28u, 3u>();
    ctx.execute_vfpu_vcmov_ct<1u, 0u, 3u, 0u, false>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; vfpu_value[0u] = 1.0f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 1u, 1u, 3u>();
    ctx.execute_vfpu_vcmp_ct<28u, 32u, 1u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<1u, 1u, 28u, 3u>();
    ctx.execute_vfpu_vcmov_ct<1u, 0u, 3u, 0u, false>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[6]);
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
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[6]);
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A3B734u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 934u, 0x0885FE8Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3B734u) goto L_08A3B734;
    return;
L_08A3B734:
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<7u, 4u>(vfpu_value); }
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 3u);
      ctx.read_vfpu_vector_ct<7u, 3u>(vfpu_target_raw);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3B76C;
      }
      goto L_08A3B764;
    }
L_08A3B764:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_08A3B78C;
      }
      goto L_08A3B76C;
    }
L_08A3B76C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.gpr[4] = (17150u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3B78C;
      }
      goto L_08A3B788;
    }
L_08A3B788:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A3B78C;
L_08A3B78C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3B7A8;
      }
      goto L_08A3B7A0;
    }
L_08A3B7A0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_08A3B7C8;
      }
      goto L_08A3B7A8;
    }
L_08A3B7A8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    ctx.gpr[4] = (17150u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
        goto L_08A3B7CC;
    }
    goto L_08A3B7C4;
L_08A3B7C4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A3B7C8;
L_08A3B7C8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    goto L_08A3B7CC;
L_08A3B7CC:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(145))))));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(146))))));
    ctx.gpr[2] = (0u | 9u);
    ctx.gpr[3] = (0u | 10u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[10] = (0u | 7u);
    ctx.gpr[11] = (0u | 8u);
    ctx.gpr[31] = (0x08A3B80Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
    goto L_08A3A5E0;
L_08A3B80C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.gpr[4] = (15360u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(145), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(146), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08A3B864;
      }
      goto L_08A3B850;
    }
L_08A3B850:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3B864;
      }
      goto L_08A3B85C;
    }
L_08A3B85C:
    ctx.gpr[31] = (0x08A3B864u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08A3B864u) goto L_08A3B864;
    return;
L_08A3B864:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(352)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(356)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(360)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(364)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(368)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(372)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(376)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(380)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(384)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(388)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(392)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(396)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(400));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3B89C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[7] & 255u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A3B8E4;
      }
      goto L_08A3B8DC;
    }
L_08A3B8DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3B8FC;
      }
      goto L_08A3B8E4;
    }
L_08A3B8E4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3B8F8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 438u, 0x0881E8FCu>(ctx, &aot_mem) && ctx.pc == 0x08A3B8F8u) goto L_08A3B8F8;
    return;
L_08A3B8F8:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    goto L_08A3B8FC;
L_08A3B8FC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3B908u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 545u, 0x0881F0FCu>(ctx, &aot_mem) && ctx.pc == 0x08A3B908u) goto L_08A3B908;
    return;
L_08A3B908:
    ctx.gpr[4] = (17278u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[22] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[22] = (ctx.gpr[4] + ctx.gpr[22]);
    ctx.gpr[20] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[21] = (ctx.gpr[20] & 255u);
      if (branch_taken) {
          goto L_08A3BAFC;
      }
      goto L_08A3B938;
    }
L_08A3B938:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BAFC;
      }
      goto L_08A3B940;
    }
L_08A3B940:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.gpr[6] = (0u | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08A3B964u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3B964u) goto L_08A3B964;
    return;
L_08A3B964:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3B974;
      }
      goto L_08A3B96C;
    }
L_08A3B96C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 1u);
      if (branch_taken) {
          goto L_08A3B978;
      }
      goto L_08A3B974;
    }
L_08A3B974:
    ctx.gpr[19] = (0u | 0u);
    goto L_08A3B978;
L_08A3B978:
    ctx.gpr[20] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A3B988u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08A3B988u) goto L_08A3B988;
    return;
L_08A3B988:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A3B99C;
      }
      goto L_08A3B994;
    }
L_08A3B994:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BAC8;
      }
      goto L_08A3B99C;
    }
L_08A3B99C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BA00;
      }
      goto L_08A3B9A4;
    }
L_08A3B9A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(28));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    jump_target = ctx.gpr[11];
    ctx.gpr[31] = (0x08A3B9DCu);
    ctx.gpr[10] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3B9DCu) goto L_08A3B9DC;
    return;
L_08A3B9DC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3B9E8u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A3A8B8;
L_08A3B9E8:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(40));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A3B9F8u);
    ctx.gpr[6] = (0u | 48u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08A3B9F8u) goto L_08A3B9F8;
    return;
L_08A3B9F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BA28;
      }
      goto L_08A3BA00;
    }
L_08A3BA00:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(40));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A3BA10u);
    ctx.gpr[6] = (0u | 48u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08A3BA10u) goto L_08A3BA10;
    return;
L_08A3BA10:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3BA1Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08A3A798;
L_08A3BA1C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3BA28u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A3A8B8;
L_08A3BA28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (0u | 4u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    jump_target = ctx.gpr[11];
    ctx.gpr[31] = (0x08A3BA58u);
    ctx.gpr[10] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3BA58u) goto L_08A3BA58;
    return;
L_08A3BA58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (~(ctx.gpr[4] | 0u));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), 0u);
    ctx.gpr[4] = (ctx.gpr[6] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A3BA9Cu);
    ctx.gpr[7] = (0u | 1u);
    goto L_08A3B89C;
L_08A3BA9C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(40));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A3BAACu);
    ctx.gpr[6] = (0u | 48u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08A3BAACu) goto L_08A3BAAC;
    return;
L_08A3BAAC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A3BAC0u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08A3B89C;
L_08A3BAC0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BC78;
      }
      goto L_08A3BAC8;
    }
L_08A3BAC8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A3BAD8u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_08A3A9B0;
L_08A3BAD8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BAF4;
      }
      goto L_08A3BAE0;
    }
L_08A3BAE0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A3BAF4u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08A3B89C;
L_08A3BAF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BC78;
      }
      goto L_08A3BAFC;
    }
L_08A3BAFC:
    ctx.gpr[23] = (0u | 1u);
    ctx.gpr[31] = (0x08A3BB08u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0081_entry, 81u, 147u, 0x08948884u>(ctx, &aot_mem) && ctx.pc == 0x08A3BB08u) goto L_08A3BB08;
    return;
L_08A3BB08:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BB6C;
      }
      goto L_08A3BB10;
    }
L_08A3BB10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(28));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[30] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08A3BB34u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3BB34u) goto L_08A3BB34;
    return;
L_08A3BB34:
    { const bool branch_taken = ctx.gpr[30] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08A3BB68;
      }
      goto L_08A3BB3C;
    }
L_08A3BB3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(28));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[30] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08A3BB60u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3BB60u) goto L_08A3BB60;
    return;
L_08A3BB60:
    { const bool branch_taken = ctx.gpr[30] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08A3BB6C;
      }
      goto L_08A3BB68;
    }
L_08A3BB68:
    ctx.gpr[23] = (0u | 0u);
    goto L_08A3BB6C;
L_08A3BB6C:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BC04;
      }
      goto L_08A3BB74;
    }
L_08A3BB74:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BC04;
      }
      goto L_08A3BB7C;
    }
L_08A3BB7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BC04;
      }
      goto L_08A3BB88;
    }
L_08A3BB88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BBC0;
      }
      goto L_08A3BBA8;
    }
L_08A3BBA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08A3BBB8u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 571u, 0x088E3E88u>(ctx, &aot_mem) && ctx.pc == 0x08A3BBB8u) goto L_08A3BBB8;
    return;
L_08A3BBB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BBD4;
      }
      goto L_08A3BBC0;
    }
L_08A3BBC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08A3BBD4;
L_08A3BBD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A3BBF0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3BBF0u) goto L_08A3BBF0;
    return;
L_08A3BBF0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08A3BC04u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 87u, 0x088205F8u>(ctx, &aot_mem) && ctx.pc == 0x08A3BC04u) goto L_08A3BC04;
    return;
L_08A3BC04:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A3BC18;
      }
      goto L_08A3BC14;
    }
L_08A3BC14:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(144), static_cast<std::uint8_t>(ctx.gpr[20]));
    goto L_08A3BC18;
L_08A3BC18:
    ctx.gpr[31] = (0x08A3BC20u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 344u, 0x0881E21Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3BC20u) goto L_08A3BC20;
    return;
L_08A3BC20:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[30] = (0u | 1u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[30]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BC70;
      }
      goto L_08A3BC34;
    }
L_08A3BC34:
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[22] | 0u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    ctx.gpr[9] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A3BC58u);
    ctx.gpr[10] = (ctx.gpr[19] | 0u);
    goto L_08A3BCA8;
L_08A3BC58:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BC78;
      }
      goto L_08A3BC60;
    }
L_08A3BC60:
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[30]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BC34;
      }
      goto L_08A3BC70;
    }
L_08A3BC70:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(144), static_cast<std::uint8_t>(ctx.gpr[20]));
      if (branch_taken) {
          goto L_08A3BC78;
      }
      goto L_08A3BC78;
    }
L_08A3BC78:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3BCA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-176));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[30]);
    ctx.gpr[22] = (ctx.gpr[7] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[30] = (ctx.gpr[9] | 0u);
    ctx.gpr[21] = (ctx.gpr[8] | 0u);
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (ctx.gpr[6] & 255u);
    ctx.gpr[18] = (ctx.gpr[10] & 255u);
    ctx.gpr[23] = (ctx.gpr[11] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A3BCFCu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08A3BCFCu) goto L_08A3BCFC;
    return;
L_08A3BCFC:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(126), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(112), static_cast<std::uint8_t>(ctx.gpr[18]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(113), static_cast<std::uint8_t>(ctx.gpr[19]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[22]);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(124), static_cast<std::uint8_t>(ctx.gpr[23]));
      if (branch_taken) {
          goto L_08A3BDC8;
      }
      goto L_08A3BD24;
    }
L_08A3BD24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08A3BD48u);
    ctx.gpr[7] = (ctx.gpr[30] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3BD48u) goto L_08A3BD48;
    return;
L_08A3BD48:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BDC8;
      }
      goto L_08A3BD50;
    }
L_08A3BD50:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A3BD60u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    goto L_08A3AD10;
L_08A3BD60:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BDA8;
      }
      goto L_08A3BD68;
    }
L_08A3BD68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[22] | 0u);
    ctx.gpr[8] = (ctx.gpr[29] | 0u);
    ctx.gpr[9] = (ctx.gpr[30] | 0u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[31] = (0x08A3BDA8u);
    ctx.gpr[11] = (ctx.gpr[23] | 0u);
    goto L_08A3BCA8;
L_08A3BDA8:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] << (ctx.gpr[20] & 31u));
    ctx.gpr[4] = (~(ctx.gpr[4] | 0u));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 77u, 0x08A3C5C8u>(ctx, &aot_mem); return;
      }
      goto L_08A3BDC8;
    }
L_08A3BDC8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(15))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3BDF4;
      }
      goto L_08A3BDD8;
    }
L_08A3BDD8:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A3BDF4;
      }
      goto L_08A3BDF0;
    }
L_08A3BDF0:
    ctx.gpr[19] = (0u | 1u);
    goto L_08A3BDF4;
L_08A3BDF4:
    ctx.gpr[4] = (ctx.gpr[19] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(13)));
    ctx.gpr[19] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(125), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 54u, 0x08A3C3A4u>(ctx, &aot_mem); return;
      }
      goto L_08A3BE10;
    }
L_08A3BE10:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A3BE20u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08A3AC80;
L_08A3BE20:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3BE30u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08A3A80C;
L_08A3BE30:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3BE50u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    goto L_08A3ABBC;
L_08A3BE50:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(125)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A3BE6C;
      }
      goto L_08A3BE5C;
    }
L_08A3BE5C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[23] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(114), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A3BEB8;
      }
      goto L_08A3BE6C;
    }
L_08A3BE6C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(127), static_cast<std::uint8_t>(ctx.gpr[18]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[19] << 2u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(113)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3BE90u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    goto L_08A3AAE8;
L_08A3BE90:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[18]);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(21));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3BEB0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    goto L_08A3AAE8;
L_08A3BEB0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(114), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(127)));
    goto L_08A3BEB8;
L_08A3BEB8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(15))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BF44;
      }
      goto L_08A3BEC8;
    }
L_08A3BEC8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(15))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BF44;
      }
      goto L_08A3BED8;
    }
L_08A3BED8:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[23] = (0u | 0u);
      if (branch_taken) {
          goto L_08A3BEF4;
      }
      goto L_08A3BEE0;
    }
L_08A3BEE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A3BF44;
      }
      goto L_08A3BEEC;
    }
L_08A3BEEC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_08A3BF44;
      }
      goto L_08A3BEF4;
    }
L_08A3BEF4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(13)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BF44;
      }
      goto L_08A3BF08;
    }
L_08A3BF08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[19] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08A3BF28u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A3A80C;
L_08A3BF28:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A3BF38u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_08A3ABBC;
L_08A3BF38:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BF44;
      }
      goto L_08A3BF40;
    }
L_08A3BF40:
    ctx.gpr[23] = (0u | 1u);
    goto L_08A3BF44;
L_08A3BF44:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(125)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BF5C;
      }
      goto L_08A3BF50;
    }
L_08A3BF50:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BF5C;
      }
      goto L_08A3BF58;
    }
L_08A3BF58:
    ctx.gpr[23] = (0u | 1u);
    goto L_08A3BF5C;
L_08A3BF5C:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 9u, 0x08A3C11Cu>(ctx, &aot_mem); return;
      }
      goto L_08A3BF68;
    }
L_08A3BF68:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 9u, 0x08A3C11Cu>(ctx, &aot_mem); return;
      }
      goto L_08A3BF70;
    }
L_08A3BF70:
    { const bool branch_taken = ctx.gpr[23] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BF9C;
      }
      goto L_08A3BF78;
    }
L_08A3BF78:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(114)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BF9C;
      }
      goto L_08A3BF84;
    }
L_08A3BF84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] << (ctx.gpr[20] & 31u));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 9u, 0x08A3C11Cu>(ctx, &aot_mem); return;
      }
      goto L_08A3BF9C;
    }
L_08A3BF9C:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 9u, 0x08A3C11Cu>(ctx, &aot_mem); return;
      }
      goto L_08A3BFA4;
    }
L_08A3BFA4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(114)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 9u, 0x08A3C11Cu>(ctx, &aot_mem); return;
      }
      goto L_08A3BFB0;
    }
L_08A3BFB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] << (ctx.gpr[20] & 31u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 9u, 0x08A3C11Cu>(ctx, &aot_mem); return;
      }
      goto L_08A3BFC8;
    }
L_08A3BFC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] << (ctx.gpr[20] & 31u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3BFF8;
      }
      goto L_08A3BFE0;
    }
L_08A3BFE0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(15))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 5u, 0x08A3C06Cu>(ctx, &aot_mem); return;
      }
      goto L_08A3BFF0;
    }
L_08A3BFF0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 77u, 0x08A3C5C8u>(ctx, &aot_mem); return;
      }
      goto L_08A3BFF8;
    }
L_08A3BFF8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.pc = 0x08A3C000u; return;
}

void recomp_unit_0141(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0141_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_141(Runtime &runtime) {
    runtime.register_generated_unit(141u, 0x08A38000u, 16384u, &recomp_unit_0141, &recomp_unit_0141_entry);
    runtime.register_function(0x08A38000u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38058u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38074u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A380A8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A380B4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A380C0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A380CCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A380D4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A380DCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A380E4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38104u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38114u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38124u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38144u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38150u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3815Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A381B0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A381C0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A381D8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38208u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38214u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38240u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38248u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38254u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38264u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38270u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38280u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38288u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38298u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A382A4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A382CCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A382D4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A382E0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A382F0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A382FCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3830Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38314u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38324u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38330u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38358u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38360u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3836Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3837Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38388u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38398u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A383A0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A383B0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A383BCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A383E4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A383ECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A383F8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38408u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38414u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38424u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3842Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3843Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38448u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38470u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38478u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38484u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38494u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A384A0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A384B0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A384B8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A384C8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A384D4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A384FCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38504u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38510u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38520u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3852Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3853Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38544u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38554u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38560u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38588u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38590u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3859Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A385ACu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A385B8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A385C8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A385D0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A385E0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A385ECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38614u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3861Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38628u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38638u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38644u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38654u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3865Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3866Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38678u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A386A0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A386A8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A386B4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A386C4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A386D0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A386E0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A386E8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A386F8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38704u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3872Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38734u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38740u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38750u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3875Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3876Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38774u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38784u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38790u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A387B8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A387C0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A387CCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A387DCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A387E8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A387F8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38800u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38810u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3881Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38844u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3884Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38858u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38868u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38874u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38884u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3888Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3889Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A388A8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A388D0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A388D8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A388E4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A388F4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38900u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38910u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38918u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38928u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38934u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3895Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38964u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38970u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38980u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3898Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3899Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A389A4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A389B4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A389C0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A389E8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A389F0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A389FCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38A0Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38A18u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38A28u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38A30u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38A40u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38A4Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38A74u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38A7Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38A88u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38A98u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38AA4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38AB4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38ABCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38ACCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38AD8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38B00u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38B08u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38B14u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38B24u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38B30u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38B40u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38B48u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38B58u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38B64u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38B8Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38B94u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38BA0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38BB0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38BBCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38BCCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38BD4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38BE4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38BF0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38C18u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38C20u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38C2Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38C3Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38C48u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38C58u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38C60u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38C70u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38C7Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38CA4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38CACu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38CB8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38CC8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38CD4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38CE4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38CECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38CFCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38D08u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38D30u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38D38u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38D44u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38D54u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38D60u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38D70u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38D78u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38D88u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38D94u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38DBCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38DC4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38DD0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38DE0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38DECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38DFCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38E04u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38E14u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38E20u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38E48u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38E50u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38E5Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38E6Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38E78u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38E88u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38E90u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38EA0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38EACu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38ED4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38EDCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38EE8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38EF8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38F04u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38F14u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38F1Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38F2Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38F38u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38F60u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38F68u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38F74u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38F84u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38F90u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38FA0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38FA8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38FB8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38FC4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38FECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A38FF4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39000u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39010u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3901Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3902Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39034u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39044u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39050u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39078u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39080u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3908Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3909Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A390A8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A390B8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A390C0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A390D0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A390DCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39104u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3910Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39118u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39128u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39134u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39144u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3914Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3915Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39168u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39190u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39198u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A391A4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A391B4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A391C0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A391D0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A391D8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A391E8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A391F4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3921Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39224u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39230u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39240u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3924Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3925Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39264u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39274u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39280u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A392A8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A392B0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A392BCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A392CCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A392D8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A392E8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A392F0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39300u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3930Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39334u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3933Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39348u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39358u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39364u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39374u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3937Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3938Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39398u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A393C0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A393C8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A393D4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A393E4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A393F0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39400u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39408u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39418u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39424u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3944Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39454u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39460u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39470u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3947Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3948Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39494u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A394A4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A394B0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A394D8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A394E0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A394ECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A394FCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39508u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39518u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39520u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39530u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3953Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39564u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3956Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39578u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39588u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39594u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A395A4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A395ACu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A395BCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A395C8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A395F0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A395F8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39604u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39614u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39620u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39630u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39638u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39648u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39654u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3967Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39684u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39690u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A396A0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A396ACu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A396BCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A396C4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A396D4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A396E0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39708u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39710u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3971Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3972Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39738u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39748u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39750u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39760u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3976Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39794u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3979Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A397A8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A397B8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A397C4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A397D4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A397DCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A397ECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A397F8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39820u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39828u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39834u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39844u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39850u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39860u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39868u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39878u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39884u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A398ACu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A398B4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A398C0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A398D0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A398DCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A398ECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A398F4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39904u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39910u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39938u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39940u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3994Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3995Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39968u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39978u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39980u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39990u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3999Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A399C4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A399CCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A399D8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A399E8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A399F4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39A04u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39A0Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39A1Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39A28u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39A50u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39A58u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39A64u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39A74u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39A80u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39A90u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39A98u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39AA8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39AB4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39ADCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39AE4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39AF0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39B00u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39B0Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39B1Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39B24u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39B40u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39DF8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39E14u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39E1Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39E34u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39E4Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39E60u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39E80u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39E88u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39E9Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39EB0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39EC8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39EDCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39EE8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39EF4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39EFCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39F00u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39F08u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39F10u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39F40u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39F68u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39F78u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39F84u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39F8Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39F94u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39F98u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39FA0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39FA8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39FB0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39FC0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39FC8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39FD0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39FD8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39FDCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39FE4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39FECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A39FF0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A008u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A048u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A074u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A090u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A0A4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A0B0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A0DCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A0E4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A118u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A130u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A13Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A148u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A154u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A15Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A164u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A16Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A174u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A17Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A190u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A1ACu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A1BCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A1C8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A1DCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A1FCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A210u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A2B8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A2D4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A2E4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A2F4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A304u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A344u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A350u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A360u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A370u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A37Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A3D0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A3E0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A3F0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A404u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A410u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A424u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A444u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A484u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A490u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A4E4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A4F4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A504u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A514u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A528u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A534u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A550u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A558u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A560u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A570u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A578u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A580u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A588u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A59Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A5E0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A650u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A668u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A678u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A680u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A698u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A6A4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A6ACu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A6B4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A6C8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A6D0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A6D8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A6ECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A6F4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A70Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A71Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A724u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A73Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A748u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A750u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A758u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A76Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A774u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A77Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A790u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A798u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A7C8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A7E0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A7F8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A80Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A854u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A8B8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A8D4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A908u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A910u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A920u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A928u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A934u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A950u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A968u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A970u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A97Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A98Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A9B0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A9DCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3A9F8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AA0Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AA24u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AA30u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AA38u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AA48u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AA50u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AA58u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AA68u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AA6Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AA78u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AA88u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AA98u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AAC8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AAE8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AB04u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AB0Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AB44u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AB50u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AB5Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AB6Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AB8Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AB98u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3ABA0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3ABB0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3ABB4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3ABBCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3ABD0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3ABE0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3ABF8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AC00u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AC18u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AC24u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AC30u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AC3Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AC48u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AC50u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AC5Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AC74u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AC78u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AC80u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3ACC8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3ACD4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3ACECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AD10u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AD3Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AD5Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AD70u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AD80u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AD90u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3ADC0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AE24u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AE28u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AE34u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AE64u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AE90u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AEA8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AEBCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AED4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AEE4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AF04u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AF10u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AF18u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AF34u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AF4Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AF64u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AF8Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AFA0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AFB4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AFE0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3AFFCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B020u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B030u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B038u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B040u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B048u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B050u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B05Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B064u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B07Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B094u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B0A0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B0B8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B0CCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B0D8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B0FCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B10Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B124u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B130u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B13Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B17Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B1D4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B1E8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B1F0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B1F8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B204u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B210u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B214u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B218u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B220u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B230u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B23Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B244u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B250u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B254u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B258u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B260u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B26Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B278u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B284u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B290u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B294u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B298u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B2A0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B2B0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B2BCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B2C4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B2D0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B2D4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B2D8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B2E0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B2ECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B2F8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B304u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B310u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B314u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B318u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B320u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B330u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B33Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B344u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B350u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B354u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B358u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B360u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B36Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B378u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B384u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B390u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B394u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B398u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B3A0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B3B0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B3BCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B3C4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B3D0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B3D4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B3D8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B3E0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B3ECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B3F8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B404u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B410u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B414u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B418u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B420u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B430u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B43Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B444u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B450u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B454u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B458u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B460u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B46Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B478u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B484u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B490u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B494u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B498u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B4A0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B4B0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B4BCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B4C4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B4D0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B4D4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B4D8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B4E0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B4ECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B4F4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B500u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B50Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B518u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B550u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B58Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B5A8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B5C0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B5D8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B5F4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B60Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B640u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B734u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B764u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B76Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B788u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B78Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B7A0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B7A8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B7C4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B7C8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B7CCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B80Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B850u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B85Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B864u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B89Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B8DCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B8E4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B8F8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B8FCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B908u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B938u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B940u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B964u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B96Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B974u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B978u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B988u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B994u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B99Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B9A4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B9DCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B9E8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3B9F8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BA00u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BA10u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BA1Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BA28u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BA58u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BA9Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BAACu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BAC0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BAC8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BAD8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BAE0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BAF4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BAFCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BB08u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BB10u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BB34u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BB3Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BB60u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BB68u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BB6Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BB74u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BB7Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BB88u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BBA8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BBB8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BBC0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BBD4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BBF0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BC04u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BC14u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BC18u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BC20u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BC34u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BC58u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BC60u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BC70u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BC78u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BCA8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BCFCu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BD24u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BD48u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BD50u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BD60u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BD68u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BDA8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BDC8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BDD8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BDF0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BDF4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BE10u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BE20u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BE30u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BE50u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BE5Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BE6Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BE90u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BEB0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BEB8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BEC8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BED8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BEE0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BEECu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BEF4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BF08u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BF28u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BF38u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BF40u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BF44u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BF50u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BF58u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BF5Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BF68u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BF70u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BF78u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BF84u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BF9Cu, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BFA4u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BFB0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BFC8u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BFE0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BFF0u, &recomp_unit_0141, "recomp_unit_0141");
    runtime.register_function(0x08A3BFF8u, &recomp_unit_0141, "recomp_unit_0141");
}
} // namespace psprecomp
