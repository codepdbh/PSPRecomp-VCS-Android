#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0218[4093] = {
    1, 0, 0, 0, 0, 2, 0, 3, 0, 0, 0, 0, 4, 0, 0, 5, 6, 0, 7, 0, 8, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 13, 0,
    0, 0, 14, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 17, 0, 0, 18, 0, 0, 19, 0, 0, 0, 0, 0,
    0, 0, 0, 20, 0, 21, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 26, 0, 27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 28, 0, 29, 0, 0, 0, 0, 30, 0, 31, 0, 0, 0, 0, 0, 0, 32, 33, 0, 34, 0, 35, 0, 36, 0, 0, 0, 0, 0, 37, 38,
    0, 39, 0, 40, 0, 41, 0, 42, 0, 0, 0, 0, 0, 43, 44, 0, 45, 0, 46, 0, 47, 0, 48, 0, 49, 0, 0, 0, 0, 0, 50, 51,
    0, 52, 0, 53, 0, 54, 0, 55, 0, 0, 0, 0, 0, 56, 57, 0, 58, 0, 59, 60, 0, 0, 0, 61, 0, 0, 0, 0, 0, 0, 62, 0,
    0, 0, 0, 0, 0, 63, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65, 0, 0, 0, 0, 0, 66, 0, 0, 67, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 0, 0, 0, 69, 70, 0, 0, 0, 71, 0, 72, 0, 0, 0, 0, 0, 73,
    74, 0, 75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 0, 0, 0, 77, 0, 0, 0,
    0, 0, 78, 0, 79, 0, 0, 0, 80, 0, 0, 0, 0, 0, 81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 82, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 0, 0, 0, 85, 0,
    86, 0, 87, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 90, 0, 91, 0, 0, 0, 0, 0, 92, 93, 0, 94, 95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 96, 0, 97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 99, 0, 100, 0, 0, 0, 0, 0, 101, 0, 102, 0, 0, 0, 0, 103, 104, 0, 105,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 106, 107, 0, 0, 0, 0, 108, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 109, 0, 0, 110, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 111, 0, 112, 0, 113, 0, 0, 0, 0, 114, 115, 0, 116, 0, 0, 117, 0, 118, 0, 119, 0,
    120, 0, 0, 0, 0, 121, 122, 0, 123, 0, 0, 0, 124, 0, 0, 125, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 126, 0, 0, 0, 0, 0, 127, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 129, 0, 0, 0, 0, 0,
    0, 130, 0, 131, 0, 0, 132, 0, 0, 0, 0, 133, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 134, 0, 135, 0, 0, 136,
    0, 0, 0, 0, 0, 0, 137, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 138, 0, 139, 0, 0, 0, 0, 0, 0, 140, 141, 0, 142, 0, 0,
    0, 0, 143, 0, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 145, 0, 0, 0, 0, 0, 0, 0, 146, 0,
    0, 147, 0, 0, 148, 0, 0, 149, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 151, 0, 152, 0, 153, 0, 0, 0, 0, 154, 155, 0, 156, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 157, 0, 0, 0, 0, 0, 158,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 159, 160, 0, 0, 0, 161, 0, 0, 162, 0, 0, 0, 0, 0, 163, 0, 0, 0, 164, 0, 0, 165, 0,
    0, 0, 0, 166, 0, 0, 167, 0, 0, 168, 169, 0, 0, 170, 0, 0, 171, 0, 172, 0, 173, 0, 0, 174, 175, 0, 176, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 177, 0, 0, 0, 0, 0, 0, 0, 0, 0, 178, 0, 0, 0, 0, 0, 0, 179, 0, 0, 180,
    0, 181, 0, 0, 0, 0, 0, 182, 0, 0, 0, 183, 0, 0, 184, 0, 0, 185, 0, 0, 186, 0, 0, 187, 0, 0, 188, 0, 0, 0, 0, 0,
    0, 189, 0, 0, 0, 0, 0, 190, 0, 0, 0, 191, 0, 0, 192, 0, 193, 0, 0, 0, 194, 0, 0, 195, 196, 0, 197, 0, 0, 198, 0, 0,
    0, 0, 199, 0, 0, 0, 0, 0, 0, 0, 0, 200, 0, 0, 0, 0, 0, 201, 202, 0, 203, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 204, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 205, 0, 0, 0, 0, 0, 0, 206, 0, 0, 207, 0, 208, 0, 0, 0,
    0, 0, 0, 0, 0, 209, 0, 0, 0, 210, 0, 0, 211, 0, 0, 0, 0, 212, 0, 0, 213, 0, 0, 214, 0, 215, 0, 0, 216, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 217, 0, 218, 0, 0, 219, 0, 0, 0, 0, 0, 0, 220, 0, 0, 0, 0, 0, 0, 0, 0, 221, 0, 0, 0, 0,
    0, 0, 222, 0, 0, 223, 0, 0, 224, 0, 225, 0, 0, 0, 226, 0, 227, 0, 0, 0, 0, 0, 0, 0, 228, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 229, 0, 230, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 231,
    232, 0, 233, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 234, 0, 0, 235, 0, 0, 0, 0, 0, 0, 0, 236, 237, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 238, 0, 0, 0, 0, 0, 239, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 241, 0, 0, 0, 0, 0,
    0, 0, 242, 243, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 0, 0, 0, 0, 0, 245, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 246, 0, 0, 247, 0, 0, 0, 0, 0, 0, 0, 248, 249, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 250, 0, 0, 0, 0, 0,
    251, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 0, 0, 253, 0, 0, 0, 0, 0, 0, 0, 254, 255, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 256, 0, 0, 0, 0, 0, 257, 0, 0, 0, 0, 0, 0, 0, 0, 0, 258, 0, 0, 259, 0, 0, 0, 0, 0, 0, 0,
    260, 261, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 262, 0, 0, 0, 0, 0, 263, 0, 0, 0, 0, 0, 0, 0, 0, 0, 264, 0,
    0, 265, 0, 0, 0, 266, 0, 267, 0, 268, 0, 0, 269, 0, 0, 0, 270, 0, 271, 272, 0, 273, 0, 274, 0, 0, 275, 0, 276, 0, 277, 278,
    0, 279, 0, 280, 0, 0, 0, 0, 0, 0, 0, 281, 0, 0, 0, 0, 0, 282, 0, 0, 0, 0, 0, 283, 0, 0, 0, 0, 0, 0, 284, 0,
    0, 0, 285, 0, 0, 0, 286, 0, 0, 0, 287, 0, 0, 0, 0, 0, 288, 0, 0, 0, 289, 0, 0, 290, 0, 291, 0, 292, 0, 0, 293, 294,
    0, 295, 0, 0, 296, 0, 0, 0, 0, 297, 0, 0, 0, 0, 0, 0, 298, 0, 0, 0, 299, 0, 0, 0, 0, 300, 0, 0, 301, 0, 0, 302,
    0, 303, 0, 0, 0, 0, 304, 0, 0, 0, 0, 0, 0, 305, 0, 0, 0, 306, 0, 0, 0, 0, 0, 307, 0, 0, 0, 308, 0, 0, 309, 0,
    310, 0, 311, 0, 0, 312, 313, 0, 314, 0, 0, 315, 0, 0, 0, 0, 316, 0, 0, 0, 0, 0, 0, 0, 317, 318, 0, 0, 319, 0, 320, 0,
    0, 321, 0, 322, 0, 0, 323, 0, 324, 0, 0, 325, 0, 326, 0, 327, 0, 0, 0, 0, 0, 0, 0, 328, 0, 329, 0, 330, 331, 0, 332, 0,
    333, 0, 0, 0, 334, 0, 335, 0, 0, 0, 336, 0, 337, 338, 0, 0, 339, 0, 340, 0, 341, 0, 0, 0, 0, 0, 0, 0, 342, 343, 0, 0,
    344, 0, 345, 0, 0, 346, 0, 347, 0, 0, 348, 0, 349, 0, 0, 350, 0, 351, 0, 352, 0, 0, 0, 0, 0, 0, 0, 353, 0, 354, 0, 355,
    356, 0, 357, 0, 358, 0, 0, 0, 359, 0, 360, 0, 0, 0, 361, 0, 362, 363, 0, 0, 364, 0, 365, 0, 366, 0, 0, 0, 0, 367, 0, 0,
    0, 0, 0, 0, 368, 0, 0, 0, 369, 0, 0, 0, 370, 0, 0, 0, 371, 0, 0, 0, 0, 0, 372, 0, 0, 0, 373, 0, 0, 374, 0, 375,
    0, 376, 0, 0, 377, 378, 0, 379, 0, 0, 380, 0, 0, 0, 0, 381, 0, 0, 0, 0, 0, 0, 382, 0, 0, 0, 383, 0, 0, 0, 0, 384,
    0, 0, 385, 0, 0, 386, 0, 387, 0, 0, 0, 0, 388, 0, 0, 0, 0, 0, 0, 389, 0, 0, 0, 0, 0, 390, 0, 0, 391, 0, 392, 0,
    0, 0, 0, 393, 0, 0, 0, 394, 0, 0, 395, 0, 0, 0, 396, 0, 0, 397, 0, 0, 398, 0, 399, 0, 0, 400, 0, 0, 0, 401, 0, 0,
    402, 0, 0, 403, 0, 0, 404, 0, 0, 405, 0, 0, 406, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 407, 408, 0, 409, 0, 0,
    0, 410, 0, 0, 411, 0, 0, 0, 412, 0, 0, 413, 0, 0, 414, 0, 415, 0, 0, 416, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 417, 418, 0, 419, 0, 0, 0, 0, 0, 0, 420, 0, 0, 0, 0, 0, 0, 421, 0, 0, 422, 0, 0, 0, 423, 0, 0, 424, 0, 425, 426,
    0, 427, 0, 428, 0, 0, 0, 0, 429, 0, 0, 0, 430, 0, 0, 431, 0, 0, 432, 0, 0, 433, 0, 0, 434, 0, 0, 435, 0, 0, 0, 0,
    0, 0, 0, 436, 0, 0, 0, 437, 0, 0, 438, 0, 439, 0, 440, 0, 0, 0, 0, 0, 441, 0, 0, 0, 0, 0, 0, 442, 0, 0, 0, 0,
    0, 443, 0, 0, 0, 444, 0, 0, 445, 0, 446, 0, 0, 0, 0, 447, 0, 0, 448, 449, 0, 450, 0, 451, 0, 0, 0, 0, 452, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 453, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 454, 0, 0, 0, 0, 0, 0, 0, 455, 0, 0, 0,
    0, 0, 456, 0, 0, 457, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 458, 0, 459, 0, 460, 0, 0, 0, 0, 0, 0, 0, 461, 462, 0,
    0, 0, 463, 0, 0, 0, 0, 464, 0, 0, 0, 465, 0, 0, 466, 0, 0, 467, 0, 0, 0, 0, 0, 468, 0, 0, 0, 0, 0, 0, 0, 469,
    0, 0, 0, 0, 0, 470, 0, 0, 0, 471, 0, 472, 0, 0, 0, 473, 0, 0, 0, 0, 474, 0, 0, 0, 475, 0, 0, 476, 0, 0, 477, 0,
    0, 0, 0, 0, 478, 0, 0, 0, 0, 0, 0, 0, 0, 479, 480, 0, 0, 0, 0, 0, 0, 481, 0, 0, 0, 0, 0, 0, 0, 0, 0, 482,
    0, 0, 0, 0, 0, 0, 0, 483, 0, 0, 0, 484, 0, 0, 0, 485, 0, 486, 0, 0, 487, 0, 0, 0, 0, 0, 488, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 489, 0, 0, 0, 0, 0, 0, 0, 490, 0, 0, 491, 492, 0, 493, 0, 0, 494, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 495, 0, 496, 0, 497, 0, 0, 0, 0, 0, 0, 498, 0, 0, 0, 0, 499, 0, 0, 0, 0, 0, 0, 0, 0, 0, 500, 0,
    0, 0, 0, 0, 0, 501, 0, 0, 0, 0, 502, 0, 0, 0, 503, 0, 0, 0, 0, 0, 0, 0, 504, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 505, 0, 0, 506, 0, 0, 0, 0, 0, 0, 0, 0, 0, 507, 0, 0, 0, 0, 0, 0, 508, 0, 509, 0, 0, 0, 510,
    0, 0, 511, 0, 0, 0, 0, 0, 0, 0, 0, 512, 0, 0, 0, 513, 0, 0, 0, 514, 0, 0, 0, 0, 0, 0, 0, 0, 0, 515, 0, 516,
    0, 0, 0, 0, 0, 0, 517, 0, 518, 0, 0, 519, 0, 0, 0, 0, 520, 0, 0, 0, 0, 0, 0, 521, 0, 522, 0, 0, 0, 0, 0, 0,
    523, 0, 524, 0, 0, 0, 525, 0, 0, 526, 0, 0, 0, 527, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 528, 0, 0, 0, 0, 0, 0,
    0, 0, 529, 0, 530, 0, 0, 0, 531, 0, 0, 532, 0, 0, 0, 533, 0, 0, 0, 0, 0, 0, 0, 0, 0, 534, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 535, 0, 0, 0, 0, 536, 0, 0, 0, 0, 0, 0, 537, 0, 538, 0, 0, 0, 0, 0, 0, 539, 0, 540, 0, 0, 0, 541, 0,
    0, 0, 542, 0, 0, 0, 0, 0, 0, 543, 0, 544, 0, 545, 0, 0, 0, 546, 0, 0, 0, 0, 0, 0, 0, 0, 0, 547, 0, 0, 0, 0,
    548, 0, 0, 0, 0, 0, 0, 549, 0, 550, 0, 0, 0, 0, 0, 0, 551, 0, 552, 0, 553, 0, 0, 554, 0, 0, 0, 555, 0, 0, 556, 0,
    0, 0, 0, 0, 0, 0, 557, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 558, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 559, 560, 0, 0,
    0, 561, 0, 0, 0, 0, 562, 0, 0, 0, 0, 0, 0, 0, 563, 0, 0, 0, 0, 0, 0, 0, 0, 564, 0, 0, 565, 0, 0, 566, 0, 0,
    0, 0, 567, 0, 0, 0, 0, 0, 0, 0, 568, 569, 0, 0, 0, 0, 0, 570, 0, 0, 571, 0, 572, 0, 0, 573, 0, 0, 0, 574, 0, 0,
    0, 0, 0, 0, 575, 0, 0, 576, 0, 577, 578, 0, 0, 0, 0, 579, 0, 0, 0, 0, 0, 0, 0, 580, 0, 0, 581, 0, 0, 0, 0, 582,
    0, 0, 0, 0, 0, 583, 0, 0, 0, 0, 0, 584, 0, 0, 0, 0, 0, 0, 0, 0, 0, 585, 0, 0, 0, 0, 0, 0, 0, 0, 586, 0,
    0, 0, 587, 0, 588, 0, 0, 589, 0, 590, 591, 0, 0, 0, 0, 0, 0, 0, 592, 0, 0, 0, 593, 0, 0, 0, 594, 0, 0, 595, 0, 596,
    0, 0, 0, 0, 597, 0, 0, 0, 0, 0, 598, 0, 0, 0, 0, 599, 0, 0, 0, 0, 600, 0, 0, 601, 0, 0, 0, 0, 0, 0, 602, 0,
    0, 0, 0, 603, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 604, 0, 0, 0, 605, 0, 0, 0, 606, 0, 0, 607, 0, 0,
    0, 0, 0, 0, 0, 0, 608, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 609, 0, 0, 0, 0, 0, 0, 0, 0, 0, 610,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 611, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 612, 0, 0, 0, 613, 0, 0, 614, 0, 0, 0, 615,
    0, 616, 0, 0, 0, 0, 617, 0, 0, 0, 618, 0, 0, 0, 619, 620, 0, 0, 621, 0, 622, 0, 0, 0, 0, 0, 623, 0, 0, 0, 624, 625,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 626, 0, 0, 0, 627, 0, 0, 628, 0, 0, 0, 629, 0, 630, 0, 0, 631, 632, 0, 0, 633, 0,
    634, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 635, 0, 0, 0, 636, 0, 0, 637, 0, 638, 0, 0, 639, 0, 0, 640, 0, 641, 642, 0,
    0, 643, 0, 0, 644, 0, 0, 0, 645, 0, 646, 0, 647, 0, 0, 0, 0, 648, 649, 0, 650, 0, 0, 651, 0, 0, 0, 0, 652, 0, 653, 0,
    654, 0, 655, 0, 0, 0, 0, 656, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 657, 0, 0, 0, 0, 658, 659, 0, 0, 660, 0, 661, 0, 0,
    662, 0, 663, 0, 0, 664, 0, 665, 0, 0, 666, 0, 667, 0, 668, 0, 0, 0, 669, 0, 670, 0, 671, 672, 0, 673, 0, 674, 0, 0, 0, 675,
    0, 676, 0, 0, 0, 677, 0, 678, 679, 0, 0, 680, 0, 681, 0, 682, 0, 0, 0, 0, 683, 0, 0, 0, 0, 0, 0, 684, 0, 685, 0, 0,
    0, 0, 0, 0, 686, 0, 0, 0, 687, 688, 0, 689, 0, 690, 0, 0, 0, 0, 691, 692, 0, 0, 693, 0, 694, 0, 0, 695, 0, 696, 0, 0,
    697, 0, 698, 0, 0, 699, 0, 700, 0, 701, 0, 0, 0, 702, 0, 703, 0, 704, 705, 0, 706, 0, 707, 0, 0, 0, 708, 0, 709, 0, 0, 0,
    710, 0, 711, 712, 0, 0, 713, 0, 714, 0, 715, 0, 0, 716, 0, 0, 0, 717, 0, 0, 0, 0, 0, 718, 0, 0, 0, 0, 0, 719, 0, 720,
    721, 0, 722, 0, 0, 0, 0, 0, 0, 723, 0, 0, 724, 0, 0, 0, 725, 0, 0, 726, 0, 727, 728, 0, 729, 0, 730, 0, 0, 0, 0, 731,
    0, 0, 0, 0, 0, 0, 732, 0, 0, 733, 0, 0, 0, 0, 734, 0, 0, 735, 0, 736, 737, 0, 738, 0, 739, 0, 0, 0, 0, 740, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 741, 0, 0, 742, 743, 0, 0, 0, 744, 0, 0, 0, 0, 0, 745, 0, 0, 0, 0, 0, 746, 0,
    0, 0, 0, 747, 0, 0, 0, 748, 749, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 750, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 751, 0, 0, 0, 0, 0, 752, 0, 0, 0, 0, 753, 0, 0, 0, 0,
    754, 0, 0, 0, 755, 0, 0, 756, 0, 0, 0, 0, 757, 0, 0, 758, 0, 0, 0, 0, 0, 0, 0, 0, 759, 0, 0, 760, 0, 761, 0, 0,
    0, 762, 0, 0, 0, 0, 763, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 764, 0, 0, 0, 0, 0, 0, 765,
    0, 766, 0, 0, 0, 0, 0, 0, 0, 0, 767, 768, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 769, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 770, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 771, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 772, 773, 0, 0, 0, 0, 774, 0, 0, 0, 0, 0, 0, 0, 0, 775, 0, 0, 0, 0, 0, 0, 776, 0,
    0, 0, 777, 0, 0, 0, 0, 0, 0, 0, 0, 778, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 779, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 780, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 781, 782, 0, 0, 0, 0, 783,
    0, 0, 0, 0, 0, 0, 0, 0, 784, 0, 0, 0, 0, 0, 0, 785, 0, 0, 0, 0, 0, 786, 0, 0, 0, 0, 0, 0, 0, 0, 787, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 788, 0, 0, 0, 0, 0, 0, 0, 0, 789, 0, 0, 0, 0, 0, 0, 0, 0, 790, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 791, 0, 0, 0, 792, 793, 0, 794, 0, 0, 795, 0, 796, 0, 0, 0, 0, 797, 798, 0, 0, 0, 0, 799, 0, 0,
    0, 0, 800, 801, 0, 802, 0, 0, 803, 804, 0, 805, 0, 806, 0, 807, 0, 808, 0, 809, 810, 0, 811, 812, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 813, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 814, 0, 0, 0, 815, 816, 0, 0, 0, 817,
    0, 0, 0, 818, 0, 0, 819, 0, 820, 0, 0, 0, 0, 821, 0, 0, 0, 0, 822, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 823, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 824, 0, 0, 0, 825, 826, 0, 0, 0, 827, 0, 0, 0, 828, 0, 0, 829, 0, 830,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 831, 0, 0, 0, 832, 0, 0, 833, 0, 0, 0, 0, 0, 0, 834, 0, 835, 836,
};
void recomp_unit_0218_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B6C000u;
        entry_id = (entry_delta < 16372u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0218[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B6C000;
    case 2u: goto L_08B6C014;
    case 3u: goto L_08B6C01C;
    case 4u: goto L_08B6C030;
    case 5u: goto L_08B6C03C;
    case 6u: goto L_08B6C040;
    case 7u: goto L_08B6C048;
    case 8u: goto L_08B6C050;
    case 9u: goto L_08B6C064;
    case 10u: goto L_08B6C080;
    case 11u: goto L_08B6C0B0;
    case 12u: goto L_08B6C0D8;
    case 13u: goto L_08B6C0F8;
    case 14u: goto L_08B6C108;
    case 15u: goto L_08B6C114;
    case 16u: goto L_08B6C134;
    case 17u: goto L_08B6C150;
    case 18u: goto L_08B6C15C;
    case 19u: goto L_08B6C168;
    case 20u: goto L_08B6C18C;
    case 21u: goto L_08B6C194;
    case 22u: goto L_08B6C1B0;
    case 23u: goto L_08B6C1C8;
    case 24u: goto L_08B6C1DC;
    case 25u: goto L_08B6C22C;
    case 26u: goto L_08B6C238;
    case 27u: goto L_08B6C240;
    case 28u: goto L_08B6C284;
    case 29u: goto L_08B6C28C;
    case 30u: goto L_08B6C2A0;
    case 31u: goto L_08B6C2A8;
    case 32u: goto L_08B6C2C4;
    case 33u: goto L_08B6C2C8;
    case 34u: goto L_08B6C2D0;
    case 35u: goto L_08B6C2D8;
    case 36u: goto L_08B6C2E0;
    case 37u: goto L_08B6C2F8;
    case 38u: goto L_08B6C2FC;
    case 39u: goto L_08B6C304;
    case 40u: goto L_08B6C30C;
    case 41u: goto L_08B6C314;
    case 42u: goto L_08B6C31C;
    case 43u: goto L_08B6C334;
    case 44u: goto L_08B6C338;
    case 45u: goto L_08B6C340;
    case 46u: goto L_08B6C348;
    case 47u: goto L_08B6C350;
    case 48u: goto L_08B6C358;
    case 49u: goto L_08B6C360;
    case 50u: goto L_08B6C378;
    case 51u: goto L_08B6C37C;
    case 52u: goto L_08B6C384;
    case 53u: goto L_08B6C38C;
    case 54u: goto L_08B6C394;
    case 55u: goto L_08B6C39C;
    case 56u: goto L_08B6C3B4;
    case 57u: goto L_08B6C3B8;
    case 58u: goto L_08B6C3C0;
    case 59u: goto L_08B6C3C8;
    case 60u: goto L_08B6C3CC;
    case 61u: goto L_08B6C3DC;
    case 62u: goto L_08B6C3F8;
    case 63u: goto L_08B6C414;
    case 64u: goto L_08B6C418;
    case 65u: goto L_08B6C444;
    case 66u: goto L_08B6C45C;
    case 67u: goto L_08B6C468;
    case 68u: goto L_08B6C4B8;
    case 69u: goto L_08B6C4C8;
    case 70u: goto L_08B6C4CC;
    case 71u: goto L_08B6C4DC;
    case 72u: goto L_08B6C4E4;
    case 73u: goto L_08B6C4FC;
    case 74u: goto L_08B6C500;
    case 75u: goto L_08B6C508;
    case 76u: goto L_08B6C560;
    case 77u: goto L_08B6C570;
    case 78u: goto L_08B6C588;
    case 79u: goto L_08B6C590;
    case 80u: goto L_08B6C5A0;
    case 81u: goto L_08B6C5B8;
    case 82u: goto L_08B6C5E4;
    case 83u: goto L_08B6C62C;
    case 84u: goto L_08B6C660;
    case 85u: goto L_08B6C678;
    case 86u: goto L_08B6C680;
    case 87u: goto L_08B6C688;
    case 88u: goto L_08B6C6A8;
    case 89u: goto L_08B6C6E4;
    case 90u: goto L_08B6C70C;
    case 91u: goto L_08B6C714;
    case 92u: goto L_08B6C72C;
    case 93u: goto L_08B6C730;
    case 94u: goto L_08B6C738;
    case 95u: goto L_08B6C73C;
    case 96u: goto L_08B6C790;
    case 97u: goto L_08B6C798;
    case 98u: goto L_08B6C7DC;
    case 99u: goto L_08B6C834;
    case 100u: goto L_08B6C83C;
    case 101u: goto L_08B6C854;
    case 102u: goto L_08B6C85C;
    case 103u: goto L_08B6C870;
    case 104u: goto L_08B6C874;
    case 105u: goto L_08B6C87C;
    case 106u: goto L_08B6C8CC;
    case 107u: goto L_08B6C8D0;
    case 108u: goto L_08B6C8E4;
    case 109u: goto L_08B6C95C;
    case 110u: goto L_08B6C968;
    case 111u: goto L_08B6C9AC;
    case 112u: goto L_08B6C9B4;
    case 113u: goto L_08B6C9BC;
    case 114u: goto L_08B6C9D0;
    case 115u: goto L_08B6C9D4;
    case 116u: goto L_08B6C9DC;
    case 117u: goto L_08B6C9E8;
    case 118u: goto L_08B6C9F0;
    case 119u: goto L_08B6C9F8;
    case 120u: goto L_08B6CA00;
    case 121u: goto L_08B6CA14;
    case 122u: goto L_08B6CA18;
    case 123u: goto L_08B6CA20;
    case 124u: goto L_08B6CA30;
    case 125u: goto L_08B6CA3C;
    case 126u: goto L_08B6CA8C;
    case 127u: goto L_08B6CAA4;
    case 128u: goto L_08B6CAD8;
    case 129u: goto L_08B6CAE8;
    case 130u: goto L_08B6CB04;
    case 131u: goto L_08B6CB0C;
    case 132u: goto L_08B6CB18;
    case 133u: goto L_08B6CB2C;
    case 134u: goto L_08B6CB68;
    case 135u: goto L_08B6CB70;
    case 136u: goto L_08B6CB7C;
    case 137u: goto L_08B6CB98;
    case 138u: goto L_08B6CBC4;
    case 139u: goto L_08B6CBCC;
    case 140u: goto L_08B6CBE8;
    case 141u: goto L_08B6CBEC;
    case 142u: goto L_08B6CBF4;
    case 143u: goto L_08B6CC08;
    case 144u: goto L_08B6CC2C;
    case 145u: goto L_08B6CC58;
    case 146u: goto L_08B6CC78;
    case 147u: goto L_08B6CC84;
    case 148u: goto L_08B6CC90;
    case 149u: goto L_08B6CC9C;
    case 150u: goto L_08B6CCCC;
    case 151u: goto L_08B6CD04;
    case 152u: goto L_08B6CD0C;
    case 153u: goto L_08B6CD14;
    case 154u: goto L_08B6CD28;
    case 155u: goto L_08B6CD2C;
    case 156u: goto L_08B6CD34;
    case 157u: goto L_08B6CD64;
    case 158u: goto L_08B6CD7C;
    case 159u: goto L_08B6CDA4;
    case 160u: goto L_08B6CDA8;
    case 161u: goto L_08B6CDB8;
    case 162u: goto L_08B6CDC4;
    case 163u: goto L_08B6CDDC;
    case 164u: goto L_08B6CDEC;
    case 165u: goto L_08B6CDF8;
    case 166u: goto L_08B6CE0C;
    case 167u: goto L_08B6CE18;
    case 168u: goto L_08B6CE24;
    case 169u: goto L_08B6CE28;
    case 170u: goto L_08B6CE34;
    case 171u: goto L_08B6CE40;
    case 172u: goto L_08B6CE48;
    case 173u: goto L_08B6CE50;
    case 174u: goto L_08B6CE5C;
    case 175u: goto L_08B6CE60;
    case 176u: goto L_08B6CE68;
    case 177u: goto L_08B6CEAC;
    case 178u: goto L_08B6CED4;
    case 179u: goto L_08B6CEF0;
    case 180u: goto L_08B6CEFC;
    case 181u: goto L_08B6CF04;
    case 182u: goto L_08B6CF1C;
    case 183u: goto L_08B6CF2C;
    case 184u: goto L_08B6CF38;
    case 185u: goto L_08B6CF44;
    case 186u: goto L_08B6CF50;
    case 187u: goto L_08B6CF5C;
    case 188u: goto L_08B6CF68;
    case 189u: goto L_08B6CF84;
    case 190u: goto L_08B6CF9C;
    case 191u: goto L_08B6CFAC;
    case 192u: goto L_08B6CFB8;
    case 193u: goto L_08B6CFC0;
    case 194u: goto L_08B6CFD0;
    case 195u: goto L_08B6CFDC;
    case 196u: goto L_08B6CFE0;
    case 197u: goto L_08B6CFE8;
    case 198u: goto L_08B6CFF4;
    case 199u: goto L_08B6D008;
    case 200u: goto L_08B6D02C;
    case 201u: goto L_08B6D044;
    case 202u: goto L_08B6D048;
    case 203u: goto L_08B6D050;
    case 204u: goto L_08B6D094;
    case 205u: goto L_08B6D0C0;
    case 206u: goto L_08B6D0DC;
    case 207u: goto L_08B6D0E8;
    case 208u: goto L_08B6D0F0;
    case 209u: goto L_08B6D114;
    case 210u: goto L_08B6D124;
    case 211u: goto L_08B6D130;
    case 212u: goto L_08B6D144;
    case 213u: goto L_08B6D150;
    case 214u: goto L_08B6D15C;
    case 215u: goto L_08B6D164;
    case 216u: goto L_08B6D170;
    case 217u: goto L_08B6D198;
    case 218u: goto L_08B6D1A0;
    case 219u: goto L_08B6D1AC;
    case 220u: goto L_08B6D1C8;
    case 221u: goto L_08B6D1EC;
    case 222u: goto L_08B6D208;
    case 223u: goto L_08B6D214;
    case 224u: goto L_08B6D220;
    case 225u: goto L_08B6D228;
    case 226u: goto L_08B6D238;
    case 227u: goto L_08B6D240;
    case 228u: goto L_08B6D260;
    case 229u: goto L_08B6D2BC;
    case 230u: goto L_08B6D2C4;
    case 231u: goto L_08B6D2FC;
    case 232u: goto L_08B6D300;
    case 233u: goto L_08B6D308;
    case 234u: goto L_08B6D334;
    case 235u: goto L_08B6D340;
    case 236u: goto L_08B6D360;
    case 237u: goto L_08B6D364;
    case 238u: goto L_08B6D398;
    case 239u: goto L_08B6D3B0;
    case 240u: goto L_08B6D3DC;
    case 241u: goto L_08B6D3E8;
    case 242u: goto L_08B6D408;
    case 243u: goto L_08B6D40C;
    case 244u: goto L_08B6D440;
    case 245u: goto L_08B6D458;
    case 246u: goto L_08B6D484;
    case 247u: goto L_08B6D490;
    case 248u: goto L_08B6D4B0;
    case 249u: goto L_08B6D4B4;
    case 250u: goto L_08B6D4E8;
    case 251u: goto L_08B6D500;
    case 252u: goto L_08B6D530;
    case 253u: goto L_08B6D53C;
    case 254u: goto L_08B6D55C;
    case 255u: goto L_08B6D560;
    case 256u: goto L_08B6D594;
    case 257u: goto L_08B6D5AC;
    case 258u: goto L_08B6D5D4;
    case 259u: goto L_08B6D5E0;
    case 260u: goto L_08B6D600;
    case 261u: goto L_08B6D604;
    case 262u: goto L_08B6D638;
    case 263u: goto L_08B6D650;
    case 264u: goto L_08B6D678;
    case 265u: goto L_08B6D684;
    case 266u: goto L_08B6D694;
    case 267u: goto L_08B6D69C;
    case 268u: goto L_08B6D6A4;
    case 269u: goto L_08B6D6B0;
    case 270u: goto L_08B6D6C0;
    case 271u: goto L_08B6D6C8;
    case 272u: goto L_08B6D6CC;
    case 273u: goto L_08B6D6D4;
    case 274u: goto L_08B6D6DC;
    case 275u: goto L_08B6D6E8;
    case 276u: goto L_08B6D6F0;
    case 277u: goto L_08B6D6F8;
    case 278u: goto L_08B6D6FC;
    case 279u: goto L_08B6D704;
    case 280u: goto L_08B6D70C;
    case 281u: goto L_08B6D72C;
    case 282u: goto L_08B6D744;
    case 283u: goto L_08B6D75C;
    case 284u: goto L_08B6D778;
    case 285u: goto L_08B6D788;
    case 286u: goto L_08B6D798;
    case 287u: goto L_08B6D7A8;
    case 288u: goto L_08B6D7C0;
    case 289u: goto L_08B6D7D0;
    case 290u: goto L_08B6D7DC;
    case 291u: goto L_08B6D7E4;
    case 292u: goto L_08B6D7EC;
    case 293u: goto L_08B6D7F8;
    case 294u: goto L_08B6D7FC;
    case 295u: goto L_08B6D804;
    case 296u: goto L_08B6D810;
    case 297u: goto L_08B6D824;
    case 298u: goto L_08B6D840;
    case 299u: goto L_08B6D850;
    case 300u: goto L_08B6D864;
    case 301u: goto L_08B6D870;
    case 302u: goto L_08B6D87C;
    case 303u: goto L_08B6D884;
    case 304u: goto L_08B6D898;
    case 305u: goto L_08B6D8B4;
    case 306u: goto L_08B6D8C4;
    case 307u: goto L_08B6D8DC;
    case 308u: goto L_08B6D8EC;
    case 309u: goto L_08B6D8F8;
    case 310u: goto L_08B6D900;
    case 311u: goto L_08B6D908;
    case 312u: goto L_08B6D914;
    case 313u: goto L_08B6D918;
    case 314u: goto L_08B6D920;
    case 315u: goto L_08B6D92C;
    case 316u: goto L_08B6D940;
    case 317u: goto L_08B6D960;
    case 318u: goto L_08B6D964;
    case 319u: goto L_08B6D970;
    case 320u: goto L_08B6D978;
    case 321u: goto L_08B6D984;
    case 322u: goto L_08B6D98C;
    case 323u: goto L_08B6D998;
    case 324u: goto L_08B6D9A0;
    case 325u: goto L_08B6D9AC;
    case 326u: goto L_08B6D9B4;
    case 327u: goto L_08B6D9BC;
    case 328u: goto L_08B6D9DC;
    case 329u: goto L_08B6D9E4;
    case 330u: goto L_08B6D9EC;
    case 331u: goto L_08B6D9F0;
    case 332u: goto L_08B6D9F8;
    case 333u: goto L_08B6DA00;
    case 334u: goto L_08B6DA10;
    case 335u: goto L_08B6DA18;
    case 336u: goto L_08B6DA28;
    case 337u: goto L_08B6DA30;
    case 338u: goto L_08B6DA34;
    case 339u: goto L_08B6DA40;
    case 340u: goto L_08B6DA48;
    case 341u: goto L_08B6DA50;
    case 342u: goto L_08B6DA70;
    case 343u: goto L_08B6DA74;
    case 344u: goto L_08B6DA80;
    case 345u: goto L_08B6DA88;
    case 346u: goto L_08B6DA94;
    case 347u: goto L_08B6DA9C;
    case 348u: goto L_08B6DAA8;
    case 349u: goto L_08B6DAB0;
    case 350u: goto L_08B6DABC;
    case 351u: goto L_08B6DAC4;
    case 352u: goto L_08B6DACC;
    case 353u: goto L_08B6DAEC;
    case 354u: goto L_08B6DAF4;
    case 355u: goto L_08B6DAFC;
    case 356u: goto L_08B6DB00;
    case 357u: goto L_08B6DB08;
    case 358u: goto L_08B6DB10;
    case 359u: goto L_08B6DB20;
    case 360u: goto L_08B6DB28;
    case 361u: goto L_08B6DB38;
    case 362u: goto L_08B6DB40;
    case 363u: goto L_08B6DB44;
    case 364u: goto L_08B6DB50;
    case 365u: goto L_08B6DB58;
    case 366u: goto L_08B6DB60;
    case 367u: goto L_08B6DB74;
    case 368u: goto L_08B6DB90;
    case 369u: goto L_08B6DBA0;
    case 370u: goto L_08B6DBB0;
    case 371u: goto L_08B6DBC0;
    case 372u: goto L_08B6DBD8;
    case 373u: goto L_08B6DBE8;
    case 374u: goto L_08B6DBF4;
    case 375u: goto L_08B6DBFC;
    case 376u: goto L_08B6DC04;
    case 377u: goto L_08B6DC10;
    case 378u: goto L_08B6DC14;
    case 379u: goto L_08B6DC1C;
    case 380u: goto L_08B6DC28;
    case 381u: goto L_08B6DC3C;
    case 382u: goto L_08B6DC58;
    case 383u: goto L_08B6DC68;
    case 384u: goto L_08B6DC7C;
    case 385u: goto L_08B6DC88;
    case 386u: goto L_08B6DC94;
    case 387u: goto L_08B6DC9C;
    case 388u: goto L_08B6DCB0;
    case 389u: goto L_08B6DCCC;
    case 390u: goto L_08B6DCE4;
    case 391u: goto L_08B6DCF0;
    case 392u: goto L_08B6DCF8;
    case 393u: goto L_08B6DD0C;
    case 394u: goto L_08B6DD1C;
    case 395u: goto L_08B6DD28;
    case 396u: goto L_08B6DD38;
    case 397u: goto L_08B6DD44;
    case 398u: goto L_08B6DD50;
    case 399u: goto L_08B6DD58;
    case 400u: goto L_08B6DD64;
    case 401u: goto L_08B6DD74;
    case 402u: goto L_08B6DD80;
    case 403u: goto L_08B6DD8C;
    case 404u: goto L_08B6DD98;
    case 405u: goto L_08B6DDA4;
    case 406u: goto L_08B6DDB0;
    case 407u: goto L_08B6DDE8;
    case 408u: goto L_08B6DDEC;
    case 409u: goto L_08B6DDF4;
    case 410u: goto L_08B6DE04;
    case 411u: goto L_08B6DE10;
    case 412u: goto L_08B6DE20;
    case 413u: goto L_08B6DE2C;
    case 414u: goto L_08B6DE38;
    case 415u: goto L_08B6DE40;
    case 416u: goto L_08B6DE4C;
    case 417u: goto L_08B6DE84;
    case 418u: goto L_08B6DE88;
    case 419u: goto L_08B6DE90;
    case 420u: goto L_08B6DEAC;
    case 421u: goto L_08B6DEC8;
    case 422u: goto L_08B6DED4;
    case 423u: goto L_08B6DEE4;
    case 424u: goto L_08B6DEF0;
    case 425u: goto L_08B6DEF8;
    case 426u: goto L_08B6DEFC;
    case 427u: goto L_08B6DF04;
    case 428u: goto L_08B6DF0C;
    case 429u: goto L_08B6DF20;
    case 430u: goto L_08B6DF30;
    case 431u: goto L_08B6DF3C;
    case 432u: goto L_08B6DF48;
    case 433u: goto L_08B6DF54;
    case 434u: goto L_08B6DF60;
    case 435u: goto L_08B6DF6C;
    case 436u: goto L_08B6DF8C;
    case 437u: goto L_08B6DF9C;
    case 438u: goto L_08B6DFA8;
    case 439u: goto L_08B6DFB0;
    case 440u: goto L_08B6DFB8;
    case 441u: goto L_08B6DFD0;
    case 442u: goto L_08B6DFEC;
    case 443u: goto L_08B6E004;
    case 444u: goto L_08B6E014;
    case 445u: goto L_08B6E020;
    case 446u: goto L_08B6E028;
    case 447u: goto L_08B6E03C;
    case 448u: goto L_08B6E048;
    case 449u: goto L_08B6E04C;
    case 450u: goto L_08B6E054;
    case 451u: goto L_08B6E05C;
    case 452u: goto L_08B6E070;
    case 453u: goto L_08B6E0A0;
    case 454u: goto L_08B6E0D0;
    case 455u: goto L_08B6E0F0;
    case 456u: goto L_08B6E108;
    case 457u: goto L_08B6E114;
    case 458u: goto L_08B6E144;
    case 459u: goto L_08B6E14C;
    case 460u: goto L_08B6E154;
    case 461u: goto L_08B6E174;
    case 462u: goto L_08B6E178;
    case 463u: goto L_08B6E188;
    case 464u: goto L_08B6E19C;
    case 465u: goto L_08B6E1AC;
    case 466u: goto L_08B6E1B8;
    case 467u: goto L_08B6E1C4;
    case 468u: goto L_08B6E1DC;
    case 469u: goto L_08B6E1FC;
    case 470u: goto L_08B6E214;
    case 471u: goto L_08B6E224;
    case 472u: goto L_08B6E22C;
    case 473u: goto L_08B6E23C;
    case 474u: goto L_08B6E250;
    case 475u: goto L_08B6E260;
    case 476u: goto L_08B6E26C;
    case 477u: goto L_08B6E278;
    case 478u: goto L_08B6E290;
    case 479u: goto L_08B6E2B4;
    case 480u: goto L_08B6E2B8;
    case 481u: goto L_08B6E2D4;
    case 482u: goto L_08B6E2FC;
    case 483u: goto L_08B6E31C;
    case 484u: goto L_08B6E32C;
    case 485u: goto L_08B6E33C;
    case 486u: goto L_08B6E344;
    case 487u: goto L_08B6E350;
    case 488u: goto L_08B6E368;
    case 489u: goto L_08B6E3A4;
    case 490u: goto L_08B6E3C4;
    case 491u: goto L_08B6E3D0;
    case 492u: goto L_08B6E3D4;
    case 493u: goto L_08B6E3DC;
    case 494u: goto L_08B6E3E8;
    case 495u: goto L_08B6E410;
    case 496u: goto L_08B6E418;
    case 497u: goto L_08B6E420;
    case 498u: goto L_08B6E43C;
    case 499u: goto L_08B6E450;
    case 500u: goto L_08B6E478;
    case 501u: goto L_08B6E494;
    case 502u: goto L_08B6E4A8;
    case 503u: goto L_08B6E4B8;
    case 504u: goto L_08B6E4D8;
    case 505u: goto L_08B6E514;
    case 506u: goto L_08B6E520;
    case 507u: goto L_08B6E548;
    case 508u: goto L_08B6E564;
    case 509u: goto L_08B6E56C;
    case 510u: goto L_08B6E57C;
    case 511u: goto L_08B6E588;
    case 512u: goto L_08B6E5AC;
    case 513u: goto L_08B6E5BC;
    case 514u: goto L_08B6E5CC;
    case 515u: goto L_08B6E5F4;
    case 516u: goto L_08B6E5FC;
    case 517u: goto L_08B6E618;
    case 518u: goto L_08B6E620;
    case 519u: goto L_08B6E62C;
    case 520u: goto L_08B6E640;
    case 521u: goto L_08B6E65C;
    case 522u: goto L_08B6E664;
    case 523u: goto L_08B6E680;
    case 524u: goto L_08B6E688;
    case 525u: goto L_08B6E698;
    case 526u: goto L_08B6E6A4;
    case 527u: goto L_08B6E6B4;
    case 528u: goto L_08B6E6E4;
    case 529u: goto L_08B6E708;
    case 530u: goto L_08B6E710;
    case 531u: goto L_08B6E720;
    case 532u: goto L_08B6E72C;
    case 533u: goto L_08B6E73C;
    case 534u: goto L_08B6E764;
    case 535u: goto L_08B6E78C;
    case 536u: goto L_08B6E7A0;
    case 537u: goto L_08B6E7BC;
    case 538u: goto L_08B6E7C4;
    case 539u: goto L_08B6E7E0;
    case 540u: goto L_08B6E7E8;
    case 541u: goto L_08B6E7F8;
    case 542u: goto L_08B6E808;
    case 543u: goto L_08B6E824;
    case 544u: goto L_08B6E82C;
    case 545u: goto L_08B6E834;
    case 546u: goto L_08B6E844;
    case 547u: goto L_08B6E86C;
    case 548u: goto L_08B6E880;
    case 549u: goto L_08B6E89C;
    case 550u: goto L_08B6E8A4;
    case 551u: goto L_08B6E8C0;
    case 552u: goto L_08B6E8C8;
    case 553u: goto L_08B6E8D0;
    case 554u: goto L_08B6E8DC;
    case 555u: goto L_08B6E8EC;
    case 556u: goto L_08B6E8F8;
    case 557u: goto L_08B6E918;
    case 558u: goto L_08B6E944;
    case 559u: goto L_08B6E970;
    case 560u: goto L_08B6E974;
    case 561u: goto L_08B6E984;
    case 562u: goto L_08B6E998;
    case 563u: goto L_08B6E9B8;
    case 564u: goto L_08B6E9DC;
    case 565u: goto L_08B6E9E8;
    case 566u: goto L_08B6E9F4;
    case 567u: goto L_08B6EA08;
    case 568u: goto L_08B6EA28;
    case 569u: goto L_08B6EA2C;
    case 570u: goto L_08B6EA44;
    case 571u: goto L_08B6EA50;
    case 572u: goto L_08B6EA58;
    case 573u: goto L_08B6EA64;
    case 574u: goto L_08B6EA74;
    case 575u: goto L_08B6EA90;
    case 576u: goto L_08B6EA9C;
    case 577u: goto L_08B6EAA4;
    case 578u: goto L_08B6EAA8;
    case 579u: goto L_08B6EABC;
    case 580u: goto L_08B6EADC;
    case 581u: goto L_08B6EAE8;
    case 582u: goto L_08B6EAFC;
    case 583u: goto L_08B6EB14;
    case 584u: goto L_08B6EB2C;
    case 585u: goto L_08B6EB54;
    case 586u: goto L_08B6EB78;
    case 587u: goto L_08B6EB88;
    case 588u: goto L_08B6EB90;
    case 589u: goto L_08B6EB9C;
    case 590u: goto L_08B6EBA4;
    case 591u: goto L_08B6EBA8;
    case 592u: goto L_08B6EBC8;
    case 593u: goto L_08B6EBD8;
    case 594u: goto L_08B6EBE8;
    case 595u: goto L_08B6EBF4;
    case 596u: goto L_08B6EBFC;
    case 597u: goto L_08B6EC10;
    case 598u: goto L_08B6EC28;
    case 599u: goto L_08B6EC3C;
    case 600u: goto L_08B6EC50;
    case 601u: goto L_08B6EC5C;
    case 602u: goto L_08B6EC78;
    case 603u: goto L_08B6EC8C;
    case 604u: goto L_08B6ECC8;
    case 605u: goto L_08B6ECD8;
    case 606u: goto L_08B6ECE8;
    case 607u: goto L_08B6ECF4;
    case 608u: goto L_08B6ED18;
    case 609u: goto L_08B6ED54;
    case 610u: goto L_08B6ED7C;
    case 611u: goto L_08B6EDA4;
    case 612u: goto L_08B6EDD0;
    case 613u: goto L_08B6EDE0;
    case 614u: goto L_08B6EDEC;
    case 615u: goto L_08B6EDFC;
    case 616u: goto L_08B6EE04;
    case 617u: goto L_08B6EE18;
    case 618u: goto L_08B6EE28;
    case 619u: goto L_08B6EE38;
    case 620u: goto L_08B6EE3C;
    case 621u: goto L_08B6EE48;
    case 622u: goto L_08B6EE50;
    case 623u: goto L_08B6EE68;
    case 624u: goto L_08B6EE78;
    case 625u: goto L_08B6EE7C;
    case 626u: goto L_08B6EEA8;
    case 627u: goto L_08B6EEB8;
    case 628u: goto L_08B6EEC4;
    case 629u: goto L_08B6EED4;
    case 630u: goto L_08B6EEDC;
    case 631u: goto L_08B6EEE8;
    case 632u: goto L_08B6EEEC;
    case 633u: goto L_08B6EEF8;
    case 634u: goto L_08B6EF00;
    case 635u: goto L_08B6EF30;
    case 636u: goto L_08B6EF40;
    case 637u: goto L_08B6EF4C;
    case 638u: goto L_08B6EF54;
    case 639u: goto L_08B6EF60;
    case 640u: goto L_08B6EF6C;
    case 641u: goto L_08B6EF74;
    case 642u: goto L_08B6EF78;
    case 643u: goto L_08B6EF84;
    case 644u: goto L_08B6EF90;
    case 645u: goto L_08B6EFA0;
    case 646u: goto L_08B6EFA8;
    case 647u: goto L_08B6EFB0;
    case 648u: goto L_08B6EFC4;
    case 649u: goto L_08B6EFC8;
    case 650u: goto L_08B6EFD0;
    case 651u: goto L_08B6EFDC;
    case 652u: goto L_08B6EFF0;
    case 653u: goto L_08B6EFF8;
    case 654u: goto L_08B6F000;
    case 655u: goto L_08B6F008;
    case 656u: goto L_08B6F01C;
    case 657u: goto L_08B6F048;
    case 658u: goto L_08B6F05C;
    case 659u: goto L_08B6F060;
    case 660u: goto L_08B6F06C;
    case 661u: goto L_08B6F074;
    case 662u: goto L_08B6F080;
    case 663u: goto L_08B6F088;
    case 664u: goto L_08B6F094;
    case 665u: goto L_08B6F09C;
    case 666u: goto L_08B6F0A8;
    case 667u: goto L_08B6F0B0;
    case 668u: goto L_08B6F0B8;
    case 669u: goto L_08B6F0C8;
    case 670u: goto L_08B6F0D0;
    case 671u: goto L_08B6F0D8;
    case 672u: goto L_08B6F0DC;
    case 673u: goto L_08B6F0E4;
    case 674u: goto L_08B6F0EC;
    case 675u: goto L_08B6F0FC;
    case 676u: goto L_08B6F104;
    case 677u: goto L_08B6F114;
    case 678u: goto L_08B6F11C;
    case 679u: goto L_08B6F120;
    case 680u: goto L_08B6F12C;
    case 681u: goto L_08B6F134;
    case 682u: goto L_08B6F13C;
    case 683u: goto L_08B6F150;
    case 684u: goto L_08B6F16C;
    case 685u: goto L_08B6F174;
    case 686u: goto L_08B6F190;
    case 687u: goto L_08B6F1A0;
    case 688u: goto L_08B6F1A4;
    case 689u: goto L_08B6F1AC;
    case 690u: goto L_08B6F1B4;
    case 691u: goto L_08B6F1C8;
    case 692u: goto L_08B6F1CC;
    case 693u: goto L_08B6F1D8;
    case 694u: goto L_08B6F1E0;
    case 695u: goto L_08B6F1EC;
    case 696u: goto L_08B6F1F4;
    case 697u: goto L_08B6F200;
    case 698u: goto L_08B6F208;
    case 699u: goto L_08B6F214;
    case 700u: goto L_08B6F21C;
    case 701u: goto L_08B6F224;
    case 702u: goto L_08B6F234;
    case 703u: goto L_08B6F23C;
    case 704u: goto L_08B6F244;
    case 705u: goto L_08B6F248;
    case 706u: goto L_08B6F250;
    case 707u: goto L_08B6F258;
    case 708u: goto L_08B6F268;
    case 709u: goto L_08B6F270;
    case 710u: goto L_08B6F280;
    case 711u: goto L_08B6F288;
    case 712u: goto L_08B6F28C;
    case 713u: goto L_08B6F298;
    case 714u: goto L_08B6F2A0;
    case 715u: goto L_08B6F2A8;
    case 716u: goto L_08B6F2B4;
    case 717u: goto L_08B6F2C4;
    case 718u: goto L_08B6F2DC;
    case 719u: goto L_08B6F2F4;
    case 720u: goto L_08B6F2FC;
    case 721u: goto L_08B6F300;
    case 722u: goto L_08B6F308;
    case 723u: goto L_08B6F324;
    case 724u: goto L_08B6F330;
    case 725u: goto L_08B6F340;
    case 726u: goto L_08B6F34C;
    case 727u: goto L_08B6F354;
    case 728u: goto L_08B6F358;
    case 729u: goto L_08B6F360;
    case 730u: goto L_08B6F368;
    case 731u: goto L_08B6F37C;
    case 732u: goto L_08B6F398;
    case 733u: goto L_08B6F3A4;
    case 734u: goto L_08B6F3B8;
    case 735u: goto L_08B6F3C4;
    case 736u: goto L_08B6F3CC;
    case 737u: goto L_08B6F3D0;
    case 738u: goto L_08B6F3D8;
    case 739u: goto L_08B6F3E0;
    case 740u: goto L_08B6F3F4;
    case 741u: goto L_08B6F428;
    case 742u: goto L_08B6F434;
    case 743u: goto L_08B6F438;
    case 744u: goto L_08B6F448;
    case 745u: goto L_08B6F460;
    case 746u: goto L_08B6F478;
    case 747u: goto L_08B6F48C;
    case 748u: goto L_08B6F49C;
    case 749u: goto L_08B6F4A0;
    case 750u: goto L_08B6F4DC;
    case 751u: goto L_08B6F540;
    case 752u: goto L_08B6F558;
    case 753u: goto L_08B6F56C;
    case 754u: goto L_08B6F580;
    case 755u: goto L_08B6F590;
    case 756u: goto L_08B6F59C;
    case 757u: goto L_08B6F5B0;
    case 758u: goto L_08B6F5BC;
    case 759u: goto L_08B6F5E0;
    case 760u: goto L_08B6F5EC;
    case 761u: goto L_08B6F5F4;
    case 762u: goto L_08B6F604;
    case 763u: goto L_08B6F618;
    case 764u: goto L_08B6F660;
    case 765u: goto L_08B6F67C;
    case 766u: goto L_08B6F684;
    case 767u: goto L_08B6F6A8;
    case 768u: goto L_08B6F6AC;
    case 769u: goto L_08B6F7E0;
    case 770u: goto L_08B6F864;
    case 771u: goto L_08B6F890;
    case 772u: goto L_08B6F9A0;
    case 773u: goto L_08B6F9A4;
    case 774u: goto L_08B6F9B8;
    case 775u: goto L_08B6F9DC;
    case 776u: goto L_08B6F9F8;
    case 777u: goto L_08B6FA08;
    case 778u: goto L_08B6FA2C;
    case 779u: goto L_08B6FAA8;
    case 780u: goto L_08B6FAD4;
    case 781u: goto L_08B6FBE4;
    case 782u: goto L_08B6FBE8;
    case 783u: goto L_08B6FBFC;
    case 784u: goto L_08B6FC20;
    case 785u: goto L_08B6FC3C;
    case 786u: goto L_08B6FC54;
    case 787u: goto L_08B6FC78;
    case 788u: goto L_08B6FCA4;
    case 789u: goto L_08B6FCC8;
    case 790u: goto L_08B6FCEC;
    case 791u: goto L_08B6FD18;
    case 792u: goto L_08B6FD28;
    case 793u: goto L_08B6FD2C;
    case 794u: goto L_08B6FD34;
    case 795u: goto L_08B6FD40;
    case 796u: goto L_08B6FD48;
    case 797u: goto L_08B6FD5C;
    case 798u: goto L_08B6FD60;
    case 799u: goto L_08B6FD74;
    case 800u: goto L_08B6FD88;
    case 801u: goto L_08B6FD8C;
    case 802u: goto L_08B6FD94;
    case 803u: goto L_08B6FDA0;
    case 804u: goto L_08B6FDA4;
    case 805u: goto L_08B6FDAC;
    case 806u: goto L_08B6FDB4;
    case 807u: goto L_08B6FDBC;
    case 808u: goto L_08B6FDC4;
    case 809u: goto L_08B6FDCC;
    case 810u: goto L_08B6FDD0;
    case 811u: goto L_08B6FDD8;
    case 812u: goto L_08B6FDDC;
    case 813u: goto L_08B6FE10;
    case 814u: goto L_08B6FE58;
    case 815u: goto L_08B6FE68;
    case 816u: goto L_08B6FE6C;
    case 817u: goto L_08B6FE7C;
    case 818u: goto L_08B6FE8C;
    case 819u: goto L_08B6FE98;
    case 820u: goto L_08B6FEA0;
    case 821u: goto L_08B6FEB4;
    case 822u: goto L_08B6FEC8;
    case 823u: goto L_08B6FEF4;
    case 824u: goto L_08B6FF34;
    case 825u: goto L_08B6FF44;
    case 826u: goto L_08B6FF48;
    case 827u: goto L_08B6FF58;
    case 828u: goto L_08B6FF68;
    case 829u: goto L_08B6FF74;
    case 830u: goto L_08B6FF7C;
    case 831u: goto L_08B6FFAC;
    case 832u: goto L_08B6FFBC;
    case 833u: goto L_08B6FFC8;
    case 834u: goto L_08B6FFE4;
    case 835u: goto L_08B6FFEC;
    case 836u: goto L_08B6FFF0;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B6C000:
    ctx.gpr[5] = (0u | 32u);
    ctx.gpr[6] = (0u | 208u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08B6C014u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 218u, 0x08B61200u>(ctx, &aot_mem) && ctx.pc == 0x08B6C014u) goto L_08B6C014;
    return;
L_08B6C014:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6C040;
      }
      goto L_08B6C01C;
    }
