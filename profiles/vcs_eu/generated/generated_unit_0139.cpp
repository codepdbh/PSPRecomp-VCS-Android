#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0139[4094] = {
    1, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 3, 0, 4, 0, 5, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0,
    10, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 13, 0, 14, 15, 0, 0, 0, 16, 0, 0, 0, 0, 0, 17, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0,
    0, 0, 0, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 23, 0, 0, 0, 0, 0,
    0, 24, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 26, 0, 0, 0, 0, 27, 0, 28, 0, 0, 0, 29, 30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 33, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 35, 0, 0, 0, 36,
    0, 0, 37, 0, 0, 38, 0, 39, 0, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 41, 0, 42,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 45, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 0, 0, 0, 0, 0, 47, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 49, 0, 0, 0, 0, 50, 0, 0, 0, 0, 51, 0, 52, 0, 53, 0, 54, 0, 0, 0, 55, 0, 56, 0, 0, 0, 57, 0, 58, 0,
    59, 0, 60, 0, 0, 0, 61, 0, 0, 0, 62, 0, 63, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 66, 0, 67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 0, 0, 69, 0, 0, 0, 0,
    70, 0, 0, 71, 0, 72, 0, 73, 0, 74, 0, 0, 0, 0, 0, 75, 0, 76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 77, 0, 78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 79, 0, 80, 0, 81, 0, 82, 0, 83, 0, 0, 84, 0, 0, 0, 0, 0, 85, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 89, 0, 90, 0, 91, 0, 0,
    92, 0, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 94, 0, 0, 0, 0, 0, 0, 95, 0, 0, 0, 0, 96,
    0, 0, 97, 0, 0, 0, 0, 98, 0, 0, 99, 0, 0, 0, 0, 0, 0, 100, 0, 101, 0, 0, 0, 0, 102, 0, 0, 0, 103, 0, 104, 0,
    0, 0, 0, 105, 0, 0, 0, 0, 106, 0, 0, 107, 0, 108, 0, 109, 0, 110, 0, 111, 0, 112, 0, 113, 0, 114, 0, 115, 0, 0, 116, 0,
    117, 0, 118, 0, 0, 0, 119, 0, 0, 0, 120, 0, 0, 0, 121, 0, 0, 0, 122, 0, 0, 0, 123, 0, 0, 0, 124, 0, 0, 0, 125, 0,
    0, 0, 126, 0, 0, 0, 127, 0, 0, 0, 128, 0, 0, 0, 129, 0, 130, 0, 131, 0, 132, 0, 133, 0, 0, 0, 0, 134, 0, 0, 0, 0,
    135, 0, 0, 0, 0, 136, 0, 0, 0, 0, 137, 0, 0, 0, 0, 138, 0, 0, 0, 0, 139, 0, 140, 0, 0, 0, 0, 0, 141, 0, 0, 0,
    0, 0, 0, 0, 142, 0, 0, 143, 0, 0, 144, 0, 145, 146, 0, 0, 0, 147, 0, 0, 0, 148, 0, 149, 0, 150, 0, 151, 0, 0, 0, 0,
    152, 153, 0, 0, 0, 154, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 155, 0, 0, 156, 0, 0, 157, 0, 158, 0, 159, 0, 0, 160,
    0, 0, 161, 0, 0, 0, 0, 162, 0, 163, 0, 0, 0, 0, 0, 0, 0, 164, 0, 165, 0, 166, 0, 0, 0, 167, 0, 0, 168, 0, 0, 0,
    0, 0, 169, 0, 0, 0, 0, 0, 0, 0, 170, 0, 171, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 172, 0, 173, 174, 0, 0, 0, 0,
    0, 175, 0, 0, 0, 0, 0, 0, 0, 0, 176, 0, 0, 0, 177, 0, 0, 178, 0, 179, 180, 0, 0, 0, 0, 0, 181, 0, 0, 182, 0, 0,
    183, 0, 184, 0, 0, 185, 0, 0, 186, 0, 187, 0, 0, 0, 0, 188, 0, 189, 0, 0, 0, 0, 190, 0, 191, 0, 0, 192, 0, 193, 194, 0,
    0, 0, 0, 0, 0, 0, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 196, 0, 0, 0, 197, 0, 198,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 199, 0, 200, 0, 0, 201, 0, 0, 202, 0, 0, 203, 204, 0, 0, 0, 0, 0, 205, 0, 206, 0,
    207, 0, 0, 208, 0, 0, 209, 0, 0, 210, 211, 0, 0, 0, 0, 0, 212, 0, 213, 0, 214, 0, 0, 215, 0, 0, 216, 0, 0, 217, 218, 0,
    0, 219, 0, 220, 0, 221, 0, 0, 222, 0, 0, 223, 0, 0, 224, 225, 0, 0, 0, 226, 0, 227, 0, 228, 0, 0, 229, 0, 0, 230, 0, 0,
    231, 232, 0, 0, 233, 0, 234, 0, 235, 0, 0, 236, 0, 0, 237, 0, 0, 238, 239, 0, 0, 240, 0, 241, 0, 242, 0, 0, 243, 0, 0, 244,
    0, 0, 0, 245, 246, 0, 247, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 0, 249, 250, 0, 251, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 252, 0, 0, 0, 0, 0, 0, 0, 0, 0, 253, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 254, 0, 0, 0, 0, 0, 0, 0, 255, 0, 256, 0, 257, 0, 0, 258, 0, 0, 259, 0, 260, 261, 0, 262, 0, 263, 0,
    264, 0, 0, 265, 0, 0, 266, 0, 267, 268, 0, 269, 0, 270, 0, 271, 0, 0, 272, 0, 0, 273, 0, 274, 275, 0, 276, 0, 277, 0, 278, 0,
    0, 279, 0, 0, 280, 0, 281, 282, 0, 283, 0, 284, 0, 285, 0, 0, 286, 0, 0, 287, 0, 288, 289, 0, 290, 0, 291, 0, 292, 0, 0, 293,
    0, 0, 294, 0, 295, 296, 0, 297, 0, 298, 0, 299, 0, 0, 300, 0, 0, 301, 0, 0, 302, 303, 0, 304, 305, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 306, 0, 0, 0, 0, 307, 0, 308, 0, 0, 309, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 310, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 311, 0, 312, 0, 0, 0, 313, 0, 0, 0, 0, 0, 0, 0, 314, 0, 0,
    0, 0, 0, 0, 315, 0, 0, 0, 0, 0, 0, 0, 0, 316, 0, 317, 0, 0, 318, 0, 0, 0, 0, 0, 0, 319, 0, 0, 0, 320, 0, 0,
    321, 0, 0, 0, 0, 0, 0, 0, 0, 322, 323, 0, 0, 0, 0, 0, 0, 0, 0, 0, 324, 0, 0, 0, 0, 0, 0, 0, 325, 326, 0, 0,
    0, 0, 0, 0, 327, 0, 0, 0, 0, 328, 329, 0, 0, 0, 0, 0, 0, 0, 330, 0, 0, 0, 0, 331, 0, 0, 332, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 333, 0, 334, 0, 0, 0, 0, 0, 0, 335, 0, 0, 336, 0, 0, 0, 0, 0, 0, 0, 0, 337, 0, 338, 0, 339, 0,
    340, 0, 0, 0, 0, 0, 0, 0, 341, 0, 0, 0, 0, 0, 0, 342, 0, 0, 0, 0, 343, 0, 0, 0, 344, 0, 0, 0, 345, 0, 0, 0,
    0, 0, 0, 346, 0, 0, 0, 0, 347, 0, 348, 0, 0, 349, 0, 0, 350, 0, 0, 351, 0, 352, 0, 0, 0, 0, 353, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 354, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 355, 0, 356, 0, 357, 0, 0, 0, 0, 358, 0, 359,
    0, 360, 0, 361, 362, 0, 0, 0, 0, 363, 0, 0, 0, 0, 0, 364, 0, 0, 0, 0, 0, 0, 0, 0, 0, 365, 0, 0, 0, 0, 366, 0,
    0, 367, 0, 0, 0, 0, 0, 0, 0, 368, 0, 0, 0, 369, 370, 0, 371, 0, 0, 0, 0, 0, 372, 0, 0, 0, 0, 0, 0, 0, 0, 373,
    0, 374, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 375, 0, 0, 376, 0, 0, 0, 0, 0, 0, 377, 0, 378, 0, 0, 0, 0, 0, 0,
    379, 0, 0, 0, 0, 380, 0, 381, 0, 382, 0, 0, 383, 0, 384, 0, 0, 0, 385, 0, 0, 0, 386, 0, 0, 0, 0, 387, 388, 389, 0, 390,
    0, 391, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 392, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    393, 0, 0, 394, 0, 0, 0, 395, 0, 0, 0, 396, 0, 397, 0, 0, 398, 0, 399, 0, 0, 400, 0, 401, 0, 0, 0, 0, 402, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 403, 0, 0, 0, 404, 0, 0, 0, 0, 0, 0, 0, 405, 0, 406, 0, 0, 407, 0, 408, 0, 409, 0, 410,
    0, 411, 0, 412, 0, 0, 413, 0, 414, 0, 415, 0, 0, 416, 0, 0, 0, 417, 0, 0, 418, 0, 419, 0, 0, 0, 420, 0, 0, 0, 421, 0,
    0, 0, 422, 0, 0, 0, 423, 0, 0, 0, 424, 0, 0, 0, 425, 0, 0, 426, 0, 427, 0, 428, 0, 429, 0, 0, 0, 430, 0, 0, 0, 0,
    0, 0, 431, 0, 432, 0, 0, 0, 433, 0, 0, 0, 0, 0, 0, 0, 434, 0, 0, 0, 0, 0, 0, 0, 0, 0, 435, 0, 0, 0, 0, 436,
    0, 0, 0, 0, 0, 437, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 438, 0, 0, 439, 0, 0, 0, 0, 0, 0, 0, 0, 440, 0, 0,
    441, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 442, 0, 0, 443, 0, 0, 0, 444, 0, 0, 0, 445, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 446, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 447, 0, 448, 0, 0, 0, 449, 0, 450, 0, 0, 0, 0, 451, 0, 0, 0, 0, 0, 0, 452, 0, 0, 0, 0, 0, 0, 0, 0, 0, 453,
    0, 0, 454, 0, 0, 0, 455, 0, 0, 456, 0, 0, 457, 0, 0, 0, 0, 0, 0, 458, 0, 0, 0, 0, 0, 459, 0, 0, 0, 0, 0, 460,
    0, 461, 0, 462, 0, 463, 0, 464, 0, 465, 0, 466, 0, 0, 467, 0, 0, 0, 0, 0, 0, 0, 0, 0, 468, 0, 0, 0, 0, 0, 469, 0,
    0, 0, 0, 0, 470, 0, 0, 0, 0, 0, 0, 471, 0, 0, 0, 0, 472, 0, 0, 0, 473, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 474, 0, 0, 0, 475, 0, 0, 0, 0, 0, 0, 476, 0, 0, 0, 0, 477, 0, 0, 0, 478, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 479, 0, 0, 0, 480, 0, 0, 0, 0, 0, 0, 481, 0, 0, 0, 482, 0, 0, 483, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 484, 0, 0, 0, 485, 0, 0, 0, 0, 0, 0, 486, 0, 0, 0, 487, 0, 0, 488,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 489, 0, 0, 0, 490, 0, 0, 0, 0, 0, 0, 491, 0, 0, 0, 492, 0, 0,
    493, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 494, 0, 0, 0, 495, 0, 496, 0, 497, 0, 0, 0, 0, 0, 0, 498, 0,
    499, 0, 0, 0, 0, 0, 0, 500, 0, 0, 0, 501, 0, 0, 502, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 503, 0, 0,
    0, 504, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 505, 0, 0, 506, 0, 507, 508, 0, 0,
    0, 0, 0, 0, 0, 509, 0, 0, 0, 0, 0, 0, 510, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 511, 0, 512, 0,
    513, 0, 0, 514, 0, 0, 0, 515, 0, 516, 0, 517, 0, 0, 518, 0, 0, 0, 519, 0, 0, 0, 0, 520, 0, 0, 0, 521, 0, 522, 0, 0,
    0, 0, 0, 0, 523, 0, 0, 0, 524, 0, 0, 0, 525, 0, 0, 0, 526, 0, 527, 0, 528, 0, 529, 0, 530, 0, 531, 0, 532, 0, 0, 0,
    0, 0, 0, 0, 0, 533, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 534, 0, 535, 0, 536, 0, 537, 0, 538, 0, 539, 0, 0, 0,
    0, 0, 0, 0, 540, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 541, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 542, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 543, 0, 0, 0, 0, 0, 0, 544, 0, 545, 0, 546, 0,
    547, 548, 0, 0, 0, 0, 0, 0, 0, 0, 549, 0, 550, 0, 0, 0, 0, 551, 0, 0, 0, 0, 0, 552, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 553, 0, 0, 0, 0, 0, 554, 0, 0, 0, 0, 0, 0, 0, 0, 555, 0, 556, 0, 557, 0, 0, 0, 558, 0, 0, 559, 0, 0, 560, 0,
    0, 561, 0, 0, 0, 562, 0, 0, 563, 0, 564, 0, 0, 0, 0, 565, 0, 566, 0, 0, 0, 567, 0, 0, 0, 0, 568, 569, 0, 0, 0, 0,
    570, 0, 0, 571, 0, 572, 0, 0, 0, 573, 0, 0, 574, 0, 575, 0, 0, 576, 0, 577, 0, 578, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 579, 0, 0, 580, 0, 0, 0, 581, 0, 0, 0, 582, 0, 0, 0, 0, 0, 583, 0, 0, 584, 0, 585, 0, 586, 0, 0,
    0, 587, 0, 0, 0, 0, 0, 588, 0, 589, 0, 590, 0, 591, 0, 592, 0, 593, 0, 0, 594, 0, 0, 0, 595, 0, 0, 0, 0, 596, 0, 597,
    0, 598, 0, 0, 0, 0, 599, 0, 600, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 601, 0, 602, 0, 603, 0, 0, 604, 0, 605, 0, 0,
    606, 0, 607, 0, 608, 0, 609, 0, 610, 0, 611, 0, 612, 0, 613, 0, 614, 0, 615, 0, 616, 0, 617, 0, 0, 0, 618, 0, 619, 0, 620, 0,
    0, 0, 621, 0, 0, 0, 0, 0, 0, 622, 0, 623, 0, 624, 0, 625, 0, 0, 0, 626, 0, 627, 0, 0, 628, 0, 629, 0, 0, 0, 0, 0,
    0, 0, 630, 0, 631, 0, 0, 0, 0, 632, 0, 633, 0, 0, 0, 0, 634, 0, 635, 0, 0, 636, 0, 637, 0, 638, 0, 639, 0, 640, 0, 641,
    0, 642, 0, 0, 0, 643, 0, 644, 0, 0, 645, 0, 646, 0, 0, 0, 647, 0, 0, 0, 0, 648, 0, 0, 0, 0, 649, 0, 650, 0, 651, 0,
    652, 0, 653, 0, 654, 0, 655, 0, 656, 0, 0, 0, 0, 657, 0, 658, 0, 0, 0, 0, 659, 660, 0, 0, 0, 0, 0, 0, 0, 0, 661, 0,
    662, 0, 0, 663, 0, 0, 0, 0, 0, 0, 0, 0, 664, 0, 665, 0, 0, 0, 0, 0, 0, 0, 0, 0, 666, 0, 667, 0, 668, 0, 669, 0,
    670, 0, 671, 0, 672, 0, 0, 673, 0, 674, 0, 0, 675, 0, 676, 0, 0, 677, 0, 678, 0, 0, 679, 0, 680, 0, 681, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 682, 0, 0, 683, 0, 684, 0, 685, 0, 0, 0, 686, 0, 687, 0, 688, 0, 689, 0, 0, 0, 0, 690, 0, 691,
    0, 0, 0, 0, 692, 693, 0, 0, 0, 0, 0, 0, 694, 0, 695, 0, 0, 696, 0, 697, 0, 0, 698, 0, 0, 699, 0, 0, 700, 0, 0, 701,
    0, 702, 0, 0, 0, 0, 0, 703, 0, 704, 0, 0, 0, 0, 0, 0, 0, 0, 0, 705, 0, 0, 0, 706, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 707, 0, 0, 708, 0, 0, 0, 0, 0, 709, 710, 0, 711, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 712, 0, 0, 0, 713, 0, 0, 0, 714, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 715, 0, 716, 0, 0, 0, 0, 717, 0, 0, 718, 0, 719, 0, 720, 0, 721, 0, 0, 0,
    0, 722, 0, 0, 0, 0, 0, 0, 0, 0, 723, 0, 724, 0, 0, 0, 725, 0, 0, 726, 0, 727, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 728, 0, 0, 0, 729, 0, 0, 0, 0, 0, 0, 0, 730, 0, 731, 0, 0, 732, 0, 0, 733, 0, 0, 734, 0, 735, 0, 0, 0, 736, 0,
    0, 737, 0, 0, 0, 738, 0, 739, 0, 0, 0, 0, 0, 0, 0, 0, 740, 741, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 742, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 743, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 744,
    0, 745, 746, 0, 0, 747, 0, 0, 0, 748, 749, 0, 750, 0, 0, 751, 0, 0, 0, 0, 0, 0, 0, 752, 0, 0, 753, 754, 0, 0, 0, 755,
    0, 756, 0, 757, 0, 0, 0, 0, 0, 0, 758, 0, 0, 0, 0, 759, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 760,
    0, 761, 0, 762, 0, 0, 763, 0, 0, 764, 0, 0, 0, 765, 0, 766, 0, 0, 767, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 768, 0, 0, 769, 0, 0, 0, 0, 770, 0, 771, 0, 0, 772, 0, 773, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 774, 0, 0, 0, 0, 0, 775, 0, 0, 776, 0, 777, 0, 0, 0, 0, 778, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 779, 0, 780, 0, 781, 0, 782, 0, 0, 0, 0, 0, 0, 783, 0, 0, 0,
    784, 0, 0, 0, 785, 0, 0, 0, 786, 0, 787, 0, 788, 0, 789, 0, 790, 0, 0, 791, 0, 0, 792, 0, 0, 0, 793, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 794, 0, 795, 0, 796, 0, 0, 0, 797, 0, 0, 798, 0, 0, 0, 0, 0, 0, 799, 0,
    800, 0, 0, 801, 0, 802, 0, 803, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 804, 0, 805, 0, 0, 806, 0, 0, 807,
    0, 0, 0, 0, 0, 0, 808, 0, 809, 0, 810, 0, 811, 0, 0, 0, 0, 0, 0, 0, 812, 0, 0, 0, 0, 0, 813, 0, 814, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 815, 0, 816, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 817, 0, 818, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 819, 0, 0, 0, 0, 0, 0, 0, 0, 820, 0, 821, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 822, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 823, 0, 0, 0, 0, 0, 824, 0, 0, 825, 0, 826, 0, 827, 0, 828,
    0, 0, 829, 0, 830, 0, 0, 0, 0, 0, 0, 831, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 832, 0, 833, 0, 0, 0, 0, 834, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 835, 0, 836, 0, 0, 0, 837, 0, 838, 0, 0, 839, 0, 0, 0, 0, 840, 0, 0, 0,
    0, 841, 0, 842, 843, 0, 0, 0, 844, 845, 0, 0, 846, 0, 0, 0, 0, 0, 847, 0, 848, 0, 0, 0, 849, 0, 0, 850, 0, 0, 0, 0,
    851, 0, 0, 852, 0, 853, 0, 0, 0, 0, 0, 0, 854, 0, 855, 0, 0, 0, 0, 856, 0, 857, 0, 0, 0, 858, 0, 859, 0, 0, 860, 0,
    861, 0, 862, 0, 0, 0, 0, 863, 0, 0, 864, 0, 0, 0, 0, 865, 0, 866, 0, 867, 0, 0, 0, 868, 0, 869, 0, 870, 0, 0, 871, 0,
    0, 872, 0, 0, 873, 0, 0, 0, 0, 0, 0, 0, 0, 874, 0, 0, 875, 0, 876, 0, 0, 877, 0, 0, 0, 0, 0, 0, 0, 0, 878, 0,
    879, 0, 0, 880, 0, 0, 881, 0, 882, 0, 0, 883, 0, 884, 0, 0, 885, 0, 0, 886, 0, 0, 0, 0, 0, 0, 0, 0, 0, 887,
};
void recomp_unit_0139_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08A30000u;
        entry_id = (entry_delta < 16376u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0139[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08A30000;
    case 2u: goto L_08A30010;
    case 3u: goto L_08A3002C;
    case 4u: goto L_08A30034;
    case 5u: goto L_08A3003C;
    case 6u: goto L_08A30044;
    case 7u: goto L_08A30090;
    case 8u: goto L_08A300BC;
    case 9u: goto L_08A300F4;
    case 10u: goto L_08A30100;
    case 11u: goto L_08A30108;
    case 12u: goto L_08A30130;
    case 13u: goto L_08A30138;
    case 14u: goto L_08A30140;
    case 15u: goto L_08A30144;
    case 16u: goto L_08A30154;
    case 17u: goto L_08A3016C;
    case 18u: goto L_08A301A4;
    case 19u: goto L_08A301AC;
    case 20u: goto L_08A301E8;
    case 21u: goto L_08A3020C;
    case 22u: goto L_08A3025C;
    case 23u: goto L_08A30268;
    case 24u: goto L_08A30284;
    case 25u: goto L_08A3029C;
    case 26u: goto L_08A30314;
    case 27u: goto L_08A30328;
    case 28u: goto L_08A30330;
    case 29u: goto L_08A30340;
    case 30u: goto L_08A30344;
    case 31u: goto L_08A30370;
    case 32u: goto L_08A303E8;
    case 33u: goto L_08A303F0;
    case 34u: goto L_08A30468;
    case 35u: goto L_08A3046C;
    case 36u: goto L_08A3047C;
    case 37u: goto L_08A30488;
    case 38u: goto L_08A30494;
    case 39u: goto L_08A3049C;
    case 40u: goto L_08A304A4;
    case 41u: goto L_08A304F4;
    case 42u: goto L_08A304FC;
    case 43u: goto L_08A30534;
    case 44u: goto L_08A30564;
    case 45u: goto L_08A3056C;
    case 46u: goto L_08A305B8;
    case 47u: goto L_08A305D4;
    case 48u: goto L_08A305DC;
    case 49u: goto L_08A30608;
    case 50u: goto L_08A3061C;
    case 51u: goto L_08A30630;
    case 52u: goto L_08A30638;
    case 53u: goto L_08A30640;
    case 54u: goto L_08A30648;
    case 55u: goto L_08A30658;
    case 56u: goto L_08A30660;
    case 57u: goto L_08A30670;
    case 58u: goto L_08A30678;
    case 59u: goto L_08A30680;
    case 60u: goto L_08A30688;
    case 61u: goto L_08A30698;
    case 62u: goto L_08A306A8;
    case 63u: goto L_08A306B0;
    case 64u: goto L_08A306C8;
    case 65u: goto L_08A306F8;
    case 66u: goto L_08A30788;
    case 67u: goto L_08A30790;
    case 68u: goto L_08A307E0;
    case 69u: goto L_08A307EC;
    case 70u: goto L_08A30800;
    case 71u: goto L_08A3080C;
    case 72u: goto L_08A30814;
    case 73u: goto L_08A3081C;
    case 74u: goto L_08A30824;
    case 75u: goto L_08A3083C;
    case 76u: goto L_08A30844;
    case 77u: goto L_08A30894;
    case 78u: goto L_08A3089C;
    case 79u: goto L_08A3091C;
    case 80u: goto L_08A30924;
    case 81u: goto L_08A3092C;
    case 82u: goto L_08A30934;
    case 83u: goto L_08A3093C;
    case 84u: goto L_08A30948;
    case 85u: goto L_08A30960;
    case 86u: goto L_08A309A0;
    case 87u: goto L_08A309A8;
    case 88u: goto L_08A30A5C;
    case 89u: goto L_08A30A64;
    case 90u: goto L_08A30A6C;
    case 91u: goto L_08A30A74;
    case 92u: goto L_08A30A80;
    case 93u: goto L_08A30AA4;
    case 94u: goto L_08A30ACC;
    case 95u: goto L_08A30AE8;
    case 96u: goto L_08A30AFC;
    case 97u: goto L_08A30B08;
    case 98u: goto L_08A30B1C;
    case 99u: goto L_08A30B28;
    case 100u: goto L_08A30B44;
    case 101u: goto L_08A30B4C;
    case 102u: goto L_08A30B60;
    case 103u: goto L_08A30B70;
    case 104u: goto L_08A30B78;
    case 105u: goto L_08A30B8C;
    case 106u: goto L_08A30BA0;
    case 107u: goto L_08A30BAC;
    case 108u: goto L_08A30BB4;
    case 109u: goto L_08A30BBC;
    case 110u: goto L_08A30BC4;
    case 111u: goto L_08A30BCC;
    case 112u: goto L_08A30BD4;
    case 113u: goto L_08A30BDC;
    case 114u: goto L_08A30BE4;
    case 115u: goto L_08A30BEC;
    case 116u: goto L_08A30BF8;
    case 117u: goto L_08A30C00;
    case 118u: goto L_08A30C08;
    case 119u: goto L_08A30C18;
    case 120u: goto L_08A30C28;
    case 121u: goto L_08A30C38;
    case 122u: goto L_08A30C48;
    case 123u: goto L_08A30C58;
    case 124u: goto L_08A30C68;
    case 125u: goto L_08A30C78;
    case 126u: goto L_08A30C88;
    case 127u: goto L_08A30C98;
    case 128u: goto L_08A30CA8;
    case 129u: goto L_08A30CB8;
    case 130u: goto L_08A30CC0;
    case 131u: goto L_08A30CC8;
    case 132u: goto L_08A30CD0;
    case 133u: goto L_08A30CD8;
    case 134u: goto L_08A30CEC;
    case 135u: goto L_08A30D00;
    case 136u: goto L_08A30D14;
    case 137u: goto L_08A30D28;
    case 138u: goto L_08A30D3C;
    case 139u: goto L_08A30D50;
    case 140u: goto L_08A30D58;
    case 141u: goto L_08A30D70;
    case 142u: goto L_08A30D90;
    case 143u: goto L_08A30D9C;
    case 144u: goto L_08A30DA8;
    case 145u: goto L_08A30DB0;
    case 146u: goto L_08A30DB4;
    case 147u: goto L_08A30DC4;
    case 148u: goto L_08A30DD4;
    case 149u: goto L_08A30DDC;
    case 150u: goto L_08A30DE4;
    case 151u: goto L_08A30DEC;
    case 152u: goto L_08A30E00;
    case 153u: goto L_08A30E04;
    case 154u: goto L_08A30E14;
    case 155u: goto L_08A30E48;
    case 156u: goto L_08A30E54;
    case 157u: goto L_08A30E60;
    case 158u: goto L_08A30E68;
    case 159u: goto L_08A30E70;
    case 160u: goto L_08A30E7C;
    case 161u: goto L_08A30E88;
    case 162u: goto L_08A30E9C;
    case 163u: goto L_08A30EA4;
    case 164u: goto L_08A30EC4;
    case 165u: goto L_08A30ECC;
    case 166u: goto L_08A30ED4;
    case 167u: goto L_08A30EE4;
    case 168u: goto L_08A30EF0;
    case 169u: goto L_08A30F08;
    case 170u: goto L_08A30F28;
    case 171u: goto L_08A30F30;
    case 172u: goto L_08A30F60;
    case 173u: goto L_08A30F68;
    case 174u: goto L_08A30F6C;
    case 175u: goto L_08A30F84;
    case 176u: goto L_08A30FA8;
    case 177u: goto L_08A30FB8;
    case 178u: goto L_08A30FC4;
    case 179u: goto L_08A30FCC;
    case 180u: goto L_08A30FD0;
    case 181u: goto L_08A30FE8;
    case 182u: goto L_08A30FF4;
    case 183u: goto L_08A31000;
    case 184u: goto L_08A31008;
    case 185u: goto L_08A31014;
    case 186u: goto L_08A31020;
    case 187u: goto L_08A31028;
    case 188u: goto L_08A3103C;
    case 189u: goto L_08A31044;
    case 190u: goto L_08A31058;
    case 191u: goto L_08A31060;
    case 192u: goto L_08A3106C;
    case 193u: goto L_08A31074;
    case 194u: goto L_08A31078;
    case 195u: goto L_08A31098;
    case 196u: goto L_08A310E4;
    case 197u: goto L_08A310F4;
    case 198u: goto L_08A310FC;
    case 199u: goto L_08A31128;
    case 200u: goto L_08A31130;
    case 201u: goto L_08A3113C;
    case 202u: goto L_08A31148;
    case 203u: goto L_08A31154;
    case 204u: goto L_08A31158;
    case 205u: goto L_08A31170;
    case 206u: goto L_08A31178;
    case 207u: goto L_08A31180;
    case 208u: goto L_08A3118C;
    case 209u: goto L_08A31198;
    case 210u: goto L_08A311A4;
    case 211u: goto L_08A311A8;
    case 212u: goto L_08A311C0;
    case 213u: goto L_08A311C8;
    case 214u: goto L_08A311D0;
    case 215u: goto L_08A311DC;
    case 216u: goto L_08A311E8;
    case 217u: goto L_08A311F4;
    case 218u: goto L_08A311F8;
    case 219u: goto L_08A31204;
    case 220u: goto L_08A3120C;
    case 221u: goto L_08A31214;
    case 222u: goto L_08A31220;
    case 223u: goto L_08A3122C;
    case 224u: goto L_08A31238;
    case 225u: goto L_08A3123C;
    case 226u: goto L_08A3124C;
    case 227u: goto L_08A31254;
    case 228u: goto L_08A3125C;
    case 229u: goto L_08A31268;
    case 230u: goto L_08A31274;
    case 231u: goto L_08A31280;
    case 232u: goto L_08A31284;
    case 233u: goto L_08A31290;
    case 234u: goto L_08A31298;
    case 235u: goto L_08A312A0;
    case 236u: goto L_08A312AC;
    case 237u: goto L_08A312B8;
    case 238u: goto L_08A312C4;
    case 239u: goto L_08A312C8;
    case 240u: goto L_08A312D4;
    case 241u: goto L_08A312DC;
    case 242u: goto L_08A312E4;
    case 243u: goto L_08A312F0;
    case 244u: goto L_08A312FC;
    case 245u: goto L_08A3130C;
    case 246u: goto L_08A31310;
    case 247u: goto L_08A31318;
    case 248u: goto L_08A3133C;
    case 249u: goto L_08A31348;
    case 250u: goto L_08A3134C;
    case 251u: goto L_08A31354;
    case 252u: goto L_08A31394;
    case 253u: goto L_08A313BC;
    case 254u: goto L_08A31414;
    case 255u: goto L_08A31434;
    case 256u: goto L_08A3143C;
    case 257u: goto L_08A31444;
    case 258u: goto L_08A31450;
    case 259u: goto L_08A3145C;
    case 260u: goto L_08A31464;
    case 261u: goto L_08A31468;
    case 262u: goto L_08A31470;
    case 263u: goto L_08A31478;
    case 264u: goto L_08A31480;
    case 265u: goto L_08A3148C;
    case 266u: goto L_08A31498;
    case 267u: goto L_08A314A0;
    case 268u: goto L_08A314A4;
    case 269u: goto L_08A314AC;
    case 270u: goto L_08A314B4;
    case 271u: goto L_08A314BC;
    case 272u: goto L_08A314C8;
    case 273u: goto L_08A314D4;
    case 274u: goto L_08A314DC;
    case 275u: goto L_08A314E0;
    case 276u: goto L_08A314E8;
    case 277u: goto L_08A314F0;
    case 278u: goto L_08A314F8;
    case 279u: goto L_08A31504;
    case 280u: goto L_08A31510;
    case 281u: goto L_08A31518;
    case 282u: goto L_08A3151C;
    case 283u: goto L_08A31524;
    case 284u: goto L_08A3152C;
    case 285u: goto L_08A31534;
    case 286u: goto L_08A31540;
    case 287u: goto L_08A3154C;
    case 288u: goto L_08A31554;
    case 289u: goto L_08A31558;
    case 290u: goto L_08A31560;
    case 291u: goto L_08A31568;
    case 292u: goto L_08A31570;
    case 293u: goto L_08A3157C;
    case 294u: goto L_08A31588;
    case 295u: goto L_08A31590;
    case 296u: goto L_08A31594;
    case 297u: goto L_08A3159C;
    case 298u: goto L_08A315A4;
    case 299u: goto L_08A315AC;
    case 300u: goto L_08A315B8;
    case 301u: goto L_08A315C4;
    case 302u: goto L_08A315D0;
    case 303u: goto L_08A315D4;
    case 304u: goto L_08A315DC;
    case 305u: goto L_08A315E0;
    case 306u: goto L_08A31620;
    case 307u: goto L_08A31634;
    case 308u: goto L_08A3163C;
    case 309u: goto L_08A31648;
    case 310u: goto L_08A31674;
    case 311u: goto L_08A316BC;
    case 312u: goto L_08A316C4;
    case 313u: goto L_08A316D4;
    case 314u: goto L_08A316F4;
    case 315u: goto L_08A31710;
    case 316u: goto L_08A31734;
    case 317u: goto L_08A3173C;
    case 318u: goto L_08A31748;
    case 319u: goto L_08A31764;
    case 320u: goto L_08A31774;
    case 321u: goto L_08A31780;
    case 322u: goto L_08A317A4;
    case 323u: goto L_08A317A8;
    case 324u: goto L_08A317D0;
    case 325u: goto L_08A317F0;
    case 326u: goto L_08A317F4;
    case 327u: goto L_08A31810;
    case 328u: goto L_08A31824;
    case 329u: goto L_08A31828;
    case 330u: goto L_08A31848;
    case 331u: goto L_08A3185C;
    case 332u: goto L_08A31868;
    case 333u: goto L_08A31894;
    case 334u: goto L_08A3189C;
    case 335u: goto L_08A318B8;
    case 336u: goto L_08A318C4;
    case 337u: goto L_08A318E8;
    case 338u: goto L_08A318F0;
    case 339u: goto L_08A318F8;
    case 340u: goto L_08A31900;
    case 341u: goto L_08A31920;
    case 342u: goto L_08A3193C;
    case 343u: goto L_08A31950;
    case 344u: goto L_08A31960;
    case 345u: goto L_08A31970;
    case 346u: goto L_08A3198C;
    case 347u: goto L_08A319A0;
    case 348u: goto L_08A319A8;
    case 349u: goto L_08A319B4;
    case 350u: goto L_08A319C0;
    case 351u: goto L_08A319CC;
    case 352u: goto L_08A319D4;
    case 353u: goto L_08A319E8;
    case 354u: goto L_08A31A1C;
    case 355u: goto L_08A31A50;
    case 356u: goto L_08A31A58;
    case 357u: goto L_08A31A60;
    case 358u: goto L_08A31A74;
    case 359u: goto L_08A31A7C;
    case 360u: goto L_08A31A84;
    case 361u: goto L_08A31A8C;
    case 362u: goto L_08A31A90;
    case 363u: goto L_08A31AA4;
    case 364u: goto L_08A31ABC;
    case 365u: goto L_08A31AE4;
    case 366u: goto L_08A31AF8;
    case 367u: goto L_08A31B04;
    case 368u: goto L_08A31B24;
    case 369u: goto L_08A31B34;
    case 370u: goto L_08A31B38;
    case 371u: goto L_08A31B40;
    case 372u: goto L_08A31B58;
    case 373u: goto L_08A31B7C;
    case 374u: goto L_08A31B84;
    case 375u: goto L_08A31BB4;
    case 376u: goto L_08A31BC0;
    case 377u: goto L_08A31BDC;
    case 378u: goto L_08A31BE4;
    case 379u: goto L_08A31C00;
    case 380u: goto L_08A31C14;
    case 381u: goto L_08A31C1C;
    case 382u: goto L_08A31C24;
    case 383u: goto L_08A31C30;
    case 384u: goto L_08A31C38;
    case 385u: goto L_08A31C48;
    case 386u: goto L_08A31C58;
    case 387u: goto L_08A31C6C;
    case 388u: goto L_08A31C70;
    case 389u: goto L_08A31C74;
    case 390u: goto L_08A31C7C;
    case 391u: goto L_08A31C84;
    case 392u: goto L_08A31CD0;
    case 393u: goto L_08A31D00;
    case 394u: goto L_08A31D0C;
    case 395u: goto L_08A31D1C;
    case 396u: goto L_08A31D2C;
    case 397u: goto L_08A31D34;
    case 398u: goto L_08A31D40;
    case 399u: goto L_08A31D48;
    case 400u: goto L_08A31D54;
    case 401u: goto L_08A31D5C;
    case 402u: goto L_08A31D70;
    case 403u: goto L_08A31DA0;
    case 404u: goto L_08A31DB0;
    case 405u: goto L_08A31DD0;
    case 406u: goto L_08A31DD8;
    case 407u: goto L_08A31DE4;
    case 408u: goto L_08A31DEC;
    case 409u: goto L_08A31DF4;
    case 410u: goto L_08A31DFC;
    case 411u: goto L_08A31E04;
    case 412u: goto L_08A31E0C;
    case 413u: goto L_08A31E18;
    case 414u: goto L_08A31E20;
    case 415u: goto L_08A31E28;
    case 416u: goto L_08A31E34;
    case 417u: goto L_08A31E44;
    case 418u: goto L_08A31E50;
    case 419u: goto L_08A31E58;
    case 420u: goto L_08A31E68;
    case 421u: goto L_08A31E78;
    case 422u: goto L_08A31E88;
    case 423u: goto L_08A31E98;
    case 424u: goto L_08A31EA8;
    case 425u: goto L_08A31EB8;
    case 426u: goto L_08A31EC4;
    case 427u: goto L_08A31ECC;
    case 428u: goto L_08A31ED4;
    case 429u: goto L_08A31EDC;
    case 430u: goto L_08A31EEC;
    case 431u: goto L_08A31F08;
    case 432u: goto L_08A31F10;
    case 433u: goto L_08A31F20;
    case 434u: goto L_08A31F40;
    case 435u: goto L_08A31F68;
    case 436u: goto L_08A31F7C;
    case 437u: goto L_08A31F94;
    case 438u: goto L_08A31FC4;
    case 439u: goto L_08A31FD0;
    case 440u: goto L_08A31FF4;
    case 441u: goto L_08A32000;
    case 442u: goto L_08A3202C;
    case 443u: goto L_08A32038;
    case 444u: goto L_08A32048;
    case 445u: goto L_08A32058;
    case 446u: goto L_08A320A0;
    case 447u: goto L_08A32104;
    case 448u: goto L_08A3210C;
    case 449u: goto L_08A3211C;
    case 450u: goto L_08A32124;
    case 451u: goto L_08A32138;
    case 452u: goto L_08A32154;
    case 453u: goto L_08A3217C;
    case 454u: goto L_08A32188;
    case 455u: goto L_08A32198;
    case 456u: goto L_08A321A4;
    case 457u: goto L_08A321B0;
    case 458u: goto L_08A321CC;
    case 459u: goto L_08A321E4;
    case 460u: goto L_08A321FC;
    case 461u: goto L_08A32204;
    case 462u: goto L_08A3220C;
    case 463u: goto L_08A32214;
    case 464u: goto L_08A3221C;
    case 465u: goto L_08A32224;
    case 466u: goto L_08A3222C;
    case 467u: goto L_08A32238;
    case 468u: goto L_08A32260;
    case 469u: goto L_08A32278;
    case 470u: goto L_08A32290;
    case 471u: goto L_08A322AC;
    case 472u: goto L_08A322C0;
    case 473u: goto L_08A322D0;
    case 474u: goto L_08A32314;
    case 475u: goto L_08A32324;
    case 476u: goto L_08A32340;
    case 477u: goto L_08A32354;
    case 478u: goto L_08A32364;
    case 479u: goto L_08A323A8;
    case 480u: goto L_08A323B8;
    case 481u: goto L_08A323D4;
    case 482u: goto L_08A323E4;
    case 483u: goto L_08A323F0;
    case 484u: goto L_08A32434;
    case 485u: goto L_08A32444;
    case 486u: goto L_08A32460;
    case 487u: goto L_08A32470;
    case 488u: goto L_08A3247C;
    case 489u: goto L_08A324B8;
    case 490u: goto L_08A324C8;
    case 491u: goto L_08A324E4;
    case 492u: goto L_08A324F4;
    case 493u: goto L_08A32500;
    case 494u: goto L_08A3253C;
    case 495u: goto L_08A3254C;
    case 496u: goto L_08A32554;
    case 497u: goto L_08A3255C;
    case 498u: goto L_08A32578;
    case 499u: goto L_08A32580;
    case 500u: goto L_08A3259C;
    case 501u: goto L_08A325AC;
    case 502u: goto L_08A325B8;
    case 503u: goto L_08A325F4;
    case 504u: goto L_08A32604;
    case 505u: goto L_08A3265C;
    case 506u: goto L_08A32668;
    case 507u: goto L_08A32670;
    case 508u: goto L_08A32674;
    case 509u: goto L_08A32694;
    case 510u: goto L_08A326B0;
    case 511u: goto L_08A326F0;
    case 512u: goto L_08A326F8;
    case 513u: goto L_08A32700;
    case 514u: goto L_08A3270C;
    case 515u: goto L_08A3271C;
    case 516u: goto L_08A32724;
    case 517u: goto L_08A3272C;
    case 518u: goto L_08A32738;
    case 519u: goto L_08A32748;
    case 520u: goto L_08A3275C;
    case 521u: goto L_08A3276C;
    case 522u: goto L_08A32774;
    case 523u: goto L_08A32790;
    case 524u: goto L_08A327A0;
    case 525u: goto L_08A327B0;
    case 526u: goto L_08A327C0;
    case 527u: goto L_08A327C8;
    case 528u: goto L_08A327D0;
    case 529u: goto L_08A327D8;
    case 530u: goto L_08A327E0;
    case 531u: goto L_08A327E8;
    case 532u: goto L_08A327F0;
    case 533u: goto L_08A32814;
    case 534u: goto L_08A32848;
    case 535u: goto L_08A32850;
    case 536u: goto L_08A32858;
    case 537u: goto L_08A32860;
    case 538u: goto L_08A32868;
    case 539u: goto L_08A32870;
    case 540u: goto L_08A32890;
    case 541u: goto L_08A328EC;
    case 542u: goto L_08A3291C;
    case 543u: goto L_08A3294C;
    case 544u: goto L_08A32968;
    case 545u: goto L_08A32970;
    case 546u: goto L_08A32978;
    case 547u: goto L_08A32980;
    case 548u: goto L_08A32984;
    case 549u: goto L_08A329A8;
    case 550u: goto L_08A329B0;
    case 551u: goto L_08A329C4;
    case 552u: goto L_08A329DC;
    case 553u: goto L_08A32A04;
    case 554u: goto L_08A32A1C;
    case 555u: goto L_08A32A40;
    case 556u: goto L_08A32A48;
    case 557u: goto L_08A32A50;
    case 558u: goto L_08A32A60;
    case 559u: goto L_08A32A6C;
    case 560u: goto L_08A32A78;
    case 561u: goto L_08A32A84;
    case 562u: goto L_08A32A94;
    case 563u: goto L_08A32AA0;
    case 564u: goto L_08A32AA8;
    case 565u: goto L_08A32ABC;
    case 566u: goto L_08A32AC4;
    case 567u: goto L_08A32AD4;
    case 568u: goto L_08A32AE8;
    case 569u: goto L_08A32AEC;
    case 570u: goto L_08A32B00;
    case 571u: goto L_08A32B0C;
    case 572u: goto L_08A32B14;
    case 573u: goto L_08A32B24;
    case 574u: goto L_08A32B30;
    case 575u: goto L_08A32B38;
    case 576u: goto L_08A32B44;
    case 577u: goto L_08A32B4C;
    case 578u: goto L_08A32B54;
    case 579u: goto L_08A32B94;
    case 580u: goto L_08A32BA0;
    case 581u: goto L_08A32BB0;
    case 582u: goto L_08A32BC0;
    case 583u: goto L_08A32BD8;
    case 584u: goto L_08A32BE4;
    case 585u: goto L_08A32BEC;
    case 586u: goto L_08A32BF4;
    case 587u: goto L_08A32C04;
    case 588u: goto L_08A32C1C;
    case 589u: goto L_08A32C24;
    case 590u: goto L_08A32C2C;
    case 591u: goto L_08A32C34;
    case 592u: goto L_08A32C3C;
    case 593u: goto L_08A32C44;
    case 594u: goto L_08A32C50;
    case 595u: goto L_08A32C60;
    case 596u: goto L_08A32C74;
    case 597u: goto L_08A32C7C;
    case 598u: goto L_08A32C84;
    case 599u: goto L_08A32C98;
    case 600u: goto L_08A32CA0;
    case 601u: goto L_08A32CD0;
    case 602u: goto L_08A32CD8;
    case 603u: goto L_08A32CE0;
    case 604u: goto L_08A32CEC;
    case 605u: goto L_08A32CF4;
    case 606u: goto L_08A32D00;
    case 607u: goto L_08A32D08;
    case 608u: goto L_08A32D10;
    case 609u: goto L_08A32D18;
    case 610u: goto L_08A32D20;
    case 611u: goto L_08A32D28;
    case 612u: goto L_08A32D30;
    case 613u: goto L_08A32D38;
    case 614u: goto L_08A32D40;
    case 615u: goto L_08A32D48;
    case 616u: goto L_08A32D50;
    case 617u: goto L_08A32D58;
    case 618u: goto L_08A32D68;
    case 619u: goto L_08A32D70;
    case 620u: goto L_08A32D78;
    case 621u: goto L_08A32D88;
    case 622u: goto L_08A32DA4;
    case 623u: goto L_08A32DAC;
    case 624u: goto L_08A32DB4;
    case 625u: goto L_08A32DBC;
    case 626u: goto L_08A32DCC;
    case 627u: goto L_08A32DD4;
    case 628u: goto L_08A32DE0;
    case 629u: goto L_08A32DE8;
    case 630u: goto L_08A32E08;
    case 631u: goto L_08A32E10;
    case 632u: goto L_08A32E24;
    case 633u: goto L_08A32E2C;
    case 634u: goto L_08A32E40;
    case 635u: goto L_08A32E48;
    case 636u: goto L_08A32E54;
    case 637u: goto L_08A32E5C;
    case 638u: goto L_08A32E64;
    case 639u: goto L_08A32E6C;
    case 640u: goto L_08A32E74;
    case 641u: goto L_08A32E7C;
    case 642u: goto L_08A32E84;
    case 643u: goto L_08A32E94;
    case 644u: goto L_08A32E9C;
    case 645u: goto L_08A32EA8;
    case 646u: goto L_08A32EB0;
    case 647u: goto L_08A32EC0;
    case 648u: goto L_08A32ED4;
    case 649u: goto L_08A32EE8;
    case 650u: goto L_08A32EF0;
    case 651u: goto L_08A32EF8;
    case 652u: goto L_08A32F00;
    case 653u: goto L_08A32F08;
    case 654u: goto L_08A32F10;
    case 655u: goto L_08A32F18;
    case 656u: goto L_08A32F20;
    case 657u: goto L_08A32F34;
    case 658u: goto L_08A32F3C;
    case 659u: goto L_08A32F50;
    case 660u: goto L_08A32F54;
    case 661u: goto L_08A32F78;
    case 662u: goto L_08A32F80;
    case 663u: goto L_08A32F8C;
    case 664u: goto L_08A32FB0;
    case 665u: goto L_08A32FB8;
    case 666u: goto L_08A32FE0;
    case 667u: goto L_08A32FE8;
    case 668u: goto L_08A32FF0;
    case 669u: goto L_08A32FF8;
    case 670u: goto L_08A33000;
    case 671u: goto L_08A33008;
    case 672u: goto L_08A33010;
    case 673u: goto L_08A3301C;
    case 674u: goto L_08A33024;
    case 675u: goto L_08A33030;
    case 676u: goto L_08A33038;
    case 677u: goto L_08A33044;
    case 678u: goto L_08A3304C;
    case 679u: goto L_08A33058;
    case 680u: goto L_08A33060;
    case 681u: goto L_08A33068;
    case 682u: goto L_08A3309C;
    case 683u: goto L_08A330A8;
    case 684u: goto L_08A330B0;
    case 685u: goto L_08A330B8;
    case 686u: goto L_08A330C8;
    case 687u: goto L_08A330D0;
    case 688u: goto L_08A330D8;
    case 689u: goto L_08A330E0;
    case 690u: goto L_08A330F4;
    case 691u: goto L_08A330FC;
    case 692u: goto L_08A33110;
    case 693u: goto L_08A33114;
    case 694u: goto L_08A33130;
    case 695u: goto L_08A33138;
    case 696u: goto L_08A33144;
    case 697u: goto L_08A3314C;
    case 698u: goto L_08A33158;
    case 699u: goto L_08A33164;
    case 700u: goto L_08A33170;
    case 701u: goto L_08A3317C;
    case 702u: goto L_08A33184;
    case 703u: goto L_08A3319C;
    case 704u: goto L_08A331A4;
    case 705u: goto L_08A331CC;
    case 706u: goto L_08A331DC;
    case 707u: goto L_08A33240;
    case 708u: goto L_08A3324C;
    case 709u: goto L_08A33264;
    case 710u: goto L_08A33268;
    case 711u: goto L_08A33270;
    case 712u: goto L_08A332A0;
    case 713u: goto L_08A332B0;
    case 714u: goto L_08A332C0;
    case 715u: goto L_08A33330;
    case 716u: goto L_08A33338;
    case 717u: goto L_08A3334C;
    case 718u: goto L_08A33358;
    case 719u: goto L_08A33360;
    case 720u: goto L_08A33368;
    case 721u: goto L_08A33370;
    case 722u: goto L_08A33384;
    case 723u: goto L_08A333A8;
    case 724u: goto L_08A333B0;
    case 725u: goto L_08A333C0;
    case 726u: goto L_08A333CC;
    case 727u: goto L_08A333D4;
    case 728u: goto L_08A33404;
    case 729u: goto L_08A33414;
    case 730u: goto L_08A33434;
    case 731u: goto L_08A3343C;
    case 732u: goto L_08A33448;
    case 733u: goto L_08A33454;
    case 734u: goto L_08A33460;
    case 735u: goto L_08A33468;
    case 736u: goto L_08A33478;
    case 737u: goto L_08A33484;
    case 738u: goto L_08A33494;
    case 739u: goto L_08A3349C;
    case 740u: goto L_08A334C0;
    case 741u: goto L_08A334C4;
    case 742u: goto L_08A334F8;
    case 743u: goto L_08A33538;
    case 744u: goto L_08A3357C;
    case 745u: goto L_08A33584;
    case 746u: goto L_08A33588;
    case 747u: goto L_08A33594;
    case 748u: goto L_08A335A4;
    case 749u: goto L_08A335A8;
    case 750u: goto L_08A335B0;
    case 751u: goto L_08A335BC;
    case 752u: goto L_08A335DC;
    case 753u: goto L_08A335E8;
    case 754u: goto L_08A335EC;
    case 755u: goto L_08A335FC;
    case 756u: goto L_08A33604;
    case 757u: goto L_08A3360C;
    case 758u: goto L_08A33628;
    case 759u: goto L_08A3363C;
    case 760u: goto L_08A3367C;
    case 761u: goto L_08A33684;
    case 762u: goto L_08A3368C;
    case 763u: goto L_08A33698;
    case 764u: goto L_08A336A4;
    case 765u: goto L_08A336B4;
    case 766u: goto L_08A336BC;
    case 767u: goto L_08A336C8;
    case 768u: goto L_08A3370C;
    case 769u: goto L_08A33718;
    case 770u: goto L_08A3372C;
    case 771u: goto L_08A33734;
    case 772u: goto L_08A33740;
    case 773u: goto L_08A33748;
    case 774u: goto L_08A33794;
    case 775u: goto L_08A337AC;
    case 776u: goto L_08A337B8;
    case 777u: goto L_08A337C0;
    case 778u: goto L_08A337D4;
    case 779u: goto L_08A3383C;
    case 780u: goto L_08A33844;
    case 781u: goto L_08A3384C;
    case 782u: goto L_08A33854;
    case 783u: goto L_08A33870;
    case 784u: goto L_08A33880;
    case 785u: goto L_08A33890;
    case 786u: goto L_08A338A0;
    case 787u: goto L_08A338A8;
    case 788u: goto L_08A338B0;
    case 789u: goto L_08A338B8;
    case 790u: goto L_08A338C0;
    case 791u: goto L_08A338CC;
    case 792u: goto L_08A338D8;
    case 793u: goto L_08A338E8;
    case 794u: goto L_08A33930;
    case 795u: goto L_08A33938;
    case 796u: goto L_08A33940;
    case 797u: goto L_08A33950;
    case 798u: goto L_08A3395C;
    case 799u: goto L_08A33978;
    case 800u: goto L_08A33980;
    case 801u: goto L_08A3398C;
    case 802u: goto L_08A33994;
    case 803u: goto L_08A3399C;
    case 804u: goto L_08A339DC;
    case 805u: goto L_08A339E4;
    case 806u: goto L_08A339F0;
    case 807u: goto L_08A339FC;
    case 808u: goto L_08A33A18;
    case 809u: goto L_08A33A20;
    case 810u: goto L_08A33A28;
    case 811u: goto L_08A33A30;
    case 812u: goto L_08A33A50;
    case 813u: goto L_08A33A68;
    case 814u: goto L_08A33A70;
    case 815u: goto L_08A33ADC;
    case 816u: goto L_08A33AE4;
    case 817u: goto L_08A33B6C;
    case 818u: goto L_08A33B74;
    case 819u: goto L_08A33BA8;
    case 820u: goto L_08A33BCC;
    case 821u: goto L_08A33BD4;
    case 822u: goto L_08A33C08;
    case 823u: goto L_08A33C40;
    case 824u: goto L_08A33C58;
    case 825u: goto L_08A33C64;
    case 826u: goto L_08A33C6C;
    case 827u: goto L_08A33C74;
    case 828u: goto L_08A33C7C;
    case 829u: goto L_08A33C88;
    case 830u: goto L_08A33C90;
    case 831u: goto L_08A33CAC;
    case 832u: goto L_08A33CDC;
    case 833u: goto L_08A33CE4;
    case 834u: goto L_08A33CF8;
    case 835u: goto L_08A33D30;
    case 836u: goto L_08A33D38;
    case 837u: goto L_08A33D48;
    case 838u: goto L_08A33D50;
    case 839u: goto L_08A33D5C;
    case 840u: goto L_08A33D70;
    case 841u: goto L_08A33D84;
    case 842u: goto L_08A33D8C;
    case 843u: goto L_08A33D90;
    case 844u: goto L_08A33DA0;
    case 845u: goto L_08A33DA4;
    case 846u: goto L_08A33DB0;
    case 847u: goto L_08A33DC8;
    case 848u: goto L_08A33DD0;
    case 849u: goto L_08A33DE0;
    case 850u: goto L_08A33DEC;
    case 851u: goto L_08A33E00;
    case 852u: goto L_08A33E0C;
    case 853u: goto L_08A33E14;
    case 854u: goto L_08A33E30;
    case 855u: goto L_08A33E38;
    case 856u: goto L_08A33E4C;
    case 857u: goto L_08A33E54;
    case 858u: goto L_08A33E64;
    case 859u: goto L_08A33E6C;
    case 860u: goto L_08A33E78;
    case 861u: goto L_08A33E80;
    case 862u: goto L_08A33E88;
    case 863u: goto L_08A33E9C;
    case 864u: goto L_08A33EA8;
    case 865u: goto L_08A33EBC;
    case 866u: goto L_08A33EC4;
    case 867u: goto L_08A33ECC;
    case 868u: goto L_08A33EDC;
    case 869u: goto L_08A33EE4;
    case 870u: goto L_08A33EEC;
    case 871u: goto L_08A33EF8;
    case 872u: goto L_08A33F04;
    case 873u: goto L_08A33F10;
    case 874u: goto L_08A33F34;
    case 875u: goto L_08A33F40;
    case 876u: goto L_08A33F48;
    case 877u: goto L_08A33F54;
    case 878u: goto L_08A33F78;
    case 879u: goto L_08A33F80;
    case 880u: goto L_08A33F8C;
    case 881u: goto L_08A33F98;
    case 882u: goto L_08A33FA0;
    case 883u: goto L_08A33FAC;
    case 884u: goto L_08A33FB4;
    case 885u: goto L_08A33FC0;
    case 886u: goto L_08A33FCC;
    case 887u: goto L_08A33FF4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08A30000:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[14]) || std::isnan(ctx.fpr[15])) && ctx.fpr[14] == ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A30034;
      }
      goto L_08A30010;
    }