L_08B6C01C:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26340));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5896), 0u);
      if (branch_taken) {
          goto L_08B6C03C;
      }
      goto L_08B6C030;
    }
L_08B6C030:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B6C03C;
L_08B6C03C:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B6C040;
L_08B6C040:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C050;
      }
      goto L_08B6C048;
    }
L_08B6C048:
    ctx.gpr[31] = (0x08B6C050u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B6C050u) goto L_08B6C050;
    return;
L_08B6C050:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6C064:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (0u | 96u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6C080:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[8] = (2234u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(24584));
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
L_08B6C0B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08B6C0F8;
      }
      goto L_08B6C0D8;
    }
L_08B6C0D8:
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B6C0F8;
      }
      goto L_08B6C0F8;
    }
L_08B6C0F8:
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08B6C108u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B6C108u) goto L_08B6C108;
    return;
L_08B6C108:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6C114:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6C1B0;
      }
      goto L_08B6C134;
    }
L_08B6C134:
    ctx.gpr[4] = (ctx.gpr[16] - ctx.gpr[17]);
    ctx.gpr[5] = (0u | 12u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08B6C15C;
      }
      goto L_08B6C150;
    }
L_08B6C150:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 1u));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B6C150;
      }
      goto L_08B6C15C;
    }
L_08B6C15C:
    ctx.gpr[18] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08B6C168u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08B6C1C8;
L_08B6C168:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B6C18Cu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    goto L_08B6C1DC;
L_08B6C18C:
    ctx.gpr[31] = (0x08B6C194u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08B6C1C8;
L_08B6C194:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B6C1B0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08B6CAA4;
L_08B6C1B0:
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
L_08B6C1C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6C1DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    ctx.gpr[19] = (0u | 12u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[19]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 17 ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B6C418;
      }
      goto L_08B6C22C;
    }
L_08B6C22C:
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(64))))));
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(64))))));
    ctx.gpr[22] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    goto L_08B6C238;
L_08B6C238:
    if (ctx.gpr[18] == 0u) {
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[22]));
        goto L_08B6C28C;
    }
    goto L_08B6C240;
L_08B6C240:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[19]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(-12));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[22] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08B6C2A8;
      }
      goto L_08B6C284;
    }
L_08B6C284:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6C2C8;
      }
      goto L_08B6C28C;
    }
L_08B6C28C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B6C2A0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    goto L_08B6C444;
L_08B6C2A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C418;
      }
      goto L_08B6C2A8;
    }
L_08B6C2A8:
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[9] = (0u | 1u);
        goto L_08B6C2C4;
    }
    goto L_08B6C2C4;
L_08B6C2C4:
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    goto L_08B6C2C8;
L_08B6C2C8:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C350;
      }
      goto L_08B6C2D0;
    }