L_08A30010:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.fpr[14] = std::sqrt(ctx.fpr[14]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7136)));
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[16] = (0u | 1u);
      if (branch_taken) {
          goto L_08A30044;
      }
      goto L_08A3002C;
    }
L_08A3002C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30090;
      }
      goto L_08A30034;
    }
L_08A30034:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A30144;
      }
      goto L_08A3003C;
    }
L_08A3003C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A30144;
      }
      goto L_08A30044;
    }
L_08A30044:
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7136)));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[2]);
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[2]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A300BC;
      }
      goto L_08A30090;
    }
L_08A30090:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7140)));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[2]);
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
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7140)));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    goto L_08A300BC;
L_08A300BC:
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 1u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[11] << 2u);
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-7112)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A30100;
      }
      goto L_08A300F4;
    }
L_08A300F4:
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[13];
      if (branch_taken) {
          goto L_08A30108;
      }
      goto L_08A30100;
    }
L_08A30100:
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[12] + ctx.fpr[14];
    goto L_08A30108;
L_08A30108:
    ctx.gpr[4] = (ctx.gpr[9] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A30130u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 669u, 0x0889EFE8u>(ctx, &aot_mem) && ctx.pc == 0x08A30130u) goto L_08A30130;
    return;
L_08A30130:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A30140;
      }
      goto L_08A30138;
    }
L_08A30138:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A30144;
      }
      goto L_08A30140;
    }
L_08A30140:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    goto L_08A30144;
L_08A30144:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A30154:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08A3016Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 671u, 0x08A2FF80u>(ctx, &aot_mem) && ctx.pc == 0x08A3016Cu) goto L_08A3016C;
    return;
L_08A3016C:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<2u, 4u>(vfpu_value); }
    ctx.execute_vfpu_cross_quat(0u, 1u, 2u, 3u);
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A301A4:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7148)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A301AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A301E8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A301E8u) goto L_08A301E8;
    return;
L_08A301E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A3020Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3020Cu) goto L_08A3020C;
    return;
L_08A3020C:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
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
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(64));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[13] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (16256u << 16u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[14]) || std::isnan(ctx.fpr[13])) && ctx.fpr[14] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A30268;
      }
      goto L_08A3025C;
    }
L_08A3025C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08A30284;
      }
      goto L_08A30268;
    }
L_08A30268:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[5]);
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
    goto L_08A30284;
L_08A30284:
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
L_08A3029C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-400));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(360), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(364), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(368), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(372), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(376), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(380), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(384), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(388), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(392), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(396), ctx.gpr[31]);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[9] & 255u);
    ctx.gpr[17] = (ctx.gpr[10] & 255u);
    ctx.gpr[18] = (ctx.gpr[11] & 255u);
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[14])) && ctx.fpr[13] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[16] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08A30330;
      }
      goto L_08A30314;
    }
L_08A30314:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7156)));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08A30340;
      }
      goto L_08A30328;
    }
L_08A30328:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30344;
      }
      goto L_08A30330;
    }
L_08A30330:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A306C8;
      }
      goto L_08A30340;
    }
L_08A30340:
    ctx.gpr[21] = (0u | 1u);
    goto L_08A30344;
L_08A30344:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7172)));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    ctx.gpr[21] = (ctx.gpr[21] & 255u);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) & 0x7FFFFFFFu);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A303F0;
      }
      goto L_08A30370;
    }
L_08A30370:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7168)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7160)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08A30468;
      }
      goto L_08A303E8;
    }
L_08A303E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (0u | 6u);
      if (branch_taken) {
          goto L_08A3046C;
      }
      goto L_08A303F0;
    }
L_08A303F0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A306C8;
      }
      goto L_08A30468;
    }
L_08A30468:
    ctx.gpr[22] = (0u | 2u);
    goto L_08A3046C;
L_08A3046C:
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[22]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30698;
      }
      goto L_08A3047C;
    }
L_08A3047C:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) >= 0) {
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
        goto L_08A30494;
    }
    goto L_08A30488;
L_08A30488:
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A30494;
      }
      goto L_08A30494;
    }
L_08A30494:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A304A4;
      }
      goto L_08A3049C;
    }
L_08A3049C:
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08A304A4;
L_08A304A4:
    ctx.gpr[4] = (ctx.gpr[23] << 4u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A304FC;
      }
      goto L_08A304F4;
    }
L_08A304F4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A304FC;
L_08A304FC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08A30534u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 698u, 0x0889786Cu>(ctx, &aot_mem) && ctx.pc == 0x08A30534u) goto L_08A30534;
    return;
L_08A30534:
    ctx.gpr[4] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A30658;
      }
      goto L_08A30564;
    }
L_08A30564:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A305D4;
      }
      goto L_08A3056C;
    }
L_08A3056C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (49024u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[12])) && ctx.fpr[20] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A305DC;
      }
      goto L_08A305B8;
    }
L_08A305B8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30658;
      }
      goto L_08A305D4;
    }
L_08A305D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A306C8;
      }
      goto L_08A305DC;
    }
L_08A305DC:
    ctx.fpr[12] = std::sqrt(ctx.fpr[20]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A30640;
      }
      goto L_08A30608;
    }
L_08A30608:
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7164)));
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[31] = (0x08A3061Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08A3061Cu) goto L_08A3061C;
    return;
L_08A3061C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7084)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7088)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08A30630u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08A30630u) goto L_08A30630;
    return;
L_08A30630:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08A30648;
      }
      goto L_08A30638;
    }
L_08A30638:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A306C8;
      }
      goto L_08A30640;
    }
L_08A30640:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A306C8;
      }
      goto L_08A30648;
    }
L_08A30648:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08A30658;
L_08A30658:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30688;
      }
      goto L_08A30660;
    }
L_08A30660:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30688;
      }
      goto L_08A30670;
    }
L_08A30670:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30680;
      }
      goto L_08A30678;
    }
L_08A30678:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30688;
      }
      goto L_08A30680;
    }
L_08A30680:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30688;
      }
      goto L_08A30688;
    }
L_08A30688:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[22]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A3047C;
      }
      goto L_08A30698;
    }
L_08A30698:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A306B0;
      }
      goto L_08A306A8;
    }
L_08A306A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A306C8;
      }
      goto L_08A306B0;
    }