L_08B6C2D0:
    if (ctx.gpr[7] == ctx.gpr[8]) {
    ctx.gpr[7] = (0u | 0u);
        goto L_08B6C2E0;
    }
    goto L_08B6C2D8;
L_08B6C2D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6C2FC;
      }
      goto L_08B6C2E0;
    }
L_08B6C2E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[7] = (0u | 1u);
        goto L_08B6C2F8;
    }
    goto L_08B6C2F8;
L_08B6C2F8:
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    goto L_08B6C2FC;
L_08B6C2FC:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C30C;
      }
      goto L_08B6C304;
    }
L_08B6C304:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6C3CC;
      }
      goto L_08B6C30C;
    }
L_08B6C30C:
    if (ctx.gpr[6] == ctx.gpr[8]) {
    ctx.gpr[6] = (0u | 0u);
        goto L_08B6C31C;
    }
    goto L_08B6C314;
L_08B6C314:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6C338;
      }
      goto L_08B6C31C;
    }
L_08B6C31C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[6] = (0u | 1u);
        goto L_08B6C334;
    }
    goto L_08B6C334;
L_08B6C334:
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    goto L_08B6C338;
L_08B6C338:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C348;
      }
      goto L_08B6C340;
    }
L_08B6C340:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6C3C8;
      }
      goto L_08B6C348;
    }
L_08B6C348:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B6C3C8;
      }
      goto L_08B6C350;
    }
L_08B6C350:
    if (ctx.gpr[6] == ctx.gpr[8]) {
    ctx.gpr[6] = (0u | 0u);
        goto L_08B6C360;
    }
    goto L_08B6C358;
L_08B6C358:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6C37C;
      }
      goto L_08B6C360;
    }
L_08B6C360:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[6] = (0u | 1u);
        goto L_08B6C378;
    }
    goto L_08B6C378;
L_08B6C378:
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    goto L_08B6C37C;
L_08B6C37C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C38C;
      }
      goto L_08B6C384;
    }
L_08B6C384:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B6C3C8;
      }
      goto L_08B6C38C;
    }
L_08B6C38C:
    if (ctx.gpr[7] == ctx.gpr[8]) {
    ctx.gpr[7] = (0u | 0u);
        goto L_08B6C39C;
    }
    goto L_08B6C394;
L_08B6C394:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6C3B8;
      }
      goto L_08B6C39C;
    }
L_08B6C39C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[7] = (0u | 1u);
        goto L_08B6C3B4;
    }
    goto L_08B6C3B4;
L_08B6C3B4:
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    goto L_08B6C3B8;
L_08B6C3B8:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C3C8;
      }
      goto L_08B6C3C0;
    }
L_08B6C3C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6C3C8;
      }
      goto L_08B6C3C8;
    }
L_08B6C3C8:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    goto L_08B6C3CC;
L_08B6C3CC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B6C3DCu);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    goto L_08B6C968;
L_08B6C3DC:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B6C3F8u);
    ctx.gpr[8] = (ctx.gpr[20] | 0u);
    goto L_08B6C1DC;
L_08B6C3F8:
    ctx.gpr[17] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[23] - ctx.gpr[16]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[19]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C238;
      }
      goto L_08B6C414;
    }
L_08B6C414:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[22]));
    goto L_08B6C418;
L_08B6C418:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6C444:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[7]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[31] = (0x08B6C45Cu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B6C468;
L_08B6C45C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6C468:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[8]);
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(80))))));
    ctx.gpr[22] = (0u | 12u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(80))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B6C4B8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B6C5E4;
L_08B6C4B8:
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[17] - ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B6C570;
      }
      goto L_08B6C4C8;
    }
L_08B6C4C8:
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    goto L_08B6C4CC;
L_08B6C4CC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (0u | 0u);
        goto L_08B6C4E4;
    }
    goto L_08B6C4DC;
L_08B6C4DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6C500;
      }
      goto L_08B6C4E4;
    }
L_08B6C4E4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08B6C4FC;
    }
    goto L_08B6C4FC;
L_08B6C4FC:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08B6C500;
L_08B6C500:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C560;
      }
      goto L_08B6C508;
    }
L_08B6C508:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[20]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[21]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[22]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B6C560u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    goto L_08B6C6A8;
L_08B6C560:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C4CC;
      }
      goto L_08B6C570;
    }
L_08B6C570:
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[16]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[22]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[20]));
      if (branch_taken) {
          goto L_08B6C5B8;
      }
      goto L_08B6C588;
    }
L_08B6C588:
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B6C590;
L_08B6C590:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-12));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B6C5A0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_08B6C8E4;
L_08B6C5A0:
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[16]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[22]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B6C590;
      }
      goto L_08B6C5B8;
    }
L_08B6C5B8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6C5E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    ctx.gpr[20] = (0u | 12u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C688;
      }
      goto L_08B6C62C;
    }
L_08B6C62C:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[20] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] >> 31u);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[19]) >> 1u));
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[4] << 2u);
    ctx.gpr[18] = (ctx.gpr[16] + ctx.gpr[18]);
    goto L_08B6C660;
L_08B6C660:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B6C678u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    goto L_08B6C6A8;
L_08B6C678:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B6C688;
      }
      goto L_08B6C680;
    }
L_08B6C680:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-12));
      if (branch_taken) {
          goto L_08B6C660;
      }
      goto L_08B6C688;
    }
L_08B6C688:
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
L_08B6C6A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C790;
      }
      goto L_08B6C6E4;
    }
L_08B6C6E4:
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] << 2u);
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[11] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(-12));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
    if (ctx.gpr[10] == ctx.gpr[9]) {
    ctx.gpr[9] = (0u | 0u);
        goto L_08B6C714;
    }
    goto L_08B6C70C;
L_08B6C70C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6C730;
      }
      goto L_08B6C714;
    }
L_08B6C714:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[9] = (0u | 1u);
        goto L_08B6C72C;
    }
    goto L_08B6C72C;
L_08B6C72C:
    ctx.gpr[10] = (ctx.gpr[9] & 255u);
    goto L_08B6C730;
L_08B6C730:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C73C;
      }
      goto L_08B6C738;
    }
L_08B6C738:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    goto L_08B6C73C;
L_08B6C73C:
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[9]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] << 2u);
    ctx.gpr[9] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C6E4;
      }
      goto L_08B6C790;
    }
L_08B6C790:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08B6C7DC;
      }
      goto L_08B6C798;
    }
L_08B6C798:
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-12));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    goto L_08B6C7DC;
L_08B6C7DC:
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[9]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 1u));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_08B6C834;
L_08B6C834:
    { const bool branch_taken = ctx.gpr[11] == 0u;
    ctx.gpr[11] = (ctx.gpr[8] + ctx.gpr[8]);
      if (branch_taken) {
          goto L_08B6C8CC;
      }
      goto L_08B6C83C;
    }
L_08B6C83C:
    ctx.gpr[11] = (ctx.gpr[8] + ctx.gpr[11]);
    ctx.gpr[11] = (ctx.gpr[11] << 2u);
    ctx.gpr[11] = (ctx.gpr[4] + ctx.gpr[11]);
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
    if (ctx.gpr[2] == ctx.gpr[6]) {
    ctx.gpr[2] = (0u | 0u);
        goto L_08B6C85C;
    }
    goto L_08B6C854;
L_08B6C854:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[2]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6C874;
      }
      goto L_08B6C85C;
    }
L_08B6C85C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[2] = (0u | 1u);
        goto L_08B6C870;
    }
    goto L_08B6C870;
L_08B6C870:
    ctx.gpr[2] = (ctx.gpr[2] & 255u);
    goto L_08B6C874;
L_08B6C874:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08B6C8D0;
    }
    goto L_08B6C87C;
L_08B6C87C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(4)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 1u));
    ctx.gpr[2] = (ctx.gpr[2] >> 31u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[2]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 1u));
    ctx.gpr[2] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B6C834;
      }
      goto L_08B6C8CC;
    }
L_08B6C8CC:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B6C8D0;
L_08B6C8D0:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6C8E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-12));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[8]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (0u | 12u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(17))))));
    ctx.gpr[31] = (0x08B6C95Cu);
    ctx.gpr[5] = (0u | 0u);
    goto L_08B6C6A8;
L_08B6C95C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6C968:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-12));
    goto L_08B6C9AC;
L_08B6C9AC:
    if (ctx.gpr[5] == ctx.gpr[9]) {
    ctx.gpr[5] = (0u | 0u);
        goto L_08B6C9BC;
    }
    goto L_08B6C9B4;
L_08B6C9B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6C9D4;
      }
      goto L_08B6C9BC;
    }
L_08B6C9BC:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[5] = (0u | 1u);
        goto L_08B6C9D0;
    }
    goto L_08B6C9D0;
L_08B6C9D0:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08B6C9D4;
L_08B6C9D4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6C9E8;
      }
      goto L_08B6C9DC;
    }
L_08B6C9DC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B6C9AC;
      }
      goto L_08B6C9E8;
    }
L_08B6C9E8:
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    goto L_08B6C9F0;
L_08B6C9F0:
    if (ctx.gpr[9] == ctx.gpr[10]) {
    ctx.gpr[10] = (0u | 0u);
        goto L_08B6CA00;
    }
    goto L_08B6C9F8;
L_08B6C9F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6CA18;
      }
      goto L_08B6CA00;
    }
L_08B6CA00:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[10] = (0u | 1u);
        goto L_08B6CA14;
    }
    goto L_08B6CA14;
L_08B6CA14:
    ctx.gpr[10] = (ctx.gpr[10] & 255u);
    goto L_08B6CA18;
L_08B6CA18:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6CA30;
      }
      goto L_08B6CA20;
    }
L_08B6CA20:
    ctx.gpr[8] = (ctx.gpr[5] + static_cast<std::uint32_t>(-12));
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B6C9F0;
      }
      goto L_08B6CA30;
    }
L_08B6CA30:
    ctx.gpr[10] = (ctx.gpr[4] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[10] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6CA8C;
      }
      goto L_08B6CA3C;
    }
L_08B6CA3C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[10] + static_cast<std::uint32_t>(-12));
      if (branch_taken) {
          goto L_08B6C9AC;
      }
      goto L_08B6CA8C;
    }
L_08B6CA8C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6CAA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[16] - ctx.gpr[4]);
    ctx.gpr[6] = (0u | 12u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
      if (branch_taken) {
          goto L_08B6CB0C;
      }
      goto L_08B6CAD8;
    }
L_08B6CAD8:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(192));
    ctx.gpr[31] = (0x08B6CAE8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B6CB2C;
L_08B6CAE8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B6CB04u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08B6CD7C;
L_08B6CB04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6CB18;
      }
      goto L_08B6CB0C;
    }
L_08B6CB0C:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B6CB18u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08B6CB2C;
L_08B6CB18:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6CB2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[6]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6CB70;
      }
      goto L_08B6CB68;
    }
L_08B6CB68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6CC9C;
      }
      goto L_08B6CB70;
    }
L_08B6CB70:
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08B6CC9C;
      }
      goto L_08B6CB7C;
    }
L_08B6CB7C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(96))))));
    ctx.gpr[23] = (0u | 12u);
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(37))))));
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(35))))));
    goto L_08B6CB98;
L_08B6CB98:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[22] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08B6CBCC;
      }
      goto L_08B6CBC4;
    }
L_08B6CBC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6CBEC;
      }
      goto L_08B6CBCC;
    }
L_08B6CBCC:
    ctx.gpr[4] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08B6CBE8;
    }
    goto L_08B6CBE8;
L_08B6CBE8:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08B6CBEC;
L_08B6CBEC:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
        goto L_08B6CC78;
    }
    goto L_08B6CBF4;