L_08A306B0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A306C8u);
    ctx.gpr[8] = (0u | 3u);
    goto L_08A306F8;
L_08A306C8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(360)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(364)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(368)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(372)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(376)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(380)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(384)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(388)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(392)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(396)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(400));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A306F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-432));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(400), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(404), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(408), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(412), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(416), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(420), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[31]);
    ctx.gpr[19] = (ctx.gpr[7] & 255u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[7] = (ctx.gpr[7] | 1u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[7]));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[7] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[13] = std::sqrt(ctx.fpr[13]);
    ctx.gpr[18] = (ctx.gpr[8] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A30790;
      }
      goto L_08A30788;
    }
L_08A30788:
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_08A30790;
L_08A30790:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[5]);
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[5]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08A30A80;
      }
      goto L_08A307E0;
    }
L_08A307E0:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A30800;
      }
      goto L_08A307EC;
    }
L_08A307EC:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3080C;
      }
      goto L_08A30800;
    }
L_08A30800:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08A3080Cu);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3080Cu) goto L_08A3080C;
    return;
L_08A3080C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30824;
      }
      goto L_08A30814;
    }
L_08A30814:
    ctx.gpr[31] = (0x08A3081Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 98u, 0x08B24BF8u>(ctx, &aot_mem) && ctx.pc == 0x08A3081Cu) goto L_08A3081C;
    return;
L_08A3081C:
    ctx.gpr[31] = (0x08A30824u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 98u, 0x08B24BF8u>(ctx, &aot_mem) && ctx.pc == 0x08A30824u) goto L_08A30824;
    return;
L_08A30824:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08A3083Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 193u, 0x08AF8A48u>(ctx, &aot_mem) && ctx.pc == 0x08A3083Cu) goto L_08A3083C;
    return;
L_08A3083C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3093C;
      }
      goto L_08A30844;
    }
L_08A30844:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08A30894u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 287u, 0x08891DD4u>(ctx, &aot_mem) && ctx.pc == 0x08A30894u) goto L_08A30894;
    return;
L_08A30894:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A30934;
      }
      goto L_08A3089C;
    }
L_08A3089C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3092C;
      }
      goto L_08A3091C;
    }
L_08A3091C:
    ctx.gpr[31] = (0x08A30924u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 98u, 0x08B24BF8u>(ctx, &aot_mem) && ctx.pc == 0x08A30924u) goto L_08A30924;
    return;
L_08A30924:
    ctx.gpr[31] = (0x08A3092Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 98u, 0x08B24BF8u>(ctx, &aot_mem) && ctx.pc == 0x08A3092Cu) goto L_08A3092C;
    return;
L_08A3092C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30A80;
      }
      goto L_08A30934;
    }
L_08A30934:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30A74;
      }
      goto L_08A3093C;
    }
L_08A3093C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (0x08A30948u);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 98u, 0x08B24BF8u>(ctx, &aot_mem) && ctx.pc == 0x08A30948u) goto L_08A30948;
    return;
L_08A30948:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08A30960u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 98u, 0x08B24BF8u>(ctx, &aot_mem) && ctx.pc == 0x08A30960u) goto L_08A30960;
    return;
L_08A30960:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7104)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    ctx.gpr[7] = (0u | 1u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08A309A0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 287u, 0x08891DD4u>(ctx, &aot_mem) && ctx.pc == 0x08A309A0u) goto L_08A309A0;
    return;
L_08A309A0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A30A74;
      }
      goto L_08A309A8;
    }
L_08A309A8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30A6C;
      }
      goto L_08A30A5C;
    }
L_08A30A5C:
    ctx.gpr[31] = (0x08A30A64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 98u, 0x08B24BF8u>(ctx, &aot_mem) && ctx.pc == 0x08A30A64u) goto L_08A30A64;
    return;
L_08A30A64:
    ctx.gpr[31] = (0x08A30A6Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 98u, 0x08B24BF8u>(ctx, &aot_mem) && ctx.pc == 0x08A30A6Cu) goto L_08A30A6C;
    return;
L_08A30A6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30A80;
      }
      goto L_08A30A74;
    }
L_08A30A74:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) > 0;
    // nop
      if (branch_taken) {
          goto L_08A307E0;
      }
      goto L_08A30A80;
    }
L_08A30A80:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(400)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(404)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(408)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(412)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(416)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(420)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(432));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A30AA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7164)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7168)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7128)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-7160), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A30ACCu);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-7124), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 98u, 0x08B24BF8u>(ctx, &aot_mem) && ctx.pc == 0x08A30ACCu) goto L_08A30ACC;
    return;
L_08A30ACC:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-7104), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A30AE8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A30AFCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 837u, 0x08ADB728u>(ctx, &aot_mem) && ctx.pc == 0x08A30AFCu) goto L_08A30AFC;
    return;
L_08A30AFC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A30B08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A30B1Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 859u, 0x08ADB8A4u>(ctx, &aot_mem) && ctx.pc == 0x08A30B1Cu) goto L_08A30B1C;
    return;
L_08A30B1C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A30B28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A30B44u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08A30B44u) goto L_08A30B44;
    return;
L_08A30B44:
    ctx.gpr[31] = (0x08A30B4Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 611u, 0x08AD361Cu>(ctx, &aot_mem) && ctx.pc == 0x08A30B4Cu) goto L_08A30B4C;
    return;
L_08A30B4C:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (0u | 336u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08A30B60u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30B60u) goto L_08A30B60;
    return;
L_08A30B60:
    ctx.gpr[16] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08A30B70u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08A30B70u) goto L_08A30B70;
    return;
L_08A30B70:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A30C08;
      }
      goto L_08A30B78;
    }
L_08A30B78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(152)));
    ctx.gpr[31] = (0x08A30B8Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30B8Cu) goto L_08A30B8C;
    return;
L_08A30B8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[31] = (0x08A30BA0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30BA0u) goto L_08A30BA0;
    return;
L_08A30BA0:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A30BACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08A30BACu) goto L_08A30BAC;
    return;
L_08A30BAC:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08A30BCC;
      }
      goto L_08A30BB4;
    }
L_08A30BB4:
    ctx.gpr[31] = (0x08A30BBCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 206u, 0x08ADCB64u>(ctx, &aot_mem) && ctx.pc == 0x08A30BBCu) goto L_08A30BBC;
    return;
L_08A30BBC:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08A30BCC;
      }
      goto L_08A30BC4;
    }
L_08A30BC4:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08A30BCC;
L_08A30BCC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08A30CD0;
      }
      goto L_08A30BD4;
    }
L_08A30BD4:
    ctx.gpr[31] = (0x08A30BDCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08A30BDCu) goto L_08A30BDC;
    return;
L_08A30BDC:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08A30C00;
      }
      goto L_08A30BE4;
    }
L_08A30BE4:
    ctx.gpr[31] = (0x08A30BECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 206u, 0x08ADCB64u>(ctx, &aot_mem) && ctx.pc == 0x08A30BECu) goto L_08A30BEC;
    return;
L_08A30BEC:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08A30C00;
      }
      goto L_08A30BF8;
    }
L_08A30BF8:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08A30C00;
L_08A30C00:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A30CD0;
      }
      goto L_08A30C08;
    }
L_08A30C08:
    ctx.gpr[4] = (0u | 342u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08A30C18u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30C18u) goto L_08A30C18;
    return;
L_08A30C18:
    ctx.gpr[4] = (0u | 342u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08A30C28u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30C28u) goto L_08A30C28;
    return;
L_08A30C28:
    ctx.gpr[4] = (0u | 344u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08A30C38u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30C38u) goto L_08A30C38;
    return;
L_08A30C38:
    ctx.gpr[4] = (0u | 345u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08A30C48u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30C48u) goto L_08A30C48;
    return;
L_08A30C48:
    ctx.gpr[4] = (0u | 346u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08A30C58u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30C58u) goto L_08A30C58;
    return;
L_08A30C58:
    ctx.gpr[4] = (0u | 349u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08A30C68u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30C68u) goto L_08A30C68;
    return;
L_08A30C68:
    ctx.gpr[4] = (0u | 353u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08A30C78u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30C78u) goto L_08A30C78;
    return;
L_08A30C78:
    ctx.gpr[4] = (0u | 348u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08A30C88u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30C88u) goto L_08A30C88;
    return;
L_08A30C88:
    ctx.gpr[4] = (0u | 359u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08A30C98u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30C98u) goto L_08A30C98;
    return;
L_08A30C98:
    ctx.gpr[4] = (0u | 357u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08A30CA8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30CA8u) goto L_08A30CA8;
    return;
L_08A30CA8:
    ctx.gpr[4] = (0u | 363u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08A30CB8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30CB8u) goto L_08A30CB8;
    return;
L_08A30CB8:
    ctx.gpr[31] = (0x08A30CC0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08A30CC0u) goto L_08A30CC0;
    return;
L_08A30CC0:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A30CD8;
      }
      goto L_08A30CC8;
    }
L_08A30CC8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30D50;
      }
      goto L_08A30CD0;
    }
L_08A30CD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A30D58;
      }
      goto L_08A30CD8;
    }
L_08A30CD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(162)));
    ctx.gpr[31] = (0x08A30CECu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30CECu) goto L_08A30CEC;
    return;
L_08A30CEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(158)));
    ctx.gpr[31] = (0x08A30D00u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30D00u) goto L_08A30D00;
    return;
L_08A30D00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(168)));
    ctx.gpr[31] = (0x08A30D14u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30D14u) goto L_08A30D14;
    return;
L_08A30D14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(146)));
    ctx.gpr[31] = (0x08A30D28u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30D28u) goto L_08A30D28;
    return;
L_08A30D28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(148)));
    ctx.gpr[31] = (0x08A30D3Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30D3Cu) goto L_08A30D3C;
    return;
L_08A30D3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    ctx.gpr[31] = (0x08A30D50u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A30D50u) goto L_08A30D50;
    return;
L_08A30D50:
    ctx.gpr[31] = (0x08A30D58u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08A30D58u) goto L_08A30D58;
    return;
L_08A30D58:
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
L_08A30D70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(304)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30E04;
      }
      goto L_08A30D90;
    }
L_08A30D90:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A30DE4;
      }
      goto L_08A30D9C;
    }
L_08A30D9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08A30DB4;
    }
    goto L_08A30DA8;
L_08A30DA8:
    ctx.gpr[31] = (0x08A30DB0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08A30DB0u) goto L_08A30DB0;
    return;
L_08A30DB0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08A30DB4;
L_08A30DB4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A30DD4;
      }
      goto L_08A30DC4;
    }
L_08A30DC4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A30DDC;
      }
      goto L_08A30DD4;
    }
L_08A30DD4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A30DDC;
L_08A30DDC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30DEC;
      }
      goto L_08A30DE4;
    }
L_08A30DE4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(304), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A30E04;
      }
      goto L_08A30DEC;
    }
L_08A30DEC:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(288));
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
    ctx.gpr[31] = (0x08A30E00u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08A30E14;
L_08A30E00:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(304), static_cast<std::uint8_t>(0u));
    goto L_08A30E04;
L_08A30E04:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A30E14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[17] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[18] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A30E48u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 200u, 0x08ADCB34u>(ctx, &aot_mem) && ctx.pc == 0x08A30E48u) goto L_08A30E48;
    return;
L_08A30E48:
    ctx.gpr[4] = (ctx.gpr[2] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30E60;
      }
      goto L_08A30E54;
    }
L_08A30E54:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7684), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A30E68;
      }
      goto L_08A30E60;
    }
L_08A30E60:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7684), ctx.gpr[4]);
    goto L_08A30E68;
L_08A30E68:
    ctx.gpr[31] = (0x08A30E70u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 654u, 0x08AD3958u>(ctx, &aot_mem) && ctx.pc == 0x08A30E70u) goto L_08A30E70;
    return;
L_08A30E70:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A30ECC;
      }
      goto L_08A30E7C;
    }
L_08A30E7C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A30E88u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 574u, 0x08947098u>(ctx, &aot_mem) && ctx.pc == 0x08A30E88u) goto L_08A30E88;
    return;
L_08A30E88:
    ctx.gpr[16] = (2238u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A30E9Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 334u, 0x08911320u>(ctx, &aot_mem) && ctx.pc == 0x08A30E9Cu) goto L_08A30E9C;
    return;
L_08A30E9C:
    ctx.gpr[31] = (0x08A30EA4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 584u, 0x08947190u>(ctx, &aot_mem) && ctx.pc == 0x08A30EA4u) goto L_08A30EA4;
    return;
L_08A30EA4:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A30ED4;
      }
      goto L_08A30EC4;
    }
L_08A30EC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08A30F08;
      }
      goto L_08A30ECC;
    }
L_08A30ECC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A31078;
      }
      goto L_08A30ED4;
    }
L_08A30ED4:
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08A30EE4u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08A30EE4u) goto L_08A30EE4;
    return;
L_08A30EE4:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08A30EF0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 227u, 0x08AD0EC4u>(ctx, &aot_mem) && ctx.pc == 0x08A30EF0u) goto L_08A30EF0;
    return;
L_08A30EF0:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[0];
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08A30F08;
L_08A30F08:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7072)));
    ctx.gpr[31] = (0x08A30F28u);
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 695u, 0x0890EF8Cu>(ctx, &aot_mem) && ctx.pc == 0x08A30F28u) goto L_08A30F28;
    return;
L_08A30F28:
    ctx.gpr[31] = (0x08A30F30u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 586u, 0x089471E0u>(ctx, &aot_mem) && ctx.pc == 0x08A30F30u) goto L_08A30F30;
    return;
L_08A30F30:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7076)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(776)));
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20000));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A30F60u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 194u, 0x08AECD10u>(ctx, &aot_mem) && ctx.pc == 0x08A30F60u) goto L_08A30F60;
    return;
L_08A30F60:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A30F6C;
      }
      goto L_08A30F68;
    }
L_08A30F68:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    goto L_08A30F6C;
L_08A30F6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A30F84u);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A30F84u) goto L_08A30F84;
    return;
L_08A30F84:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(86), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A30FA8u);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A30FA8u) goto L_08A30FA8;
    return;
L_08A30FA8:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(776), ctx.gpr[19]);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08A30FB8u);
    ctx.gpr[4] = (0u | 224u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A30FB8u) goto L_08A30FB8;
    return;
L_08A30FB8:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A30FD0;
      }
      goto L_08A30FC4;
    }
L_08A30FC4:
    ctx.gpr[31] = (0x08A30FCCu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 678u, 0x088239DCu>(ctx, &aot_mem) && ctx.pc == 0x08A30FCCu) goto L_08A30FCC;
    return;
L_08A30FCC:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_08A30FD0;
L_08A30FD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(152));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A30FE8u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A30FE8u) goto L_08A30FE8;
    return;
L_08A30FE8:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(116));
    ctx.gpr[31] = (0x08A30FF4u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 759u, 0x08933F0Cu>(ctx, &aot_mem) && ctx.pc == 0x08A30FF4u) goto L_08A30FF4;
    return;
L_08A30FF4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A31000u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 623u, 0x088BAFE8u>(ctx, &aot_mem) && ctx.pc == 0x08A31000u) goto L_08A31000;
    return;
L_08A31000:
    ctx.gpr[31] = (0x08A31008u);
    ctx.gpr[4] = (0u | 228u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31008u) goto L_08A31008;
    return;
L_08A31008:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31020;
      }
      goto L_08A31014;
    }
L_08A31014:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A31020u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 510u, 0x089D2EFCu>(ctx, &aot_mem) && ctx.pc == 0x08A31020u) goto L_08A31020;
    return;
L_08A31020:
    ctx.gpr[31] = (0x08A31028u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31028u) goto L_08A31028;
    return;
L_08A31028:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08A3103Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08A3103Cu) goto L_08A3103C;
    return;
L_08A3103C:
    ctx.gpr[31] = (0x08A31044u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31044u) goto L_08A31044;
    return;
L_08A31044:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 19u);
    ctx.gpr[6] = (0u | 999u);
    ctx.gpr[31] = (0x08A31058u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08A31058u) goto L_08A31058;
    return;
L_08A31058:
    ctx.gpr[31] = (0x08A31060u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31060u) goto L_08A31060;
    return;
L_08A31060:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A3106Cu);
    ctx.gpr[5] = (0u | 19u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3106Cu) goto L_08A3106C;
    return;
L_08A3106C:
    ctx.gpr[31] = (0x08A31074u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 584u, 0x08947190u>(ctx, &aot_mem) && ctx.pc == 0x08A31074u) goto L_08A31074;
    return;
L_08A31074:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    goto L_08A31078;
L_08A31078:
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
L_08A31098:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A310E4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 611u, 0x08AD361Cu>(ctx, &aot_mem) && ctx.pc == 0x08A310E4u) goto L_08A310E4;
    return;
L_08A310E4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 22u);
    ctx.gpr[31] = (0x08A310F4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08A310F4u) goto L_08A310F4;
    return;
L_08A310F4:
    ctx.gpr[31] = (0x08A310FCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08A310FCu) goto L_08A310FC;
    return;
L_08A310FC:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[30] = (0u | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[31] = (0x08A31128u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 265u, 0x08AED01Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31128u) goto L_08A31128;
    return;
L_08A31128:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31170;
      }
      goto L_08A31130;
    }
L_08A31130:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08A3113Cu);
    ctx.gpr[4] = (0u | 1584u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08A3113Cu) goto L_08A3113C;
    return;
L_08A3113C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A31158;
      }
      goto L_08A31148;
    }
L_08A31148:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A31154u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 627u, 0x08A5AB90u>(ctx, &aot_mem) && ctx.pc == 0x08A31154u) goto L_08A31154;
    return;
L_08A31154:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08A31158;
L_08A31158:
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[16] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A31318;
      }
      goto L_08A31170;
    }
L_08A31170:
    ctx.gpr[31] = (0x08A31178u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 277u, 0x08AED0A0u>(ctx, &aot_mem) && ctx.pc == 0x08A31178u) goto L_08A31178;
    return;
L_08A31178:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A311C0;
      }
      goto L_08A31180;
    }
L_08A31180:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08A3118Cu);
    ctx.gpr[4] = (0u | 1632u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08A3118Cu) goto L_08A3118C;
    return;
L_08A3118C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A311A8;
      }
      goto L_08A31198;
    }
L_08A31198:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A311A4u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0089_entry, 89u, 348u, 0x08969980u>(ctx, &aot_mem) && ctx.pc == 0x08A311A4u) goto L_08A311A4;
    return;
L_08A311A4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08A311A8;
L_08A311A8:
    ctx.gpr[20] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[16] = (ctx.gpr[20] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A31318;
      }
      goto L_08A311C0;
    }
L_08A311C0:
    ctx.gpr[31] = (0x08A311C8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 289u, 0x08AED128u>(ctx, &aot_mem) && ctx.pc == 0x08A311C8u) goto L_08A311C8;
    return;
L_08A311C8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31204;
      }
      goto L_08A311D0;
    }
L_08A311D0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08A311DCu);
    ctx.gpr[4] = (0u | 1984u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08A311DCu) goto L_08A311DC;
    return;
L_08A311DC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A311F8;
      }
      goto L_08A311E8;
    }
L_08A311E8:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A311F4u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0197_entry, 197u, 469u, 0x08B19DA8u>(ctx, &aot_mem) && ctx.pc == 0x08A311F4u) goto L_08A311F4;
    return;
L_08A311F4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08A311F8;
L_08A311F8:
    ctx.gpr[23] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[23] | 0u);
      if (branch_taken) {
          goto L_08A31318;
      }
      goto L_08A31204;
    }
L_08A31204:
    ctx.gpr[31] = (0x08A3120Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 241u, 0x08AECF0Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3120Cu) goto L_08A3120C;
    return;
L_08A3120C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3124C;
      }
      goto L_08A31214;
    }
L_08A31214:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08A31220u);
    ctx.gpr[4] = (0u | 2080u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08A31220u) goto L_08A31220;
    return;
L_08A31220:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A3123C;
      }
      goto L_08A3122C;
    }
L_08A3122C:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A31238u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 258u, 0x089EDCE0u>(ctx, &aot_mem) && ctx.pc == 0x08A31238u) goto L_08A31238;
    return;
L_08A31238:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08A3123C;
L_08A3123C:
    ctx.gpr[21] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(1920), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08A31318;
      }
      goto L_08A3124C;
    }
L_08A3124C:
    ctx.gpr[31] = (0x08A31254u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 253u, 0x08AECF94u>(ctx, &aot_mem) && ctx.pc == 0x08A31254u) goto L_08A31254;
    return;
L_08A31254:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31290;
      }
      goto L_08A3125C;
    }
L_08A3125C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08A31268u);
    ctx.gpr[4] = (0u | 2064u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08A31268u) goto L_08A31268;
    return;
L_08A31268:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A31284;
      }
      goto L_08A31274;
    }
L_08A31274:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A31280u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 301u, 0x089D9A48u>(ctx, &aot_mem) && ctx.pc == 0x08A31280u) goto L_08A31280;
    return;
L_08A31280:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08A31284;
L_08A31284:
    ctx.gpr[30] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[30] | 0u);
      if (branch_taken) {
          goto L_08A31318;
      }
      goto L_08A31290;
    }