L_08B6CBF4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(0u));
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(33))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08B6CC08u);
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(36))))));
    if (rt.invoke_chained_direct<&recomp_unit_0084_entry, 84u, 756u, 0x08957824u>(ctx, &aot_mem) && ctx.pc == 0x08B6CC08u) goto L_08B6CC08;
    return;
L_08B6CC08:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(40))))));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[18] - ctx.gpr[16]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[23]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08B6CC58;
      }
      goto L_08B6CC2C;
    }
L_08B6CC2C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-12));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
      if (branch_taken) {
          goto L_08B6CC2C;
      }
      goto L_08B6CC58;
    }
L_08B6CC58:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B6CC84;
      }
      goto L_08B6CC78;
    }
L_08B6CC78:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B6CC84u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    goto L_08B6CCCC;
L_08B6CC84:
    ctx.gpr[18] = (ctx.gpr[22] | 0u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08B6CB98;
      }
      goto L_08B6CC90;
    }
L_08B6CC90:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[19]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[20]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(35), static_cast<std::uint8_t>(ctx.gpr[21]));
    goto L_08B6CC9C;
L_08B6CC9C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6CCCC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    goto L_08B6CD04;
L_08B6CD04:
    if (ctx.gpr[5] == ctx.gpr[10]) {
    ctx.gpr[10] = (0u | 0u);
        goto L_08B6CD14;
    }
    goto L_08B6CD0C;
L_08B6CD0C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6CD2C;
      }
      goto L_08B6CD14;
    }
L_08B6CD14:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[10] = (0u | 1u);
        goto L_08B6CD28;
    }
    goto L_08B6CD28;
L_08B6CD28:
    ctx.gpr[10] = (ctx.gpr[10] & 255u);
    goto L_08B6CD2C;
L_08B6CD2C:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6CD64;
      }
      goto L_08B6CD34;
    }
L_08B6CD34:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(-12));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B6CD04;
      }
      goto L_08B6CD64;
    }
L_08B6CD64:
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6CD7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[7]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08B6CDC4;
      }
      goto L_08B6CDA4;
    }
L_08B6CDA4:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    goto L_08B6CDA8;
L_08B6CDA8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B6CDB8u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08B6CCCC;
L_08B6CDB8:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08B6CDA8;
      }
      goto L_08B6CDC4;
    }
L_08B6CDC4:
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
L_08B6CDDC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B6CDECu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    goto L_08B6CDF8;
L_08B6CDEC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6CDF8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B6CE5C;
      }
      goto L_08B6CE0C;
    }
L_08B6CE0C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    goto L_08B6CE18;
L_08B6CE18:
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B6CE50;
      }
      goto L_08B6CE24;
    }
L_08B6CE24:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    goto L_08B6CE28;
L_08B6CE28:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[10];
    // nop
      if (branch_taken) {
          goto L_08B6CE48;
      }
      goto L_08B6CE34;
    }
L_08B6CE34:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B6CE28;
      }
      goto L_08B6CE40;
    }
L_08B6CE40:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6CE50;
      }
      goto L_08B6CE48;
    }
L_08B6CE48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B6CE60;
      }
      goto L_08B6CE50;
    }
L_08B6CE50:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B6CE18;
      }
      goto L_08B6CE5C;
    }
L_08B6CE5C:
    ctx.gpr[2] = (ctx.gpr[6] | 0u);
    goto L_08B6CE60;
L_08B6CE60:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6CE68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[16]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[4]);
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B6CEACu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08B6CEACu) goto L_08B6CEAC;
    return;
L_08B6CEAC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(10))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(13))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B6CED4u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 131u, 0x089652F8u>(ctx, &aot_mem) && ctx.pc == 0x08B6CED4u) goto L_08B6CED4;
    return;
L_08B6CED4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08B6CF04;
      }
      goto L_08B6CEF0;
    }
L_08B6CEF0:
    ctx.gpr[16] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[31] = (0x08B6CEFCu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B6CEFCu) goto L_08B6CEFC;
    return;
L_08B6CEFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B6CF04;
      }
      goto L_08B6CF04;
    }
L_08B6CF04:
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
L_08B6CF1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B6CF5C;
      }
      goto L_08B6CF2C;
    }
L_08B6CF2C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-26308));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B6CF44;
      }
      goto L_08B6CF38;
    }
L_08B6CF38:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08B6CF44;
L_08B6CF44:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6CF5C;
      }
      goto L_08B6CF50;
    }
L_08B6CF50:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08B6CF5Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B6CF5Cu) goto L_08B6CF5C;
    return;
L_08B6CF5C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6CF68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6CFF4;
      }
      goto L_08B6CF84;
    }
L_08B6CF84:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26116));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6CFB8;
      }
      goto L_08B6CF9C;
    }
L_08B6CF9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6CFB8;
      }
      goto L_08B6CFAC;
    }
L_08B6CFAC:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[31] = (0x08B6CFB8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B6CFB8u) goto L_08B6CFB8;
    return;
L_08B6CFB8:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6CFE0;
      }
      goto L_08B6CFC0;
    }
L_08B6CFC0:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26308));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6CFDC;
      }
      goto L_08B6CFD0;
    }
L_08B6CFD0:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B6CFDC;
L_08B6CFDC:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B6CFE0;
L_08B6CFE0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B6CFF4;
      }
      goto L_08B6CFE8;
    }
L_08B6CFE8:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B6CFF4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B6CFF4u) goto L_08B6CFF4;
    return;
L_08B6CFF4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6D008:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 2080u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6D044;
      }
      goto L_08B6D02C;
    }
L_08B6D02C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[5] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6D048;
      }
      goto L_08B6D044;
    }
L_08B6D044:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08B6D048;
L_08B6D048:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6D050:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B6D094u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 685u, 0x08B66E54u>(ctx, &aot_mem) && ctx.pc == 0x08B6D094u) goto L_08B6D094;
    return;
L_08B6D094:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(8))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B6D0C0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 654u, 0x08973030u>(ctx, &aot_mem) && ctx.pc == 0x08B6D0C0u) goto L_08B6D0C0;
    return;
L_08B6D0C0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B6D0F0;
      }
      goto L_08B6D0DC;
    }
L_08B6D0DC:
    ctx.gpr[17] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[31] = (0x08B6D0E8u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B6D0E8u) goto L_08B6D0E8;
    return;
L_08B6D0E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B6D0F0;
      }
      goto L_08B6D0F0;
    }
L_08B6D0F0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6D114:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B6D164;
      }
      goto L_08B6D124;
    }
L_08B6D124:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-26084));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B6D150;
      }
      goto L_08B6D130;
    }
L_08B6D130:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-26100));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5892), 0u);
      if (branch_taken) {
          goto L_08B6D150;
      }
      goto L_08B6D144;
    }
L_08B6D144:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08B6D150;
L_08B6D150:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6D164;
      }
      goto L_08B6D15C;
    }
L_08B6D15C:
    ctx.gpr[31] = (0x08B6D164u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B6D164u) goto L_08B6D164;
    return;
L_08B6D164:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6D170:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B6D1A0;
      }
      goto L_08B6D198;
    }
L_08B6D198:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6D1EC;
      }
      goto L_08B6D1A0;
    }
L_08B6D1A0:
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(2));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08B6D1EC;
      }
      goto L_08B6D1AC;
    }
L_08B6D1AC:
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[18]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    jump_target = ctx.gpr[16];
    ctx.gpr[31] = (0x08B6D1C8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B6D1C8u) goto L_08B6D1C8;
    return;
L_08B6D1C8:
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(2));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08B6D1AC;
      }
      goto L_08B6D1EC;
    }
L_08B6D1EC:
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
L_08B6D208:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_08B6D214;
L_08B6D214:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B6D240;
      }
      goto L_08B6D220;
    }
L_08B6D220:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6D238;
      }
      goto L_08B6D228;
    }
L_08B6D228:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B6D240;
      }
      goto L_08B6D238;
    }
L_08B6D238:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B6D2BC;
      }
      goto L_08B6D240;
    }
L_08B6D240:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] & 128u);
    ctx.gpr[9] = (0u < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B6D214;
      }
      goto L_08B6D260;
    }
L_08B6D260:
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
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    goto L_08B6D2BC;
L_08B6D2BC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6D2C4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 20u);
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
          goto L_08B6D300;
      }
      goto L_08B6D2FC;
    }
L_08B6D2FC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08B6D300;
L_08B6D300:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6D308:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[16])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[31] = (0x08B6D334u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B6D334u) goto L_08B6D334;
    return;
L_08B6D334:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[31] = (0x08B6D340u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B6D340u) goto L_08B6D340;
    return;
L_08B6D340:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-128));
      if (branch_taken) {
          goto L_08B6D398;
      }
      goto L_08B6D360;
    }
L_08B6D360:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08B6D364;
L_08B6D364:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] | 128u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
        goto L_08B6D364;
    }
    goto L_08B6D398;
L_08B6D398:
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
L_08B6D3B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[16] << 5u);
    ctx.gpr[5] = (0u + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[31] = (0x08B6D3DCu);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B6D3DCu) goto L_08B6D3DC;
    return;
L_08B6D3DC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[31] = (0x08B6D3E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B6D3E8u) goto L_08B6D3E8;
    return;
L_08B6D3E8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-128));
      if (branch_taken) {
          goto L_08B6D440;
      }
      goto L_08B6D408;
    }
L_08B6D408:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08B6D40C;
L_08B6D40C:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] | 128u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
        goto L_08B6D40C;
    }
    goto L_08B6D440;
L_08B6D440:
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
L_08B6D458:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[16] << 5u);
    ctx.gpr[5] = (0u + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[31] = (0x08B6D484u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B6D484u) goto L_08B6D484;
    return;
L_08B6D484:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[31] = (0x08B6D490u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B6D490u) goto L_08B6D490;
    return;
L_08B6D490:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-128));
      if (branch_taken) {
          goto L_08B6D4E8;
      }
      goto L_08B6D4B0;
    }
L_08B6D4B0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08B6D4B4;
L_08B6D4B4:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] | 128u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
        goto L_08B6D4B4;
    }
    goto L_08B6D4E8;
L_08B6D4E8:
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
L_08B6D500:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[31] = (0x08B6D530u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B6D530u) goto L_08B6D530;
    return;
L_08B6D530:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[31] = (0x08B6D53Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B6D53Cu) goto L_08B6D53C;
    return;
L_08B6D53C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-128));
      if (branch_taken) {
          goto L_08B6D594;
      }
      goto L_08B6D55C;
    }
L_08B6D55C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08B6D560;
L_08B6D560:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] | 128u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
        goto L_08B6D560;
    }
    goto L_08B6D594;
L_08B6D594:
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
L_08B6D5AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[16] << 4u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08B6D5D4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B6D5D4u) goto L_08B6D5D4;
    return;
L_08B6D5D4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[31] = (0x08B6D5E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B6D5E0u) goto L_08B6D5E0;
    return;
L_08B6D5E0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-128));
      if (branch_taken) {
          goto L_08B6D638;
      }
      goto L_08B6D600;
    }
L_08B6D600:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08B6D604;
L_08B6D604:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] | 128u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
        goto L_08B6D604;
    }
    goto L_08B6D638;
L_08B6D638:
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
L_08B6D650:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6D70C;
      }
      goto L_08B6D678;
    }
L_08B6D678:
    ctx.gpr[20] = (ctx.gpr[17] + static_cast<std::uint32_t>(304));
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6D6FC;
      }
      goto L_08B6D684;
    }
L_08B6D684:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(304)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(308)));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[19];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B6D6D4;
      }
      goto L_08B6D694;
    }
L_08B6D694:
    if (ctx.gpr[18] == 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
        goto L_08B6D6CC;
    }
    goto L_08B6D69C;
L_08B6D69C:
    if (ctx.gpr[18] == 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
        goto L_08B6D6CC;
    }
    goto L_08B6D6A4;
L_08B6D6A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
        goto L_08B6D6CC;
    }
    goto L_08B6D6B0;
L_08B6D6B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B6D6C8;
      }
      goto L_08B6D6C0;
    }
L_08B6D6C0:
    ctx.gpr[31] = (0x08B6D6C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B6D6C8u) goto L_08B6D6C8;
    return;
L_08B6D6C8:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    goto L_08B6D6CC;
L_08B6D6CC:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08B6D694;
      }
      goto L_08B6D6D4;
    }
L_08B6D6D4:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6D6FC;
      }
      goto L_08B6D6DC;
    }
L_08B6D6DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(304)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08B6D6FC;
    }
    goto L_08B6D6E8;
L_08B6D6E8:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08B6D6FC;
    }
    goto L_08B6D6F0;
L_08B6D6F0:
    ctx.gpr[31] = (0x08B6D6F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6D6F8u) goto L_08B6D6F8;
    return;
L_08B6D6F8:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B6D6FC;
L_08B6D6FC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6D70C;
      }
      goto L_08B6D704;
    }
L_08B6D704:
    ctx.gpr[31] = (0x08B6D70Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B6D70Cu) goto L_08B6D70C;
    return;
L_08B6D70C:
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
L_08B6D72C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B6D744u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 680u, 0x08B6B844u>(ctx, &aot_mem) && ctx.pc == 0x08B6D744u) goto L_08B6D744;
    return;
L_08B6D744:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (ctx.gpr[4] - ctx.gpr[2]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6D75C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6D810;
      }
      goto L_08B6D778;
    }
L_08B6D778:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-25828));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6D7F8;
      }
      goto L_08B6D788;
    }
L_08B6D788:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27620));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6D7F8;
      }
      goto L_08B6D798;
    }
L_08B6D798:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27636));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6D7F8;
      }
      goto L_08B6D7A8;
    }
L_08B6D7A8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27652));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6D7E4;
      }
      goto L_08B6D7C0;
    }
L_08B6D7C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6D7E4;
      }
      goto L_08B6D7D0;
    }
L_08B6D7D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6D7E4;
      }
      goto L_08B6D7DC;
    }
L_08B6D7DC:
    ctx.gpr[31] = (0x08B6D7E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B6D7E4u) goto L_08B6D7E4;
    return;
L_08B6D7E4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6D7FC;
      }
      goto L_08B6D7EC;
    }
L_08B6D7EC:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B6D7F8;
L_08B6D7F8:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B6D7FC;
L_08B6D7FC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B6D810;
      }
      goto L_08B6D804;
    }
L_08B6D804:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B6D810u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B6D810u) goto L_08B6D810;
    return;
L_08B6D810:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6D824:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6D884;
      }
      goto L_08B6D840;
    }
L_08B6D840:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26360));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6D870;
      }
      goto L_08B6D850;
    }
L_08B6D850:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26020));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B6D864u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 471u, 0x08A9BA3Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6D864u) goto L_08B6D864;
    return;
L_08B6D864:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B6D870u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 227u, 0x08AACF14u>(ctx, &aot_mem) && ctx.pc == 0x08B6D870u) goto L_08B6D870;
    return;
L_08B6D870:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6D884;
      }
      goto L_08B6D87C;
    }
L_08B6D87C:
    ctx.gpr[31] = (0x08B6D884u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B6D884u) goto L_08B6D884;
    return;
L_08B6D884:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6D898:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6D92C;
      }
      goto L_08B6D8B4;
    }
L_08B6D8B4:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-25812));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6D914;
      }
      goto L_08B6D8C4;
    }
L_08B6D8C4:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27652));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6D900;
      }
      goto L_08B6D8DC;
    }
L_08B6D8DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6D900;
      }
      goto L_08B6D8EC;
    }
L_08B6D8EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6D900;
      }
      goto L_08B6D8F8;
    }
L_08B6D8F8:
    ctx.gpr[31] = (0x08B6D900u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B6D900u) goto L_08B6D900;
    return;
L_08B6D900:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6D918;
      }
      goto L_08B6D908;
    }
L_08B6D908:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B6D914;
L_08B6D914:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B6D918;
L_08B6D918:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B6D92C;
      }
      goto L_08B6D920;
    }
L_08B6D920:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B6D92Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B6D92Cu) goto L_08B6D92C;
    return;
L_08B6D92C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6D940:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[8] = (ctx.gpr[8] >> 30u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 4u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B6D9BC;
      }
      goto L_08B6D960;
    }
L_08B6D960:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08B6D964;
L_08B6D964:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_08B6D978;
    }
    goto L_08B6D970;
L_08B6D970:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DA48;
      }
      goto L_08B6D978;
    }
L_08B6D978:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_08B6D98C;
    }
    goto L_08B6D984;
L_08B6D984:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DA48;
      }
      goto L_08B6D98C;
    }
L_08B6D98C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_08B6D9A0;
    }
    goto L_08B6D998;
L_08B6D998:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DA48;
      }
      goto L_08B6D9A0;
    }
L_08B6D9A0:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B6D9B4;
      }
      goto L_08B6D9AC;
    }
L_08B6D9AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DA48;
      }
      goto L_08B6D9B4;
    }
L_08B6D9B4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) > 0;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B6D964;
      }
      goto L_08B6D9BC;
    }
L_08B6D9BC:
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[8] = (ctx.gpr[8] >> 30u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6D9F0;
      }
      goto L_08B6D9DC;
    }
L_08B6D9DC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6DA48;
      }
      goto L_08B6D9E4;
    }
L_08B6D9E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B6DA34;
      }
      goto L_08B6D9EC;
    }
L_08B6D9EC:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 3 ? 1u : 0u);
    goto L_08B6D9F0;
L_08B6D9F0:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6DA18;
      }
      goto L_08B6D9F8;
    }
L_08B6D9F8:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6DA48;
      }
      goto L_08B6DA00;
    }
L_08B6DA00:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_08B6DA18;
    }
    goto L_08B6DA10;
L_08B6DA10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DA48;
      }
      goto L_08B6DA18;
    }
L_08B6DA18:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_08B6DA30;
    }
    goto L_08B6DA28;
L_08B6DA28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DA48;
      }
      goto L_08B6DA30;
    }
L_08B6DA30:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B6DA34;
L_08B6DA34:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6DA48;
      }
      goto L_08B6DA40;
    }
L_08B6DA40:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DA48;
      }
      goto L_08B6DA48;
    }
L_08B6DA48:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6DA50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[8] = (ctx.gpr[8] >> 30u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 4u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B6DACC;
      }
      goto L_08B6DA70;
    }