L_08A31290:
    ctx.gpr[31] = (0x08A31298u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 216u, 0x08AECDF8u>(ctx, &aot_mem) && ctx.pc == 0x08A31298u) goto L_08A31298;
    return;
L_08A31298:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A312D4;
      }
      goto L_08A312A0;
    }
L_08A312A0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08A312ACu);
    ctx.gpr[4] = (0u | 1184u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08A312ACu) goto L_08A312AC;
    return;
L_08A312AC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A312C8;
      }
      goto L_08A312B8;
    }
L_08A312B8:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A312C4u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0039_entry, 39u, 689u, 0x088A2F88u>(ctx, &aot_mem) && ctx.pc == 0x08A312C4u) goto L_08A312C4;
    return;
L_08A312C4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08A312C8;
L_08A312C8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08A31318;
      }
      goto L_08A312D4;
    }
L_08A312D4:
    ctx.gpr[31] = (0x08A312DCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 229u, 0x08AECE88u>(ctx, &aot_mem) && ctx.pc == 0x08A312DCu) goto L_08A312DC;
    return;
L_08A312DC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31318;
      }
      goto L_08A312E4;
    }
L_08A312E4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08A312F0u);
    ctx.gpr[4] = (0u | 1920u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08A312F0u) goto L_08A312F0;
    return;
L_08A312F0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A31310;
      }
      goto L_08A312FC;
    }
L_08A312FC:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08A3130Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0012_entry, 12u, 92u, 0x08834A84u>(ctx, &aot_mem) && ctx.pc == 0x08A3130Cu) goto L_08A3130C;
    return;
L_08A3130C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08A31310;
L_08A31310:
    ctx.gpr[22] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (ctx.gpr[22] | 0u);
    goto L_08A31318;
L_08A31318:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (49864u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[26] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A3134C;
      }
      goto L_08A3133C;
    }
L_08A3133C:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08A31348u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08A31348u) goto L_08A31348;
    return;
L_08A31348:
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A3134C;
L_08A3134C:
    ctx.gpr[31] = (0x08A31354u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 227u, 0x08AD0EC4u>(ctx, &aot_mem) && ctx.pc == 0x08A31354u) goto L_08A31354;
    return;
L_08A31354:
    ctx.fpr[12] = ctx.fpr[26] + ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (17204u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[31] = (0x08A31394u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 851u, 0x08AAFC40u>(ctx, &aot_mem) && ctx.pc == 0x08A31394u) goto L_08A31394;
    return;
L_08A31394:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 48u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 8u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08A313BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 405u, 0x08B41A74u>(ctx, &aot_mem) && ctx.pc == 0x08A313BCu) goto L_08A313BC;
    return;
L_08A313BC:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(534), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(532), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 9u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (16656u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(439), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(433), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(427), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-17));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(421), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[31] = (0x08A31414u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 418u, 0x08A8E29Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31414u) goto L_08A31414;
    return;
L_08A31414:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(615))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(312), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(680), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A31434u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31434u) goto L_08A31434;
    return;
L_08A31434:
    ctx.gpr[31] = (0x08A3143Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 229u, 0x08AECE88u>(ctx, &aot_mem) && ctx.pc == 0x08A3143Cu) goto L_08A3143C;
    return;
L_08A3143C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31470;
      }
      goto L_08A31444;
    }
L_08A31444:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08A31450u);
    ctx.gpr[4] = (0u | 408u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31450u) goto L_08A31450;
    return;
L_08A31450:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08A31468;
      }
      goto L_08A3145C;
    }
L_08A3145C:
    ctx.gpr[31] = (0x08A31464u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 682u, 0x089F7950u>(ctx, &aot_mem) && ctx.pc == 0x08A31464u) goto L_08A31464;
    return;
L_08A31464:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08A31468;
L_08A31468:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A315E0;
      }
      goto L_08A31470;
    }
L_08A31470:
    ctx.gpr[31] = (0x08A31478u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 265u, 0x08AED01Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31478u) goto L_08A31478;
    return;
L_08A31478:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A314AC;
      }
      goto L_08A31480;
    }
L_08A31480:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08A3148Cu);
    ctx.gpr[4] = (0u | 256u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3148Cu) goto L_08A3148C;
    return;
L_08A3148C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08A314A4;
      }
      goto L_08A31498;
    }
L_08A31498:
    ctx.gpr[31] = (0x08A314A0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 171u, 0x08AA5014u>(ctx, &aot_mem) && ctx.pc == 0x08A314A0u) goto L_08A314A0;
    return;
L_08A314A0:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08A314A4;
L_08A314A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A315E0;
      }
      goto L_08A314AC;
    }
L_08A314AC:
    ctx.gpr[31] = (0x08A314B4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 277u, 0x08AED0A0u>(ctx, &aot_mem) && ctx.pc == 0x08A314B4u) goto L_08A314B4;
    return;
L_08A314B4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A314E8;
      }
      goto L_08A314BC;
    }
L_08A314BC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08A314C8u);
    ctx.gpr[4] = (0u | 232u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A314C8u) goto L_08A314C8;
    return;
L_08A314C8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08A314E0;
      }
      goto L_08A314D4;
    }
L_08A314D4:
    ctx.gpr[31] = (0x08A314DCu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 292u, 0x08825EACu>(ctx, &aot_mem) && ctx.pc == 0x08A314DCu) goto L_08A314DC;
    return;
L_08A314DC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08A314E0;
L_08A314E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A315E0;
      }
      goto L_08A314E8;
    }
L_08A314E8:
    ctx.gpr[31] = (0x08A314F0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 289u, 0x08AED128u>(ctx, &aot_mem) && ctx.pc == 0x08A314F0u) goto L_08A314F0;
    return;
L_08A314F0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31524;
      }
      goto L_08A314F8;
    }
L_08A314F8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08A31504u);
    ctx.gpr[4] = (0u | 364u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31504u) goto L_08A31504;
    return;
L_08A31504:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08A3151C;
      }
      goto L_08A31510;
    }
L_08A31510:
    ctx.gpr[31] = (0x08A31518u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 455u, 0x089CE880u>(ctx, &aot_mem) && ctx.pc == 0x08A31518u) goto L_08A31518;
    return;
L_08A31518:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08A3151C;
L_08A3151C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A315E0;
      }
      goto L_08A31524;
    }
L_08A31524:
    ctx.gpr[31] = (0x08A3152Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 241u, 0x08AECF0Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3152Cu) goto L_08A3152C;
    return;
L_08A3152C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31560;
      }
      goto L_08A31534;
    }
L_08A31534:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08A31540u);
    ctx.gpr[4] = (0u | 364u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31540u) goto L_08A31540;
    return;
L_08A31540:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08A31558;
      }
      goto L_08A3154C;
    }
L_08A3154C:
    ctx.gpr[31] = (0x08A31554u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 55u, 0x08B1C31Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31554u) goto L_08A31554;
    return;
L_08A31554:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08A31558;
L_08A31558:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A315E0;
      }
      goto L_08A31560;
    }
L_08A31560:
    ctx.gpr[31] = (0x08A31568u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 253u, 0x08AECF94u>(ctx, &aot_mem) && ctx.pc == 0x08A31568u) goto L_08A31568;
    return;
L_08A31568:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3159C;
      }
      goto L_08A31570;
    }
L_08A31570:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08A3157Cu);
    ctx.gpr[4] = (0u | 364u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3157Cu) goto L_08A3157C;
    return;
L_08A3157C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08A31594;
      }
      goto L_08A31588;
    }
L_08A31588:
    ctx.gpr[31] = (0x08A31590u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 561u, 0x0881B29Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31590u) goto L_08A31590;
    return;
L_08A31590:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08A31594;
L_08A31594:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A315E0;
      }
      goto L_08A3159C;
    }
L_08A3159C:
    ctx.gpr[31] = (0x08A315A4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 216u, 0x08AECDF8u>(ctx, &aot_mem) && ctx.pc == 0x08A315A4u) goto L_08A315A4;
    return;
L_08A315A4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A315DC;
      }
      goto L_08A315AC;
    }
L_08A315AC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08A315B8u);
    ctx.gpr[4] = (0u | 176u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A315B8u) goto L_08A315B8;
    return;
L_08A315B8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A315D4;
      }
      goto L_08A315C4;
    }
L_08A315C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A315D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 788u, 0x0886BDE8u>(ctx, &aot_mem) && ctx.pc == 0x08A315D0u) goto L_08A315D0;
    return;
L_08A315D0:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08A315D4;
L_08A315D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A315E0;
      }
      goto L_08A315DC;
    }
L_08A315DC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A315E0;
L_08A315E0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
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
L_08A31620:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A31634u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 762u, 0x08ADB1DCu>(ctx, &aot_mem) && ctx.pc == 0x08A31634u) goto L_08A31634;
    return;
L_08A31634:
    ctx.gpr[31] = (0x08A3163Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-7060));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A3163Cu) goto L_08A3163C;
    return;
L_08A3163C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A31648:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A31674u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 289u, 0x08AAB580u>(ctx, &aot_mem) && ctx.pc == 0x08A31674u) goto L_08A31674;
    return;
L_08A31674:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7032)));
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11040));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-7032), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    goto L_08A316BC;
L_08A316BC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A316F4;
      }
      goto L_08A316C4;
    }
L_08A316C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A316F4;
      }
      goto L_08A316D4;
    }
L_08A316D4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-4));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(3) ? 1u : 0u);
      if (branch_taken) {
          goto L_08A316BC;
      }
      goto L_08A316F4;
    }
L_08A316F4:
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
L_08A31710:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A31734u);
    ctx.gpr[18] = (ctx.gpr[6] & 255u);
    goto L_08A31764;
L_08A31734:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31748;
      }
      goto L_08A3173C;
    }
L_08A3173C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A31748u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08A3189C;
L_08A31748:
    ctx.gpr[2] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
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
L_08A31764:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A31774u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    goto L_08A31780;
L_08A31774:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A31780:
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[8] = (ctx.gpr[4] + ctx.gpr[8]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08A317D0;
      }
      goto L_08A317A4;
    }
L_08A317A4:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08A317A8;
L_08A317A8:
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[9] = (ctx.gpr[7] + ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[8]);
    if (ctx.gpr[4] != ctx.gpr[8]) {
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08A317A8;
    }
    goto L_08A317D0;
L_08A317D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[8] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[8] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A31848;
      }
      goto L_08A317F0;
    }
L_08A317F0:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-11040));
    goto L_08A317F4;
L_08A317F4:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[8] | 0u);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[2] == ctx.gpr[11]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
        goto L_08A31828;
    }
    goto L_08A31810;
L_08A31810:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[11];
    // nop
      if (branch_taken) {
          goto L_08A31810;
      }
      goto L_08A31824;
    }
L_08A31824:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    goto L_08A31828;
L_08A31828:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A317F4;
      }
      goto L_08A31848;
    }
L_08A31848:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(30)));
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A31894;
      }
      goto L_08A3185C;
    }
L_08A3185C:
    ctx.gpr[7] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-10912));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08A31868;
L_08A31868:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] << 2u);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(30)));
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[8]);
    if (ctx.gpr[4] != ctx.gpr[8]) {
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08A31868;
    }
    goto L_08A31894;
L_08A31894:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A3189C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A318B8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 569u, 0x08ABEA50u>(ctx, &aot_mem) && ctx.pc == 0x08A318B8u) goto L_08A318B8;
    return;
L_08A318B8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A318C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7028)));
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-10912));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-7028), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A318E8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A318F0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A318F8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A31900:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2279u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(27456));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A31920u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 451u, 0x088DF69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31920u) goto L_08A31920;
    return;
L_08A31920:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-25212));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A3193Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-7000));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A3193Cu) goto L_08A3193C;
    return;
L_08A3193C:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9912));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6988));
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A31950u);
    ctx.gpr[7] = (0u | 40u);
    goto L_08A31648;
L_08A31950:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A31960:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1780))))));
    ctx.gpr[2] = (ctx.gpr[4] & 2u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A31970:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A319D4;
      }
      goto L_08A3198C;
    }
L_08A3198C:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30336));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A319A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A334F8;
L_08A319A0:
    ctx.gpr[31] = (0x08A319A8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2332)));
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 567u, 0x08AA79B0u>(ctx, &aot_mem) && ctx.pc == 0x08A319A8u) goto L_08A319A8;
    return;
L_08A319A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2332)));
    ctx.gpr[31] = (0x08A319B4u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 540u, 0x08AA7714u>(ctx, &aot_mem) && ctx.pc == 0x08A319B4u) goto L_08A319B4;
    return;
L_08A319B4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A319C0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 416u, 0x08905FECu>(ctx, &aot_mem) && ctx.pc == 0x08A319C0u) goto L_08A319C0;
    return;
L_08A319C0:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A319D4;
      }
      goto L_08A319CC;
    }
L_08A319CC:
    ctx.gpr[31] = (0x08A319D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 477u, 0x08906308u>(ctx, &aot_mem) && ctx.pc == 0x08A319D4u) goto L_08A319D4;
    return;
L_08A319D4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A319E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2328)));
    ctx.gpr[19] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A31A7C;
      }
      goto L_08A31A1C;
    }
L_08A31A1C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[18] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2296)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(2288));
      if (branch_taken) {
          goto L_08A31BDC;
      }
      goto L_08A31A50;
    }
L_08A31A50:
    ctx.gpr[31] = (0x08A31A58u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08A31A58u) goto L_08A31A58;
    return;
L_08A31A58:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31BDC;
      }
      goto L_08A31A60;
    }
L_08A31A60:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(25)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
        goto L_08A31A90;
    }
    goto L_08A31A74;
L_08A31A74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31A84;
      }
      goto L_08A31A7C;
    }
L_08A31A7C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31BE4;
      }
      goto L_08A31A84;
    }
L_08A31A84:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31BDC;
      }
      goto L_08A31A8C;
    }
L_08A31A8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    goto L_08A31A90;
L_08A31A90:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A31AA4u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A31AA4u) goto L_08A31AA4;
    return;
L_08A31AA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A31ABCu);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A31ABCu) goto L_08A31ABC;
    return;
L_08A31ABC:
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
          goto L_08A31BDC;
      }
      goto L_08A31AE4;
    }
L_08A31AE4:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(25)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08A31B34;
      }
      goto L_08A31AF8;
    }
L_08A31AF8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(816)));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A31B24;
      }
      goto L_08A31B04;
    }
L_08A31B04:
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2296), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(816), ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2296)));
      if (branch_taken) {
          goto L_08A31B38;
      }
      goto L_08A31B24;
    }
L_08A31B24:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A31AF8;
      }
      goto L_08A31B34;
    }
L_08A31B34:
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2296)));
    goto L_08A31B38;
L_08A31B38:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31BE4;
      }
      goto L_08A31B40;
    }
L_08A31B40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A31B58u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A31B58u) goto L_08A31B58;
    return;
L_08A31B58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(40));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[6]);
    ctx.gpr[6] = (0u | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08A31B7Cu);
    ctx.gpr[7] = (0u | 1u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A31B7Cu) goto L_08A31B7C;
    return;
L_08A31B7C:
    ctx.gpr[31] = (0x08A31B84u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 6u, 0x08AC8040u>(ctx, &aot_mem) && ctx.pc == 0x08A31B84u) goto L_08A31B84;
    return;
L_08A31B84:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(640), 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A31BB4u);
    ctx.gpr[5] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08A31BB4u) goto L_08A31BB4;
    return;
L_08A31BB4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A31BC0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 68u, 0x08AC8310u>(ctx, &aot_mem) && ctx.pc == 0x08A31BC0u) goto L_08A31BC0;
    return;
L_08A31BC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] | 2048u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 16384u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2300), static_cast<std::uint8_t>(0u));
    goto L_08A31BDC;
L_08A31BDC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31BE4;
      }
      goto L_08A31BE4;
    }
L_08A31BE4:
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
L_08A31C00:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A31C14u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A31C14u) goto L_08A31C14;
    return;
L_08A31C14:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31D00;
      }
      goto L_08A31C1C;
    }
L_08A31C1C:
    ctx.gpr[31] = (0x08A31C24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A31C24u) goto L_08A31C24;
    return;
L_08A31C24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A31D00;
      }
      goto L_08A31C30;
    }
L_08A31C30:
    ctx.gpr[31] = (0x08A31C38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A31C38u) goto L_08A31C38;
    return;
L_08A31C38:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(558)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A31C70;
      }
      goto L_08A31C48;
    }
L_08A31C48:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(558)));
    ctx.gpr[7] = (0u | 65535u);
    if (ctx.gpr[6] == ctx.gpr[7]) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08A31C74;
    }
    goto L_08A31C58;
L_08A31C58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (0u | 80u);
    ctx.gpr[5] = (ctx.gpr[5] & 496u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A31C74;
      }
      goto L_08A31C6C;
    }
L_08A31C6C:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A31C70;
L_08A31C70:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A31C74;
L_08A31C74:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31D00;
      }
      goto L_08A31C7C;
    }
L_08A31C7C:
    ctx.gpr[31] = (0x08A31C84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A31C84u) goto L_08A31C84;
    return;
L_08A31C84:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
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
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A31D00;
      }
      goto L_08A31CD0;
    }
L_08A31CD0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A31D00u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 674u, 0x089477E0u>(ctx, &aot_mem) && ctx.pc == 0x08A31D00u) goto L_08A31D00;
    return;
L_08A31D00:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2296)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A31DA0;
      }
      goto L_08A31D0C;
    }
L_08A31D0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A31D2C;
      }
      goto L_08A31D1C;
    }
L_08A31D1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A31DA0;
      }
      goto L_08A31D2C;
    }
L_08A31D2C:
    ctx.gpr[31] = (0x08A31D34u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31D34u) goto L_08A31D34;
    return;
L_08A31D34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2320)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A31DA0;
      }
      goto L_08A31D40;
    }
L_08A31D40:
    ctx.gpr[31] = (0x08A31D48u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31D48u) goto L_08A31D48;
    return;
L_08A31D48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31DA0;
      }
      goto L_08A31D54;
    }
L_08A31D54:
    ctx.gpr[31] = (0x08A31D5Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A31D5Cu) goto L_08A31D5C;
    return;
L_08A31D5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31DA0;
      }
      goto L_08A31D70;
    }
L_08A31D70:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A31DA0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 674u, 0x089477E0u>(ctx, &aot_mem) && ctx.pc == 0x08A31DA0u) goto L_08A31DA0;
    return;
L_08A31DA0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A31DB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A31DD0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08A31DD0u) goto L_08A31DD0;
    return;
L_08A31DD0:
    ctx.gpr[31] = (0x08A31DD8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 3u, 0x08910020u>(ctx, &aot_mem) && ctx.pc == 0x08A31DD8u) goto L_08A31DD8;
    return;
L_08A31DD8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31DFC;
      }
      goto L_08A31DE4;
    }
L_08A31DE4:
    ctx.gpr[31] = (0x08A31DECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 655u, 0x08906F34u>(ctx, &aot_mem) && ctx.pc == 0x08A31DECu) goto L_08A31DEC;
    return;
L_08A31DEC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A31E0C;
      }
      goto L_08A31DF4;
    }
L_08A31DF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31E18;
      }
      goto L_08A31DFC;
    }
L_08A31DFC:
    ctx.gpr[31] = (0x08A31E04u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A334F8;
L_08A31E04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31F7C;
      }
      goto L_08A31E0C;
    }
L_08A31E0C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A31E18u);
    ctx.gpr[5] = (0u | 65u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08A31E18u) goto L_08A31E18;
    return;
L_08A31E18:
    ctx.gpr[31] = (0x08A31E20u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08A31E20u) goto L_08A31E20;
    return;
L_08A31E20:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31E50;
      }
      goto L_08A31E28;
    }
L_08A31E28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31E50;
      }
      goto L_08A31E34;
    }
L_08A31E34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A31E50;
      }
      goto L_08A31E44;
    }
L_08A31E44:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A31E50u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x08A31E50u) goto L_08A31E50;
    return;
L_08A31E50:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31ECC;
      }
      goto L_08A31E58;
    }
L_08A31E58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 65u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A31EA8;
      }
      goto L_08A31E68;
    }
L_08A31E68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A31EA8;
      }
      goto L_08A31E78;
    }
L_08A31E78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A31EA8;
      }
      goto L_08A31E88;
    }
L_08A31E88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 61u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A31EA8;
      }
      goto L_08A31E98;
    }
L_08A31E98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 59u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A31ECC;
      }
      goto L_08A31EA8;
    }
L_08A31EA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A31EB8u);
    ctx.gpr[6] = (0u | 151u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 216u, 0x08908C10u>(ctx, &aot_mem) && ctx.pc == 0x08A31EB8u) goto L_08A31EB8;
    return;
L_08A31EB8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[20] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08A31EEC;
      }
      goto L_08A31EC4;
    }
L_08A31EC4:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08A31EDC;
      }
      goto L_08A31ECC;
    }
L_08A31ECC:
    ctx.gpr[31] = (0x08A31ED4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A334F8;
L_08A31ED4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A31F7C;
      }
      goto L_08A31EDC;
    }
L_08A31EDC:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A31F08;
      }
      goto L_08A31EEC;
    }