L_08B6DA70:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08B6DA74;
L_08B6DA74:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_08B6DA88;
    }
    goto L_08B6DA80;
L_08B6DA80:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DB58;
      }
      goto L_08B6DA88;
    }
L_08B6DA88:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_08B6DA9C;
    }
    goto L_08B6DA94;
L_08B6DA94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DB58;
      }
      goto L_08B6DA9C;
    }
L_08B6DA9C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_08B6DAB0;
    }
    goto L_08B6DAA8;
L_08B6DAA8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DB58;
      }
      goto L_08B6DAB0;
    }
L_08B6DAB0:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B6DAC4;
      }
      goto L_08B6DABC;
    }
L_08B6DABC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DB58;
      }
      goto L_08B6DAC4;
    }
L_08B6DAC4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) > 0;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B6DA74;
      }
      goto L_08B6DACC;
    }
L_08B6DACC:
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[8] = (ctx.gpr[8] >> 30u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6DB00;
      }
      goto L_08B6DAEC;
    }
L_08B6DAEC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6DB58;
      }
      goto L_08B6DAF4;
    }
L_08B6DAF4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B6DB44;
      }
      goto L_08B6DAFC;
    }
L_08B6DAFC:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 3 ? 1u : 0u);
    goto L_08B6DB00;
L_08B6DB00:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6DB28;
      }
      goto L_08B6DB08;
    }
L_08B6DB08:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6DB58;
      }
      goto L_08B6DB10;
    }
L_08B6DB10:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_08B6DB28;
    }
    goto L_08B6DB20;
L_08B6DB20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DB58;
      }
      goto L_08B6DB28;
    }
L_08B6DB28:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_08B6DB40;
    }
    goto L_08B6DB38;
L_08B6DB38:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DB58;
      }
      goto L_08B6DB40;
    }
L_08B6DB40:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B6DB44;
L_08B6DB44:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6DB58;
      }
      goto L_08B6DB50;
    }
L_08B6DB50:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DB58;
      }
      goto L_08B6DB58;
    }
L_08B6DB58:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6DB60:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6DB74:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6DC28;
      }
      goto L_08B6DB90;
    }
L_08B6DB90:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-25604));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6DC10;
      }
      goto L_08B6DBA0;
    }
L_08B6DBA0:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27620));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6DC10;
      }
      goto L_08B6DBB0;
    }
L_08B6DBB0:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27636));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6DC10;
      }
      goto L_08B6DBC0;
    }
L_08B6DBC0:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27652));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6DBFC;
      }
      goto L_08B6DBD8;
    }
L_08B6DBD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6DBFC;
      }
      goto L_08B6DBE8;
    }
L_08B6DBE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6DBFC;
      }
      goto L_08B6DBF4;
    }
L_08B6DBF4:
    ctx.gpr[31] = (0x08B6DBFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B6DBFCu) goto L_08B6DBFC;
    return;
L_08B6DBFC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6DC14;
      }
      goto L_08B6DC04;
    }
L_08B6DC04:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B6DC10;
L_08B6DC10:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B6DC14;
L_08B6DC14:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B6DC28;
      }
      goto L_08B6DC1C;
    }
L_08B6DC1C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B6DC28u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B6DC28u) goto L_08B6DC28;
    return;
L_08B6DC28:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6DC3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6DC9C;
      }
      goto L_08B6DC58;
    }
L_08B6DC58:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(28528));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6DC88;
      }
      goto L_08B6DC68;
    }
L_08B6DC68:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-25588));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B6DC7Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 471u, 0x08A9BA3Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6DC7Cu) goto L_08B6DC7C;
    return;
L_08B6DC7C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B6DC88u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 227u, 0x08AACF14u>(ctx, &aot_mem) && ctx.pc == 0x08B6DC88u) goto L_08B6DC88;
    return;
L_08B6DC88:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6DC9C;
      }
      goto L_08B6DC94;
    }
L_08B6DC94:
    ctx.gpr[31] = (0x08B6DC9Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B6DC9Cu) goto L_08B6DC9C;
    return;
L_08B6DC9C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6DCB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6DCF8;
      }
      goto L_08B6DCCC;
    }
L_08B6DCCC:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(28312));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B6DCE4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 332u, 0x08AADBD8u>(ctx, &aot_mem) && ctx.pc == 0x08B6DCE4u) goto L_08B6DCE4;
    return;
L_08B6DCE4:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6DCF8;
      }
      goto L_08B6DCF0;
    }
L_08B6DCF0:
    ctx.gpr[31] = (0x08B6DCF8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B6DCF8u) goto L_08B6DCF8;
    return;
L_08B6DCF8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6DD0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B6DD58;
      }
      goto L_08B6DD1C;
    }
L_08B6DD1C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(28720));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B6DD44;
      }
      goto L_08B6DD28;
    }
L_08B6DD28:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(21536));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B6DD44;
      }
      goto L_08B6DD38;
    }
L_08B6DD38:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(23504));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    goto L_08B6DD44;
L_08B6DD44:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6DD58;
      }
      goto L_08B6DD50;
    }
L_08B6DD50:
    ctx.gpr[31] = (0x08B6DD58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B6DD58u) goto L_08B6DD58;
    return;
L_08B6DD58:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6DD64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B6DDA4;
      }
      goto L_08B6DD74;
    }
L_08B6DD74:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-25228));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B6DD8C;
      }
      goto L_08B6DD80;
    }
L_08B6DD80:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08B6DD8C;
L_08B6DD8C:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DDA4;
      }
      goto L_08B6DD98;
    }
L_08B6DD98:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08B6DDA4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B6DDA4u) goto L_08B6DDA4;
    return;
L_08B6DDA4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6DDB0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 96u);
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
          goto L_08B6DDEC;
      }
      goto L_08B6DDE8;
    }
L_08B6DDE8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08B6DDEC;
L_08B6DDEC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6DDF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B6DE40;
      }
      goto L_08B6DE04;
    }
L_08B6DE04:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-25212));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B6DE2C;
      }
      goto L_08B6DE10;
    }
L_08B6DE10:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(21536));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B6DE2C;
      }
      goto L_08B6DE20;
    }
L_08B6DE20:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(23504));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    goto L_08B6DE2C;
L_08B6DE2C:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6DE40;
      }
      goto L_08B6DE38;
    }
L_08B6DE38:
    ctx.gpr[31] = (0x08B6DE40u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B6DE40u) goto L_08B6DE40;
    return;
L_08B6DE40:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6DE4C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 96u);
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
          goto L_08B6DE88;
      }
      goto L_08B6DE84;
    }
L_08B6DE84:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08B6DE88;
L_08B6DE88:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6DE90:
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
L_08B6DEAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6DF0C;
      }
      goto L_08B6DEC8;
    }
L_08B6DEC8:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6DEFC;
      }
      goto L_08B6DED4;
    }
L_08B6DED4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6DEFC;
      }
      goto L_08B6DEE4;
    }
L_08B6DEE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08B6DEFC;
    }
    goto L_08B6DEF0;
L_08B6DEF0:
    ctx.gpr[31] = (0x08B6DEF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B6DEF8u) goto L_08B6DEF8;
    return;
L_08B6DEF8:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B6DEFC;
L_08B6DEFC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6DF0C;
      }
      goto L_08B6DF04;
    }
L_08B6DF04:
    ctx.gpr[31] = (0x08B6DF0Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B6DF0Cu) goto L_08B6DF0C;
    return;
L_08B6DF0C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6DF20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B6DF60;
      }
      goto L_08B6DF30;
    }
L_08B6DF30:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-24948));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B6DF48;
      }
      goto L_08B6DF3C;
    }
L_08B6DF3C:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08B6DF48;
L_08B6DF48:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6DF60;
      }
      goto L_08B6DF54;
    }
L_08B6DF54:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08B6DF60u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B6DF60u) goto L_08B6DF60;
    return;
L_08B6DF60:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6DF6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6DFB8;
      }
      goto L_08B6DF8C;
    }
L_08B6DF8C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B6DF9Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B6DF6C;
L_08B6DF9C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B6DFB0;
      }
      goto L_08B6DFA8;
    }
L_08B6DFA8:
    ctx.gpr[31] = (0x08B6DFB0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6DFB0u) goto L_08B6DFB0;
    return;
L_08B6DFB0:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B6DF8C;
      }
      goto L_08B6DFB8;
    }
L_08B6DFB8:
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
L_08B6DFD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6E05C;
      }
      goto L_08B6DFEC;
    }
L_08B6DFEC:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24900));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(72));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E020;
      }
      goto L_08B6E004;
    }
L_08B6E004:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6E020;
      }
      goto L_08B6E014;
    }
L_08B6E014:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[31] = (0x08B6E020u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B6E020u) goto L_08B6E020;
    return;
L_08B6E020:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6E04C;
      }
      goto L_08B6E028;
    }
L_08B6E028:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24916));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5900), 0u);
      if (branch_taken) {
          goto L_08B6E048;
      }
      goto L_08B6E03C;
    }
L_08B6E03C:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B6E048;
L_08B6E048:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B6E04C;
L_08B6E04C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E05C;
      }
      goto L_08B6E054;
    }
L_08B6E054:
    ctx.gpr[31] = (0x08B6E05Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B6E05Cu) goto L_08B6E05C;
    return;
L_08B6E05C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6E070:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(31704));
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
L_08B6E0A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[7]);
    ctx.gpr[9] = (ctx.gpr[8] & 255u);
    ctx.gpr[10] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08B6E0F0;
      }
      goto L_08B6E0D0;
    }
L_08B6E0D0:
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] << 3u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B6E0F0;
      }
      goto L_08B6E0F0;
    }
L_08B6E0F0:
    ctx.gpr[11] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    jump_target = ctx.gpr[11];
    ctx.gpr[31] = (0x08B6E108u);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B6E108u) goto L_08B6E108;
    return;
L_08B6E108:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6E114:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == ctx.gpr[7]) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B6E178;
    }
    goto L_08B6E144;
L_08B6E144:
    if (ctx.gpr[5] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B6E22C;
    }
    goto L_08B6E14C;
L_08B6E14C:
    if (ctx.gpr[6] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B6E178;
    }
    goto L_08B6E154;
L_08B6E154:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B6E22C;
    }
    goto L_08B6E174;
L_08B6E174:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    goto L_08B6E178;
L_08B6E178:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 28u);
    ctx.gpr[31] = (0x08B6E188u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6E188u) goto L_08B6E188;
    return;
L_08B6E188:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B6E1B8;
      }
      goto L_08B6E19C;
    }
L_08B6E19C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[31] = (0x08B6E1ACu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B6E1ACu) goto L_08B6E1AC;
    return;
L_08B6E1AC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    goto L_08B6E1B8;
L_08B6E1B8:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E1DC;
      }
      goto L_08B6E1C4;
    }
L_08B6E1C4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[6]));
    goto L_08B6E1DC;
L_08B6E1DC:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08B6E214;
      }
      goto L_08B6E1FC;
    }
L_08B6E1FC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08B6E2B8;
      }
      goto L_08B6E214;
    }
L_08B6E214:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08B6E2B8;
      }
      goto L_08B6E224;
    }
L_08B6E224:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08B6E2B8;
      }
      goto L_08B6E22C;
    }
L_08B6E22C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 28u);
    ctx.gpr[31] = (0x08B6E23Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6E23Cu) goto L_08B6E23C;
    return;
L_08B6E23C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B6E26C;
      }
      goto L_08B6E250;
    }
L_08B6E250:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[31] = (0x08B6E260u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B6E260u) goto L_08B6E260;
    return;
L_08B6E260:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    goto L_08B6E26C;
L_08B6E26C:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E290;
      }
      goto L_08B6E278;
    }
L_08B6E278:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[6]));
    goto L_08B6E290;
L_08B6E290:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08B6E2B8;
      }
      goto L_08B6E2B4;
    }
L_08B6E2B4:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08B6E2B8;
L_08B6E2B8:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08B6E2D4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 424u, 0x08B6A84Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6E2D4u) goto L_08B6E2D4;
    return;
L_08B6E2D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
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
L_08B6E2FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6E350;
      }
      goto L_08B6E31C;
    }
L_08B6E31C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B6E32Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B6E2FC;
L_08B6E32C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E344;
      }
      goto L_08B6E33C;
    }
L_08B6E33C:
    ctx.gpr[31] = (0x08B6E344u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6E344u) goto L_08B6E344;
    return;
L_08B6E344:
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E31C;
      }
      goto L_08B6E350;
    }
L_08B6E350:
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
L_08B6E368:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B6E3DC;
      }
      goto L_08B6E3A4;
    }
L_08B6E3A4:
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08B6E3D0;
      }
      goto L_08B6E3C4;
    }
L_08B6E3C4:
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B6E3D4;
      }
      goto L_08B6E3D0;
    }
L_08B6E3D0:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08B6E3D4;
L_08B6E3D4:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E3A4;
      }
      goto L_08B6E3DC;
    }
L_08B6E3DC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E450;
      }
      goto L_08B6E3E8;
    }
L_08B6E3E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E420;
      }
      goto L_08B6E410;
    }
L_08B6E410:
    ctx.gpr[31] = (0x08B6E418u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 457u, 0x08B6AA2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6E418u) goto L_08B6E418;
    return;
L_08B6E418:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B6E450;
      }
      goto L_08B6E420;
    }
L_08B6E420:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B6E43Cu);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B6E114;
L_08B6E43C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B6E4B8;
      }
      goto L_08B6E450;
    }
L_08B6E450:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E4A8;
      }
      goto L_08B6E478;
    }
L_08B6E478:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B6E494u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B6E114;
L_08B6E494:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B6E4B8;
      }
      goto L_08B6E4A8;
    }
L_08B6E4A8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B6E4B8;
L_08B6E4B8:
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
L_08B6E4D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[31]);
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[8];
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B6E6A4;
      }
      goto L_08B6E514;
    }
L_08B6E514:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E56C;
      }
      goto L_08B6E520;
    }
L_08B6E520:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E588;
      }
      goto L_08B6E548;
    }
L_08B6E548:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B6E564u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B6E114;
L_08B6E564:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E56C;
    }
L_08B6E56C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B6E57Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B6E368;
L_08B6E57C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E588;
    }
L_08B6E588:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(73), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E620;
      }
      goto L_08B6E5AC;
    }
L_08B6E5AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B6E5BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08B6E5BCu) goto L_08B6E5BC;
    return;
L_08B6E5BC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B6E5FC;
      }
      goto L_08B6E5CC;
    }
L_08B6E5CC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(74), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E62C;
      }
      goto L_08B6E5F4;
    }
L_08B6E5F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E688;
      }
      goto L_08B6E5FC;
    }
L_08B6E5FC:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B6E618u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B6E114;
L_08B6E618:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E620;
    }
L_08B6E620:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E62C;
    }
L_08B6E62C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E664;
      }
      goto L_08B6E640;
    }
L_08B6E640:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B6E65Cu);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B6E114;
L_08B6E65C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E664;
    }
L_08B6E664:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B6E680u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B6E114;
L_08B6E680:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E688;
    }
L_08B6E688:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B6E698u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B6E368;
L_08B6E698:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E6A4;
    }
L_08B6E6A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B6E72C;
      }
      goto L_08B6E6B4;
    }
L_08B6E6B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(75), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E710;
      }
      goto L_08B6E6E4;
    }
L_08B6E6E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B6E708u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B6E114;
L_08B6E708:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E710;
    }
L_08B6E710:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B6E720u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B6E368;
L_08B6E720:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E72C;
    }
L_08B6E72C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B6E73Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 457u, 0x08B6AA2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6E73Cu) goto L_08B6E73C;
    return;
L_08B6E73C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(0u));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E7E8;
      }
      goto L_08B6E764;
    }
L_08B6E764:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(77), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E7E8;
      }
      goto L_08B6E78C;
    }
L_08B6E78C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E7C4;
      }
      goto L_08B6E7A0;
    }
L_08B6E7A0:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B6E7BCu);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B6E114;
L_08B6E7BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E7C4;
    }
L_08B6E7C4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B6E7E0u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B6E114;
L_08B6E7E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E7E8;
    }
L_08B6E7E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B6E7F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08B6E7F8u) goto L_08B6E7F8;
    return;
L_08B6E7F8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E824;
      }
      goto L_08B6E808;
    }
L_08B6E808:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(78), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    goto L_08B6E824;
L_08B6E824:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E8C8;
      }
      goto L_08B6E82C;
    }
L_08B6E82C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E8C8;
      }
      goto L_08B6E834;
    }
L_08B6E834:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B6E86C;
      }
      goto L_08B6E844;
    }
L_08B6E844:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(79), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E8C8;
      }
      goto L_08B6E86C;
    }
L_08B6E86C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E8A4;
      }
      goto L_08B6E880;
    }
L_08B6E880:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B6E89Cu);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B6E114;
L_08B6E89C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E8A4;
    }
L_08B6E8A4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B6E8C0u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B6E114;
L_08B6E8C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E8C8;
    }
L_08B6E8C8:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B6E8DC;
      }
      goto L_08B6E8D0;
    }
L_08B6E8D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E8DC;
    }
L_08B6E8DC:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B6E8ECu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B6E368;
L_08B6E8EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6E8F8;
      }
      goto L_08B6E8F8;
    }
L_08B6E8F8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6E918:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B6E944u);
    ctx.gpr[4] = (ctx.gpr[18] << 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B6E944u) goto L_08B6E944;
    return;
L_08B6E944:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[16] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08B6E998;
      }
      goto L_08B6E970;
    }
L_08B6E970:
    ctx.gpr[18] = (ctx.gpr[19] << 4u);
    goto L_08B6E974;
L_08B6E974:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B6E984u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    goto L_08B6EAFC;
L_08B6E984:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-16));
      if (branch_taken) {
          goto L_08B6E974;
      }
      goto L_08B6E998;
    }
L_08B6E998:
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
L_08B6E9B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08B6E9F4;
      }
      goto L_08B6E9DC;
    }
L_08B6E9DC:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B6E9E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B6EABC;
L_08B6E9E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08B6E9DC;
      }
      goto L_08B6E9F4;
    }
L_08B6E9F4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6EA08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[7];
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
      if (branch_taken) {
          goto L_08B6EA64;
      }
      goto L_08B6EA28;
    }
L_08B6EA28:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    goto L_08B6EA2C;
L_08B6EA2C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (0u | 0u);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[8] = (0u | 1u);
        goto L_08B6EA44;
    }
    goto L_08B6EA44;
L_08B6EA44:
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6EA58;
      }
      goto L_08B6EA50;
    }
L_08B6EA50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6EA64;
      }
      goto L_08B6EA58;
    }
L_08B6EA58:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B6EA2C;
      }
      goto L_08B6EA64;
    }
L_08B6EA64:
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B6EAA4;
      }
      goto L_08B6EA74;
    }
L_08B6EA74:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B6EA90u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    goto L_08B6EB14;
L_08B6EA90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08B6EA9Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B6EAFC;
L_08B6EA9C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B6EAA8;
      }
      goto L_08B6EAA4;
    }
L_08B6EAA4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B6EAA8;
L_08B6EAA8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6EABC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B6EADCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B6EB14;
L_08B6EADC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08B6EAE8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08B6EAFC;
L_08B6EAE8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6EAFC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6EB14:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6EB2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6ECF4;
      }
      goto L_08B6EB54;
    }
L_08B6EB54:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B6EC10;
      }
      goto L_08B6EB78;
    }
L_08B6EB78:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08B6EBA8;
      }
      goto L_08B6EB88;
    }
L_08B6EB88:
    ctx.gpr[31] = (0x08B6EB90u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6EB90u) goto L_08B6EB90;
    return;
L_08B6EB90:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6EBA8;
      }
      goto L_08B6EB9C;
    }
L_08B6EB9C:
    ctx.gpr[31] = (0x08B6EBA4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B6EBA4u) goto L_08B6EBA4;
    return;
L_08B6EBA4:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08B6EBA8;
L_08B6EBA8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[31] = (0x08B6EBC8u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 605u, 0x08A87E2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6EBC8u) goto L_08B6EBC8;
    return;
L_08B6EBC8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B6EBE8;
      }
      goto L_08B6EBD8;
    }
L_08B6EBD8:
    ctx.gpr[6] = (ctx.gpr[19] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B6EBE8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B6EBE8u) goto L_08B6EBE8;
    return;
L_08B6EBE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B6EBFC;
      }
      goto L_08B6EBF4;
    }
L_08B6EBF4:
    ctx.gpr[31] = (0x08B6EBFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6EBFCu) goto L_08B6EBFC;
    return;
L_08B6EBFC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6ECE8;
      }
      goto L_08B6EC10;
    }
L_08B6EC10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6EC5C;
      }
      goto L_08B6EC28;
    }
L_08B6EC28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B6EC50;
      }
      goto L_08B6EC3C;
    }
L_08B6EC3C:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] - ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B6EC50u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B6EC50u) goto L_08B6EC50;
    return;
L_08B6EC50:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6ECE8;
      }
      goto L_08B6EC5C;
    }
L_08B6EC5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B6EC8C;
      }
      goto L_08B6EC78;
    }
L_08B6EC78:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[31] = (0x08B6EC8Cu);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B6EC8Cu) goto L_08B6EC8C;
    return;
L_08B6EC8C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[20] - ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(13))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[31] = (0x08B6ECC8u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 605u, 0x08A87E2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6ECC8u) goto L_08B6ECC8;
    return;
L_08B6ECC8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(15), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B6ECE8;
      }
      goto L_08B6ECD8;
    }
L_08B6ECD8:
    ctx.gpr[6] = (ctx.gpr[19] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B6ECE8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B6ECE8u) goto L_08B6ECE8;
    return;
L_08B6ECE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B6ECF4;
L_08B6ECF4:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6ED18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B6F01C;
      }
      goto L_08B6ED54;
    }
L_08B6ED54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[22]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[20] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6EF00;
      }
      goto L_08B6ED7C;
    }
L_08B6ED7C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[22] - ctx.gpr[17]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[19] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6EE50;
      }
      goto L_08B6EDA4;
    }
L_08B6EDA4:
    ctx.gpr[20] = (ctx.gpr[20] << 2u);
    ctx.gpr[21] = (ctx.gpr[22] - ctx.gpr[20]);
    ctx.gpr[23] = (ctx.gpr[22] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(9))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[31] = (0x08B6EDD0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 604u, 0x08A87E18u>(ctx, &aot_mem) && ctx.pc == 0x08B6EDD0u) goto L_08B6EDD0;
    return;
L_08B6EDD0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(36))))));
    { const bool branch_taken = ctx.gpr[23] != ctx.gpr[21];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B6EDEC;
      }
      goto L_08B6EDE0;
    }
L_08B6EDE0:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08B6EE04;
      }
      goto L_08B6EDEC;
    }
L_08B6EDEC:
    ctx.gpr[6] = (ctx.gpr[22] - ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08B6EDFCu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B6EDFCu) goto L_08B6EDFC;
    return;
L_08B6EDFC:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[20]);
    goto L_08B6EE04;
L_08B6EE04:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[21]);
    ctx.gpr[16] = (ctx.gpr[19] - ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[17]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B6EE28;
      }
      goto L_08B6EE18;
    }
L_08B6EE18:
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B6EE28u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B6EE28u) goto L_08B6EE28;
    return;
L_08B6EE28:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08B6EE48;
      }
      goto L_08B6EE38;
    }
L_08B6EE38:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08B6EE3C;
L_08B6EE3C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[4] != ctx.gpr[17]) {
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
        goto L_08B6EE3C;
    }
    goto L_08B6EE48;
L_08B6EE48:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6EEF8;
      }
      goto L_08B6EE50;
    }
L_08B6EE50:
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[21] = (ctx.gpr[21] << 2u);
      if (branch_taken) {
          goto L_08B6EE7C;
      }
      goto L_08B6EE68;
    }
L_08B6EE68:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B6EE68;
      }
      goto L_08B6EE78;
    }
L_08B6EE78:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08B6EE7C;
L_08B6EE7C:
    ctx.gpr[20] = (ctx.gpr[20] << 2u);
    ctx.gpr[20] = (ctx.gpr[22] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[20]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(15), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    ctx.gpr[31] = (0x08B6EEA8u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 604u, 0x08A87E18u>(ctx, &aot_mem) && ctx.pc == 0x08B6EEA8u) goto L_08B6EEA8;
    return;
L_08B6EEA8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(40))))));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B6EEC4;
      }
      goto L_08B6EEB8;
    }
L_08B6EEB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[4] + ctx.gpr[21]);
      if (branch_taken) {
          goto L_08B6EEDC;
      }
      goto L_08B6EEC4;
    }
L_08B6EEC4:
    ctx.gpr[6] = (ctx.gpr[19] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B6EED4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B6EED4u) goto L_08B6EED4;
    return;
L_08B6EED4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[21] = (ctx.gpr[4] + ctx.gpr[21]);
    goto L_08B6EEDC;
L_08B6EEDC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[21]);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08B6EEF8;
      }
      goto L_08B6EEE8;
    }
L_08B6EEE8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08B6EEEC;
L_08B6EEEC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[17] != ctx.gpr[19]) {
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
        goto L_08B6EEEC;
    }
    goto L_08B6EEF8;
L_08B6EEF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6F01C;
      }
      goto L_08B6EF00;
    }
L_08B6EF00:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[19]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[20] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08B6EF40;
      }
      goto L_08B6EF30;
    }
L_08B6EF30:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6EF4C;
      }
      goto L_08B6EF40;
    }
L_08B6EF40:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    goto L_08B6EF4C;
L_08B6EF4C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B6EF78;
      }
      goto L_08B6EF54;
    }
L_08B6EF54:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[31] = (0x08B6EF60u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6EF60u) goto L_08B6EF60;
    return;
L_08B6EF60:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
      if (branch_taken) {
          goto L_08B6EF78;
      }
      goto L_08B6EF6C;
    }
L_08B6EF6C:
    ctx.gpr[31] = (0x08B6EF74u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B6EF74u) goto L_08B6EF74;
    return;
L_08B6EF74:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08B6EF78;
L_08B6EF78:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[5];
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6EF90;
      }
      goto L_08B6EF84;
    }
L_08B6EF84:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08B6EFA8;
      }
      goto L_08B6EF90;
    }
L_08B6EF90:
    ctx.gpr[21] = (ctx.gpr[17] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B6EFA0u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B6EFA0u) goto L_08B6EFA0;
    return;
L_08B6EFA0:
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[21]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08B6EFA8;
L_08B6EFA8:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08B6EFC8;
    }
    goto L_08B6EFB0;
L_08B6EFB0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B6EFB0;
      }
      goto L_08B6EFC4;
    }
L_08B6EFC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08B6EFC8;
L_08B6EFC8:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6EFDC;
      }
      goto L_08B6EFD0;
    }
L_08B6EFD0:
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B6EFF8;
      }
      goto L_08B6EFDC;
    }
L_08B6EFDC:
    ctx.gpr[18] = (ctx.gpr[4] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B6EFF0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B6EFF0u) goto L_08B6EFF0;
    return;
L_08B6EFF0:
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08B6EFF8;
L_08B6EFF8:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B6F008;
      }
      goto L_08B6F000;
    }
L_08B6F000:
    ctx.gpr[31] = (0x08B6F008u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6F008u) goto L_08B6F008;
    return;
L_08B6F008:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08B6F01C;
L_08B6F01C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6F048:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B6F0B8;
      }
      goto L_08B6F05C;
    }
L_08B6F05C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08B6F060;
L_08B6F060:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B6F074;
    }
    goto L_08B6F06C;
L_08B6F06C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F134;
      }
      goto L_08B6F074;
    }
L_08B6F074:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B6F088;
    }
    goto L_08B6F080;
L_08B6F080:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F134;
      }
      goto L_08B6F088;
    }
L_08B6F088:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B6F09C;
    }
    goto L_08B6F094;
L_08B6F094:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F134;
      }
      goto L_08B6F09C;
    }
L_08B6F09C:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B6F0B0;
      }
      goto L_08B6F0A8;
    }
L_08B6F0A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F134;
      }
      goto L_08B6F0B0;
    }
L_08B6F0B0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) > 0;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B6F060;
      }
      goto L_08B6F0B8;
    }
L_08B6F0B8:
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6F0DC;
      }
      goto L_08B6F0C8;
    }
L_08B6F0C8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6F134;
      }
      goto L_08B6F0D0;
    }
L_08B6F0D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B6F120;
      }
      goto L_08B6F0D8;
    }
L_08B6F0D8:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 3 ? 1u : 0u);
    goto L_08B6F0DC;
L_08B6F0DC:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6F104;
      }
      goto L_08B6F0E4;
    }
L_08B6F0E4:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6F134;
      }
      goto L_08B6F0EC;
    }
L_08B6F0EC:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B6F104;
    }
    goto L_08B6F0FC;
L_08B6F0FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F134;
      }
      goto L_08B6F104;
    }
L_08B6F104:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B6F11C;
    }
    goto L_08B6F114;
L_08B6F114:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F134;
      }
      goto L_08B6F11C;
    }
L_08B6F11C:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B6F120;
L_08B6F120:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6F134;
      }
      goto L_08B6F12C;
    }
L_08B6F12C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F134;
      }
      goto L_08B6F134;
    }
L_08B6F134:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6F13C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6F150:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08B6F1AC;
      }
      goto L_08B6F16C;
    }
L_08B6F16C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(0u));
    goto L_08B6F174;
L_08B6F174:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[2] + ctx.gpr[7]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6F1A0;
      }
      goto L_08B6F190;
    }
L_08B6F190:
    ctx.gpr[2] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B6F1A4;
      }
      goto L_08B6F1A0;
    }
L_08B6F1A0:
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    goto L_08B6F1A4;
L_08B6F1A4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_08B6F174;
      }
      goto L_08B6F1AC;
    }
L_08B6F1AC:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6F1B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B6F224;
      }
      goto L_08B6F1C8;
    }
L_08B6F1C8:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08B6F1CC;
L_08B6F1CC:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B6F1E0;
    }
    goto L_08B6F1D8;
L_08B6F1D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F2A0;
      }
      goto L_08B6F1E0;
    }
L_08B6F1E0:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B6F1F4;
    }
    goto L_08B6F1EC;
L_08B6F1EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F2A0;
      }
      goto L_08B6F1F4;
    }
L_08B6F1F4:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B6F208;
    }
    goto L_08B6F200;
L_08B6F200:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F2A0;
      }
      goto L_08B6F208;
    }
L_08B6F208:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B6F21C;
      }
      goto L_08B6F214;
    }
L_08B6F214:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F2A0;
      }
      goto L_08B6F21C;
    }
L_08B6F21C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) > 0;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B6F1CC;
      }
      goto L_08B6F224;
    }
L_08B6F224:
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6F248;
      }
      goto L_08B6F234;
    }
L_08B6F234:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6F2A0;
      }
      goto L_08B6F23C;
    }
L_08B6F23C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B6F28C;
      }
      goto L_08B6F244;
    }
L_08B6F244:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 3 ? 1u : 0u);
    goto L_08B6F248;
L_08B6F248:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6F270;
      }
      goto L_08B6F250;
    }
L_08B6F250:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6F2A0;
      }
      goto L_08B6F258;
    }
L_08B6F258:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B6F270;
    }
    goto L_08B6F268;
L_08B6F268:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F2A0;
      }
      goto L_08B6F270;
    }
L_08B6F270:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08B6F288;
    }
    goto L_08B6F280;
L_08B6F280:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F2A0;
      }
      goto L_08B6F288;
    }
L_08B6F288:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B6F28C;
L_08B6F28C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6F2A0;
      }
      goto L_08B6F298;
    }
L_08B6F298:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F2A0;
      }
      goto L_08B6F2A0;
    }
L_08B6F2A0:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6F2A8:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 8u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B6F2F4;
      }
      goto L_08B6F2B4;
    }
L_08B6F2B4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6F2F4;
      }
      goto L_08B6F2C4;
    }
L_08B6F2C4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B6F2FC;
      }
      goto L_08B6F2DC;
    }
L_08B6F2DC:
    ctx.gpr[5] = (ctx.gpr[6] << 4u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6F300;
      }
      goto L_08B6F2F4;
    }
L_08B6F2F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B6F300;
      }
      goto L_08B6F2FC;
    }
L_08B6F2FC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B6F300;
L_08B6F300:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6F308:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6F368;
      }
      goto L_08B6F324;
    }
L_08B6F324:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6F358;
      }
      goto L_08B6F330;
    }
L_08B6F330:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6F358;
      }
      goto L_08B6F340;
    }
L_08B6F340:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08B6F358;
    }
    goto L_08B6F34C;
L_08B6F34C:
    ctx.gpr[31] = (0x08B6F354u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B6F354u) goto L_08B6F354;
    return;
L_08B6F354:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B6F358;
L_08B6F358:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6F368;
      }
      goto L_08B6F360;
    }
L_08B6F360:
    ctx.gpr[31] = (0x08B6F368u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B6F368u) goto L_08B6F368;
    return;
L_08B6F368:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6F37C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B6F3E0;
      }
      goto L_08B6F398;
    }
L_08B6F398:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B6F3D0;
      }
      goto L_08B6F3A4;
    }
L_08B6F3A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B6F3B8u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    goto L_08B6F5BC;
L_08B6F3B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08B6F3D0;
    }
    goto L_08B6F3C4;
L_08B6F3C4:
    ctx.gpr[31] = (0x08B6F3CCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6F3CCu) goto L_08B6F3CC;
    return;
L_08B6F3CC:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B6F3D0;
L_08B6F3D0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6F3E0;
      }
      goto L_08B6F3D8;
    }
L_08B6F3D8:
    ctx.gpr[31] = (0x08B6F3E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B6F3E0u) goto L_08B6F3E0;
    return;
L_08B6F3E0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6F3F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[7] = (ctx.gpr[5] >> 4u);
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(2));
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[6] = (ctx.gpr[6] < ctx.gpr[8] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
      if (branch_taken) {
          goto L_08B6F434;
      }
      goto L_08B6F428;
    }
L_08B6F428:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B6F438;
      }
      goto L_08B6F434;
    }
L_08B6F434:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_08B6F438;
L_08B6F438:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[8] = (0u | 0u);
      if (branch_taken) {
          goto L_08B6F4A0;
      }
      goto L_08B6F448;
    }
L_08B6F448:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] << 2u);
    ctx.gpr[31] = (0x08B6F460u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6F460u) goto L_08B6F460;
    return;
L_08B6F460:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08B6F49C;
      }
      goto L_08B6F478;
    }
L_08B6F478:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B6F48Cu);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B6F48Cu) goto L_08B6F48C;
    return;
L_08B6F48C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    goto L_08B6F49C;
L_08B6F49C:
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    goto L_08B6F4A0;
L_08B6F4A0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[9] - ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] >> 1u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[16] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[7] << 2u);
    ctx.gpr[17] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B6F4DCu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08B6F540;
L_08B6F4DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(128));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(-4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(128));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[5] & 15u);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6F540:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6F5B0;
      }
      goto L_08B6F558;
    }
L_08B6F558:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (0u | 128u);
    ctx.gpr[31] = (0x08B6F56Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6F56Cu) goto L_08B6F56C;
    return;
L_08B6F56C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B6F59C;
      }
      goto L_08B6F580;
    }
L_08B6F580:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[31] = (0x08B6F590u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B6F590u) goto L_08B6F590;
    return;
L_08B6F590:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08B6F59C;
L_08B6F59C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6F558;
      }
      goto L_08B6F5B0;
    }
L_08B6F5B0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6F5BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6F604;
      }
      goto L_08B6F5E0;
    }
L_08B6F5E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6F5F4;
      }
      goto L_08B6F5EC;
    }
L_08B6F5EC:
    ctx.gpr[31] = (0x08B6F5F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6F5F4u) goto L_08B6F5F4;
    return;
L_08B6F5F4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6F5E0;
      }
      goto L_08B6F604;
    }
L_08B6F604:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6F618:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-384));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(352), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] ^ ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(356), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(360), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(364), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(368), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(372), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(376), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B6F6A8;
      }
      goto L_08B6F660;
    }