L_08A31EEC:
    ctx.gpr[8] = (16512u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08A31F08u);
    ctx.gpr[7] = (0u | 151u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 163u, 0x089088F4u>(ctx, &aot_mem) && ctx.pc == 0x08A31F08u) goto L_08A31F08;
    return;
L_08A31F08:
    ctx.gpr[31] = (0x08A31F10u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 3u, 0x08910020u>(ctx, &aot_mem) && ctx.pc == 0x08A31F10u) goto L_08A31F10;
    return;
L_08A31F10:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(816));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A31F20u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0123_entry, 123u, 644u, 0x089F3CA4u>(ctx, &aot_mem) && ctx.pc == 0x08A31F20u) goto L_08A31F20;
    return;
L_08A31F20:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    ctx.gpr[31] = (0x08A31F40u);
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[15];
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08A31F40u) goto L_08A31F40;
    return;
L_08A31F40:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2256), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08A31F68u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x08A31F68u) goto L_08A31F68;
    return;
L_08A31F68:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08A31F7Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08A31F7Cu) goto L_08A31F7C;
    return;
L_08A31F7C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A31F94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[31] = (0x08A31FC4u);
    ctx.gpr[5] = (0u | 41u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08A31FC4u) goto L_08A31FC4;
    return;
L_08A31FC4:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A31FD0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 786u, 0x08B1FF78u>(ctx, &aot_mem) && ctx.pc == 0x08A31FD0u) goto L_08A31FD0;
    return;
L_08A31FD0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[20] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08A32000;
      }
      goto L_08A31FF4;
    }
L_08A31FF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2316)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A32058;
      }
      goto L_08A32000;
    }
L_08A32000:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 512u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08A3202Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 577u, 0x08A66A54u>(ctx, &aot_mem) && ctx.pc == 0x08A3202Cu) goto L_08A3202C;
    return;
L_08A3202C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A32038u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08A32038u) goto L_08A32038;
    return;
L_08A32038:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2308), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A32048u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 509u, 0x08909EBCu>(ctx, &aot_mem) && ctx.pc == 0x08A32048u) goto L_08A32048;
    return;
L_08A32048:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A321B0;
      }
      goto L_08A32058;
    }
L_08A32058:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2304)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[4] = (15172u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39846u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2304), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (48373u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A320A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 577u, 0x08A66A54u>(ctx, &aot_mem) && ctx.pc == 0x08A320A0u) goto L_08A320A0;
    return;
L_08A320A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (16320u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] >> 22u);
    ctx.gpr[4] = (ctx.gpr[4] & 31u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (15692u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(200));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08A32104u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A32104u) goto L_08A32104;
    return;
L_08A32104:
    ctx.gpr[31] = (0x08A3210Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 6u, 0x08860314u>(ctx, &aot_mem) && ctx.pc == 0x08A3210Cu) goto L_08A3210C;
    return;
L_08A3210C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2320)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2304)));
    ctx.gpr[31] = (0x08A3211Cu);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 17u, 0x08940208u>(ctx, &aot_mem) && ctx.pc == 0x08A3211Cu) goto L_08A3211C;
    return;
L_08A3211C:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
        goto L_08A32154;
    }
    goto L_08A32124;
L_08A32124:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1252)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
        goto L_08A32154;
    }
    goto L_08A32138;
L_08A32138:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08A321A4;
      }
      goto L_08A32154;
    }
L_08A32154:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 512u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08A3217Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 577u, 0x08A66A54u>(ctx, &aot_mem) && ctx.pc == 0x08A3217Cu) goto L_08A3217C;
    return;
L_08A3217C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A32188u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08A32188u) goto L_08A32188;
    return;
L_08A32188:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2308), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A32198u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 509u, 0x08909EBCu>(ctx, &aot_mem) && ctx.pc == 0x08A32198u) goto L_08A32198;
    return;
L_08A32198:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    goto L_08A321A4;
L_08A321A4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A321B0u);
    ctx.gpr[5] = (0u | 111u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08A321B0u) goto L_08A321B0;
    return;
L_08A321B0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A321CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2308)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(7) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3222C;
      }
      goto L_08A321E4;
    }
L_08A321E4:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[5]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(6792)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A321FC:
    ctx.gpr[31] = (0x08A32204u);
    ctx.gpr[5] = (0u | 19u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32204u) goto L_08A32204;
    return;
L_08A32204:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3222C;
      }
      goto L_08A3220C;
    }
L_08A3220C:
    ctx.gpr[31] = (0x08A32214u);
    ctx.gpr[5] = (0u | 25u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32214u) goto L_08A32214;
    return;
L_08A32214:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3222C;
      }
      goto L_08A3221C;
    }
L_08A3221C:
    ctx.gpr[31] = (0x08A32224u);
    ctx.gpr[5] = (0u | 27u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32224u) goto L_08A32224;
    return;
L_08A32224:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3222C;
      }
      goto L_08A3222C;
    }
L_08A3222C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A32238:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A32260u);
    ctx.gpr[5] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 838u, 0x08913670u>(ctx, &aot_mem) && ctx.pc == 0x08A32260u) goto L_08A32260;
    return;
L_08A32260:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30336));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] < static_cast<std::uint32_t>(7) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2308), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A32604;
      }
      goto L_08A32278;
    }
L_08A32278:
    ctx.gpr[18] = (ctx.gpr[18] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[18]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(6824)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A32290:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A322ACu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A322ACu) goto L_08A322AC;
    return;
L_08A322AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[6] = (0u | 1000u);
    ctx.gpr[31] = (0x08A322C0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08A322C0u) goto L_08A322C0;
    return;
L_08A322C0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 19u);
    ctx.gpr[31] = (0x08A322D0u);
    ctx.gpr[6] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 31u, 0x0890819Cu>(ctx, &aot_mem) && ctx.pc == 0x08A322D0u) goto L_08A322D0;
    return;
L_08A322D0:
    ctx.gpr[4] = (0u | 60u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1929), static_cast<std::uint8_t>(0u));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (16288u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1256), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (0u | 2000u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(1932), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_08A32314;
    }
    goto L_08A32314;
L_08A32314:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1934), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A32604;
      }
      goto L_08A32324;
    }
L_08A32324:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 119u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A32340u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A32340u) goto L_08A32340;
    return;
L_08A32340:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[6] = (0u | 1000u);
    ctx.gpr[31] = (0x08A32354u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08A32354u) goto L_08A32354;
    return;
L_08A32354:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 19u);
    ctx.gpr[31] = (0x08A32364u);
    ctx.gpr[6] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 31u, 0x0890819Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32364u) goto L_08A32364;
    return;
L_08A32364:
    ctx.gpr[4] = (0u | 60u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1929), static_cast<std::uint8_t>(0u));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (16288u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1256), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (0u | 2000u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(1932), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_08A323A8;
    }
    goto L_08A323A8;
L_08A323A8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1934), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A32604;
      }
      goto L_08A323B8;
    }
L_08A323B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 9u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A323D4u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A323D4u) goto L_08A323D4;
    return;
L_08A323D4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 25u);
    ctx.gpr[31] = (0x08A323E4u);
    ctx.gpr[6] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 31u, 0x0890819Cu>(ctx, &aot_mem) && ctx.pc == 0x08A323E4u) goto L_08A323E4;
    return;
L_08A323E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A323F0u);
    ctx.gpr[5] = (0u | 25u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A323F0u) goto L_08A323F0;
    return;
L_08A323F0:
    ctx.gpr[4] = (0u | 68u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (16968u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (16288u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1256), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 800u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (17096u << 16u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(1932), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_08A32434;
    }
    goto L_08A32434;
L_08A32434:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1934), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A32604;
      }
      goto L_08A32444;
    }
L_08A32444:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A32460u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A32460u) goto L_08A32460;
    return;
L_08A32460:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 27u);
    ctx.gpr[31] = (0x08A32470u);
    ctx.gpr[6] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 31u, 0x0890819Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32470u) goto L_08A32470;
    return;
L_08A32470:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3247Cu);
    ctx.gpr[5] = (0u | 27u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3247Cu) goto L_08A3247C;
    return;
L_08A3247C:
    ctx.gpr[4] = (0u | 76u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (17096u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (16288u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (0u | 1200u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1256), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(1932), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_08A324B8;
    }
    goto L_08A324B8;
L_08A324B8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1934), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A32604;
      }
      goto L_08A324C8;
    }
L_08A324C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 11u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A324E4u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A324E4u) goto L_08A324E4;
    return;
L_08A324E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 27u);
    ctx.gpr[31] = (0x08A324F4u);
    ctx.gpr[6] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 31u, 0x0890819Cu>(ctx, &aot_mem) && ctx.pc == 0x08A324F4u) goto L_08A324F4;
    return;
L_08A324F4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A32500u);
    ctx.gpr[5] = (0u | 27u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32500u) goto L_08A32500;
    return;
L_08A32500:
    ctx.gpr[4] = (0u | 84u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (17096u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (16288u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (0u | 800u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1256), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(1932), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_08A3253C;
    }
    goto L_08A3253C;
L_08A3253C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1934), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A32604;
      }
      goto L_08A3254C;
    }
L_08A3254C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08A32580;
      }
      goto L_08A32554;
    }
L_08A32554:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32580;
      }
      goto L_08A3255C;
    }
L_08A3255C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 117u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A32578u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A32578u) goto L_08A32578;
    return;
L_08A32578:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3259C;
      }
      goto L_08A32580;
    }
L_08A32580:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 118u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A3259Cu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3259Cu) goto L_08A3259C;
    return;
L_08A3259C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 25u);
    ctx.gpr[31] = (0x08A325ACu);
    ctx.gpr[6] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 31u, 0x0890819Cu>(ctx, &aot_mem) && ctx.pc == 0x08A325ACu) goto L_08A325AC;
    return;
L_08A325AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A325B8u);
    ctx.gpr[5] = (0u | 25u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A325B8u) goto L_08A325B8;
    return;
L_08A325B8:
    ctx.gpr[4] = (0u | 76u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (17096u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (16288u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (0u | 1200u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1256), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(1932), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_08A325F4;
    }
    goto L_08A325F4;
L_08A325F4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1934), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A32604;
      }
      goto L_08A32604;
    }
L_08A32604:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2296), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2298), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2297), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1744), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2299), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2300), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2301), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2302), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2340), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2288), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2312), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2316), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2304), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2324), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2328), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2336), 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A3265Cu);
    ctx.gpr[4] = (0u | 576u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A3265Cu) goto L_08A3265C;
    return;
L_08A3265C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32674;
      }
      goto L_08A32668;
    }
L_08A32668:
    ctx.gpr[31] = (0x08A32670u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 539u, 0x08AA7708u>(ctx, &aot_mem) && ctx.pc == 0x08A32670u) goto L_08A32670;
    return;
L_08A32670:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08A32674;
L_08A32674:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2332), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(240));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A32694u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A32694u) goto L_08A32694;
    return;
L_08A32694:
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
L_08A326B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-352));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2308)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(312), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(316), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(320), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(324), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(328), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(332), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(336), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[17];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A326F8;
      }
      goto L_08A326F0;
    }
L_08A326F0:
    ctx.gpr[31] = (0x08A326F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A31F94;
L_08A326F8:
    ctx.gpr[31] = (0x08A32700u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 832u, 0x0891FD10u>(ctx, &aot_mem) && ctx.pc == 0x08A32700u) goto L_08A32700;
    return;
L_08A32700:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2312)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3272C;
      }
      goto L_08A3270C;
    }
L_08A3270C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A32724;
      }
      goto L_08A3271C;
    }
L_08A3271C:
    ctx.gpr[31] = (0x08A32724u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 204u, 0x08A34D84u>(ctx, &aot_mem) && ctx.pc == 0x08A32724u) goto L_08A32724;
    return;
L_08A32724:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A334C4;
      }
      goto L_08A3272C;
    }
L_08A3272C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2332)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32774;
      }
      goto L_08A32738;
    }
L_08A32738:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2332)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32774;
      }
      goto L_08A32748;
    }
L_08A32748:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2332)));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(572)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A32774;
      }
      goto L_08A3275C;
    }
L_08A3275C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A32774;
      }
      goto L_08A3276C;
    }
L_08A3276C:
    ctx.gpr[31] = (0x08A32774u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2332)));
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 592u, 0x08AA7B04u>(ctx, &aot_mem) && ctx.pc == 0x08A32774u) goto L_08A32774;
    return;
L_08A32774:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A327E8;
      }
      goto L_08A32790;
    }
L_08A32790:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[18] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08A327D8;
      }
      goto L_08A327A0;
    }
L_08A327A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[19] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08A327D0;
      }
      goto L_08A327B0;
    }
L_08A327B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 54u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A327F0;
      }
      goto L_08A327C0;
    }
L_08A327C0:
    ctx.gpr[31] = (0x08A327C8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A31DB0;
L_08A327C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A334C4;
      }
      goto L_08A327D0;
    }
L_08A327D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A334C4;
      }
      goto L_08A327D8;
    }
L_08A327D8:
    ctx.gpr[31] = (0x08A327E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A334F8;
L_08A327E0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2196), 0u);
      if (branch_taken) {
          goto L_08A334C4;
      }
      goto L_08A327E8;
    }
L_08A327E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A334C4;
      }
      goto L_08A327F0;
    }
L_08A327F0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A32814u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0144_entry, 144u, 441u, 0x08A462B4u>(ctx, &aot_mem) && ctx.pc == 0x08A32814u) goto L_08A32814;
    return;
L_08A32814:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1940)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1944)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::sqrt(ctx.fpr[12]);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[20] = (2238u << 16u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-6032));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    ctx.gpr[21] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[22] = (0u | 65u);
      if (branch_taken) {
          goto L_08A32850;
      }
      goto L_08A32848;
    }
L_08A32848:
    ctx.gpr[31] = (0x08A32850u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 753u, 0x0890748Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32850u) goto L_08A32850;
    return;
L_08A32850:
    ctx.gpr[31] = (0x08A32858u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A32858u) goto L_08A32858;
    return;
L_08A32858:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
        goto L_08A32870;
    }
    goto L_08A32860;
L_08A32860:
    ctx.gpr[31] = (0x08A32868u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A32868u) goto L_08A32868;
    return;
L_08A32868:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08A32890;
      }
      goto L_08A32870;
    }
L_08A32870:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    goto L_08A32890;
L_08A32890:
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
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
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2292), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] << 8u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08A3294C;
      }
      goto L_08A328EC;
    }
L_08A328EC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08A3294C;
      }
      goto L_08A3291C;
    }
L_08A3291C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08A32A48;
      }
      goto L_08A3294C;
    }
L_08A3294C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2292)));
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
        goto L_08A32984;
    }
    goto L_08A32968;
L_08A32968:
    ctx.gpr[31] = (0x08A32970u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08A32970u) goto L_08A32970;
    return;
L_08A32970:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
        goto L_08A329B0;
    }
    goto L_08A32978;
L_08A32978:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32A48;
      }
      goto L_08A32980;
    }
L_08A32980:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    goto L_08A32984;
L_08A32984:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A329A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 151u, 0x08A34A48u>(ctx, &aot_mem) && ctx.pc == 0x08A329A8u) goto L_08A329A8;
    return;
L_08A329A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A334C4;
      }
      goto L_08A329B0;
    }
L_08A329B0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A329C4u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A329C4u) goto L_08A329C4;
    return;
L_08A329C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A329DCu);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A329DCu) goto L_08A329DC;
    return;
L_08A329DC:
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
          goto L_08A32A48;
      }
      goto L_08A32A04;
    }
L_08A32A04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A32A1Cu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A32A1Cu) goto L_08A32A1C;
    return;
L_08A32A1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(40));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[6]);
    ctx.gpr[6] = (0u | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08A32A40u);
    ctx.gpr[7] = (0u | 1u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A32A40u) goto L_08A32A40;
    return;
L_08A32A40:
    ctx.gpr[31] = (0x08A32A48u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32A48u) goto L_08A32A48;
    return;
L_08A32A48:
    ctx.gpr[31] = (0x08A32A50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32A50u) goto L_08A32A50;
    return;
L_08A32A50:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2296)));
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (0u | 55u);
      if (branch_taken) {
          goto L_08A32BE4;
      }
      goto L_08A32A60;
    }
L_08A32A60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08A32BE4;
      }
      goto L_08A32A6C;
    }
L_08A32A6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08A32BE4;
      }
      goto L_08A32A78;
    }
L_08A32A78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08A32BE4;
      }
      goto L_08A32A84;
    }
L_08A32A84:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(2312)));
    ctx.gpr[19] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08A32AA8;
      }
      goto L_08A32A94;
    }
L_08A32A94:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A32AA0u);
    ctx.gpr[5] = (0u | 131u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08A32AA0u) goto L_08A32AA0;
    return;
L_08A32AA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32BE4;
      }
      goto L_08A32AA8;
    }
L_08A32AA8:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[23] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A32B00;
      }
      goto L_08A32ABC;
    }
L_08A32ABC:
    ctx.gpr[7] = (0u | 6u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    goto L_08A32AC4;
L_08A32AC4:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(1360)));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A32AEC;
      }
      goto L_08A32AD4;
    }
L_08A32AD4:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2228));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08A32AEC;
      }
      goto L_08A32AE8;
    }
L_08A32AE8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08A32AEC;
L_08A32AEC:
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[23] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A32AC4;
      }
      goto L_08A32B00;
    }
L_08A32B00:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A32B38;
      }
      goto L_08A32B0C;
    }
L_08A32B0C:
    ctx.gpr[31] = (0x08A32B14u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08A32B14u) goto L_08A32B14;
    return;
L_08A32B14:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 15u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08A32BE4;
      }
      goto L_08A32B24;
    }
L_08A32B24:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A32B30u);
    ctx.gpr[5] = (0u | 129u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08A32B30u) goto L_08A32B30;
    return;
L_08A32B30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32BE4;
      }
      goto L_08A32B38;
    }
L_08A32B38:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A32B44u);
    ctx.gpr[5] = (0u | 134u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08A32B44u) goto L_08A32B44;
    return;
L_08A32B44:
    ctx.gpr[31] = (0x08A32B4Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08A32B4Cu) goto L_08A32B4C;
    return;
L_08A32B4C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A32BE4;
      }
      goto L_08A32B54;
    }
L_08A32B54:
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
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
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A32BE4;
      }
      goto L_08A32B94;
    }
L_08A32B94:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A32BA0u);
    ctx.gpr[5] = (0u | 135u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08A32BA0u) goto L_08A32BA0;
    return;
L_08A32BA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A32BE4;
      }
      goto L_08A32BB0;
    }
L_08A32BB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 22u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A32BE4;
      }
      goto L_08A32BC0;
    }
L_08A32BC0:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08A32BD8u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 442u, 0x08909A64u>(ctx, &aot_mem) && ctx.pc == 0x08A32BD8u) goto L_08A32BD8;
    return;
L_08A32BD8:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A32BE4u);
    ctx.gpr[5] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 326u, 0x089092DCu>(ctx, &aot_mem) && ctx.pc == 0x08A32BE4u) goto L_08A32BE4;
    return;
L_08A32BE4:
    ctx.gpr[31] = (0x08A32BECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08A32BECu) goto L_08A32BEC;
    return;
L_08A32BEC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32C34;
      }
      goto L_08A32BF4;
    }
L_08A32BF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2308)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(7) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32C2C;
      }
      goto L_08A32C04;
    }
L_08A32C04:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(6856)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A32C1C:
    ctx.gpr[31] = (0x08A32C24u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A337D4;
L_08A32C24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32CD0;
      }
      goto L_08A32C2C;
    }
L_08A32C2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32CD0;
      }
      goto L_08A32C34;
    }
L_08A32C34:
    ctx.gpr[31] = (0x08A32C3Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08A32C3Cu) goto L_08A32C3C;
    return;
L_08A32C3C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32CD0;
      }
      goto L_08A32C44;
    }
L_08A32C44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32CD0;
      }
      goto L_08A32C50;
    }
L_08A32C50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08A32CD0;
      }
      goto L_08A32C60;
    }
L_08A32C60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(149))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A32CD0;
      }
      goto L_08A32C74;
    }
L_08A32C74:
    ctx.gpr[31] = (0x08A32C7Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 500u, 0x0890E244u>(ctx, &aot_mem) && ctx.pc == 0x08A32C7Cu) goto L_08A32C7C;
    return;
L_08A32C7C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32CD0;
      }
      goto L_08A32C84;
    }
L_08A32C84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(612)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A32CD0;
      }
      goto L_08A32C98;
    }
L_08A32C98:
    ctx.gpr[31] = (0x08A32CA0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 405u, 0x08B41A74u>(ctx, &aot_mem) && ctx.pc == 0x08A32CA0u) goto L_08A32CA0;
    return;
L_08A32CA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(149), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(148), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 17u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(151), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08A32CD0;
L_08A32CD0:
    ctx.gpr[31] = (0x08A32CD8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08A32CD8u) goto L_08A32CD8;
    return;
L_08A32CD8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A32CEC;
      }
      goto L_08A32CE0;
    }
L_08A32CE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08A32CF4;
      }
      goto L_08A32CEC;
    }
L_08A32CEC:
    ctx.gpr[31] = (0x08A32CF4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A31C00;
L_08A32CF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[30];
    ctx.gpr[5] = (0u | 16u);
      if (branch_taken) {
          goto L_08A32D28;
      }
      goto L_08A32D00;
    }
L_08A32D00:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 7u);
      if (branch_taken) {
          goto L_08A330B8;
      }
      goto L_08A32D08;
    }
L_08A32D08:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 6u);
      if (branch_taken) {
          goto L_08A32D30;
      }
      goto L_08A32D10;
    }
L_08A32D10:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08A32E7C;
      }
      goto L_08A32D18;
    }
L_08A32D18:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A330B8;
      }
      goto L_08A32D20;
    }
L_08A32D20:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3314C;
      }
      goto L_08A32D28;
    }
L_08A32D28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3314C;
      }
      goto L_08A32D30;
    }
L_08A32D30:
    ctx.gpr[31] = (0x08A32D38u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 3u, 0x08910020u>(ctx, &aot_mem) && ctx.pc == 0x08A32D38u) goto L_08A32D38;
    return;
L_08A32D38:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A32D50;
      }
      goto L_08A32D40;
    }
L_08A32D40:
    ctx.gpr[31] = (0x08A32D48u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x08A32D48u) goto L_08A32D48;
    return;
L_08A32D48:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32E74;
      }
      goto L_08A32D50;
    }
L_08A32D50:
    ctx.gpr[31] = (0x08A32D58u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 85u, 0x08910510u>(ctx, &aot_mem) && ctx.pc == 0x08A32D58u) goto L_08A32D58;
    return;
L_08A32D58:
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A32D68u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 298u, 0x089110BCu>(ctx, &aot_mem) && ctx.pc == 0x08A32D68u) goto L_08A32D68;
    return;
L_08A32D68:
    ctx.gpr[31] = (0x08A32D70u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0068_entry, 68u, 461u, 0x08916ABCu>(ctx, &aot_mem) && ctx.pc == 0x08A32D70u) goto L_08A32D70;
    return;
L_08A32D70:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32E74;
      }
      goto L_08A32D78;
    }
L_08A32D78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A32E6C;
      }
      goto L_08A32D88;
    }
L_08A32D88:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2292)));
    ctx.gpr[4] = (16416u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A32E6C;
      }
      goto L_08A32DA4;
    }
L_08A32DA4:
    ctx.gpr[31] = (0x08A32DACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32DACu) goto L_08A32DAC;
    return;
L_08A32DAC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32E6C;
      }
      goto L_08A32DB4;
    }
L_08A32DB4:
    ctx.gpr[31] = (0x08A32DBCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32DBCu) goto L_08A32DBC;
    return;
L_08A32DBC:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08A32DE8;
      }
      goto L_08A32DCC;
    }
L_08A32DCC:
    ctx.gpr[31] = (0x08A32DD4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32DD4u) goto L_08A32DD4;
    return;
L_08A32DD4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A32DE0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 151u, 0x08A34A48u>(ctx, &aot_mem) && ctx.pc == 0x08A32DE0u) goto L_08A32DE0;
    return;
L_08A32DE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32E74;
      }
      goto L_08A32DE8;
    }
L_08A32DE8:
    ctx.gpr[4] = (16294u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2292)));
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A32E5C;
      }
      goto L_08A32E08;
    }
L_08A32E08:
    ctx.gpr[31] = (0x08A32E10u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32E10u) goto L_08A32E10;
    return;
L_08A32E10:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 61u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A32E40;
      }
      goto L_08A32E24;
    }
L_08A32E24:
    ctx.gpr[31] = (0x08A32E2Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32E2Cu) goto L_08A32E2C;
    return;
L_08A32E2C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 59u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A32E5C;
      }
      goto L_08A32E40;
    }
L_08A32E40:
    ctx.gpr[31] = (0x08A32E48u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32E48u) goto L_08A32E48;
    return;
L_08A32E48:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A32E54u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 151u, 0x08A34A48u>(ctx, &aot_mem) && ctx.pc == 0x08A32E54u) goto L_08A32E54;
    return;
L_08A32E54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32E74;
      }
      goto L_08A32E5C;
    }
L_08A32E5C:
    ctx.gpr[31] = (0x08A32E64u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x08A32E64u) goto L_08A32E64;
    return;
L_08A32E64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32E74;
      }
      goto L_08A32E6C;
    }
L_08A32E6C:
    ctx.gpr[31] = (0x08A32E74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x08A32E74u) goto L_08A32E74;
    return;
L_08A32E74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3314C;
      }
      goto L_08A32E7C;
    }
L_08A32E7C:
    ctx.gpr[31] = (0x08A32E84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32E84u) goto L_08A32E84;
    return;
L_08A32E84:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08A33060;
      }
      goto L_08A32E94;
    }
L_08A32E94:
    ctx.gpr[31] = (0x08A32E9Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32E9Cu) goto L_08A32E9C;
    return;
L_08A32E9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32ED4;
      }
      goto L_08A32EA8;
    }
L_08A32EA8:
    ctx.gpr[31] = (0x08A32EB0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32EB0u) goto L_08A32EB0;
    return;
L_08A32EB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(562)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A32ED4;
      }
      goto L_08A32EC0;
    }
L_08A32EC0:
    ctx.gpr[5] = (16294u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 26214u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A32ED4u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 298u, 0x089110BCu>(ctx, &aot_mem) && ctx.pc == 0x08A32ED4u) goto L_08A32ED4;
    return;
L_08A32ED4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (128u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A330B0;
      }
      goto L_08A32EE8;
    }
L_08A32EE8:
    ctx.gpr[31] = (0x08A32EF0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0068_entry, 68u, 461u, 0x08916ABCu>(ctx, &aot_mem) && ctx.pc == 0x08A32EF0u) goto L_08A32EF0;
    return;
L_08A32EF0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A330B0;
      }
      goto L_08A32EF8;
    }
L_08A32EF8:
    ctx.gpr[31] = (0x08A32F00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A32F00u) goto L_08A32F00;
    return;
L_08A32F00:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A32F80;
      }
      goto L_08A32F08;
    }
L_08A32F08:
    ctx.gpr[31] = (0x08A32F10u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32F10u) goto L_08A32F10;
    return;
L_08A32F10:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A32F80;
      }
      goto L_08A32F18;
    }
L_08A32F18:
    ctx.gpr[31] = (0x08A32F20u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32F20u) goto L_08A32F20;
    return;
L_08A32F20:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 61u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
        goto L_08A32F54;
    }
    goto L_08A32F34;
L_08A32F34:
    ctx.gpr[31] = (0x08A32F3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A32F3Cu) goto L_08A32F3C;
    return;
L_08A32F3C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 59u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A32F80;
      }
      goto L_08A32F50;
    }
L_08A32F50:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    goto L_08A32F54;
L_08A32F54:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A32F78u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 151u, 0x08A34A48u>(ctx, &aot_mem) && ctx.pc == 0x08A32F78u) goto L_08A32F78;
    return;
L_08A32F78:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A330B0;
      }
      goto L_08A32F80;
    }
L_08A32F80:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x08A32F8Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 10u, 0x08910074u>(ctx, &aot_mem) && ctx.pc == 0x08A32F8Cu) goto L_08A32F8C;
    return;
L_08A32F8C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (16320u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
      if (branch_taken) {
          goto L_08A3304C;
      }
      goto L_08A32FB0;
    }
L_08A32FB0:
    ctx.gpr[31] = (0x08A32FB8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 10u, 0x08910074u>(ctx, &aot_mem) && ctx.pc == 0x08A32FB8u) goto L_08A32FB8;
    return;
L_08A32FB8:
    ctx.gpr[4] = (16025u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A3304C;
      }
      goto L_08A32FE0;
    }
L_08A32FE0:
    ctx.gpr[31] = (0x08A32FE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A32FE8u) goto L_08A32FE8;
    return;
L_08A32FE8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33058;
      }
      goto L_08A32FF0;
    }
L_08A32FF0:
    ctx.gpr[31] = (0x08A32FF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A32FF8u) goto L_08A32FF8;
    return;
L_08A32FF8:
    ctx.gpr[31] = (0x08A33000u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 385u, 0x08B015A8u>(ctx, &aot_mem) && ctx.pc == 0x08A33000u) goto L_08A33000;
    return;
L_08A33000:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33058;
      }
      goto L_08A33008;
    }
L_08A33008:
    ctx.gpr[31] = (0x08A33010u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A33010u) goto L_08A33010;
    return;
L_08A33010:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(562)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A33058;
      }
      goto L_08A3301C;
    }
L_08A3301C:
    ctx.gpr[31] = (0x08A33024u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A33024u) goto L_08A33024;
    return;
L_08A33024:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A33058;
      }
      goto L_08A33030;
    }
L_08A33030:
    ctx.gpr[31] = (0x08A33038u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A33038u) goto L_08A33038;
    return;
L_08A33038:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A33044u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 186u, 0x089A9370u>(ctx, &aot_mem) && ctx.pc == 0x08A33044u) goto L_08A33044;
    return;
L_08A33044:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33058;
      }
      goto L_08A3304C;
    }
L_08A3304C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A33058u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08A33058u) goto L_08A33058;
    return;
L_08A33058:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A330B0;
      }
      goto L_08A33060;
    }
L_08A33060:
    ctx.gpr[31] = (0x08A33068u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08A33068u) goto L_08A33068;
    return;
L_08A33068:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08A3309Cu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 442u, 0x08909A64u>(ctx, &aot_mem) && ctx.pc == 0x08A3309Cu) goto L_08A3309C;
    return;
L_08A3309C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A330A8u);
    ctx.gpr[5] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 326u, 0x089092DCu>(ctx, &aot_mem) && ctx.pc == 0x08A330A8u) goto L_08A330A8;
    return;
L_08A330A8:
    ctx.gpr[31] = (0x08A330B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 73u, 0x08AC8344u>(ctx, &aot_mem) && ctx.pc == 0x08A330B0u) goto L_08A330B0;
    return;
L_08A330B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3314C;
      }
      goto L_08A330B8;
    }
L_08A330B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A33144;
      }
      goto L_08A330C8;
    }
L_08A330C8:
    ctx.gpr[31] = (0x08A330D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A330D0u) goto L_08A330D0;
    return;
L_08A330D0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33144;
      }
      goto L_08A330D8;
    }
L_08A330D8:
    ctx.gpr[31] = (0x08A330E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A330E0u) goto L_08A330E0;
    return;
L_08A330E0:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 61u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (16294u << 16u);
      if (branch_taken) {
          goto L_08A33114;
      }
      goto L_08A330F4;
    }
L_08A330F4:
    ctx.gpr[31] = (0x08A330FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A330FCu) goto L_08A330FC;
    return;
L_08A330FC:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 59u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A33144;
      }
      goto L_08A33110;
    }
L_08A33110:
    ctx.gpr[4] = (16294u << 16u);
    goto L_08A33114;
L_08A33114:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2292)));
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A33144;
      }
      goto L_08A33130;
    }
L_08A33130:
    ctx.gpr[31] = (0x08A33138u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A33138u) goto L_08A33138;
    return;
L_08A33138:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A33144u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 151u, 0x08A34A48u>(ctx, &aot_mem) && ctx.pc == 0x08A33144u) goto L_08A33144;
    return;
L_08A33144:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A3314C;
      }
      goto L_08A3314C;
    }
L_08A3314C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2076)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33164;
      }
      goto L_08A33158;
    }
L_08A33158:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A33164u);
    ctx.gpr[5] = (0u | 128u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08A33164u) goto L_08A33164;
    return;
L_08A33164:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2300)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A332A0;
      }
      goto L_08A33170;
    }
L_08A33170:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08A3317Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 117u, 0x08AD0910u>(ctx, &aot_mem) && ctx.pc == 0x08A3317Cu) goto L_08A3317C;
    return;
L_08A3317C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A331A4;
      }
      goto L_08A33184;
    }
L_08A33184:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(160));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A3319Cu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A3319Cu) goto L_08A3319C;
    return;
L_08A3319C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08A33268;
      }
      goto L_08A331A4;
    }
L_08A331A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (16320u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[4] = (ctx.gpr[4] >> 22u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & 31u);
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A33268;
      }
      goto L_08A331CC;
    }
L_08A331CC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A331DCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 102u, 0x08A1C9DCu>(ctx, &aot_mem) && ctx.pc == 0x08A331DCu) goto L_08A331DC;
    return;
L_08A331DC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (16179u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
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
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (0x08A33240u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 698u, 0x0889786Cu>(ctx, &aot_mem) && ctx.pc == 0x08A33240u) goto L_08A33240;
    return;
L_08A33240:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33268;
      }
      goto L_08A3324C;
    }
L_08A3324C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(160));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A33264u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A33264u) goto L_08A33264;
    return;
L_08A33264:
    ctx.gpr[17] = (0u | 1u);
    goto L_08A33268;
L_08A33268:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A332A0;
      }
      goto L_08A33270;
    }
L_08A33270:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (4096u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] | 512u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(460), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A332A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0056_entry, 56u, 716u, 0x088E76D4u>(ctx, &aot_mem) && ctx.pc == 0x08A332A0u) goto L_08A332A0;
    return;
L_08A332A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2336)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (15395u << 16u);
      if (branch_taken) {
          goto L_08A3349C;
      }
      goto L_08A332B0;
    }
L_08A332B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (15395u << 16u);
      if (branch_taken) {
          goto L_08A3349C;
      }
      goto L_08A332C0;
    }
L_08A332C0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (16166u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (16051u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 13107u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[31] = (0x08A33330u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 487u, 0x0889ACD0u>(ctx, &aot_mem) && ctx.pc == 0x08A33330u) goto L_08A33330;
    return;
L_08A33330:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33414;
      }
      goto L_08A33338;
    }
L_08A33338:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2336), 0u);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2300), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08A3334Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A334F8;
L_08A3334C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A33358u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08A33358u) goto L_08A33358;
    return;
L_08A33358:
    ctx.gpr[31] = (0x08A33360u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08A33360u) goto L_08A33360;
    return;
L_08A33360:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A333B0;
      }
      goto L_08A33368;
    }
L_08A33368:
    ctx.gpr[31] = (0x08A33370u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08A33370u) goto L_08A33370;
    return;
L_08A33370:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6956)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6960)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A33384u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08A33384u) goto L_08A33384;
    return;
L_08A33384:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08A333A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08A333A8u) goto L_08A333A8;
    return;
L_08A333A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33404;
      }
      goto L_08A333B0;
    }
L_08A333B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08A333CC;
      }
      goto L_08A333C0;
    }
L_08A333C0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A333CCu);
    ctx.gpr[5] = (0u | 55u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08A333CCu) goto L_08A333CC;
    return;
L_08A333CC:
    ctx.gpr[31] = (0x08A333D4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 405u, 0x08B41A74u>(ctx, &aot_mem) && ctx.pc == 0x08A333D4u) goto L_08A333D4;
    return;
L_08A333D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(149), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(148), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 17u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(151), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08A33404;
L_08A33404:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30000));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2328), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A33494;
      }
      goto L_08A33414;
    }
L_08A33414:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2336), 0u);
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08A33434u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 191u, 0x08A410C8u>(ctx, &aot_mem) && ctx.pc == 0x08A33434u) goto L_08A33434;
    return;
L_08A33434:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33494;
      }
      goto L_08A3343C;
    }
L_08A3343C:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(84));
    ctx.gpr[4] = (0u | 3u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1396));
    goto L_08A33448;
L_08A33448:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33468;
      }
      goto L_08A33454;
    }
L_08A33454:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A33460u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 15u, 0x08908080u>(ctx, &aot_mem) && ctx.pc == 0x08A33460u) goto L_08A33460;
    return;
L_08A33460:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33478;
      }
      goto L_08A33468;
    }
L_08A33468:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08A33448;
      }
      goto L_08A33478;
    }
L_08A33478:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A33484u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08A33484u) goto L_08A33484;
    return;
L_08A33484:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (4096u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    goto L_08A33494;
L_08A33494:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A334C4;
      }
      goto L_08A3349C;
    }
L_08A3349C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(264)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A334C4;
      }
      goto L_08A334C0;
    }
L_08A334C0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2336), 0u);
    goto L_08A334C4;
L_08A334C4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(300)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(304)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(308)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(312)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(316)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(320)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(324)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(328)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(332)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(336)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(352));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A334F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[17]);
    ctx.gpr[17] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A337C0;
      }
      goto L_08A33538;
    }
L_08A33538:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(2288));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(25)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[7] = (0u | 1u);
      if (branch_taken) {
          goto L_08A33584;
      }
      goto L_08A3357C;
    }
L_08A3357C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(25)));
      if (branch_taken) {
          goto L_08A33588;
      }
      goto L_08A33584;
    }
L_08A33584:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    goto L_08A33588;
L_08A33588:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2296)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A337C0;
      }
      goto L_08A33594;
    }
L_08A33594:
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2296), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A335FC;
      }
      goto L_08A335A4;
    }
L_08A335A4:
    ctx.gpr[9] = (ctx.gpr[17] | 0u);
    goto L_08A335A8;
L_08A335A8:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A335DC;
      }
      goto L_08A335B0;
    }
L_08A335B0:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(816)));
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08A335DC;
      }
      goto L_08A335BC;
    }
L_08A335BC:
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(816), 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[7] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08A335EC;
      }
      goto L_08A335DC;
    }
L_08A335DC:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(816)));
    { const bool branch_taken = ctx.gpr[10] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A335EC;
      }
      goto L_08A335E8;
    }
L_08A335E8:
    ctx.gpr[5] = (ctx.gpr[7] & 255u);
    goto L_08A335EC;
L_08A335EC:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A335A8;
      }
      goto L_08A335FC;
    }
L_08A335FC:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08A33628;
      }
      goto L_08A33604;
    }
L_08A33604:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33628;
      }
      goto L_08A3360C;
    }
L_08A3360C:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(816)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(816), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(816), 0u);
    goto L_08A33628;
L_08A33628:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2196), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(640), 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A3363Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08A3363Cu) goto L_08A3363C;
    return;
L_08A3363C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-16385));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2049));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2300), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2301), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2302), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08A3367Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 6u, 0x08AC8040u>(ctx, &aot_mem) && ctx.pc == 0x08A3367Cu) goto L_08A3367C;
    return;
L_08A3367C:
    ctx.gpr[31] = (0x08A33684u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08A33684u) goto L_08A33684;
    return;
L_08A33684:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A337C0;
      }
      goto L_08A3368C;
    }
L_08A3368C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A336BC;
      }
      goto L_08A33698;
    }
L_08A33698:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A336BC;
      }
      goto L_08A336A4;
    }
L_08A336A4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A336B4u);
    ctx.gpr[5] = (0u | 18u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08A336B4u) goto L_08A336B4;
    return;
L_08A336B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A337C0;
      }
      goto L_08A336BC;
    }
L_08A336BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33734;
      }
      goto L_08A336C8;
    }
L_08A336C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16840u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A33734;
      }
      goto L_08A3370C;
    }
L_08A3370C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A33718u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08A33718u) goto L_08A33718;
    return;
L_08A33718:
    ctx.gpr[6] = (16416u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08A3372Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 751u, 0x0890AED8u>(ctx, &aot_mem) && ctx.pc == 0x08A3372Cu) goto L_08A3372C;
    return;
L_08A3372C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A337B8;
      }
      goto L_08A33734;
    }
L_08A33734:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A33740u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08A33740u) goto L_08A33740;
    return;
L_08A33740:
    ctx.gpr[31] = (0x08A33748u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A33748u) goto L_08A33748;
    return;
L_08A33748:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A33794u);
    ctx.gpr[6] = (0u | 10000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 779u, 0x0890B0A8u>(ctx, &aot_mem) && ctx.pc == 0x08A33794u) goto L_08A33794;
    return;
L_08A33794:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A337ACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x08A337ACu) goto L_08A337AC;
    return;
L_08A337AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A337B8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08A337B8u) goto L_08A337B8;
    return;
L_08A337B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A337C0;
      }
      goto L_08A337C0;
    }
L_08A337C0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A337D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-336));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[16]);
    ctx.gpr[16] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(2288));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(312), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(316), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(320), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(324), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(328), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(332), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A3383Cu);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A3383Cu) goto L_08A3383C;
    return;
L_08A3383C:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
        goto L_08A33854;
    }
    goto L_08A33844;
L_08A33844:
    ctx.gpr[31] = (0x08A3384Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A3384Cu) goto L_08A3384C;
    return;
L_08A3384C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A33870;
      }
      goto L_08A33854;
    }
L_08A33854:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08A33870;
L_08A33870:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(30))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A33890;
      }
      goto L_08A33880;
    }
L_08A33880:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(30))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A338B0;
      }
      goto L_08A33890;
    }
L_08A33890:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 54u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A338A8;
      }
      goto L_08A338A0;
    }
L_08A338A0:
    ctx.gpr[31] = (0x08A338A8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_08A334F8;
L_08A338A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 150u, 0x08A34A14u>(ctx, &aot_mem); return;
      }
      goto L_08A338B0;
    }
L_08A338B0:
    ctx.gpr[31] = (0x08A338B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 592u, 0x08AAECECu>(ctx, &aot_mem) && ctx.pc == 0x08A338B8u) goto L_08A338B8;
    return;