L_08B6F660:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[6] ^ ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
        goto L_08B6F6AC;
    }
    goto L_08B6F67C;
L_08B6F67C:
    ctx.gpr[31] = (0x08B6F684u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B6FCEC;
L_08B6F684:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6FCC8;
      }
      goto L_08B6F6A8;
    }
L_08B6F6A8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    goto L_08B6F6AC;
L_08B6F6AC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.gpr[9] >> 30u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[10]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 3u));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[9] = (ctx.gpr[9] >> 29u);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[6] = (ctx.gpr[6] << 4u);
    ctx.gpr[9] = (ctx.gpr[10] - ctx.gpr[11]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 3u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 3u));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[2] >> 29u);
    ctx.gpr[8] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 3u));
    ctx.gpr[18] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[10]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[11] - ctx.gpr[8]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 3u));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[8] = (ctx.gpr[8] >> 29u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] << 4u);
    ctx.gpr[8] = (ctx.gpr[11] - ctx.gpr[10]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 3u));
    ctx.gpr[10] = (ctx.gpr[9] - ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 3u));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 2u));
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[3] = (ctx.gpr[3] >> 29u);
    ctx.gpr[11] = (ctx.gpr[11] >> 30u);
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[3]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[11]);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[12]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 3u));
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 3u));
    ctx.gpr[19] = (ctx.gpr[6] + ctx.gpr[10]);
    ctx.gpr[6] = (ctx.gpr[11] >> 29u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[8] << 4u);
    ctx.gpr[7] = (ctx.gpr[9] - ctx.gpr[2]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 3u));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 3u));
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[9] >> 29u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 3u));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[18]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 1u));
    ctx.gpr[7] = (ctx.gpr[7] >> 31u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 1u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
        goto L_08B6FA2C;
    }
    goto L_08B6F7E0;
L_08B6F7E0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B6F864u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 31u, 0x08A9C52Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6F864u) goto L_08B6F864;
    return;
L_08B6F864:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(168));
    ctx.gpr[31] = (0x08B6F890u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 432u, 0x08A9B4B8u>(ctx, &aot_mem) && ctx.pc == 0x08B6F890u) goto L_08B6F890;
    return;
L_08B6F890:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(216));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(232));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(248));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(264));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(280), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] ^ ctx.gpr[7]);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6F9F8;
      }
      goto L_08B6F9A0;
    }
L_08B6F9A0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    goto L_08B6F9A4;
L_08B6F9A4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B6F9DC;
      }
      goto L_08B6F9B8;
    }
L_08B6F9B8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[8] + static_cast<std::uint32_t>(128));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    goto L_08B6F9DC;
L_08B6F9DC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] ^ ctx.gpr[7]);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6F9A4;
      }
      goto L_08B6F9F8;
    }
L_08B6F9F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (0x08B6FA08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B6F5BC;
L_08B6FA08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6FC78;
      }
      goto L_08B6FA2C;
    }
L_08B6FA2C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(120));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(136));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(104));
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B6FAA8u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 23u, 0x08A9C308u>(ctx, &aot_mem) && ctx.pc == 0x08B6FAA8u) goto L_08B6FAA8;
    return;
L_08B6FAA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(184));
    ctx.gpr[31] = (0x08B6FAD4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 15u, 0x08A9C248u>(ctx, &aot_mem) && ctx.pc == 0x08B6FAD4u) goto L_08B6FAD4;
    return;
L_08B6FAD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(284));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(312), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(316), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(300));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(320), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(324), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(328), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(332), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(316));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(336), ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(332));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(340), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(348), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(344), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] ^ ctx.gpr[7]);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6FC3C;
      }
      goto L_08B6FBE4;
    }
L_08B6FBE4:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    goto L_08B6FBE8;
L_08B6FBE8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B6FC20;
      }
      goto L_08B6FBFC;
    }
L_08B6FBFC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[8] + static_cast<std::uint32_t>(128));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    goto L_08B6FC20;
L_08B6FC20:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] ^ ctx.gpr[7]);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B6FBE8;
      }
      goto L_08B6FC3C;
    }
L_08B6FC3C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08B6FC54u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B6F5BC;
L_08B6FC54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    goto L_08B6FC78;
L_08B6FC78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(200));
    ctx.gpr[31] = (0x08B6FCA4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 432u, 0x08A9B4B8u>(ctx, &aot_mem) && ctx.pc == 0x08B6FCA4u) goto L_08B6FCA4;
    return;
L_08B6FCA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B6FCC8;
      }
      goto L_08B6FCC8;
    }
L_08B6FCC8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(352)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(356)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(360)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(364)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(368)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(372)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(376)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(384));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6FCEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[17] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6FD60;
      }
      goto L_08B6FD18;
    }
L_08B6FD18:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(128));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B6FD34;
      }
      goto L_08B6FD28;
    }
L_08B6FD28:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    goto L_08B6FD2C;
L_08B6FD2C:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B6FD2C;
      }
      goto L_08B6FD34;
    }
L_08B6FD34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6FD48;
      }
      goto L_08B6FD40;
    }
L_08B6FD40:
    ctx.gpr[31] = (0x08B6FD48u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6FD48u) goto L_08B6FD48;
    return;
L_08B6FD48:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6FD18;
      }
      goto L_08B6FD5C;
    }
L_08B6FD5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    goto L_08B6FD60;
L_08B6FD60:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[6];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B6FDC4;
      }
      goto L_08B6FD74;
    }
L_08B6FD74:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08B6FD94;
      }
      goto L_08B6FD88;
    }
L_08B6FD88:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    goto L_08B6FD8C;
L_08B6FD8C:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B6FD8C;
      }
      goto L_08B6FD94;
    }
L_08B6FD94:
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B6FDAC;
      }
      goto L_08B6FDA0;
    }
L_08B6FDA0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    goto L_08B6FDA4;
L_08B6FDA4:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B6FDA4;
      }
      goto L_08B6FDAC;
    }
L_08B6FDAC:
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08B6FDDC;
    }
    goto L_08B6FDB4;
L_08B6FDB4:
    ctx.gpr[31] = (0x08B6FDBCu);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6FDBCu) goto L_08B6FDBC;
    return;
L_08B6FDBC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B6FDDC;
      }
      goto L_08B6FDC4;
    }
L_08B6FDC4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B6FDD8;
      }
      goto L_08B6FDCC;
    }
L_08B6FDCC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    goto L_08B6FDD0;
L_08B6FDD0:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B6FDD0;
      }
      goto L_08B6FDD8;
    }
L_08B6FDD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08B6FDDC;
L_08B6FDDC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6FE10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[8] >> 30u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[7] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6FE6C;
      }
      goto L_08B6FE58;
    }
L_08B6FE58:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08B6FE68u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 37u, 0x08B70660u>(ctx, &aot_mem) && ctx.pc == 0x08B6FE68u) goto L_08B6FE68;
    return;
L_08B6FE68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08B6FE6C;
L_08B6FE6C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 128u);
    ctx.gpr[31] = (0x08B6FE7Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6FE7Cu) goto L_08B6FE7C;
    return;
L_08B6FE7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08B6FEA0;
      }
      goto L_08B6FE8C;
    }
L_08B6FE8C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B6FE98u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B6FE98u) goto L_08B6FE98;
    return;
L_08B6FE98:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08B6FEA0;
L_08B6FEA0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
        goto L_08B6FEC8;
    }
    goto L_08B6FEB4;
L_08B6FEB4:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    goto L_08B6FEC8;
L_08B6FEC8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(128));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6FEF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[7] >> 30u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B6FF48;
      }
      goto L_08B6FF34;
    }
L_08B6FF34:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08B6FF44u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 37u, 0x08B70660u>(ctx, &aot_mem) && ctx.pc == 0x08B6FF44u) goto L_08B6FF44;
    return;
L_08B6FF44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08B6FF48;
L_08B6FF48:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 128u);
    ctx.gpr[31] = (0x08B6FF58u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6FF58u) goto L_08B6FF58;
    return;
L_08B6FF58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08B6FF7C;
      }
      goto L_08B6FF68;
    }
L_08B6FF68:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B6FF74u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B6FF74u) goto L_08B6FF74;
    return;
L_08B6FF74:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08B6FF7C;
L_08B6FF7C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(128));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B6FFBC;
      }
      goto L_08B6FFAC;
    }
L_08B6FFAC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B6FFBC;
L_08B6FFBC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6FFC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
        goto L_08B6FFF0;
    }
    goto L_08B6FFE4;
L_08B6FFE4:
    ctx.gpr[31] = (0x08B6FFECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6FFECu) goto L_08B6FFEC;
    return;
L_08B6FFEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    goto L_08B6FFF0;
L_08B6FFF0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.pc = 0x08B70000u; return;
}

void recomp_unit_0218(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0218_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_218(Runtime &runtime) {
    runtime.register_generated_unit(218u, 0x08B6C000u, 16384u, &recomp_unit_0218, &recomp_unit_0218_entry);
    runtime.register_function(0x08B6C000u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C014u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C01Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C030u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C03Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C040u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C048u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C050u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C064u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C080u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C0B0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C0D8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C0F8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C108u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C114u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C134u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C150u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C15Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C168u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C18Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C194u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C1B0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C1C8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C1DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C22Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C238u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C240u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C284u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C28Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C2A0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C2A8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C2C4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C2C8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C2D0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C2D8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C2E0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C2F8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C2FCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C304u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C30Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C314u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C31Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C334u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C338u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C340u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C348u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C350u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C358u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C360u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C378u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C37Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C384u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C38Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C394u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C39Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C3B4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C3B8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C3C0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C3C8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C3CCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C3DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C3F8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C414u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C418u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C444u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C45Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C468u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C4B8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C4C8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C4CCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C4DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C4E4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C4FCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C500u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C508u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C560u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C570u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C588u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C590u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C5A0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C5B8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C5E4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C62Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C660u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C678u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C680u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C688u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C6A8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C6E4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C70Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C714u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C72Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C730u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C738u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C73Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C790u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C798u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C7DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C834u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C83Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C854u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C85Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C870u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C874u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C87Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C8CCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C8D0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C8E4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C95Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C968u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C9ACu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C9B4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C9BCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C9D0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C9D4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C9DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C9E8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C9F0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6C9F8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CA00u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CA14u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CA18u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CA20u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CA30u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CA3Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CA8Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CAA4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CAD8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CAE8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CB04u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CB0Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CB18u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CB2Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CB68u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CB70u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CB7Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CB98u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CBC4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CBCCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CBE8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CBECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CBF4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CC08u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CC2Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CC58u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CC78u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CC84u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CC90u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CC9Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CCCCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CD04u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CD0Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CD14u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CD28u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CD2Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CD34u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CD64u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CD7Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CDA4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CDA8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CDB8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CDC4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CDDCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CDECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CDF8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CE0Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CE18u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CE24u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CE28u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CE34u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CE40u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CE48u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CE50u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CE5Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CE60u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CE68u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CEACu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CED4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CEF0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CEFCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CF04u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CF1Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CF2Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CF38u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CF44u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CF50u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CF5Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CF68u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CF84u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CF9Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CFACu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CFB8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CFC0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CFD0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CFDCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CFE0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CFE8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6CFF4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D008u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D02Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D044u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D048u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D050u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D094u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D0C0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D0DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D0E8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D0F0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D114u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D124u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D130u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D144u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D150u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D15Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D164u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D170u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D198u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D1A0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D1ACu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D1C8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D1ECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D208u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D214u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D220u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D228u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D238u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D240u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D260u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D2BCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D2C4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D2FCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D300u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D308u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D334u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D340u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D360u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D364u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D398u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D3B0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D3DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D3E8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D408u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D40Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D440u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D458u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D484u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D490u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D4B0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D4B4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D4E8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D500u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D530u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D53Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D55Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D560u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D594u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D5ACu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D5D4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D5E0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D600u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D604u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D638u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D650u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D678u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D684u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D694u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D69Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D6A4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D6B0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D6C0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D6C8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D6CCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D6D4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D6DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D6E8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D6F0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D6F8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D6FCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D704u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D70Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D72Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D744u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D75Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D778u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D788u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D798u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D7A8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D7C0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D7D0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D7DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D7E4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D7ECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D7F8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D7FCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D804u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D810u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D824u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D840u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D850u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D864u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D870u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D87Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D884u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D898u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D8B4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D8C4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D8DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D8ECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D8F8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D900u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D908u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D914u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D918u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D920u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D92Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D940u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D960u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D964u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D970u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D978u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D984u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D98Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D998u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D9A0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D9ACu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D9B4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D9BCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D9DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D9E4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D9ECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D9F0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6D9F8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA00u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA10u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA18u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA28u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA30u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA34u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA40u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA48u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA50u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA70u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA74u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA80u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA88u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA94u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DA9Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DAA8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DAB0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DABCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DAC4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DACCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DAECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DAF4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DAFCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DB00u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DB08u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DB10u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DB20u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DB28u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DB38u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DB40u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DB44u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DB50u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DB58u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DB60u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DB74u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DB90u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DBA0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DBB0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DBC0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DBD8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DBE8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DBF4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DBFCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DC04u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DC10u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DC14u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DC1Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DC28u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DC3Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DC58u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DC68u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DC7Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DC88u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DC94u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DC9Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DCB0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DCCCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DCE4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DCF0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DCF8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DD0Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DD1Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DD28u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DD38u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DD44u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DD50u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DD58u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DD64u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DD74u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DD80u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DD8Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DD98u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DDA4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DDB0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DDE8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DDECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DDF4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DE04u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DE10u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DE20u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DE2Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DE38u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DE40u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DE4Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DE84u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DE88u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DE90u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DEACu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DEC8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DED4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DEE4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DEF0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DEF8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DEFCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DF04u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DF0Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DF20u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DF30u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DF3Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DF48u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DF54u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DF60u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DF6Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DF8Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DF9Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DFA8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DFB0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DFB8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DFD0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6DFECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E004u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E014u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E020u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E028u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E03Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E048u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E04Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E054u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E05Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E070u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E0A0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E0D0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E0F0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E108u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E114u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E144u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E14Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E154u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E174u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E178u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E188u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E19Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E1ACu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E1B8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E1C4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E1DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E1FCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E214u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E224u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E22Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E23Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E250u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E260u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E26Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E278u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E290u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E2B4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E2B8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E2D4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E2FCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E31Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E32Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E33Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E344u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E350u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E368u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E3A4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E3C4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E3D0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E3D4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E3DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E3E8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E410u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E418u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E420u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E43Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E450u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E478u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E494u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E4A8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E4B8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E4D8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E514u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E520u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E548u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E564u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E56Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E57Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E588u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E5ACu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E5BCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E5CCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E5F4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E5FCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E618u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E620u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E62Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E640u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E65Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E664u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E680u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E688u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E698u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E6A4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E6B4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E6E4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E708u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E710u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E720u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E72Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E73Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E764u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E78Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E7A0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E7BCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E7C4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E7E0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E7E8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E7F8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E808u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E824u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E82Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E834u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E844u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E86Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E880u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E89Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E8A4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E8C0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E8C8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E8D0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E8DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E8ECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E8F8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E918u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E944u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E970u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E974u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E984u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E998u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E9B8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E9DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E9E8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6E9F4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EA08u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EA28u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EA2Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EA44u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EA50u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EA58u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EA64u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EA74u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EA90u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EA9Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EAA4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EAA8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EABCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EADCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EAE8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EAFCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EB14u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EB2Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EB54u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EB78u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EB88u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EB90u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EB9Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EBA4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EBA8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EBC8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EBD8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EBE8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EBF4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EBFCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EC10u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EC28u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EC3Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EC50u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EC5Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EC78u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EC8Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6ECC8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6ECD8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6ECE8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6ECF4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6ED18u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6ED54u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6ED7Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EDA4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EDD0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EDE0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EDECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EDFCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EE04u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EE18u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EE28u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EE38u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EE3Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EE48u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EE50u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EE68u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EE78u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EE7Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EEA8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EEB8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EEC4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EED4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EEDCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EEE8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EEECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EEF8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EF00u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EF30u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EF40u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EF4Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EF54u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EF60u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EF6Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EF74u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EF78u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EF84u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EF90u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EFA0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EFA8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EFB0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EFC4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EFC8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EFD0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EFDCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EFF0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6EFF8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F000u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F008u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F01Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F048u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F05Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F060u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F06Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F074u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F080u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F088u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F094u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F09Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F0A8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F0B0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F0B8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F0C8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F0D0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F0D8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F0DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F0E4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F0ECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F0FCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F104u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F114u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F11Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F120u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F12Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F134u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F13Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F150u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F16Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F174u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F190u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F1A0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F1A4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F1ACu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F1B4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F1C8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F1CCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F1D8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F1E0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F1ECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F1F4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F200u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F208u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F214u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F21Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F224u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F234u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F23Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F244u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F248u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F250u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F258u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F268u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F270u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F280u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F288u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F28Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F298u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F2A0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F2A8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F2B4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F2C4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F2DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F2F4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F2FCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F300u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F308u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F324u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F330u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F340u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F34Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F354u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F358u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F360u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F368u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F37Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F398u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F3A4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F3B8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F3C4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F3CCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F3D0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F3D8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F3E0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F3F4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F428u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F434u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F438u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F448u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F460u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F478u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F48Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F49Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F4A0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F4DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F540u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F558u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F56Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F580u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F590u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F59Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F5B0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F5BCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F5E0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F5ECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F5F4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F604u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F618u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F660u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F67Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F684u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F6A8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F6ACu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F7E0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F864u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F890u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F9A0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F9A4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F9B8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F9DCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6F9F8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FA08u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FA2Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FAA8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FAD4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FBE4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FBE8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FBFCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FC20u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FC3Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FC54u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FC78u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FCA4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FCC8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FCECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FD18u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FD28u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FD2Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FD34u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FD40u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FD48u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FD5Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FD60u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FD74u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FD88u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FD8Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FD94u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FDA0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FDA4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FDACu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FDB4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FDBCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FDC4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FDCCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FDD0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FDD8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FDDCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FE10u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FE58u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FE68u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FE6Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FE7Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FE8Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FE98u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FEA0u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FEB4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FEC8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FEF4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FF34u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FF44u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FF48u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FF58u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FF68u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FF74u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FF7Cu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FFACu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FFBCu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FFC8u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FFE4u, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FFECu, &recomp_unit_0218, "recomp_unit_0218");
    runtime.register_function(0x08B6FFF0u, &recomp_unit_0218, "recomp_unit_0218");
}
} // namespace psprecomp