L_08A338B8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33980;
      }
      goto L_08A338C0;
    }
L_08A338C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2296)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33980;
      }
      goto L_08A338CC;
    }
L_08A338CC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2297)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A33980;
      }
      goto L_08A338D8;
    }
L_08A338D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] & 32768u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A339DC;
      }
      goto L_08A338E8;
    }
L_08A338E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
    ctx.gpr[20] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(2302), static_cast<std::uint8_t>(ctx.gpr[20]));
    ctx.gpr[4] = (ctx.gpr[4] | 512u);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(2297), static_cast<std::uint8_t>(ctx.gpr[20]));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(456)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-16385));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2049));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(456), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A33930u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08A33930u) goto L_08A33930;
    return;
L_08A33930:
    ctx.gpr[31] = (0x08A33938u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 6u, 0x08AC8040u>(ctx, &aot_mem) && ctx.pc == 0x08A33938u) goto L_08A33938;
    return;
L_08A33938:
    ctx.gpr[31] = (0x08A33940u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_08A334F8;
L_08A33940:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(640), 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A33950u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08A33950u) goto L_08A33950;
    return;
L_08A33950:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A3395Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 598u, 0x0890A484u>(ctx, &aot_mem) && ctx.pc == 0x08A3395Cu) goto L_08A3395C;
    return;
L_08A3395C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2292)));
    ctx.gpr[4] = (16752u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A339DC;
      }
      goto L_08A33978;
    }
L_08A33978:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(2300), static_cast<std::uint8_t>(ctx.gpr[20]));
      if (branch_taken) {
          goto L_08A339DC;
      }
      goto L_08A33980;
    }
L_08A33980:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2302)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A339DC;
      }
      goto L_08A3398C;
    }
L_08A3398C:
    ctx.gpr[31] = (0x08A33994u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 592u, 0x08AAECECu>(ctx, &aot_mem) && ctx.pc == 0x08A33994u) goto L_08A33994;
    return;
L_08A33994:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A339DC;
      }
      goto L_08A3399C;
    }
L_08A3399C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(460)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(2302), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-513));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(2297), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(2300), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (65408u << 16u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A339DCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_08A334F8;
L_08A339DC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) <= 0;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 65u, 0x08A34544u>(ctx, &aot_mem); return;
      }
      goto L_08A339E4;
    }
L_08A339E4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2297)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 9u, 0x08A34078u>(ctx, &aot_mem); return;
      }
      goto L_08A339F0;
    }
L_08A339F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2296)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A33D50;
      }
      goto L_08A339FC;
    }
L_08A339FC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08A33A18u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 191u, 0x08A410C8u>(ctx, &aot_mem) && ctx.pc == 0x08A33A18u) goto L_08A33A18;
    return;
L_08A33A18:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A33D50;
      }
      goto L_08A33A20;
    }
L_08A33A20:
    ctx.gpr[31] = (0x08A33A28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A33A28u) goto L_08A33A28;
    return;
L_08A33A28:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33D50;
      }
      goto L_08A33A30;
    }
L_08A33A30:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08A33A50u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08A33A50u) goto L_08A33A50;
    return;
L_08A33A50:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2292)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A33D50;
      }
      goto L_08A33A68;
    }
L_08A33A68:
    ctx.gpr[31] = (0x08A33A70u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A33A70u) goto L_08A33A70;
    return;
L_08A33A70:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(320)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(324)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::sqrt(ctx.fpr[12]);
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A33D50;
      }
      goto L_08A33ADC;
    }
L_08A33ADC:
    ctx.gpr[31] = (0x08A33AE4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A33AE4u) goto L_08A33AE4;
    return;
L_08A33AE4:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (16256u << 16u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A33B74;
      }
      goto L_08A33B6C;
    }
L_08A33B6C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08A33BA8;
      }
      goto L_08A33B74;
    }
L_08A33B74:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A33BA8;
L_08A33BA8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A33BD4;
      }
      goto L_08A33BCC;
    }
L_08A33BCC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08A33C08;
      }
      goto L_08A33BD4;
    }
L_08A33BD4:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A33C08;
L_08A33C08:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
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
          goto L_08A33D38;
      }
      goto L_08A33C40;
    }
L_08A33C40:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08A33C58u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 442u, 0x08909A64u>(ctx, &aot_mem) && ctx.pc == 0x08A33C58u) goto L_08A33C58;
    return;
L_08A33C58:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A33C64u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08A33C64u) goto L_08A33C64;
    return;
L_08A33C64:
    ctx.gpr[31] = (0x08A33C6Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 332u, 0x0890932Cu>(ctx, &aot_mem) && ctx.pc == 0x08A33C6Cu) goto L_08A33C6C;
    return;
L_08A33C6C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33D50;
      }
      goto L_08A33C74;
    }
L_08A33C74:
    ctx.gpr[31] = (0x08A33C7Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08A33C7Cu) goto L_08A33C7C;
    return;
L_08A33C7C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A33C88u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0056_entry, 56u, 716u, 0x088E76D4u>(ctx, &aot_mem) && ctx.pc == 0x08A33C88u) goto L_08A33C88;
    return;
L_08A33C88:
    ctx.gpr[31] = (0x08A33C90u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08A33C90u) goto L_08A33C90;
    return;
L_08A33C90:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6948)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6952)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A33CACu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08A33CACu) goto L_08A33CAC;
    return;
L_08A33CAC:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[20] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A33CDCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 613u, 0x0890A5BCu>(ctx, &aot_mem) && ctx.pc == 0x08A33CDCu) goto L_08A33CDC;
    return;
L_08A33CDC:
    ctx.gpr[31] = (0x08A33CE4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08A33CE4u) goto L_08A33CE4;
    return;
L_08A33CE4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6940)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6944)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A33CF8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08A33CF8u) goto L_08A33CF8;
    return;
L_08A33CF8:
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
    ctx.gpr[31] = (0x08A33D30u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 598u, 0x0890A484u>(ctx, &aot_mem) && ctx.pc == 0x08A33D30u) goto L_08A33D30;
    return;
L_08A33D30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33D50;
      }
      goto L_08A33D38;
    }
L_08A33D38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A33D50;
      }
      goto L_08A33D48;
    }
L_08A33D48:
    ctx.gpr[31] = (0x08A33D50u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x08A33D50u) goto L_08A33D50;
    return;
L_08A33D50:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2296)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33D70;
      }
      goto L_08A33D5C;
    }
L_08A33D5C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(25)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33EEC;
      }
      goto L_08A33D70;
    }
L_08A33D70:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(25)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A33D8C;
      }
      goto L_08A33D84;
    }
L_08A33D84:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(25)));
      if (branch_taken) {
          goto L_08A33D90;
      }
      goto L_08A33D8C;
    }
L_08A33D8C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    goto L_08A33D90;
L_08A33D90:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2292)));
      if (branch_taken) {
          goto L_08A33DE0;
      }
      goto L_08A33DA0;
    }
L_08A33DA0:
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    goto L_08A33DA4;
L_08A33DA4:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(816)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33DD0;
      }
      goto L_08A33DB0;
    }
L_08A33DB0:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(816)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(2292)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A33DD0;
      }
      goto L_08A33DC8;
    }
L_08A33DC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(816)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2292)));
    goto L_08A33DD0;
L_08A33DD0:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A33DA4;
      }
      goto L_08A33DE0;
    }
L_08A33DE0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2296)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A33E80;
      }
      goto L_08A33DEC;
    }
L_08A33DEC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(25)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33E14;
      }
      goto L_08A33E00;
    }
L_08A33E00:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A33E0Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08A319E8;
L_08A33E0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33EE4;
      }
      goto L_08A33E14;
    }
L_08A33E14:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2292)));
    ctx.gpr[5] = (16672u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A33E4C;
      }
      goto L_08A33E30;
    }
L_08A33E30:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33EE4;
      }
      goto L_08A33E38;
    }
L_08A33E38:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2292)));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A33EE4;
      }
      goto L_08A33E4C;
    }
L_08A33E4C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33E6C;
      }
      goto L_08A33E54;
    }
L_08A33E54:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A33E6C;
      }
      goto L_08A33E64;
    }
L_08A33E64:
    ctx.gpr[31] = (0x08A33E6Cu);
    // nop
    goto L_08A334F8;
L_08A33E6C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A33E78u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08A319E8;
L_08A33E78:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33EE4;
      }
      goto L_08A33E80;
    }
L_08A33E80:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33EE4;
      }
      goto L_08A33E88;
    }
L_08A33E88:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(25)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33EE4;
      }
      goto L_08A33E9C;
    }
L_08A33E9C:
    ctx.gpr[5] = (16672u << 16u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A33ECC;
      }
      goto L_08A33EA8;
    }
L_08A33EA8:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2292)));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A33ECC;
      }
      goto L_08A33EBC;
    }
L_08A33EBC:
    ctx.gpr[31] = (0x08A33EC4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_08A334F8;
L_08A33EC4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33EE4;
      }
      goto L_08A33ECC;
    }
L_08A33ECC:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A33EE4;
      }
      goto L_08A33EDC;
    }
L_08A33EDC:
    ctx.gpr[31] = (0x08A33EE4u);
    // nop
    goto L_08A334F8;
L_08A33EE4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33EF8;
      }
      goto L_08A33EEC;
    }
L_08A33EEC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A33EF8u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A319E8;
L_08A33EF8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2296)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 150u, 0x08A34A14u>(ctx, &aot_mem); return;
      }
      goto L_08A33F04;
    }
L_08A33F04:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A33F48;
      }
      goto L_08A33F10;
    }
L_08A33F10:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A33F48;
      }
      goto L_08A33F34;
    }
L_08A33F34:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A33F40u);
    ctx.gpr[5] = (0u | 19u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A33F40u) goto L_08A33F40;
    return;
L_08A33F40:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33FC0;
      }
      goto L_08A33F48;
    }
L_08A33F48:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A33FC0;
      }
      goto L_08A33F54;
    }
L_08A33F54:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A33FC0;
      }
      goto L_08A33F78;
    }
L_08A33F78:
    ctx.gpr[31] = (0x08A33F80u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A33F80u) goto L_08A33F80;
    return;
L_08A33F80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1300)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A33FC0;
      }
      goto L_08A33F8C;
    }
L_08A33F8C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A33F98u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 51u, 0x089082A8u>(ctx, &aot_mem) && ctx.pc == 0x08A33F98u) goto L_08A33F98;
    return;
L_08A33F98:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A33FB4;
      }
      goto L_08A33FA0;
    }
L_08A33FA0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A33FACu);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A33FACu) goto L_08A33FAC;
    return;
L_08A33FAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A33FC0;
      }
      goto L_08A33FB4;
    }
L_08A33FB4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A33FC0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08A33FC0u) goto L_08A33FC0;
    return;
L_08A33FC0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2299)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 1u, 0x08A34000u>(ctx, &aot_mem); return;
      }
      goto L_08A33FCC;
    }
L_08A33FCC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 1u, 0x08A34000u>(ctx, &aot_mem); return;
      }
      goto L_08A33FF4;
    }
L_08A33FF4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A34000u);
    ctx.gpr[5] = (0u | 112u);
    (void)rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem);
    return;
}

void recomp_unit_0139(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0139_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_139(Runtime &runtime) {
    runtime.register_generated_unit(139u, 0x08A30000u, 16384u, &recomp_unit_0139, &recomp_unit_0139_entry);
    runtime.register_function(0x08A30000u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30010u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3002Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30034u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3003Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30044u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30090u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A300BCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A300F4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30100u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30108u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30130u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30138u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30140u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30144u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30154u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3016Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A301A4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A301ACu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A301E8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3020Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3025Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30268u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30284u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3029Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30314u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30328u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30330u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30340u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30344u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30370u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A303E8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A303F0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30468u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3046Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3047Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30488u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30494u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3049Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A304A4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A304F4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A304FCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30534u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30564u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3056Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A305B8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A305D4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A305DCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30608u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3061Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30630u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30638u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30640u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30648u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30658u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30660u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30670u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30678u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30680u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30688u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30698u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A306A8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A306B0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A306C8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A306F8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30788u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30790u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A307E0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A307ECu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30800u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3080Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30814u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3081Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30824u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3083Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30844u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30894u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3089Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3091Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30924u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3092Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30934u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3093Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30948u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30960u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A309A0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A309A8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30A5Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30A64u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30A6Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30A74u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30A80u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30AA4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30ACCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30AE8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30AFCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30B08u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30B1Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30B28u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30B44u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30B4Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30B60u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30B70u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30B78u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30B8Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30BA0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30BACu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30BB4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30BBCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30BC4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30BCCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30BD4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30BDCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30BE4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30BECu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30BF8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30C00u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30C08u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30C18u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30C28u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30C38u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30C48u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30C58u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30C68u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30C78u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30C88u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30C98u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30CA8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30CB8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30CC0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30CC8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30CD0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30CD8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30CECu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30D00u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30D14u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30D28u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30D3Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30D50u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30D58u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30D70u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30D90u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30D9Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30DA8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30DB0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30DB4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30DC4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30DD4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30DDCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30DE4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30DECu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30E00u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30E04u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30E14u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30E48u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30E54u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30E60u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30E68u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30E70u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30E7Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30E88u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30E9Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30EA4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30EC4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30ECCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30ED4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30EE4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30EF0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30F08u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30F28u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30F30u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30F60u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30F68u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30F6Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30F84u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30FA8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30FB8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30FC4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30FCCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30FD0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30FE8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A30FF4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31000u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31008u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31014u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31020u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31028u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3103Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31044u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31058u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31060u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3106Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31074u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31078u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31098u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A310E4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A310F4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A310FCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31128u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31130u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3113Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31148u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31154u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31158u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31170u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31178u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31180u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3118Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31198u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A311A4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A311A8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A311C0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A311C8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A311D0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A311DCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A311E8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A311F4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A311F8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31204u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3120Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31214u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31220u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3122Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31238u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3123Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3124Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31254u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3125Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31268u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31274u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31280u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31284u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31290u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31298u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A312A0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A312ACu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A312B8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A312C4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A312C8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A312D4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A312DCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A312E4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A312F0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A312FCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3130Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31310u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31318u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3133Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31348u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3134Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31354u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31394u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A313BCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31414u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31434u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3143Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31444u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31450u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3145Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31464u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31468u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31470u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31478u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31480u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3148Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31498u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A314A0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A314A4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A314ACu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A314B4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A314BCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A314C8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A314D4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A314DCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A314E0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A314E8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A314F0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A314F8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31504u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31510u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31518u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3151Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31524u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3152Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31534u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31540u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3154Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31554u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31558u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31560u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31568u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31570u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3157Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31588u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31590u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31594u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3159Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A315A4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A315ACu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A315B8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A315C4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A315D0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A315D4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A315DCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A315E0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31620u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31634u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3163Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31648u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31674u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A316BCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A316C4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A316D4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A316F4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31710u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31734u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3173Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31748u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31764u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31774u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31780u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A317A4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A317A8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A317D0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A317F0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A317F4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31810u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31824u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31828u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31848u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3185Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31868u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31894u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3189Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A318B8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A318C4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A318E8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A318F0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A318F8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31900u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31920u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3193Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31950u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31960u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31970u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3198Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A319A0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A319A8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A319B4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A319C0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A319CCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A319D4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A319E8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31A1Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31A50u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31A58u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31A60u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31A74u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31A7Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31A84u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31A8Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31A90u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31AA4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31ABCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31AE4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31AF8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31B04u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31B24u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31B34u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31B38u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31B40u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31B58u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31B7Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31B84u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31BB4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31BC0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31BDCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31BE4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31C00u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31C14u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31C1Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31C24u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31C30u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31C38u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31C48u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31C58u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31C6Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31C70u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31C74u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31C7Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31C84u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31CD0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31D00u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31D0Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31D1Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31D2Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31D34u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31D40u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31D48u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31D54u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31D5Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31D70u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31DA0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31DB0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31DD0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31DD8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31DE4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31DECu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31DF4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31DFCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31E04u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31E0Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31E18u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31E20u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31E28u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31E34u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31E44u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31E50u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31E58u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31E68u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31E78u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31E88u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31E98u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31EA8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31EB8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31EC4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31ECCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31ED4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31EDCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31EECu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31F08u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31F10u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31F20u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31F40u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31F68u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31F7Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31F94u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31FC4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31FD0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A31FF4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32000u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3202Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32038u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32048u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32058u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A320A0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32104u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3210Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3211Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32124u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32138u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32154u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3217Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32188u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32198u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A321A4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A321B0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A321CCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A321E4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A321FCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32204u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3220Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32214u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3221Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32224u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3222Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32238u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32260u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32278u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32290u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A322ACu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A322C0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A322D0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32314u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32324u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32340u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32354u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32364u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A323A8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A323B8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A323D4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A323E4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A323F0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32434u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32444u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32460u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32470u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3247Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A324B8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A324C8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A324E4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A324F4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32500u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3253Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3254Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32554u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3255Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32578u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32580u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3259Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A325ACu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A325B8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A325F4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32604u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3265Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32668u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32670u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32674u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32694u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A326B0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A326F0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A326F8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32700u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3270Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3271Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32724u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3272Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32738u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32748u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3275Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3276Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32774u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32790u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A327A0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A327B0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A327C0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A327C8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A327D0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A327D8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A327E0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A327E8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A327F0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32814u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32848u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32850u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32858u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32860u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32868u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32870u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32890u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A328ECu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3291Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3294Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32968u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32970u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32978u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32980u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32984u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A329A8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A329B0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A329C4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A329DCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32A04u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32A1Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32A40u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32A48u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32A50u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32A60u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32A6Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32A78u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32A84u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32A94u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32AA0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32AA8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32ABCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32AC4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32AD4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32AE8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32AECu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32B00u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32B0Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32B14u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32B24u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32B30u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32B38u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32B44u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32B4Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32B54u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32B94u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32BA0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32BB0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32BC0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32BD8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32BE4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32BECu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32BF4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32C04u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32C1Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32C24u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32C2Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32C34u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32C3Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32C44u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32C50u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32C60u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32C74u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32C7Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32C84u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32C98u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32CA0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32CD0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32CD8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32CE0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32CECu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32CF4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D00u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D08u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D10u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D18u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D20u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D28u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D30u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D38u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D40u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D48u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D50u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D58u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D68u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D70u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D78u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32D88u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32DA4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32DACu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32DB4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32DBCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32DCCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32DD4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32DE0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32DE8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E08u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E10u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E24u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E2Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E40u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E48u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E54u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E5Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E64u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E6Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E74u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E7Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E84u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E94u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32E9Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32EA8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32EB0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32EC0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32ED4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32EE8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32EF0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32EF8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32F00u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32F08u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32F10u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32F18u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32F20u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32F34u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32F3Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32F50u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32F54u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32F78u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32F80u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32F8Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32FB0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32FB8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32FE0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32FE8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32FF0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A32FF8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33000u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33008u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33010u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3301Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33024u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33030u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33038u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33044u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3304Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33058u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33060u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33068u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3309Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A330A8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A330B0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A330B8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A330C8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A330D0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A330D8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A330E0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A330F4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A330FCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33110u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33114u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33130u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33138u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33144u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3314Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33158u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33164u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33170u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3317Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33184u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3319Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A331A4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A331CCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A331DCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33240u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3324Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33264u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33268u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33270u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A332A0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A332B0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A332C0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33330u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33338u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3334Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33358u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33360u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33368u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33370u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33384u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A333A8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A333B0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A333C0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A333CCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A333D4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33404u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33414u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33434u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3343Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33448u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33454u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33460u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33468u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33478u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33484u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33494u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3349Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A334C0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A334C4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A334F8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33538u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3357Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33584u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33588u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33594u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A335A4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A335A8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A335B0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A335BCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A335DCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A335E8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A335ECu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A335FCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33604u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3360Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33628u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3363Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3367Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33684u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3368Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33698u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A336A4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A336B4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A336BCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A336C8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3370Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33718u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3372Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33734u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33740u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33748u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33794u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A337ACu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A337B8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A337C0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A337D4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3383Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33844u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3384Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33854u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33870u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33880u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33890u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A338A0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A338A8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A338B0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A338B8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A338C0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A338CCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A338D8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A338E8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33930u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33938u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33940u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33950u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3395Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33978u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33980u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3398Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33994u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A3399Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A339DCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A339E4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A339F0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A339FCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33A18u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33A20u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33A28u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33A30u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33A50u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33A68u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33A70u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33ADCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33AE4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33B6Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33B74u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33BA8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33BCCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33BD4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33C08u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33C40u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33C58u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33C64u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33C6Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33C74u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33C7Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33C88u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33C90u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33CACu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33CDCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33CE4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33CF8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33D30u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33D38u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33D48u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33D50u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33D5Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33D70u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33D84u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33D8Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33D90u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33DA0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33DA4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33DB0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33DC8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33DD0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33DE0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33DECu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33E00u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33E0Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33E14u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33E30u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33E38u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33E4Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33E54u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33E64u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33E6Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33E78u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33E80u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33E88u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33E9Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33EA8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33EBCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33EC4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33ECCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33EDCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33EE4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33EECu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33EF8u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33F04u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33F10u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33F34u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33F40u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33F48u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33F54u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33F78u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33F80u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33F8Cu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33F98u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33FA0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33FACu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33FB4u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33FC0u, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33FCCu, &recomp_unit_0139, "recomp_unit_0139");
    runtime.register_function(0x08A33FF4u, &recomp_unit_0139, "recomp_unit_0139");
}
} // namespace psprecomp
